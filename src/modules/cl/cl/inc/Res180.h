/*
 * File: Res180.h
 *
 * Code generated for Simulink model 'Res180'.
 *
 * Model version                  : 1.146
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:06:22 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Res180_h_
#define RTW_HEADER_Res180_h_
#ifndef Res180_COMMON_INCLUDES_
# define Res180_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* Res180_COMMON_INCLUDES_ */

#include "Res180_types.h"
#include "rtGetInf.h"
#include "rt_nonfinite.h"

/* Real-time Model Data Structure */
struct tag_RTM_Res180_T {
  const char_T **errorStatus;
};

typedef struct {
  RT_MODEL_Res180_T rtm;
} MdlrefDW_Res180_T;

/* Model reference registration function */
extern void Res180_initialize(const char_T **rt_errorStatus, RT_MODEL_Res180_T *
  const Res180_M);
extern void Res180(const real32_T *rtu_x, real32_T *rty_y);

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
 * '<Root>' : 'Res180'
 */
#endif                                 /* RTW_HEADER_Res180_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
