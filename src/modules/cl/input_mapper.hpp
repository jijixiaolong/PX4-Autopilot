#pragma once

#include <stdint.h>

#include <drivers/drv_hrt.h>
#include <matrix/math.hpp>
#include <mathlib/mathlib.h>

#include <parameters/param.h>

#include <uORB/topics/manual_control_setpoint.h>
#include <uORB/topics/sensor_combined.h>
#include <uORB/topics/sensor_gps.h>
#include <uORB/topics/vehicle_attitude.h>
#include <uORB/topics/vehicle_angular_velocity.h>
#include <uORB/topics/vehicle_global_position.h>
#include <uORB/topics/vehicle_local_position.h>

extern "C" {
#include "cl/inc/TargetVTOL.h"
}

namespace cl
{

/**
 * InputMapper
 *
 * 将 PX4 侧的传感器、控制输入及参数转换为控制律库 (libcl) 期望的输入结构体 `ExtU_TargetVTOL_T`。
 * 典型使用流程：
 *   1. 调用 updateParameters() 同步参数默认值；
 *   2. 根据本周期采集的数据调用 setSwitchState()/setTargetState()/setManualSetpoint()/setSensorState()/setWaypoints();
 *   3. 调用 applyToClInputs() 将数据写入全局的 TargetVTOL_U。
 *
 * 若某类数据在当前周期未更新，则会退回到参数默认值或零值。
 */
class InputMapper
{
public:
	struct SwitchState {
		bool takeoff{false};
		bool takeoff_is_set{false};

		bool manual{false};
		bool manual_is_set{false};

		bool em_return{false};
		bool em_return_is_set{false};

		bool sw_check{false};
		bool sw_check_is_set{false};

		bool umbrella{false};
		bool umbrella_is_set{false};

		bool gear{false};
		bool gear_is_set{false};

		int8_t mission_mode{0};
	bool mission_mode_is_set{false};
};
struct TargetState {
		double lat{0.0};
		bool lat_is_set{false};
		double lon{0.0};
		bool lon_is_set{false};
		float altitude{0.f};
		bool altitude_is_set{false};
		float vn{0.f};
		bool vn_is_set{false};
		float ve{0.f};
		bool ve_is_set{false};
		float vd{0.f};
		bool vd_is_set{false};
		float sight_level{0.f};
		bool sight_level_is_set{false};
		float sight_vertical{0.f};
		bool sight_vertical_is_set{false};
		float sight_level_dot{0.f};
		bool sight_level_dot_is_set{false};
		float sight_vertical_dot{0.f};
		bool sight_vertical_dot_is_set{false};
	};

	struct ManualSetpoint {
		float thrust{0.f};
		float pitch{0.f};
		float roll{0.f};
		float yaw{0.f};
		bool is_set{false};
	};

	struct SensorState {
		vehicle_attitude_s attitude{};
		bool attitude_is_set{false};

		vehicle_angular_velocity_s angular_velocity{};
		bool angular_velocity_is_set{false};

		vehicle_local_position_s local_position{};
		bool local_position_is_set{false};

		vehicle_global_position_s global_position{};
		bool global_position_is_set{false};

		sensor_combined_s sensor_combined{};
		bool sensor_combined_is_set{false};

		sensor_gps_s gps{};
		bool gps_is_set{false};
	};

	InputMapper();

	/** 同步 PX4 参数，需在参数更新时调用一次 */
	void updateParameters();

	void setSwitchState(const SwitchState &state) { _switch_state = state; }
	void setTargetState(const TargetState &state) { _target_state = state; }
	void setManualSetpoint(const ManualSetpoint &setpoint) { _manual_setpoint = setpoint; }
	void setSensorState(const SensorState &state) { _sensor_state = state; }

	void setWaypoints(const WayPointStruct *points, uint8_t count);
	void clearWaypoints();

	/** 将当前缓存写入控制律输入结构体 */
	void applyToClInputs() const;

	bool enabled() const { return _param_cache.enable != 0; }

private:
	void fillClInput(BUS_CLinput &cl) const;
	void fillSensor(BUS_AC_Sensor &sensor) const;

	struct ParamHandles {
		param_t enable{PARAM_INVALID};
		param_t wp_radius{PARAM_INVALID};
		param_t takeoff_default{PARAM_INVALID};
		param_t manual_default{PARAM_INVALID};
		param_t mission_mode{PARAM_INVALID};
		param_t umbrella_default{PARAM_INVALID};
		param_t gear_default{PARAM_INVALID};
		param_t tgt_lat{PARAM_INVALID};
		param_t tgt_lon{PARAM_INVALID};
		param_t tgt_alt{PARAM_INVALID};
		param_t tgt_vn{PARAM_INVALID};
		param_t tgt_ve{PARAM_INVALID};
		param_t tgt_vd{PARAM_INVALID};
		param_t sight_lvl{PARAM_INVALID};
		param_t sight_ver{PARAM_INVALID};
		param_t sight_lvl_d{PARAM_INVALID};
		param_t sight_ver_d{PARAM_INVALID};
	};

	struct ParamCache {
		int32_t enable{0};
		float wp_radius{20.f};
		int32_t takeoff_default{0};
		int32_t manual_default{0};
		int32_t mission_mode{0};
		int32_t umbrella_default{0};
		int32_t gear_default{0};
		double tgt_lat{0.0};
		double tgt_lon{0.0};
		float tgt_alt{0.f};
		float tgt_vn{0.f};
		float tgt_ve{0.f};
		float tgt_vd{0.f};
		float sight_lvl{0.f};
		float sight_ver{0.f};
		float sight_lvl_d{0.f};
		float sight_ver_d{0.f};
	};

	struct WaypointBuffer {
		WayPointStruct points[255];
		uint8_t count{0};
	};

	static constexpr float kRadToDeg = 57.29577951308232f; // 180 / pi

	ParamHandles _param_handles{};
	ParamCache _param_cache{};
	WaypointBuffer _waypoints{};
	bool _waypoints_valid{false};

	SwitchState _switch_state{};
	TargetState _target_state{};
	ManualSetpoint _manual_setpoint{};
	SensorState _sensor_state{};
};

} // namespace cl
