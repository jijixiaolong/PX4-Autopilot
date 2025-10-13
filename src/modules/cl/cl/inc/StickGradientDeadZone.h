/*
 * File: StickGradientDeadZone.h
 *
 * Code generated for Simulink model 'StickGradientDeadZone'.
 *
 * Model version                  : 1.145
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:07:24 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_StickGradientDeadZone_h_
#define RTW_HEADER_StickGradientDeadZone_h_
#ifndef StickGradientDeadZone_COMMON_INCLUDES_
# define StickGradientDeadZone_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* StickGradientDeadZone_COMMON_INCLUDES_ */

#include "StickGradientDeadZone_types.h"

/* Real-time Model Data Structure */
struct tag_RTM_StickGradientDeadZone_T {
  const char_T **errorStatus;
};

typedef struct {
  RT_MODEL_StickGradientDeadZon_T rtm;
} MdlrefDW_StickGradientDeadZon_T;

/* Model reference registration function */
extern void StickGradientDeadZon_initialize(const char_T **rt_errorStatus,
  RT_MODEL_StickGradientDeadZon_T *const StickGradientDeadZone_M);
extern void StickGradientDeadZone(const real32_T *rtu_x, const real32_T *rtu_a,
  const real32_T *rtu_b, const real32_T *rtu_deta, real32_T *rty_y);

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'StickGradientDeadZone'
 */
#endif                                 /* RTW_HEADER_StickGradientDeadZone_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
