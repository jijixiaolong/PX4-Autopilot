#pragma once

#include <px4_platform_common/module.h>
#include <px4_platform_common/module_params.h>
#include <px4_platform_common/px4_work_queue/ScheduledWorkItem.hpp>

#include <lib/perf/perf_counter.h>

#include <drivers/drv_hrt.h>
#include <drivers/drv_pwm_output.h>

#include <uORB/Publication.hpp>
#include <uORB/Subscription.hpp>
#include <uORB/SubscriptionCallback.hpp>

#include <uORB/topics/actuator_motors.h>
#include <uORB/topics/actuator_servos.h>
#include <uORB/topics/actuator_armed.h>
#include <uORB/topics/vehicle_attitude.h>
#include <uORB/topics/vehicle_local_position.h>
#include <uORB/topics/vehicle_angular_velocity.h>

/**
 * @brief Skeleton module that demonstrates how to wire EKF state subscriptions
 *        to an actuator_motors publication.
 *
 * The actual control algorithm is deliberately left as TODO comments so the
 * implementation can be filled in later.
 */
class MyControl final : public ModuleBase<MyControl>, public ModuleParams, public px4::ScheduledWorkItem
{
public:
	MyControl();
	~MyControl() override;

	/** @see ModuleBase */
	static int task_spawn(int argc, char *argv[]);
	static MyControl *instantiate(int argc, char *argv[]);
	static int custom_command(int argc, char *argv[]);
	static int print_usage(const char *reason = nullptr);

	/** @see ModuleBase */
	int print_status() override;

	bool init();

	void Run() override;

private:
	struct StateSample {
		hrt_abstime timestamp{0};
		vehicle_attitude_s attitude{};
		vehicle_local_position_s local_position{};
		vehicle_angular_velocity_s angular_velocity{};
	};

	void updateState(StateSample &state);
	void writePwmOutputs(const float motor_control[actuator_motors_s::NUM_CONTROLS],
			     const float servo_control[actuator_servos_s::NUM_CONTROLS]);

	/**
	 * Placeholder for the user defined controller.
	 * The implementation should fill the provided arrays with values in [-1.f, 1.f].
	 */
	void computeControl(const StateSample &state,
			    float motor_control[actuator_motors_s::NUM_CONTROLS],
			    float servo_control[actuator_servos_s::NUM_CONTROLS]);

	uORB::SubscriptionCallbackWorkItem _vehicle_attitude_sub{this, ORB_ID(vehicle_attitude)};
	uORB::Subscription _vehicle_local_position_sub{ORB_ID(vehicle_local_position)};
	uORB::Subscription _vehicle_angular_velocity_sub{ORB_ID(vehicle_angular_velocity)};
	uORB::Subscription _actuator_armed_sub{ORB_ID(actuator_armed)};

	perf_counter_t _cycle_perf{nullptr};
	perf_counter_t _interval_perf{nullptr};

	actuator_armed_s _actuator_armed{};

	uint32_t _pwm_mask{0};
	bool _pwm_initialized{false};
	bool _pwm_outputs_armed{false};
	bool _motors_enabled{false};
};
