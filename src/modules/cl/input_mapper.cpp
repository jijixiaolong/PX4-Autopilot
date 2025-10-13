#include "input_mapper.hpp"

#include <string.h>

#include <px4_platform_common/log.h>

namespace cl
{

InputMapper::InputMapper()
{
	updateParameters();
	clearWaypoints();
}

void InputMapper::updateParameters()
{
	if (_param_handles.enable == PARAM_INVALID) {
		_param_handles.enable = param_find("CL_ENABLE");
		_param_handles.wp_radius = param_find("CL_WP_RADIUS");
		_param_handles.takeoff_default = param_find("CL_TAKEOFF_SW");
		_param_handles.manual_default = param_find("CL_MANUAL_SW");
		_param_handles.mission_mode = param_find("CL_MISSION_MODE");
		_param_handles.umbrella_default = param_find("CL_UMBRELLA_SW");
		_param_handles.gear_default = param_find("CL_GEAR_SW");
		_param_handles.tgt_lat = param_find("CL_TGT_LAT");
		_param_handles.tgt_lon = param_find("CL_TGT_LON");
		_param_handles.tgt_alt = param_find("CL_TGT_ALT");
		_param_handles.tgt_vn = param_find("CL_TGT_VN");
		_param_handles.tgt_ve = param_find("CL_TGT_VE");
		_param_handles.tgt_vd = param_find("CL_TGT_VD");
		_param_handles.sight_lvl = param_find("CL_SIGHT_LVL");
		_param_handles.sight_ver = param_find("CL_SIGHT_VER");
		_param_handles.sight_lvl_d = param_find("CL_SIGHT_LVL_D");
		_param_handles.sight_ver_d = param_find("CL_SIGHT_VER_D");
	}

	if (_param_handles.enable != PARAM_INVALID) {
		param_get(_param_handles.enable, &_param_cache.enable);
	}

	if (_param_handles.wp_radius != PARAM_INVALID) {
		param_get(_param_handles.wp_radius, &_param_cache.wp_radius);
	}

	if (_param_handles.takeoff_default != PARAM_INVALID) {
		param_get(_param_handles.takeoff_default, &_param_cache.takeoff_default);
	}

	if (_param_handles.manual_default != PARAM_INVALID) {
		param_get(_param_handles.manual_default, &_param_cache.manual_default);
	}

	if (_param_handles.mission_mode != PARAM_INVALID) {
		param_get(_param_handles.mission_mode, &_param_cache.mission_mode);
	}

	if (_param_handles.umbrella_default != PARAM_INVALID) {
		param_get(_param_handles.umbrella_default, &_param_cache.umbrella_default);
	}

	if (_param_handles.gear_default != PARAM_INVALID) {
		param_get(_param_handles.gear_default, &_param_cache.gear_default);
	}

	float tmp_float = 0.f;

	if (_param_handles.tgt_lat != PARAM_INVALID) {
		param_get(_param_handles.tgt_lat, &tmp_float);
		_param_cache.tgt_lat = static_cast<double>(tmp_float);
	}

	if (_param_handles.tgt_lon != PARAM_INVALID) {
		param_get(_param_handles.tgt_lon, &tmp_float);
		_param_cache.tgt_lon = static_cast<double>(tmp_float);
	}

	if (_param_handles.tgt_alt != PARAM_INVALID) {
		param_get(_param_handles.tgt_alt, &tmp_float);
		_param_cache.tgt_alt = tmp_float;
	}

	if (_param_handles.tgt_vn != PARAM_INVALID) {
		param_get(_param_handles.tgt_vn, &tmp_float);
		_param_cache.tgt_vn = tmp_float;
	}

	if (_param_handles.tgt_ve != PARAM_INVALID) {
		param_get(_param_handles.tgt_ve, &tmp_float);
		_param_cache.tgt_ve = tmp_float;
	}

	if (_param_handles.tgt_vd != PARAM_INVALID) {
		param_get(_param_handles.tgt_vd, &tmp_float);
		_param_cache.tgt_vd = tmp_float;
	}

	if (_param_handles.sight_lvl != PARAM_INVALID) {
		param_get(_param_handles.sight_lvl, &tmp_float);
		_param_cache.sight_lvl = tmp_float;
	}

	if (_param_handles.sight_ver != PARAM_INVALID) {
		param_get(_param_handles.sight_ver, &tmp_float);
		_param_cache.sight_ver = tmp_float;
	}

	if (_param_handles.sight_lvl_d != PARAM_INVALID) {
		param_get(_param_handles.sight_lvl_d, &tmp_float);
		_param_cache.sight_lvl_d = tmp_float;
	}

	if (_param_handles.sight_ver_d != PARAM_INVALID) {
		param_get(_param_handles.sight_ver_d, &tmp_float);
		_param_cache.sight_ver_d = tmp_float;
	}
}

void InputMapper::setWaypoints(const WayPointStruct *points, uint8_t count)
{
	const uint8_t max_count = static_cast<uint8_t>(sizeof(_waypoints.points) / sizeof(_waypoints.points[0]));
	const uint8_t copy_count = (count < max_count) ? count : max_count;

	for (uint8_t i = 0; i < copy_count; ++i) {
		_waypoints.points[i] = points[i];
	}

	for (uint8_t i = copy_count; i < max_count; ++i) {
		_waypoints.points[i] = WayPointStruct{};
	}

	_waypoints.count = copy_count;
	_waypoints_valid = true;
}

void InputMapper::clearWaypoints()
{
	for (auto &wp : _waypoints.points) {
		wp = WayPointStruct{};
	}

	_waypoints.count = 0;
	_waypoints_valid = false;
}

void InputMapper::applyToClInputs() const
{
	fillClInput(TargetVTOL_U.CLinput);
	fillSensor(TargetVTOL_U.sensor);
}

void InputMapper::fillClInput(BUS_CLinput &cl) const
{
	const uint8_t waypoint_capacity = static_cast<uint8_t>(sizeof(cl.WayPoint) / sizeof(cl.WayPoint[0]));

	if (_waypoints_valid) {
		const uint8_t copy_count = (_waypoints.count < waypoint_capacity) ? _waypoints.count : waypoint_capacity;

		for (uint8_t i = 0; i < copy_count; ++i) {
			cl.WayPoint[i] = _waypoints.points[i];
		}

		for (uint8_t i = copy_count; i < waypoint_capacity; ++i) {
			cl.WayPoint[i] = WayPointStruct{};
		}

		cl.NumPoint = copy_count;

	} else {
		cl.NumPoint = 0;

		for (auto &wp : cl.WayPoint) {
			wp = WayPointStruct{};
		}
	}

	const bool takeoff_default = (_param_cache.takeoff_default != 0);
	const bool manual_default = (_param_cache.manual_default != 0);

	cl.TakeoffSW = _switch_state.takeoff_is_set ? _switch_state.takeoff : takeoff_default;
	cl.ManualSW = _switch_state.manual_is_set ? _switch_state.manual : manual_default;
	cl.EmReturnSW = _switch_state.em_return_is_set ? _switch_state.em_return : false;
	cl.SwcheckSW = _switch_state.sw_check_is_set ? _switch_state.sw_check : false;
	const bool umbrella_default = (_param_cache.umbrella_default != 0);
	cl.UmbrellaOnSW = _switch_state.umbrella_is_set ? _switch_state.umbrella : umbrella_default;
	const bool gear_default = (_param_cache.gear_default != 0);
	cl.LghOnSW = _switch_state.gear_is_set ? _switch_state.gear : gear_default;

	const int8_t mission_default = static_cast<int8_t>(_param_cache.mission_mode);
	cl.MissionGuiSW = _switch_state.mission_mode_is_set ? _switch_state.mission_mode : mission_default;

	cl.LatTarget = _target_state.lat_is_set ? _target_state.lat : _param_cache.tgt_lat;
	cl.LonTarget = _target_state.lon_is_set ? _target_state.lon : _param_cache.tgt_lon;
	cl.AltTarget = _target_state.altitude_is_set ? _target_state.altitude : _param_cache.tgt_alt;
	cl.VnorthTarget = _target_state.vn_is_set ? _target_state.vn : _param_cache.tgt_vn;
	cl.VeastTarget = _target_state.ve_is_set ? _target_state.ve : _param_cache.tgt_ve;
	cl.VdownTarget = _target_state.vd_is_set ? _target_state.vd : _param_cache.tgt_vd;
	cl.SightLevel = _target_state.sight_level_is_set ? _target_state.sight_level : _param_cache.sight_lvl;
	cl.SightVertical = _target_state.sight_vertical_is_set ? _target_state.sight_vertical : _param_cache.sight_ver;
	cl.SightLevelDot = _target_state.sight_level_dot_is_set ? _target_state.sight_level_dot : _param_cache.sight_lvl_d;
	cl.SightVerticalDot = _target_state.sight_vertical_dot_is_set ? _target_state.sight_vertical_dot : _param_cache.sight_ver_d;

	if (_manual_setpoint.is_set) {
		cl.ThrustCmd = math::constrain(_manual_setpoint.thrust, 0.f, 1.f);
		cl.PitchCmd = math::constrain(_manual_setpoint.pitch, -1.f, 1.f);
		cl.RollCmd = math::constrain(_manual_setpoint.roll, -1.f, 1.f);
		cl.YawCmd = math::constrain(_manual_setpoint.yaw, -1.f, 1.f);

	} else {
		cl.ThrustCmd = 0.f;
		cl.PitchCmd = 0.f;
		cl.RollCmd = 0.f;
		cl.YawCmd = 0.f;
	}
}

void InputMapper::fillSensor(BUS_AC_Sensor &sensor) const
{
	sensor = {};

	if (_sensor_state.attitude_is_set) {
		matrix::Quatf q(_sensor_state.attitude.q);
		q.normalize();

		sensor.Quaternions[0] = static_cast<real_T>(q(0));
		sensor.Quaternions[1] = static_cast<real_T>(q(1));
		sensor.Quaternions[2] = static_cast<real_T>(q(2));
		sensor.Quaternions[3] = static_cast<real_T>(q(3));

		const matrix::Eulerf euler(q);
		sensor.phi = static_cast<real_T>(math::degrees(euler.phi()));
		sensor.theta = static_cast<real_T>(math::degrees(euler.theta()));
		sensor.psi = static_cast<real_T>(math::degrees(euler.psi()));

	} else {
		sensor.Quaternions[0] = 1.0;
		sensor.Quaternions[1] = 0.0;
		sensor.Quaternions[2] = 0.0;
		sensor.Quaternions[3] = 0.0;
		sensor.phi = 0.0;
		sensor.theta = 0.0;
		sensor.psi = 0.0;
	}

	if (_sensor_state.angular_velocity_is_set) {
		sensor.p = static_cast<real_T>(_sensor_state.angular_velocity.xyz[0] * kRadToDeg);
		sensor.q = static_cast<real_T>(_sensor_state.angular_velocity.xyz[1] * kRadToDeg);
		sensor.r = static_cast<real_T>(_sensor_state.angular_velocity.xyz[2] * kRadToDeg);

	} else {
		sensor.p = 0.0;
		sensor.q = 0.0;
		sensor.r = 0.0;
	}

	if (_sensor_state.sensor_combined_is_set) {
		sensor.Abx = static_cast<real_T>(_sensor_state.sensor_combined.accelerometer_m_s2[0]);
		sensor.Aby = static_cast<real_T>(_sensor_state.sensor_combined.accelerometer_m_s2[1]);
		sensor.Abz = static_cast<real_T>(_sensor_state.sensor_combined.accelerometer_m_s2[2]);

	} else {
		sensor.Abx = 0.0;
		sensor.Aby = 0.0;
		sensor.Abz = 0.0;
	}

	if (_sensor_state.local_position_is_set) {
		const auto &lpos = _sensor_state.local_position;
		sensor.Vnorth = static_cast<real_T>(lpos.vx);
		sensor.Veast = static_cast<real_T>(lpos.vy);
		sensor.Vdown = static_cast<real_T>(lpos.vz);
		sensor.Xnorth = static_cast<real_T>(lpos.x);
		sensor.Yeast = static_cast<real_T>(lpos.y);
		sensor.Zdown = static_cast<real_T>(lpos.z);
		sensor.Anorth = static_cast<real_T>(lpos.ax);
		sensor.Aeast = static_cast<real_T>(lpos.ay);
		sensor.Adown = static_cast<real_T>(lpos.az);

	} else if (_sensor_state.gps_is_set && _sensor_state.gps.vel_ned_valid) {
		const auto &gps = _sensor_state.gps;
		sensor.Vnorth = static_cast<real_T>(gps.vel_n_m_s);
		sensor.Veast = static_cast<real_T>(gps.vel_e_m_s);
		sensor.Vdown = static_cast<real_T>(gps.vel_d_m_s);
		sensor.Xnorth = 0.0;
		sensor.Yeast = 0.0;
		sensor.Zdown = 0.0;
		sensor.Anorth = 0.0;
		sensor.Aeast = 0.0;
		sensor.Adown = 0.0;

	} else {
		sensor.Vnorth = 0.0;
		sensor.Veast = 0.0;
		sensor.Vdown = 0.0;
		sensor.Xnorth = 0.0;
		sensor.Yeast = 0.0;
		sensor.Zdown = 0.0;
		sensor.Anorth = 0.0;
		sensor.Aeast = 0.0;
		sensor.Adown = 0.0;
	}

	if (_sensor_state.global_position_is_set) {
		const auto &gpos = _sensor_state.global_position;
		sensor.Lat = static_cast<real_T>(gpos.lat);
		sensor.Lon = static_cast<real_T>(gpos.lon);
		sensor.Altitude = static_cast<real_T>(gpos.alt);

	} else if (_sensor_state.gps_is_set) {
		const auto &gps = _sensor_state.gps;
		sensor.Lat = static_cast<real_T>(gps.latitude_deg);
		sensor.Lon = static_cast<real_T>(gps.longitude_deg);
		sensor.Altitude = static_cast<real_T>(gps.altitude_msl_m);

	} else {
		sensor.Lat = 0.0;
		sensor.Lon = 0.0;
		sensor.Altitude = 0.0;
	}

	if (_sensor_state.gps_is_set && (_sensor_state.gps.time_utc_usec > 0)) {
		sensor.GPS_time = static_cast<real_T>(_sensor_state.gps.time_utc_usec * 1e-6);
	} else {
		sensor.GPS_time = 0.0;
	}

	// 其余空气数据、舵面等暂未接入，置零。
	sensor.Mach = 0.0;
	sensor.Alfa = 0.0;
	sensor.Beta = 0.0;
	sensor.Qbar = 0.0;
	sensor.Va = 0.0;
	sensor.Vc = 0.0;
	sensor.Qc = 0.0;
	sensor.Motor1 = 0.0;
	sensor.Motor2 = 0.0;
	sensor.Motor3 = 0.0;
	sensor.Motor4 = 0.0;
	sensor.Ldae = 0.0;
	sensor.Rdae = 0.0;
}

} // namespace cl
