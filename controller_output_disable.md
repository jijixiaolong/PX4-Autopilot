# PX4 多旋翼控制器输出屏蔽文档

## 概述

本文档记录了对PX4多旋翼控制链路中四个核心控制器模块输出的屏蔽修改。通过注释掉关键的消息发布代码，实现了对控制指令传递的完全阻断，确保飞行器不会响应自动控制指令。

## 控制链路架构

```
输入 → mc_pos_control → mc_att_control → mc_rate_control → control_allocator → 执行器
       位置控制器      姿态控制器      角速度控制器     控制分配器
          ❌             ❌             ❌             ❌
```

- ❌ = 输出已屏蔽

## 修改详情

### 1. mc_pos_control (位置控制器)

**文件**: `src/modules/mc_pos_control/MulticopterPositionControl.cpp`

#### 屏蔽的输出消息:
- `vehicle_attitude_setpoint` - 姿态设定点
- `vehicle_local_position_setpoint` - 本地位置设定点
- `takeoff_status` - 起飞状态

#### 修改内容:

**姿态设定点输出屏蔽 (第535-539行):**
```cpp
// 原代码:
// Publish attitude setpoint output
vehicle_attitude_setpoint_s attitude_setpoint{};
_control.getAttitudeSetpoint(attitude_setpoint);
attitude_setpoint.timestamp = hrt_absolute_time();
_vehicle_attitude_setpoint_pub.publish(attitude_setpoint);

// 修改后:
// Publish attitude setpoint output - DISABLED
// vehicle_attitude_setpoint_s attitude_setpoint{};
// _control.getAttitudeSetpoint(attitude_setpoint);
// attitude_setpoint.timestamp = hrt_absolute_time();
// _vehicle_attitude_setpoint_pub.publish(attitude_setpoint);
```

**本地位置设定点输出屏蔽 (第527-533行):**
```cpp
// 原代码:
// Publish internal position control setpoints
vehicle_local_position_setpoint_s local_pos_sp{};
_control.getLocalPositionSetpoint(local_pos_sp);
local_pos_sp.timestamp = hrt_absolute_time();
_local_pos_sp_pub.publish(local_pos_sp);

// 修改后:
// Publish internal position control setpoints - DISABLED
// vehicle_local_position_setpoint_s local_pos_sp{};
// _control.getLocalPositionSetpoint(local_pos_sp);
// local_pos_sp.timestamp = hrt_absolute_time();
// _local_pos_sp_pub.publish(local_pos_sp);
```

**起飞状态输出屏蔽 (第547-556行):**
```cpp
// 原代码:
// Publish takeoff status
const uint8_t takeoff_state = static_cast<uint8_t>(_takeoff.getTakeoffState());
if (takeoff_state != _takeoff_status_pub.get().takeoff_state
    || !isEqualF(_tilt_limit_slew_rate.getState(), _takeoff_status_pub.get().tilt_limit)) {
    _takeoff_status_pub.get().takeoff_state = takeoff_state;
    _takeoff_status_pub.get().tilt_limit = _tilt_limit_slew_rate.getState();
    _takeoff_status_pub.get().timestamp = hrt_absolute_time();
    _takeoff_status_pub.update();
}

// 修改后:
// Publish takeoff status - DISABLED
// const uint8_t takeoff_state = static_cast<uint8_t>(_takeoff.getTakeoffState());
// if (takeoff_state != _takeoff_status_pub.get().takeoff_state
//     || !isEqualF(_tilt_limit_slew_rate.getState(), _takeoff_status_pub.get().tilt_limit)) {
//     _takeoff_status_pub.get().takeoff_state = takeoff_state;
//     _takeoff_status_pub.get().tilt_limit = _tilt_limit_slew_rate.getState();
//     _takeoff_status_pub.get().timestamp = hrt_absolute_time();
//     _takeoff_status_pub.update();
// }
```

### 2. mc_att_control (姿态控制器)

**文件**: `src/modules/mc_att_control/mc_att_control_main.cpp`

#### 屏蔽的输出消息:
- `vehicle_rates_setpoint` - 角速度设定点

#### 修改内容:

**角速度设定点输出屏蔽 (第332-340行):**
```cpp
// 原代码:
// publish rate setpoint
vehicle_rates_setpoint_s rates_setpoint{};
rates_setpoint.roll = rates_sp(0);
rates_setpoint.pitch = rates_sp(1);
rates_setpoint.yaw = rates_sp(2);
_thrust_setpoint_body.copyTo(rates_setpoint.thrust_body);
rates_setpoint.timestamp = hrt_absolute_time();
_vehicle_rates_setpoint_pub.publish(rates_setpoint);

// 修改后:
// publish rate setpoint - DISABLED
// vehicle_rates_setpoint_s rates_setpoint{};
// rates_setpoint.roll = rates_sp(0);
// rates_setpoint.pitch = rates_sp(1);
// rates_setpoint.yaw = rates_sp(2);
// _thrust_setpoint_body.copyTo(rates_setpoint.thrust_body);
// rates_setpoint.timestamp = hrt_absolute_time();
// _vehicle_rates_setpoint_pub.publish(rates_setpoint);
```

### 3. mc_rate_control (角速度控制器)

**文件**: `src/modules/mc_rate_control/MulticopterRateControl.cpp`

#### 屏蔽的输出消息:
- `vehicle_torque_setpoint` - 扭矩设定点
- `vehicle_thrust_setpoint` - 推力设定点
- `rate_ctrl_status` - 角速度控制状态
- `actuator_controls_status` - 执行器控制状态

#### 修改内容:

**扭矩和推力设定点输出屏蔽 (第252-258行):**
```cpp
// 原代码:
vehicle_thrust_setpoint.timestamp_sample = angular_velocity.timestamp_sample;
vehicle_thrust_setpoint.timestamp = hrt_absolute_time();
_vehicle_thrust_setpoint_pub.publish(vehicle_thrust_setpoint);

vehicle_torque_setpoint.timestamp_sample = angular_velocity.timestamp_sample;
vehicle_torque_setpoint.timestamp = hrt_absolute_time();
_vehicle_torque_setpoint_pub.publish(vehicle_torque_setpoint);

// 修改后:
// vehicle_thrust_setpoint.timestamp_sample = angular_velocity.timestamp_sample;
// vehicle_thrust_setpoint.timestamp = hrt_absolute_time();
// _vehicle_thrust_setpoint_pub.publish(vehicle_thrust_setpoint);

// vehicle_torque_setpoint.timestamp_sample = angular_velocity.timestamp_sample;
// vehicle_torque_setpoint.timestamp = hrt_absolute_time();
// _vehicle_torque_setpoint_pub.publish(vehicle_torque_setpoint);
```

**角速度控制状态输出屏蔽 (第219-223行):**
```cpp
// 原代码:
// publish rate controller status
rate_ctrl_status_s rate_ctrl_status{};
_rate_control.getRateControlStatus(rate_ctrl_status);
rate_ctrl_status.timestamp = hrt_absolute_time();
_controller_status_pub.publish(rate_ctrl_status);

// 修改后:
// publish rate controller status - DISABLED
// rate_ctrl_status_s rate_ctrl_status{};
// _rate_control.getRateControlStatus(rate_ctrl_status);
// rate_ctrl_status.timestamp = hrt_absolute_time();
// _controller_status_pub.publish(rate_ctrl_status);
```

**执行器控制状态输出屏蔽 (第279-287行):**
```cpp
// 原代码:
actuator_controls_status_s status;
status.timestamp = vehicle_torque_setpoint.timestamp;
for (int i = 0; i < 3; i++) {
    status.control_power[i] = _control_energy[i] / _energy_integration_time;
    _control_energy[i] = 0.f;
}
_actuator_controls_status_pub.publish(status);

// 修改后:
// actuator_controls_status_s status;
// status.timestamp = vehicle_torque_setpoint.timestamp;
for (int i = 0; i < 3; i++) {
    // status.control_power[i] = _control_energy[i] / _energy_integration_time;
    _control_energy[i] = 0.f;
}
// _actuator_controls_status_pub.publish(status);
```

### 4. control_allocator (控制分配器)

**文件**: `src/modules/control_allocator/ControlAllocator.cpp`

#### 屏蔽的输出消息:
- `actuator_motors` - 电机执行器输出
- `actuator_servos` - 舵机执行器输出
- `actuator_servos_trim` - 舵机配平输出
- `control_allocator_status` - 控制分配器状态

#### 修改内容:

**电机执行器输出屏蔽 (第695行):**
```cpp
// 原代码:
_actuator_motors_pub.publish(actuator_motors);

// 修改后:
// _actuator_motors_pub.publish(actuator_motors);
```

**舵机执行器输出屏蔽 (第713行):**
```cpp
// 原代码:
_actuator_servos_pub.publish(actuator_servos);

// 修改后:
// _actuator_servos_pub.publish(actuator_servos);
```

**舵机配平输出屏蔽 (第597行):**
```cpp
// 原代码:
_actuator_servos_trim_pub.publish(trims);

// 修改后:
// _actuator_servos_trim_pub.publish(trims);
```

**控制分配器状态输出屏蔽 (第650行):**
```cpp
// 原代码:
_control_allocator_status_pub[matrix_index].publish(control_allocator_status);

// 修改后:
// _control_allocator_status_pub[matrix_index].publish(control_allocator_status);
```

**相关变量注释 (第491, 531, 596, 660-668, 673, 680, 683-685, 692, 703行):**
```cpp
// 注释掉未使用的变量和相关代码以避免编译错误:
// actuator_servos_trim_s trims{};
// trims.trim[actuator_type_idx] = config.trim[selected_matrix](actuator_idx_matrix[selected_matrix]);
// trims.timestamp = hrt_absolute_time();
// actuator_motors_s actuator_motors;
// actuator_servos_s actuator_servos;
// uint32_t stopped_motors = _actuator_effectiveness->getStoppedMotors() | _handled_motor_failure_bitmask;
// float actuator_sp = _control_allocation[selected_matrix]->getActuatorSetpoint()(actuator_idx_matrix[selected_matrix]);
// actuator_motors.control[motors_idx] = PX4_ISFINITE(actuator_sp) ? actuator_sp : NAN;
// if (stopped_motors & (1u << motors_idx)) { actuator_motors.control[motors_idx] = NAN; }
// actuator_motors.control[i] = NAN;
// actuator_servos.control[servos_idx] = PX4_ISFINITE(actuator_sp) ? actuator_sp : NAN;
```

## 影响分析

### 正面影响
1. **完全阻断自动控制**: 飞行器不会响应任何位置、姿态或角速度的自动控制指令
2. **彻底断开执行器**: 没有任何控制信号会到达电机和舵机
3. **保持模块运行**: 所有控制器模块仍在运行，内部算法正常工作
4. **可逆修改**: 通过取消注释可以轻松恢复功能
5. **编译通过**: 所有修改都通过了编译验证

### 潜在影响
1. **执行器完全失效**:
   - 电机不会收到任何控制信号
   - 舵机不会收到任何控制信号
   - PWM输出驱动器没有输入数据

2. **故障检测触发**:
   - ESC故障检测可能触发（因为没有 `actuator_motors` 消息）
   - 需要禁用相关故障检测参数：`FD_ACT_EN=0`, `COM_ARM_CHK_ESCS=0`

3. **系统行为**:
   - 所有自动飞行模式完全无效
   - 手动控制模式也无效（因为最终执行器输出被屏蔽）
   - 安全功能和故障保护可能异常

## 编译验证

所有修改都已通过编译验证：
```bash
cd /home/jjxl/PX4-Autopilot
make px4_sitl_default
# 编译成功，无错误
```

## 故障检测参数设置

由于屏蔽了 `control_allocator` 的输出，需要禁用相关的故障检测以避免ESC故障误报：

```bash
# 禁用执行器故障检测
param set FD_ACT_EN 0

# 禁用ESC检查
param set COM_ARM_CHK_ESCS 0

# 禁用ESC故障检测（如果存在）
param set ESCS_EN 0

# 保存参数
param save
```

这些参数设置可以避免系统因为检测不到 `actuator_motors` 消息而触发ESC故障保护。

## 恢复方法

要恢复任何控制器的输出，只需：

1. 找到对应的文件和行号
2. 取消注释相应的代码块
3. 重新编译系统
4. 恢复故障检测参数（如果需要）

例如，恢复位置控制器的姿态设定点输出：
```cpp
// 将这些行取消注释:
vehicle_attitude_setpoint_s attitude_setpoint{};
_control.getAttitudeSetpoint(attitude_setpoint);
attitude_setpoint.timestamp = hrt_absolute_time();
_vehicle_attitude_setpoint_pub.publish(attitude_setpoint);
```

恢复故障检测参数：
```bash
param set FD_ACT_EN 1
param set COM_ARM_CHK_ESCS 1
param save
```

## 注意事项

1. **安全第一**: 这些修改会完全禁用自动控制功能，仅在测试环境中使用
2. **备份代码**: 建议在修改前备份原始代码
3. **测试验证**: 在实际使用前，请在仿真环境中充分测试
4. **版本控制**: 建议使用Git等版本控制工具管理这些修改

## 修改日期

- 创建日期: 2025年10月9日
- 最后更新: 2025年10月9日
- PX4版本: 基于当前主分支

---

## 修改总结

本次修改完全屏蔽了PX4多旋翼控制链路的所有输出：

| 模块 | 屏蔽的输出消息 | 状态 |
|------|----------------|------|
| `mc_pos_control` | `vehicle_attitude_setpoint`, `vehicle_local_position_setpoint`, `takeoff_status` | ✅ 已屏蔽 |
| `mc_att_control` | `vehicle_rates_setpoint` | ✅ 已屏蔽 |
| `mc_rate_control` | `vehicle_torque_setpoint`, `vehicle_thrust_setpoint`, `rate_ctrl_status`, `actuator_controls_status` | ✅ 已屏蔽 |
| `control_allocator` | `actuator_motors`, `actuator_servos`, `actuator_servos_trim`, `control_allocator_status` | ✅ 已屏蔽 |

**结果**: 整个控制链路从输入到执行器输出完全断开，飞行器不会响应任何自动或手动控制指令。

**警告**: 这些修改仅用于开发和测试目的。在实际飞行中使用前，请确保充分理解其影响并进行彻底测试。
