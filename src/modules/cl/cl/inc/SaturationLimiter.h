/*
 * File: SaturationLimiter.h
 *
 * Code generated for Simulink model 'SaturationLimiter'.
 *
 * Model version                  : 1.142
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:06:32 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_SaturationLimiter_h_
#define RTW_HEADER_SaturationLimiter_h_
#ifndef SaturationLimiter_COMMON_INCLUDES_
# define SaturationLimiter_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* SaturationLimiter_COMMON_INCLUDES_ */

#include "SaturationLimiter_types.h"

/* Real-time Model Data Structure */
struct tag_RTM_SaturationLimiter_T {
  const char_T **errorStatus;
};

typedef struct {
  RT_MODEL_SaturationLimiter_T rtm;
} MdlrefDW_SaturationLimiter_T;

/* Model reference registration function */
extern void SaturationLimiter_initialize(const char_T **rt_errorStatus,
  RT_MODEL_SaturationLimiter_T *const SaturationLimiter_M);
extern void SaturationLimiter(const real32_T *rtu_y, const real32_T *rtu_ulim,
  const real32_T *rtu_llim, real32_T *rty_yout);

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
 * '<Root>' : 'SaturationLimiter'
 */
#endif                                 /* RTW_HEADER_SaturationLimiter_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
