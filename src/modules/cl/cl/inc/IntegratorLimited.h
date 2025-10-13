/*
 * File: IntegratorLimited.h
 *
 * Code generated for Simulink model 'IntegratorLimited'.
 *
 * Model version                  : 1.137
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:05:58 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_IntegratorLimited_h_
#define RTW_HEADER_IntegratorLimited_h_
#include <string.h>
#ifndef IntegratorLimited_COMMON_INCLUDES_
# define IntegratorLimited_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* IntegratorLimited_COMMON_INCLUDES_ */

#include "IntegratorLimited_types.h"

/* Block states (auto storage) for model 'IntegratorLimited' */
typedef struct {
  real32_T UnitDelay1_DSTATE;          /* '<S1>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_o;        /* '<S3>/Unit Delay1' */
  int8_T UnitDelay_DSTATE;             /* '<S1>/Unit Delay' */
  int8_T UnitDelay_DSTATE_o;           /* '<S3>/Unit Delay' */
} DW_IntegratorLimited_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_IntegratorLimited_T {
  const char_T **errorStatus;
};

typedef struct {
  DW_IntegratorLimited_f_T rtdw;
  RT_MODEL_IntegratorLimited_T rtm;
} MdlrefDW_IntegratorLimited_T;

/* Model reference registration function */
extern void IntegratorLimited_initialize(const char_T **rt_errorStatus,
  RT_MODEL_IntegratorLimited_T *const IntegratorLimited_M,
  DW_IntegratorLimited_f_T *localDW);
extern void IntegratorLimited(const real32_T *rtu_DT, const int8_T *rtu_enable,
  const real32_T *rtu_Xinit, const real32_T *rtu_Yinit, const real32_T
  *rtu_yulim, const real32_T *rtu_yllim, const real32_T *rtu_x, real32_T
  *rty_yOut, DW_IntegratorLimited_f_T *localDW);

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
 * '<Root>' : 'IntegratorLimited'
 * '<S1>'   : 'IntegratorLimited/Xpre'
 * '<S2>'   : 'IntegratorLimited/Ylim'
 * '<S3>'   : 'IntegratorLimited/Ypre'
 */
#endif                                 /* RTW_HEADER_IntegratorLimited_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
