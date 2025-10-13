# MyControl 模块指南

## 概述

`mycontrol` 是一个轻量级的 PX4 工作队列模块，它发布固定的电机和舵机设定点，同时为自定义控制器提供模板。它订阅核心飞行器状态话题（位置、速度、姿态、角速度），并在标准的 `actuator_motors` 和 `actuator_servos` uORB 话题上发布执行器命令。本文档重点说明**如何给电机/舵机赋值**以及**如何读取传感器数据**，并补充常见的调试流程。

## 编译与启用

1. 确保模块已编译到目标固件中。
   - 在 `boards/<厂商>/<硬件>/default.px4board` 中确认存在 `CONFIG_MODULES_MYCONTROL=y`（例如 `boards/px4/fmu-v6x/default.px4board` 默认已经启用）。
   - 如果目标板没有该选项，可在对应的 `default.px4board` 或 `cmake/configs/<target>.cmake` 中添加 `CONFIG_MODULES_MYCONTROL=y` / `MODULES += modules__mycontrol` 后重新配置构建。
2. 修改后重新编译 PX4：
   ```sh
   make px4_fmu-v6x
   ```
3. 确保启动脚本启动模块（已添加到 `rc.mc_apps`）：
   ```sh
   mycontrol start
   ```
4. 使用 `mycontrol status` 确认模块正在运行。

## 参数

模块提供可按通道编辑的参数，可在 QGroundControl 中实时编辑或通过 shell 命令修改：

| 参数               | 描述                      | 范围      | 默认值 |
| ------------------ | ------------------------- | --------- | ------ |
| `MYC_MTR0..3`    | 电机通道命令（电机 0..3） | 0.0–1.0  | 0.5    |
| `MYC_SRV0..1`    | 舵机通道命令（舵机 0..1） | -1.0–1.0 | 0.0    |
| `MYC_NUM_MOTORS` | 要发布的电机通道数量      | 0–4      | 4      |
| `MYC_NUM_SERVOS` | 要发布的舵机通道数量      | 0–2      | 2      |

参数可在运行时更改；更新在约 20 毫秒内生效：

```sh
param set MYC_MTR0 0.8
param set MYC_SRV1 -0.2
```

## 改写控制器的步骤

1. **锁定入口函数**
   控制循环位于 `src/modules/mycontrol/MyControl.cpp` 的 `MyControl::Run()`。这是您插入或替换控制律的唯一位置。模块会自动为您调度 200 Hz（`ScheduleOnInterval(5_ms)`）的执行频率。
2. **读取可用状态量**
   `_local_position`、`_attitude`、`_angular_velocity`、`_sensor_combined` 以及 `_armed` 已在函数开头通过 uORB 订阅刷新。使用它们前先检查 `_xxx_valid` 标志，确保数据在 500 ms（`sensor_combined` 使用 100 ms）内更新。若需要其他话题，可仿照现有成员添加新的订阅与缓存。
3. **实现自定义控制律**
   在 `if (_armed) { ... }` 代码块中编写算法。每个周期开始时，`outputs.motors[]` 和 `outputs.servos[]` 已被置为 `NAN`，因此只需为实际使用的通道赋值。示例：基于姿态控制舵机偏角，并为电机设置推力基线。

   ```cpp
   if (_armed) {
       if (_attitude_valid && _angular_velocity_valid) {
           const matrix::Quatf q(_attitude.q);
           const matrix::Eulerf euler(q);
           float roll_error = desired_roll - euler.phi();
           float roll_rate = _angular_velocity.xyz[0];

           // 简单 PD 控制器
           float servo_correction = kP * roll_error - kD * roll_rate;
           outputs.servos[0] = math::constrain(servo_trim + servo_correction, -1.f, 1.f);
           outputs.servos[1] = math::constrain(servo_trim - servo_correction, -1.f, 1.f);
       }

       // 维持固定推力，可叠加额外控制逻辑
       outputs.motors[0] = math::constrain(thrust_cmd[0], 0.f, 1.f);
       outputs.motors[1] = math::constrain(thrust_cmd[1], 0.f, 1.f);
       outputs.motors[2] = math::constrain(thrust_cmd[2], 0.f, 1.f);
       outputs.motors[3] = math::constrain(thrust_cmd[3], 0.f, 1.f);
   }
   ```

   - 若未解锁 (`_armed == false`)，无需赋值；模块会继续发布 `NAN`，下游执行器保持停止。
   - 建议在控制律内部使用 `math::constrain()`，防止指令超出有效范围。
4. **编译并验证**
   重新编译固件后，通过 `mycontrol start` 启动模块，使用 `listener actuator_*`、`pwm info` 或 SITL 日志确认输出是否符合预期。

## 电机/舵机输出设置详解

模块内的赋值流程由三个核心函数串联完成：

1. **参数读取与约束（`parameters_update()`）**

   - 将 `MYC_MTR0..3` 读入 `_motor_commands[0..3]`，并通过 `math::constrain()` 限制在 `[0, 1]`。
   - 将 `MYC_SRV0..1` 读入 `_servo_commands[0..1]`，并限制在 `[-1, 1]`。
   - `MYC_NUM_MOTORS` / `MYC_NUM_SERVOS` 控制 `_active_motors` / `_active_servos`，用于屏蔽未使用的通道。
   - 参数可以在飞行中更新，每次 `parameter_update` 到来后立即生效。
2. **控制律赋值（`Run()` 主循环）**

   - 每次循环都会将 `outputs.motors` 和 `outputs.servos` 初始化为 `NAN`，保证未赋值通道不被误触发。
   - 当 `_armed == true` 时，用最新控制律结果覆盖 `outputs`。默认模板直接使用 `_motor_commands` / `_servo_commands`，您可以在此处插入自定义控制算法：
     ```cpp
     if (_armed) {
         // 读取传感器数据后，根据控制律计算 new_motor_cmd/new_servo_cmd
         outputs.motors[0] = math::constrain(new_motor_cmd[0], 0.f, 1.f);
         outputs.motors[1] = math::constrain(new_motor_cmd[1], 0.f, 1.f);
         outputs.servos[0] = math::constrain(new_servo_cmd[0], -1.f, 1.f);
     }
     ```
   - 建议始终对自定义控制律的输出进行 `math::constrain()`，以防超出有效范围。
3. **发布到执行器（`publish_motor_setpoints()` / `publish_servo_setpoints()`）**

   - 两个函数统一完成时间戳填充和 NaN 初始化。
   - 只有当 `_armed == true` 且索引小于 `_active_motors` / `_active_servos` 时，才会把对应的 `outputs` 写入 `actuator_*` 消息。否则保持 `NAN`，避免占用其他模块的通道。
   - 最终 `actuator_motors.control[i]` 位于 `[0, 1]`，`actuator_servos.control[i]` 位于 `[-1, 1]`，下游 PWM 驱动会将它们转换成具体脉宽。

### 常见设置操作

- **关闭某些输出**：将 `MYC_NUM_MOTORS` 或 `MYC_NUM_SERVOS` 下调，例如 `param set MYC_NUM_SERVOS 1` 仅启用 AUX1；多余通道会保持 `NAN`。
- **直接写定值**：通过参数或在 `Run()` 中写死常数，如 `param set MYC_MTR0 0.3` 持续输出 30% 推力。
- **混合控制**：在 `Run()` 中以参数为基线，再叠加增量，例如 `outputs.motors[i] = math::constrain(_motor_commands[i] + delta, 0.f, 1.f);`。
- **调换通道顺序**：在控制律里重新排列 `outputs.motors`/`servos` 索引，使其映射到期望的物理通道；PX4 默认将 motor[0..3] 对应 MAIN1..4，servo[0..1] 对应 AUX1..2。

### 常见自定义示例

- **固定值输出**：直接修改参数或在 `Run()` 中写死常数，用于硬件调试。
- **增量控制**：使用传感器反馈计算误差，例如高度误差→推力增量，最终叠加到 `_motor_commands[i]` 上。
- **差动舵机控制**：根据角速度 `body_rate` 计算舵机差值，再限制在 [-1, 1]。

## 传感器数据读取与缓存

`MyControl::Run()` 每个周期都会尝试从 uORB 复制最新的传感器样本，并标记是否新鲜。流程如下：

| 话题                         | 缓存成员              | 使用方式                                                                |
| ---------------------------- | --------------------- | ----------------------------------------------------------------------- |
| `vehicle_local_position`   | `_local_position`   | `x/y/z` 位置与 `vx/vy/vz` 速度，单位米。                            |
| `vehicle_attitude`         | `_attitude`         | 四元数 `q[4]`；可通过 `matrix::Quatf` 转成欧拉角。                  |
| `vehicle_angular_velocity` | `_angular_velocity` | `xyz[3]` 机体系角速度，单位 rad/s。                                   |
| `sensor_combined`          | `_sensor_combined`  | `gyro_rad[3]` 与 `accelerometer_m_s2[3]`，直接给出角速度/线加速度。 |
| `vehicle_status`           | `_armed`（布尔）    | 判断当前是否允许输出。                                                  |

每次收到新消息，会同时更新 `_xxx_valid` 标志。位置、姿态与角速度使用 500 ms 的新鲜度窗口，`sensor_combined` 使用 100 ms：

```cpp
if (_local_position_sub.update(&local_position)) {
    _local_position = local_position;
    _local_position_valid = (hrt_elapsed_time(&_local_position.timestamp_sample) < 500_ms);
}
```

将这些标志视作「传感器健康」开关，在控制律中优先检查：

```cpp
if (_attitude_valid) {
    const matrix::Quatf q(_attitude.q);
    const matrix::Eulerf euler(q);
    float roll = euler.phi();  // 单位：弧度
    float yaw_rate_cmd = pid_yaw.update(target_yaw - euler.psi(), dt);
}

if (_sensor_combined_valid) {
    float gyro_x = _sensor_combined.gyro_rad[0];
    float accel_x = _sensor_combined.accelerometer_m_s2[0];
    // 直接使用 IMU 的角速度与线加速度，例如实现角速率/加速度反馈
}
```

如果标志为 false，可以保持上一周期输出、恢复到安全值，或直接将对应执行器设为 `NAN` 以交由混控器处理。

## 执行器输出格式与硬件映射

- **电机**：在 `actuator_motors` 上发布。值被限制在 `[0.0, 1.0]` 范围内。通道默认映射到 MAIN 输出 1–4。
- **舵机**：在 `actuator_servos` 上发布。值被限制在 `[-1.0, 1.0]` 范围内，映射到 MAIN 输出 5–6。
- 非活动通道被明确设置为 `NaN`，以便下游混控器保持它们不变。

默认四旋翼机架（例如 `SYS_AUTOSTART=4001`）只为四个电机分配 PWM，因此需要手动把舵机功能映射到空闲通道。可以在 NSH 中执行：

```sh
param set PWM_MAIN_FUNC5 201   # MAIN 5 输出 Servo1
param set PWM_MAIN_FUNC6 202   # MAIN 6 输出 Servo2
param save                     # 保存后重启
```

完成对舵机信号通道的映射，映射到main5和mian6。 重启后 `listener actuator_outputs` 或 QGroundControl MAVLink Inspector 中的 `servo5_raw`、`servo6_raw` 将显示 `MyControl` 发布的舵机指令。

### 状态结构缓存

`MyControl` 在 `Run()` 中调用 `update_subscriptions()`，将常用话题写入类成员，方便控制律直接使用：

- `_local_position` (`vehicle_local_position_s`，定义见 `MyControl.hpp:110`，消息结构位于 `msg/VehicleLocalPosition.msg`)：提供 NED 坐标 `x/y/z`、速度 `vx/vy/vz`、参考经纬度等。使用前请检查 `_local_position_valid`。
- `_attitude` (`vehicle_attitude_s`，参见 `msg/VehicleAttitude.msg`)：四元数保存在 `_attitude.q[4]`，可借助 `matrix::Quatf` 转换为欧拉角。
- `_angular_velocity` (`vehicle_angular_velocity_s`，参见 `msg/VehicleAngularVelocity.msg`)：`_angular_velocity.xyz[3]` 对应机体系角速度（rad/s）。
- `_sensor_combined` (`sensor_combined_s`，参见 `msg/SensorCombined.msg`)：提供原始 IMU 角速度 `gyro_rad[]`、线加速度 `accelerometer_m_s2[]` 等。

在 `Run()` 内可按需使用这些缓存数据：

```cpp
if (_attitude_valid && _angular_velocity_valid) {
	const matrix::Quatf q(_attitude.q);
	const matrix::Eulerf euler(q);
	float roll = euler.phi();
	float roll_rate = _angular_velocity.xyz[0];
	// 在此处基于姿态与角速度计算舵机增量
}

if (_local_position_valid) {
	float altitude = -_local_position.z;     // NED 坐标系，下为正
	float vertical_speed = -_local_position.vz;
}

if (_sensor_combined_valid) {
	float imu_accel_x = _sensor_combined.accelerometer_m_s2[0];
	float imu_gyro_z = _sensor_combined.gyro_rad[2];
}
```

## 测试电机和舵机输出

### 命令行检查

1. **验证模块状态**

   ```sh
   mycontrol status
   ```
2. **监控 uORB 话题**

   ```sh
   listener actuator_motors
   listener actuator_servos
   ```
   或
   ```sh
   uorb top actuator_servos
   ```
   确保 `mycontrol` 被列为发布者，值反映参数设置。
