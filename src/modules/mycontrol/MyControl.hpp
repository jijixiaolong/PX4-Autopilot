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
 * @file MyControl.hpp
 *
 * Custom flight controller module header.
 *
 * @author 水母小龙爱吃螺丝粉
 */

#pragma once

#include <px4_platform_common/defines.h>
#include <px4_platform_common/module.h>
#include <px4_platform_common/module_params.h>
#include <px4_platform_common/px4_work_queue/ScheduledWorkItem.hpp>

#include <uORB/Publication.hpp>
#include <uORB/Subscription.hpp>
#include <uORB/SubscriptionInterval.hpp>
#include <uORB/topics/actuator_motors.h>
#include <uORB/topics/actuator_servos.h>
#include <uORB/topics/parameter_update.h>
#include <uORB/topics/vehicle_attitude.h>
#include <uORB/topics/vehicle_angular_velocity.h>
#include <uORB/topics/vehicle_local_position.h>
#include <uORB/topics/sensor_combined.h>
#include <uORB/topics/vehicle_status.h>

using namespace time_literals;

class MyControl : public ModuleBase<MyControl>, public ModuleParams, public px4::ScheduledWorkItem
{
public:
	MyControl();
	~MyControl() override;

	static int task_spawn(int argc, char *argv[]);
	static int custom_command(int argc, char *argv[]);
	static int print_usage(const char *reason = nullptr);

	bool init();
	int print_status() override;

	void Run() override;

private:
	static constexpr int kMotorChannels = 4;
	static constexpr int kServoChannels = 2;

		struct ActuatorOutputs {
			float motors[kMotorChannels];
			float servos[kServoChannels];
		};

	void parameters_update();
	void publish_motor_setpoints(const ActuatorOutputs &outputs);
	void publish_servo_setpoints(const ActuatorOutputs &outputs);
	void update_subscriptions();

	uORB::Subscription _vehicle_status_sub{ORB_ID(vehicle_status)};
	uORB::Subscription _local_position_sub{ORB_ID(vehicle_local_position)};
	uORB::Subscription _attitude_sub{ORB_ID(vehicle_attitude)};
	uORB::Subscription _angular_velocity_sub{ORB_ID(vehicle_angular_velocity)};
	uORB::Subscription _sensor_combined_sub{ORB_ID(sensor_combined)};
	uORB::SubscriptionInterval _parameter_update_sub{ORB_ID(parameter_update), 20_ms};
	uORB::Publication<actuator_motors_s> _actuator_motors_pub{ORB_ID(actuator_motors)};
	uORB::Publication<actuator_servos_s> _actuator_servos_pub{ORB_ID(actuator_servos)};

	int _active_motors{kMotorChannels};
	float _motor_commands[kMotorChannels]{0.5f, 0.5f, 0.5f, 0.5f};
	int _active_servos{kServoChannels};
	float _servo_commands[kServoChannels]{0.f, 0.f};
	bool _armed{false};
	bool _local_position_valid{false};
	bool _attitude_valid{false};
	bool _angular_velocity_valid{false};
	bool _sensor_combined_valid{false};
	vehicle_local_position_s _local_position{};
	vehicle_attitude_s _attitude{};
	vehicle_angular_velocity_s _angular_velocity{};
	sensor_combined_s _sensor_combined{};

	DEFINE_PARAMETERS(
		(ParamFloat<px4::params::MYC_MTR0>) _param_myc_mtr0,
		(ParamFloat<px4::params::MYC_MTR1>) _param_myc_mtr1,
		(ParamFloat<px4::params::MYC_MTR2>) _param_myc_mtr2,
		(ParamFloat<px4::params::MYC_MTR3>) _param_myc_mtr3,
		(ParamFloat<px4::params::MYC_SRV0>) _param_myc_srv0,
		(ParamFloat<px4::params::MYC_SRV1>) _param_myc_srv1,
		(ParamInt<px4::params::MYC_NUM_MOTORS>) _param_myc_num_motors,
		(ParamInt<px4::params::MYC_NUM_SERVOS>) _param_myc_num_servos
	)
};
