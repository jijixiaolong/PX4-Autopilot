/*
 * File: RateLimiter.h
 *
 * Code generated for Simulink model 'RateLimiter'.
 *
 * Model version                  : 1.141
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:06:14 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_RateLimiter_h_
#define RTW_HEADER_RateLimiter_h_
#include <string.h>
#ifndef RateLimiter_COMMON_INCLUDES_
# define RateLimiter_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* RateLimiter_COMMON_INCLUDES_ */

#include "RateLimiter_types.h"

/* Block states (auto storage) for model 'RateLimiter' */
typedef struct {
  real32_T UnitDelay1_DSTATE;          /* '<S1>/Unit Delay1' */
  int8_T UnitDelay_DSTATE;             /* '<Root>/Unit Delay' */
  int8_T UnitDelay_DSTATE_b;           /* '<S1>/Unit Delay' */
} DW_RateLimiter_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_RateLimiter_T {
  const char_T **errorStatus;
};

typedef struct {
  DW_RateLimiter_f_T rtdw;
  RT_MODEL_RateLimiter_T rtm;
} MdlrefDW_RateLimiter_T;

/* Model reference registration function */
extern void RateLimiter_initialize(const char_T **rt_errorStatus,
  RT_MODEL_RateLimiter_T *const RateLimiter_M, DW_RateLimiter_f_T *localDW);
extern void RateLimiter(const int8_T *rtu_enable, const real32_T *rtu_Xinit,
  const real32_T *rtu_ddmax, const real32_T *rtu_dt, const real32_T *rtu_X,
  real32_T *rty_y, real32_T *rty_dy, DW_RateLimiter_f_T *localDW);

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
 * '<Root>' : 'RateLimiter'
 * '<S1>'   : 'RateLimiter/Xpre'
 * '<S2>'   : 'RateLimiter/Ylim_decllim'
 */
#endif                                 /* RTW_HEADER_RateLimiter_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
