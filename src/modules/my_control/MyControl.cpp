#include "MyControl.hpp"

#include <math.h>

#include <mathlib/mathlib.h>

#include <px4_platform_common/getopt.h>
#include <px4_platform_common/log.h>

#include <drivers/drv_hrt.h>

MyControl::MyControl() :
	ModuleParams(nullptr),
	px4::ScheduledWorkItem(MODULE_NAME, px4::wq_configurations::hp_default)
{
	_cycle_perf = perf_alloc(PC_ELAPSED, MODULE_NAME ": cycle");
	_interval_perf = perf_alloc(PC_INTERVAL, MODULE_NAME ": interval");
}

MyControl::~MyControl()
{
	ScheduleClear();
#if defined(DIRECT_PWM_OUTPUT_CHANNELS) && (DIRECT_PWM_OUTPUT_CHANNELS > 0)
	if (_pwm_initialized) {
		up_pwm_servo_arm(false, _pwm_mask);
		up_pwm_servo_deinit(_pwm_mask);
	}
#endif
	perf_free(_cycle_perf);
	perf_free(_interval_perf);
}

bool MyControl::init()
{
#if defined(DIRECT_PWM_OUTPUT_CHANNELS) && (DIRECT_PWM_OUTPUT_CHANNELS > 0)
	_pwm_mask = ((1u << DIRECT_PWM_OUTPUT_CHANNELS) - 1u);

	int ret = up_pwm_servo_init(_pwm_mask);

	if (ret < 0) {
		PX4_ERR("up_pwm_servo_init failed (%d)", ret);
		return false;
	}

	_pwm_mask = ret;

	up_pwm_servo_arm(true, _pwm_mask);

	_pwm_initialized = true;
	_pwm_outputs_armed = true;
#else
	PX4_WARN("Direct PWM output not available on this platform");
#endif

	if (!_vehicle_attitude_sub.registerCallback()) {
		PX4_ERR("vehicle_attitude callback registration failed");
		return false;
	}

	ScheduleNow();
	return true;
}

void MyControl::Run()
{
	if (should_exit()) {
		ScheduleClear();
		_vehicle_attitude_sub.unregisterCallback();
		exit_and_cleanup();
		return;
	}

	perf_begin(_cycle_perf);
	perf_count(_interval_perf);

	StateSample state{};
	updateState(state);

	actuator_armed_s actuator_armed{};
	if (_actuator_armed_sub.update(&actuator_armed)) {
		_actuator_armed = actuator_armed;
	}

	float motor_control[actuator_motors_s::NUM_CONTROLS] {};
	float servo_control[actuator_servos_s::NUM_CONTROLS] {};

	for (float &c : motor_control) {
		c = NAN;
	}

	for (float &c : servo_control) {
		c = NAN;
	}

	computeControl(state, motor_control, servo_control);
	writePwmOutputs(motor_control, servo_control);

	perf_end(_cycle_perf);
}

void MyControl::updateState(StateSample &state)
{
	bool attitude_updated = _vehicle_attitude_sub.updated();

	if (attitude_updated) {
		_vehicle_attitude_sub.copy(&state.attitude);
		state.timestamp = state.attitude.timestamp_sample;
	}

	if (_vehicle_local_position_sub.update(&state.local_position)) {
		state.timestamp = math::max(state.timestamp, state.local_position.timestamp_sample);
	}

	if (_vehicle_angular_velocity_sub.update(&state.angular_velocity)) {
		state.timestamp = math::max(state.timestamp, state.angular_velocity.timestamp_sample);
	}

	// If nothing updated this cycle, use current time to keep actuator timestamp fresh
	if (state.timestamp == 0) {
		state.timestamp = hrt_absolute_time();
	}
}

void MyControl::writePwmOutputs(const float motor_control[actuator_motors_s::NUM_CONTROLS],
			const float servo_control[actuator_servos_s::NUM_CONTROLS])
{
#if !(defined(DIRECT_PWM_OUTPUT_CHANNELS) && (DIRECT_PWM_OUTPUT_CHANNELS > 0))
	(void)motor_control;
	(void)servo_control;
	return;
#else
    if (!_pwm_initialized || _pwm_mask == 0) {
        return;
    }

    if (!_motors_enabled) {
        if (_pwm_outputs_armed) {
            up_pwm_servo_arm(false, _pwm_mask);
            _pwm_outputs_armed = false;
        }

        return;
    }

    if (!_pwm_outputs_armed) {
        up_pwm_servo_arm(true, _pwm_mask);
        _pwm_outputs_armed = true;
    }

    static constexpr uint16_t PWM_MIN_USEC = 1000;
	static constexpr uint16_t PWM_MAX_USEC = 2000;
	static constexpr uint16_t PWM_DISARMED_USEC = 1000;

	auto normalized_to_pwm = [](float value) -> uint16_t {
		if (!PX4_ISFINITE(value)) {
			return PWM_DISARMED_USEC;
		}

		const float pwm = math::interpolate(value, -1.f, 1.f,
						    static_cast<float>(PWM_MIN_USEC), static_cast<float>(PWM_MAX_USEC));

		return math::constrain(static_cast<int>(roundf(pwm)),
				       static_cast<int>(PWM_MIN_USEC), static_cast<int>(PWM_MAX_USEC));
	};

	int motor_index = 0;
	int servo_index = 0;

	for (int channel = 0; channel < DIRECT_PWM_OUTPUT_CHANNELS; channel++) {
		const uint32_t bit = (1u << channel);

		if ((_pwm_mask & bit) == 0) {
			continue;
		}

		float control_value = NAN;

		if (motor_index < actuator_motors_s::NUM_CONTROLS) {
			control_value = motor_control[motor_index];
			++motor_index;

		} else if (servo_index < actuator_servos_s::NUM_CONTROLS) {
			control_value = servo_control[servo_index];
			++servo_index;
		}

	const uint16_t pwm_value = normalized_to_pwm(control_value);
	up_pwm_servo_set(channel, pwm_value);
}

up_pwm_update(_pwm_mask);
#endif
}

void MyControl::computeControl(const StateSample &state,
			       float motor_control[actuator_motors_s::NUM_CONTROLS],
			       float servo_control[actuator_servos_s::NUM_CONTROLS])
{
	/* TODO: implement your controller here.
	 *
	 * Example:
	 * motor_control[0] = <roll command>;
	 * motor_control[1] = <pitch command>;
	 * motor_control[2] = <yaw command>;
	 * motor_control[3] = <thrust command>;
	 *
	 * servo_control[0] = <servo channel 1>;
	 * servo_control[1] = <servo channel 2>;
	 *
	 * Additional motor slots can be used as required. Values must stay within [-1.f, 1.f]
	 * to align with actuator_motors message semantics.
	 *
	 * Use the state argument to read the latest EKF estimates:
	 *  - state.attitude (orientation quaternion)
	 *  - state.local_position (position + linear velocity in local frame)
	 *  - state.angular_velocity (body rates)
	 *  - state.angular_velocity (body rates)
	 */
	(void)state;

	const bool motors_enabled = _actuator_armed.armed;
	_motors_enabled = motors_enabled;

	if (motors_enabled) {
		static constexpr int DEFAULT_MOTOR_COUNT = 4;
		// Note: IDLE_THROTTLE 控制解锁后的默认推力：
		//   -1.0 -> 1000 μs (最小油门)
		//    0.0 -> 1500 μs (中点)
		//   +1.0 -> 2000 μs (最大油门)
		// 如需改变初始 PWM，只需调整此常量。
		static constexpr float IDLE_THROTTLE = 1.0f; // 1000 μs PWM

		for (int i = 0; i < actuator_motors_s::NUM_CONTROLS; i++) {
			if (i < DEFAULT_MOTOR_COUNT) {
				motor_control[i] = IDLE_THROTTLE;

			} else {
				motor_control[i] = NAN;
			}
		}

	} else {
		for (int i = 0; i < actuator_motors_s::NUM_CONTROLS; i++) {
			motor_control[i] = -1.f; // 1000 μs when disarmed
		}
	}


	for (int i = 0; i < actuator_servos_s::NUM_CONTROLS; i++) {
		servo_control[i] = NAN;
	}
}

int MyControl::print_status()
{
	PX4_INFO("running");
	perf_print_counter(_cycle_perf);
	perf_print_counter(_interval_perf);
	return 0;
}

int MyControl::custom_command(int argc, char *argv[])
{
	return print_usage("unknown command");
}

int MyControl::task_spawn(int argc, char *argv[])
{
	MyControl *instance = instantiate(argc, argv);

	if (!instance) {
		PX4_ERR("alloc failed");
		return PX4_ERROR;
	}

	_object.store(instance);
	_task_id = task_id_is_work_queue;

	if (instance->init()) {
		return PX4_OK;
	}

	delete instance;
	_object.store(nullptr);
	_task_id = -1;
	return PX4_ERROR;
}

MyControl *MyControl::instantiate(int argc, char *argv[])
{
	int ch;

	while ((ch = px4_getopt(argc, argv, "h", nullptr, nullptr)) != EOF) {
		switch (ch) {
		default:
			print_usage("unrecognized flag");
			return nullptr;
		}
	}

	return new MyControl();
}

int MyControl::print_usage(const char *reason)
{
	if (reason) {
		PX4_WARN("%s", reason);
	}

	PRINT_MODULE_USAGE_NAME("my_control", "module");
	PRINT_MODULE_USAGE_COMMAND("start");
	PRINT_MODULE_USAGE_COMMAND("status");
	PRINT_MODULE_USAGE_COMMAND("stop");
	return PX4_OK;
}

extern "C" __EXPORT int my_control_main(int argc, char *argv[])
{
	return MyControl::main(argc, argv);
}
