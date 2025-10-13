/*
 * File: Fader.h
 *
 * Code generated for Simulink model 'Fader'.
 *
 * Model version                  : 1.963
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:05:41 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Fader_h_
#define RTW_HEADER_Fader_h_
#include <string.h>
#ifndef Fader_COMMON_INCLUDES_
# define Fader_COMMON_INCLUDES_
#include "rtwtypes.h"
#endif                                 /* Fader_COMMON_INCLUDES_ */

#include "Fader_types.h"

/* Block states (auto storage) for model 'Fader' */
typedef struct {
  real32_T DETALL;                     /* '<Root>/fader' */
  real32_T DETADD;                     /* '<Root>/fader' */
  real32_T y0;                         /* '<Root>/fader' */
  int32_T ING;                         /* '<Root>/fader' */
  int32_T MAXN;                        /* '<Root>/fader' */
  int8_T enable0;                      /* '<Root>/fader' */
  int8_T swfg0;                        /* '<Root>/fader' */
} DW_Fader_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_Fader_T {
  const char_T **errorStatus;
};

typedef struct {
  DW_Fader_f_T rtdw;
  RT_MODEL_Fader_T rtm;
} MdlrefDW_Fader_T;

/* Model reference registration function */
extern void Fader_initialize(const char_T **rt_errorStatus, RT_MODEL_Fader_T *
  const Fader_M, DW_Fader_f_T *localDW);
extern void Fader_Init(DW_Fader_f_T *localDW);
extern void Fader(const real32_T *rtu_x, const real32_T *rtu_xinit, const int8_T
                  *rtu_swfg, const int8_T *rtu_enable, const real32_T *rtu_time,
                  const real32_T *rtu_dt, real32_T *rty_y, DW_Fader_f_T *localDW);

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
 * '<Root>' : 'Fader'
 * '<S1>'   : 'Fader/fader'
 */
#endif                                 /* RTW_HEADER_Fader_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
