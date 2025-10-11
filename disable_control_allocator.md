# 禁用 Control Allocator 模块完整指南

## 概述

本文档详细说明如何完全禁用 PX4 的 `control_allocator` 模块，包括代码修改、启动配置和相关注意事项。

## 目标

- 完全禁用 `control_allocator` 模块的执行器输出
- 防止模块在系统启动时自动加载
- 为自定义控制模块让路
- 解决禁用后的解锁问题

## 修改方案

### 方案1：代码级别禁用（已完成）

#### 1.1 修改文件
`/home/jjxl/PX4-Autopilot/src/modules/control_allocator/ControlAllocator.cpp`

#### 1.2 具体修改内容

**构造函数中禁用话题广告**：
```cpp
// _actuator_motors_pub.advertise();
// _actuator_servos_pub.advertise();
// _actuator_servos_trim_pub.advertise();
```

**禁用电机/舵机输出发布**：
```cpp
void ControlAllocator::publish_actuator_controls()
{
    if (!_publish_controls) {
        return;
    }

    // Publishing actuator_motors / actuator_servos outputs is disabled.
}
```

**禁用舵机配平话题发布**：
```cpp
// trims.timestamp = hrt_absolute_time();
// _actuator_servos_trim_pub.publish(trims);
```

### 方案2：启动脚本级别禁用

#### 2.1 修改启动脚本
找到并修改相关的启动脚本，防止 control_allocator 自动启动。

#### 2.2 查找启动脚本中的 control_allocator
