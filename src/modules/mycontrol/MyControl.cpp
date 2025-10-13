/****************************************************************************
 *
 *   Copyright (c) 2025 PX4 Development Team. All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in
 *    the documentation and/or other materials provided with the
 *    distribution.
 * 3. Neither the name PX4 nor the names of its contributors may be
 *    used to endorse or promote products derived from this software
 *    without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
 * "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
 * LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS
 * FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE
 * COPYRIGHT OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT,
 * INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING,
 * BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS
 * OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED
 * AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
 * LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN
 * ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
 * POSSIBILITY OF SUCH DAMAGE.
 *
 ****************************************************************************/

/**
 * @file MyControl.cpp
 *
 * Custom flight controller module.
 *
 * @author 水母小龙爱吃螺丝粉
 */

#include "MyControl.hpp"

#include <drivers/drv_hrt.h>
#include <px4_platform_common/log.h>
#include <matrix/math.hpp>
#include <mathlib/mathlib.h>
#include <cmath>
#include <cstdint>

MyControl::MyControl() :
	ModuleParams(nullptr),
	ScheduledWorkItem(MODULE_NAME, px4::wq_configurations::rate_ctrl)
{
}

MyControl::~MyControl()
{
	ScheduleClear();
}

bool MyControl::init()  //初始化
{
	parameters_update();
	ScheduleOnInterval(5_ms);
	return true;
}

void MyControl::Run()  //主循环
{
	if (should_exit()) {
		ScheduleClear();
		exit_and_cleanup();
		return;
	}

	parameter_update_s update{};

	if (_parameter_update_sub.update(&update)) {
		parameters_update();
	}

	update_subscriptions();

	ActuatorOutputs outputs{}; //执行器输出

	// Initialise to NaN so unused channels stay inactive.
	for (int i = 0; i < kMotorChannels; ++i) { //电机输出初始化为NaN
		outputs.motors[i] = NAN;
	}

	for (int i = 0; i < kServoChannels; ++i) { //舵机输出初始化为NaN
		outputs.servos[i] = NAN;
	}

	if (_armed) { //飞机解锁时
		// -----------------------------------------------------------------
		// 控制器模板：请用自定义控制律替换下面的赋值，计算电机 (0..3) 和舵机 (0..1) 指令。
		// 当前可用状态：
		//   _local_position（位置/速度）、_attitude（姿态四元数）、
		//   _angular_velocity（机体系角速度）、_sensor_combined（陀螺/加速度）。
		//   使用 *_valid 标志确认数据是否新鲜。
		//_motor_commands 为参数定义输出值，可切换为自定义控制律
		outputs.motors[0] = _motor_commands[0];
		outputs.motors[1] = _motor_commands[1];
		outputs.motors[2] = _motor_commands[2];
		outputs.motors[3] = _motor_commands[3];

		outputs.servos[0] = _servo_commands[0];
		outputs.servos[1] = _servo_commands[1];
		// -----------------------------------------------------------------
	}

	publish_motor_setpoints(outputs);
	publish_servo_setpoints(outputs);
}

void MyControl::update_subscriptions()
{
	vehicle_status_s vehicle_status{}; //飞机状态

	if (_vehicle_status_sub.update(&vehicle_status)) {
		_armed = (vehicle_status.arming_state == vehicle_status_s::ARMING_STATE_ARMED);
	}

	vehicle_local_position_s local_position{}; //飞机位置和速度

	if (_local_position_sub.update(&local_position)) {
		_local_position = local_position;
		_local_position_valid = (hrt_elapsed_time(&_local_position.timestamp_sample) < 500_ms);
	}

	vehicle_attitude_s attitude{}; //飞机姿态

	if (_attitude_sub.update(&attitude)) {
		_attitude = attitude;
		_attitude_valid = (hrt_elapsed_time(&_attitude.timestamp_sample) < 500_ms);
	}

	vehicle_angular_velocity_s angular_velocity{}; //飞机角速度

	if (_angular_velocity_sub.update(&angular_velocity)) {
		_angular_velocity = angular_velocity;
		_angular_velocity_valid = (hrt_elapsed_time(&_angular_velocity.timestamp_sample) < 500_ms);
	}

	sensor_combined_s sensor_combined{}; //传感器数据 角速度和加速度

	if (_sensor_combined_sub.update(&sensor_combined)) {
		_sensor_combined = sensor_combined;
		_sensor_combined_valid = (hrt_elapsed_time(&_sensor_combined.timestamp) < 100_ms);
	}
}

void MyControl::publish_motor_setpoints(const ActuatorOutputs &outputs)  //发布电机输出
{
	actuator_motors_s actuator_motors{};
	const hrt_abstime now = hrt_absolute_time();
	actuator_motors.timestamp = now;
	actuator_motors.timestamp_sample = now;
	actuator_motors.reversible_flags = 0;

	for (int i = 0; i < actuator_motors_s::NUM_CONTROLS; ++i) {
		if (_armed && i < _active_motors) {
			if (i < kMotorChannels && std::isfinite(outputs.motors[i])) {
					actuator_motors.control[i] = math::constrain(outputs.motors[i], 0.f, 1.f);

			} else {
				actuator_motors.control[i] = NAN;
			}

		} else {
			actuator_motors.control[i] = NAN;
		}
	}

	_actuator_motors_pub.publish(actuator_motors);
}

void MyControl::publish_servo_setpoints(const ActuatorOutputs &outputs)  //发布舵机输出
{
	actuator_servos_s actuator_servos{};
	const hrt_abstime now = hrt_absolute_time();
	actuator_servos.timestamp = now;
	actuator_servos.timestamp_sample = now;

	for (int i = 0; i < actuator_servos_s::NUM_CONTROLS; ++i) {
		if (_armed && i < _active_servos) {
			if (i < kServoChannels && std::isfinite(outputs.servos[i])) {
					actuator_servos.control[i] = math::constrain(outputs.servos[i], -1.f, 1.f);

			} else {
				actuator_servos.control[i] = NAN;
			}

		} else {
			actuator_servos.control[i] = NAN;
		}
	}

	_actuator_servos_pub.publish(actuator_servos);
}

void MyControl::parameters_update()   //参数更新
{
	updateParams();

	float motor0 = _param_myc_mtr0.get();

	if (!std::isfinite(motor0)) {
		motor0 = 0.5f;
	}

	_motor_commands[0] = math::constrain(motor0, 0.f, 1.f); //电机输出1

	float motor1 = _param_myc_mtr1.get();

	if (!std::isfinite(motor1)) {
		motor1 = 0.5f;
	}

	_motor_commands[1] = math::constrain(motor1, 0.f, 1.f); //电机输出2

	float motor2 = _param_myc_mtr2.get();

	if (!std::isfinite(motor2)) {
		motor2 = 0.5f;
	}

	_motor_commands[2] = math::constrain(motor2, 0.f, 1.f); //电机输出3

	float motor3 = _param_myc_mtr3.get();

	if (!std::isfinite(motor3)) {
		motor3 = 0.5f;
	}

	_motor_commands[3] = math::constrain(motor3, 0.f, 1.f); //电机输出4

	int32_t motor_count = _param_myc_num_motors.get();

	if (motor_count < 0) {
		motor_count = 0;
	}

	if (motor_count > kMotorChannels) {
		motor_count = kMotorChannels;
	}

	_active_motors = motor_count;

	float servo0 = _param_myc_srv0.get();

	if (!std::isfinite(servo0)) {
		servo0 = 0.f;
	}

	_servo_commands[0] = math::constrain(servo0, -1.f, 1.f); //舵机输出1

	float servo1 = _param_myc_srv1.get();

	if (!std::isfinite(servo1)) {
		servo1 = 0.f;
	}

	_servo_commands[1] = math::constrain(servo1, -1.f, 1.f); //舵机输出2

	int32_t servo_count = _param_myc_num_servos.get();

	if (servo_count < 0) {
		servo_count = 0;
	}

	if (servo_count > kServoChannels) {
		servo_count = kServoChannels;
	}

	_active_servos = servo_count;
}

int MyControl::task_spawn(int argc, char *argv[]) //任务创建
{
	MyControl *instance = new MyControl();

	if (!instance) {
		PX4_ERR("allocation failed");
		return PX4_ERROR;
	}

	_object.store(instance);
	_task_id = task_id_is_work_queue;

	if (instance->init()) {
		return PX4_OK;
	}

	delete instance;
	_object.store(nullptr);
	return PX4_ERROR;
}

int MyControl::custom_command(int argc, char *argv[]) //自定义命令
{
	return print_usage("unrecognized command");
}

int MyControl::print_status() //打印状态
{
	PX4_INFO("running");
	PX4_INFO("armed: %s  motors: %d  servos: %d",
		 _armed ? "yes" : "no",
		 _active_motors,
		 _active_servos);
	PX4_INFO("motor cmds: [%.2f %.2f %.2f %.2f]",
		 static_cast<double>(_motor_commands[0]),
		 static_cast<double>(_motor_commands[1]),
		 static_cast<double>(_motor_commands[2]),
		 static_cast<double>(_motor_commands[3]));
	PX4_INFO("servo cmds: [%.2f %.2f]",
		 static_cast<double>(_servo_commands[0]),
		 static_cast<double>(_servo_commands[1]));

	if (_local_position_valid) {
		PX4_INFO("local pos [m] xyz = (%.2f, %.2f, %.2f)",
			 static_cast<double>(_local_position.x),
			 static_cast<double>(_local_position.y),
			 static_cast<double>(_local_position.z));
		PX4_INFO("local vel [m/s] xyz = (%.2f, %.2f, %.2f)",
			 static_cast<double>(_local_position.vx),
			 static_cast<double>(_local_position.vy),
			 static_cast<double>(_local_position.vz));

	} else {
		PX4_INFO("local position/velocity: not recent");
	}

	if (_attitude_valid) {
		const matrix::Quatf q(_attitude.q);
		const matrix::Eulerf euler(q);

		PX4_INFO("attitude quat = [%.3f %.3f %.3f %.3f]",
			 static_cast<double>(q(0)),
			 static_cast<double>(q(1)),
			 static_cast<double>(q(2)),
			 static_cast<double>(q(3)));
		PX4_INFO("attitude euler [deg] roll=%.1f pitch=%.1f yaw=%.1f",
			 static_cast<double>(math::degrees(euler.phi())),
			 static_cast<double>(math::degrees(euler.theta())),
			 static_cast<double>(math::degrees(euler.psi())));

	} else {
		PX4_INFO("attitude: not recent");
	}

	if (_angular_velocity_valid) {
		PX4_INFO("angular rate [rad/s] xyz = (%.2f, %.2f, %.2f)",
			 static_cast<double>(_angular_velocity.xyz[0]),
			 static_cast<double>(_angular_velocity.xyz[1]),
			 static_cast<double>(_angular_velocity.xyz[2]));

	} else {
		PX4_INFO("angular velocity: not recent");
	}

	if (_sensor_combined_valid) {
		PX4_INFO("imu gyro [rad/s] xyz = (%.3f, %.3f, %.3f)",
			 static_cast<double>(_sensor_combined.gyro_rad[0]),
			 static_cast<double>(_sensor_combined.gyro_rad[1]),
			 static_cast<double>(_sensor_combined.gyro_rad[2]));
		PX4_INFO("imu accel [m/s^2] xyz = (%.3f, %.3f, %.3f)",
			 static_cast<double>(_sensor_combined.accelerometer_m_s2[0]),
			 static_cast<double>(_sensor_combined.accelerometer_m_s2[1]),
			 static_cast<double>(_sensor_combined.accelerometer_m_s2[2]));

	} else {
		PX4_INFO("sensor_combined data: not recent");
	}

	return PX4_OK;
}

int MyControl::print_usage(const char *reason) //打印使用
{
	if (reason) {
		PX4_WARN("%s", reason);
	}

	PRINT_MODULE_USAGE_NAME("mycontrol", "template");
	PRINT_MODULE_USAGE_COMMAND("start");
	PRINT_MODULE_USAGE_DEFAULT_COMMANDS();

	return PX4_OK;
}

extern "C" __EXPORT int mycontrol_main(int argc, char *argv[]) //主函数
{
	return MyControl::main(argc, argv);
}
