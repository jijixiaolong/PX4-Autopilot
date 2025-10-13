/*
 * File: LeadLagFilter.h
 *
 * Code generated for Simulink model 'LeadLagFilter'.
 *
 * Model version                  : 1.139
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:06:43 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_LeadLagFilter_h_
#define RTW_HEADER_LeadLagFilter_h_
#include <string.h>
#ifndef LeadLagFilter_COMMON_INCLUDES_
# define LeadLagFilter_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* LeadLagFilter_COMMON_INCLUDES_ */

#include "LeadLagFilter_types.h"

/* Block states (auto storage) for model 'LeadLagFilter' */
typedef struct {
  real32_T UnitDelay1_DSTATE;          /* '<S2>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_l;        /* '<S1>/Unit Delay1' */
  int8_T UnitDelay_DSTATE;             /* '<S2>/Unit Delay' */
  int8_T UnitDelay_DSTATE_h;           /* '<S1>/Unit Delay' */
} DW_LeadLagFilter_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_LeadLagFilter_T {
  const char_T **errorStatus;
};

typedef struct {
  DW_LeadLagFilter_f_T rtdw;
  RT_MODEL_LeadLagFilter_T rtm;
} MdlrefDW_LeadLagFilter_T;

/* Model reference registration function */
extern void LeadLagFilter_initialize(const char_T **rt_errorStatus,
  RT_MODEL_LeadLagFilter_T *const LeadLagFilter_M, DW_LeadLagFilter_f_T *localDW);
extern void LeadLagFilter(const real32_T *rtu_DT, const int8_T *rtu_enable,
  const real32_T *rtu_Wn, const real32_T *rtu_Wd, const real32_T *rtu_Xinit,
  const real32_T *rtu_Yinit, const real32_T *rtu_x, real32_T *rty_yOut,
  DW_LeadLagFilter_f_T *localDW);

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
 * '<Root>' : 'LeadLagFilter'
 * '<S1>'   : 'LeadLagFilter/Xpre'
 * '<S2>'   : 'LeadLagFilter/Ypre'
 * '<S3>'   : 'LeadLagFilter/compute'
 */
#endif                                 /* RTW_HEADER_LeadLagFilter_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
