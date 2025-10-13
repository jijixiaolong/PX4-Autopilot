/*
 * File: TargetVTOL_types.h
 *
 * Code generated for Simulink model 'TargetVTOL'.
 *
 * Model version                  : 1.176
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:12:42 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_TargetVTOL_types_h_
#define RTW_HEADER_TargetVTOL_types_h_
#include "rtwtypes.h"
#include "Var_Struct.h"
#ifndef DEFINED_TYPEDEF_FOR_BUS_CLinput_
#define DEFINED_TYPEDEF_FOR_BUS_CLinput_

typedef struct {
  WayPointStruct WayPoint[255];
  uint8_T NumPoint;
  boolean_T TakeoffSW;
  boolean_T ManualSW;
  boolean_T EmReturnSW;
  boolean_T SwcheckSW;
  int8_T MissionGuiSW;
  boolean_T UmbrellaOnSW;
  boolean_T LghOnSW;
  real_T LatTarget;
  real_T LonTarget;
  real32_T AltTarget;
  real32_T VnorthTarget;
  real32_T VeastTarget;
  real32_T VdownTarget;
  real32_T SightLevel;
  real32_T SightVertical;
  real32_T SightLevelDot;
  real32_T SightVerticalDot;
  real32_T ThrustCmd;
  real32_T PitchCmd;
  real32_T RollCmd;
  real32_T YawCmd;
} BUS_CLinput;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_AC_Sensor_
#define DEFINED_TYPEDEF_FOR_BUS_AC_Sensor_

typedef struct {
  real_T Quaternions[4];
  real_T phi;
  real_T theta;
  real_T psi;
  real_T p;
  real_T q;
  real_T r;
  real_T Abx;
  real_T Aby;
  real_T Abz;
  real_T Vnorth;
  real_T Veast;
  real_T Vdown;
  real_T GPS_time;
  real_T Lat;
  real_T Lon;
  real_T Altitude;
  real_T Local_time;
  real_T Xnorth;
  real_T Yeast;
  real_T Zdown;
  real_T Mach;
  real_T Alfa;
  real_T Beta;
  real_T Qbar;
  real_T Va;
  real_T Vc;
  real_T Qc;
  real_T Motor1;
  real_T Motor2;
  real_T Motor3;
  real_T Motor4;
  real_T Ldae;
  real_T Rdae;
  real_T Anorth;
  real_T Aeast;
  real_T Adown;
} BUS_AC_Sensor;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_NAV_
#define DEFINED_TYPEDEF_FOR_BUS_NAV_

typedef struct {
  real32_T vt;
  real32_T altitude;
  real32_T vnorth;
  real32_T veast;
  real32_T mhdot;
  real_T Lon;
  real_T Lat;
  real32_T gama;
  real32_T psd;
  real32_T yrw;
  real32_T xrw;
  real32_T vxrw;
  real32_T vyrw;
  real32_T drange;
  real32_T mh;
  real32_T Quaternions[4];
  real32_T phiH;
  real32_T thetaH;
  real32_T psiH;
  real32_T phiL;
  real32_T thetaL;
  real32_T psiL;
  real32_T p;
  real32_T q;
  real32_T r;
  real32_T Nx;
  real32_T Ny;
  real32_T Nz;
  real32_T Mach;
  real32_T Alfa;
  real32_T Beta;
  real32_T Qbar;
  real32_T nextpsi;
  real32_T href;
  real32_T PSDref;
  real32_T PsiNorth;
  real32_T Xnorth;
  real32_T Yeast;
  real32_T qoffset;
  real32_T roffset;
  real32_T poffset;
  real32_T Vtcmd;
  real32_T phicmdL1;
  real32_T DetaDrange;
  real32_T RR;
  real32_T RRdot;
  real32_T SightLevel;
  real32_T SightVertical;
  real32_T SightLevelDot;
  real32_T SightVerticalDot;
  real_T LonInit;
  real_T LatInit;
  real32_T AltInit;
  real32_T Va;
  real32_T Vc;
} BUS_NAV;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_LogicCmd_
#define DEFINED_TYPEDEF_FOR_BUS_LogicCmd_

typedef struct {
  int8_T configure;
  int8_T apthL;
  int8_T aplonL;
  int8_T aplatL;
  int8_T apyawL;
  real32_T thrustcmd;
  real32_T vtcmd;
  real32_T nzcmd;
  real32_T nycmd;
  real32_T phiLcmd;
  real32_T thetaLcmd;
  real32_T psiLcmd;
  real32_T gamacmd;
  real32_T hcmd;
  real32_T psdcmd;
  real32_T yrwcmd;
  int8_T apthH;
  int8_T aplonH;
  int8_T aplatH;
  int8_T apyawH;
  real32_T phiHcmd;
  real32_T thetaHcmd;
  real32_T psiHcmd;
  real32_T vupcmd;
  real32_T vxrwcmd;
  real32_T vyrwcmd;
  real32_T xrwcmd;
  int8_T apcheck;
  int8_T apfix;
  int16_T K;
} BUS_LogicCmd;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_GNC_SETUP_
#define DEFINED_TYPEDEF_FOR_BUS_GNC_SETUP_

typedef struct {
  int8_T CalSuc;
  int8_T LockFlag;
  int8_T TakeoffFlag;
  int8_T UpStopFg;
  int8_T EmlandFg;
  int8_T SWAUTO;
  int8_T Model;
  int8_T Swcheck;
  int8_T GPSFail;
  int8_T EnLowFlag;
  int8_T EmreturnFg;
  int8_T TerminalGuidanceFg;
} BUS_GNC_SETUP;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_GNCmid_
#define DEFINED_TYPEDEF_FOR_BUS_GNCmid_

typedef struct {
  real32_T deint;
  real32_T daint;
  real32_T drint;
  real32_T dtCAS;
} BUS_GNCmid;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_GNC_OUT_CONF_
#define DEFINED_TYPEDEF_FOR_BUS_GNC_OUT_CONF_

typedef struct {
  BUS_GNCmid Midoutput;
  real32_T thrust;
  real32_T Tdecl;
  real32_T Tdacl;
  real32_T Tdrcl;
  real32_T decl;
  real32_T dfcl;
  real32_T dacl;
  real32_T Hdecl;
  real32_T Hdacl;
  real32_T apthrust;
  real32_T appc;
  real32_T aprc;
  real32_T apyc;
  real32_T Swint;
  real32_T Swcom;
} BUS_GNC_OUT_CONF;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_PilotCmd_
#define DEFINED_TYPEDEF_FOR_BUS_PilotCmd_

typedef struct {
  real32_T Tpdlp;
  real32_T Pitchdlp;
  real32_T Rolldlp;
  real32_T Yawdlp;
  real32_T Tp;
  real32_T Pitchp;
  real32_T Rollp;
  real32_T Yawp;
} BUS_PilotCmd;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_GNCdownlink_
#define DEFINED_TYPEDEF_FOR_BUS_GNCdownlink_

typedef struct {
  BUS_NAV NAV;
  BUS_LogicCmd LOGIC;
  BUS_GNC_SETUP SETUP;
  real32_T PWM[6];
  BUS_GNC_OUT_CONF OUT_CONF;
  int8_T fmphase;
  BUS_AC_Sensor Sensor;
  BUS_PilotCmd Pilot;
  BUS_CLinput CLinput;
} BUS_GNCdownlink;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_GNC_APinit_
#define DEFINED_TYPEDEF_FOR_BUS_GNC_APinit_

typedef struct {
  real32_T aptcinit;
  real32_T appcinit;
  real32_T aprcinit;
  real32_T apycinit;
} BUS_GNC_APinit;

#endif

#ifndef DEFINED_TYPEDEF_FOR_BUS_Record_
#define DEFINED_TYPEDEF_FOR_BUS_Record_

typedef struct {
  int8_T fmphase;
  real32_T Alfa;
  real32_T Beta;
  real32_T Va;
  real32_T Vc;
  real32_T Mach;
  real32_T Qbar;
  real32_T phiL;
  real32_T thetaL;
  real32_T psiL;
  real32_T phiH;
  real32_T thetaH;
  real32_T psiH;
  real32_T p;
  real32_T q;
  real32_T r;
  real32_T Nx;
  real32_T Ny;
  real32_T Nz;
  real_T Lon;
  real_T Lat;
  real32_T altitude;
  real32_T vt;
  real32_T PWM[6];
  uint8_T CLVersion;
} BUS_Record;

#endif

/* Forward declaration for rtModel */
typedef struct tag_RTM_TargetVTOL_T RT_MODEL_TargetVTOL_T;

#endif                                 /* RTW_HEADER_TargetVTOL_types_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
