/*
 * File: LagFilter.h
 *
 * Code generated for Simulink model 'LagFilter'.
 *
 * Model version                  : 1.140
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:06:06 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_LagFilter_h_
#define RTW_HEADER_LagFilter_h_
#include <string.h>
#ifndef LagFilter_COMMON_INCLUDES_
# define LagFilter_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* LagFilter_COMMON_INCLUDES_ */

#include "LagFilter_types.h"

/* Block states (auto storage) for model 'LagFilter' */
typedef struct {
  real32_T UnitDelay1_DSTATE;          /* '<S1>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_a;        /* '<S2>/Unit Delay1' */
  int8_T UnitDelay_DSTATE;             /* '<S1>/Unit Delay' */
  int8_T UnitDelay_DSTATE_h;           /* '<S2>/Unit Delay' */
} DW_LagFilter_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_LagFilter_T {
  const char_T **errorStatus;
};

typedef struct {
  DW_LagFilter_f_T rtdw;
  RT_MODEL_LagFilter_T rtm;
} MdlrefDW_LagFilter_T;

/* Model reference registration function */
extern void LagFilter_initialize(const char_T **rt_errorStatus,
  RT_MODEL_LagFilter_T *const LagFilter_M, DW_LagFilter_f_T *localDW);
extern void LagFilter(const real32_T *rtu_DT, const int8_T *rtu_enable, const
                      real32_T *rtu_Wn, const real32_T *rtu_Xinit, const
                      real32_T *rtu_Yinit, const real32_T *rtu_x, real32_T
                      *rty_yOut, DW_LagFilter_f_T *localDW);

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
 * '<Root>' : 'LagFilter'
 * '<S1>'   : 'LagFilter/Xpre'
 * '<S2>'   : 'LagFilter/Ypre'
 * '<S3>'   : 'LagFilter/compute'
 */
#endif                                 /* RTW_HEADER_LagFilter_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
