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
 * @file Cl.cpp
 *
 * Custom flight controller module.
 *
 * @author 水母小龙爱吃螺丝粉
 */

#include "Cl.hpp"

#include <drivers/drv_hrt.h>
#include <px4_platform_common/log.h>
#include <mathlib/mathlib.h>
#include <cmath>
#include <cstdint>

ClController::ClController() :
	ScheduledWorkItem(MODULE_NAME, px4::wq_configurations::rate_ctrl)
{
}

ClController::~ClController()
{
	ScheduleClear();
}

bool ClController::init()  //初始化
{
	if (!_cl_adapter.init()) {
		PX4_ERR("cl adapter init failed");
		return false;
	}

	_input_mapper.updateParameters();
	ScheduleOnInterval(4_ms);
	return true;
}

void ClController::Run()  //主循环
{
	if (should_exit()) {
		ScheduleClear();
		exit_and_cleanup();
		return;
	}

	parameter_update_s update{};

	if (_parameter_update_sub.update(&update)) {
		_input_mapper.updateParameters();
	}

	handle_subscriptions();
	update_cl_inputs();

	ActuatorOutputs outputs{};

	for (int i = 0; i < kMotorChannels; ++i) {
		outputs.motors[i] = NAN;
	}

	for (int i = 0; i < kServoChannels; ++i) {
		outputs.servos[i] = NAN;
	}

	run_control_law(outputs);

	publish_motor_setpoints(outputs);
	publish_servo_setpoints(outputs);
}

void ClController::handle_subscriptions()
{
	if (_vehicle_status_sub.update(&_vehicle_status)) {
		_vehicle_status_valid = (hrt_elapsed_time(&_vehicle_status.timestamp) < 500_ms);
		_armed = (_vehicle_status.arming_state == vehicle_status_s::ARMING_STATE_ARMED);
	}

	if (_local_position_sub.update(&_local_position)) {
		_local_position_valid = (hrt_elapsed_time(&_local_position.timestamp_sample) < 500_ms);
	}

	if (_attitude_sub.update(&_attitude)) {
		_attitude_valid = (hrt_elapsed_time(&_attitude.timestamp_sample) < 500_ms);
	}

	if (_angular_velocity_sub.update(&_angular_velocity)) {
		_angular_velocity_valid = (hrt_elapsed_time(&_angular_velocity.timestamp_sample) < 500_ms);
	}

	if (_sensor_combined_sub.update(&_sensor_combined)) {
		_sensor_combined_valid = (hrt_elapsed_time(&_sensor_combined.timestamp) < 100_ms);
	}

	if (_global_position_sub.update(&_global_position)) {
		_global_position_valid = (hrt_elapsed_time(&_global_position.timestamp) < 500_ms);
	}

	if (_manual_control_sub.update(&_manual_control)) {
		_manual_control_valid = (hrt_elapsed_time(&_manual_control.timestamp) < 200_ms) && _manual_control.valid;
	}

	if (_sensor_gps_sub.update(&_sensor_gps)) {
		_sensor_gps_valid = (hrt_elapsed_time(&_sensor_gps.timestamp) < 500_ms);
	}
}

void ClController::update_cl_inputs()
{
	cl::InputMapper::SwitchState switch_state{};

	if (_vehicle_status_valid) {
		switch_state.takeoff = _armed;
		switch_state.takeoff_is_set = true;

		switch_state.manual = _vehicle_status.nav_state == vehicle_status_s::NAVIGATION_STATE_MANUAL
				      || _vehicle_status.nav_state == vehicle_status_s::NAVIGATION_STATE_ACRO
				      || _vehicle_status.nav_state == vehicle_status_s::NAVIGATION_STATE_STAB;
		switch_state.manual_is_set = true;
	}

	switch_state.em_return = false;
	switch_state.em_return_is_set = true;
	switch_state.sw_check = false;
	switch_state.sw_check_is_set = true;
	_input_mapper.setSwitchState(switch_state);

	cl::InputMapper::TargetState target_state{};

	if (_global_position_valid) {
		target_state.lat = _global_position.lat;
		target_state.lon = _global_position.lon;
		target_state.altitude = _global_position.alt;
		target_state.lat_is_set = true;
		target_state.lon_is_set = true;
		target_state.altitude_is_set = true;
	}

	if (_local_position_valid) {
		target_state.vn = _local_position.vx;
		target_state.ve = _local_position.vy;
		target_state.vd = _local_position.vz;
		target_state.vn_is_set = true;
		target_state.ve_is_set = true;
		target_state.vd_is_set = true;
	}

	_input_mapper.setTargetState(target_state);

	cl::InputMapper::ManualSetpoint manual_setpoint{};

	if (_manual_control_valid) {
		manual_setpoint.thrust = math::constrain(_manual_control.throttle * 0.5f + 0.5f, 0.f, 1.f);
		manual_setpoint.pitch = math::constrain(_manual_control.pitch, -1.f, 1.f);
		manual_setpoint.roll = math::constrain(_manual_control.roll, -1.f, 1.f);
		manual_setpoint.yaw = math::constrain(_manual_control.yaw, -1.f, 1.f);
		manual_setpoint.is_set = true;
	}

	_input_mapper.setManualSetpoint(manual_setpoint);

	cl::InputMapper::SensorState sensor_state{};

	if (_attitude_valid) {
		sensor_state.attitude = _attitude;
		sensor_state.attitude_is_set = true;
	}

	if (_angular_velocity_valid) {
		sensor_state.angular_velocity = _angular_velocity;
		sensor_state.angular_velocity_is_set = true;
	}

	if (_local_position_valid) {
		sensor_state.local_position = _local_position;
		sensor_state.local_position_is_set = true;
	}

	if (_global_position_valid) {
		sensor_state.global_position = _global_position;
		sensor_state.global_position_is_set = true;
	}

	if (_sensor_combined_valid) {
		sensor_state.sensor_combined = _sensor_combined;
		sensor_state.sensor_combined_is_set = true;
	}

	if (_sensor_gps_valid) {
		sensor_state.gps = _sensor_gps;
		sensor_state.gps_is_set = true;
	}

	_input_mapper.setSensorState(sensor_state);
	_cl_adapter.applyMapper(_input_mapper);
}

void ClController::run_control_law(ActuatorOutputs &outputs)
{
	if (!(_armed && _input_mapper.enabled())) {
		return;
	}

	_cl_adapter.step();
	const auto &cl_out = _cl_adapter.outputs();

	for (int i = 0; i < kMotorChannels; ++i) {
		outputs.motors[i] = cl_out.Cmd[i];
	}

	if (kServoChannels > 0) {
		outputs.servos[0] = cl_out.Cmd[4];
	}

	if (kServoChannels > 1) {
		outputs.servos[1] = cl_out.Cmd[5];
	}
}

void ClController::publish_motor_setpoints(const ActuatorOutputs &outputs)  //发布电机输出
{
	actuator_motors_s actuator_motors{};
	const hrt_abstime now = hrt_absolute_time();
	actuator_motors.timestamp = now;
	actuator_motors.timestamp_sample = now;
	actuator_motors.reversible_flags = 0;

    for (int i = 0; i < actuator_motors_s::NUM_CONTROLS; ++i) {
        if (_armed && i < kMotorChannels) {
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

void ClController::publish_servo_setpoints(const ActuatorOutputs &outputs)  //发布舵机输出
{
	actuator_servos_s actuator_servos{};
	const hrt_abstime now = hrt_absolute_time();
	actuator_servos.timestamp = now;
	actuator_servos.timestamp_sample = now;

    for (int i = 0; i < actuator_servos_s::NUM_CONTROLS; ++i) {
        if (_armed && i < kServoChannels) {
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


int ClController::task_spawn(int argc, char *argv[]) //任务创建
{
	ClController *instance = new ClController();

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

int ClController::custom_command(int argc, char *argv[]) //自定义命令
{
	return print_usage("unrecognized command");
}

int ClController::print_status() //打印状态
{
    PX4_INFO("running");
    PX4_INFO("armed: %s", _armed ? "yes" : "no");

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

int ClController::print_usage(const char *reason) //打印使用
{
	if (reason) {
		PX4_WARN("%s", reason);
	}

	PRINT_MODULE_USAGE_NAME("cl", "template");
	PRINT_MODULE_USAGE_COMMAND("start");
	PRINT_MODULE_USAGE_DEFAULT_COMMANDS();

	return PX4_OK;
}

extern "C" __EXPORT int cl_main(int argc, char *argv[]) //主函数
{
	return ClController::main(argc, argv);
}
