/*
 * File: Logic_types.h
 *
 * Code generated for Simulink model 'Logic'.
 *
 * Model version                  : 1.761
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:05:22 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Logic_types_h_
#define RTW_HEADER_Logic_types_h_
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
  real32_T VnorthBUS_CLinputBUS_CLinputTarget;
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

/* Forward declaration for rtModel */
typedef struct tag_RTM_Logic_T RT_MODEL_Logic_T;

#endif                                 /* RTW_HEADER_Logic_types_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
