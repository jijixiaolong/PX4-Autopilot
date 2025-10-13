/*
 * File: TargetVTOL.h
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

#ifndef RTW_HEADER_TargetVTOL_h_
#define RTW_HEADER_TargetVTOL_h_
#include <math.h>
#include <string.h>
#include <stddef.h>
#ifndef TargetVTOL_COMMON_INCLUDES_
# define TargetVTOL_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                                 /* TargetVTOL_COMMON_INCLUDES_ */

#include "TargetVTOL_types.h"

/* Child system includes */
#include "StickGradientDeadZone.h"
#include "Mdel_ApLevel.h"
#include "Mdel_ApHover.h"
#include "Logic.h"
#include "rtGetNaN.h"
#include "rt_nonfinite.h"
#include "rtGetInf.h"
#include "rt_defines.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
# define rtmGetErrorStatus(rtm)        ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
# define rtmSetErrorStatus(rtm, val)   ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetErrorStatusPointer
# define rtmGetErrorStatusPointer(rtm) ((const char_T **)(&((rtm)->errorStatus)))
#endif

/* Block signals (auto storage) */
typedef struct {
  BUS_GNC_OUT_CONF Merge1;             /* '<S1>/Merge1' */
  WayPointStruct Selector3;            /* '<S22>/Selector3' */
  real32_T Memory4[6];                 /* '<S1>/Memory4' */
  real32_T Memory3[6];                 /* '<S1>/Memory3' */
  real32_T ModelHover_o8[6];           /* '<S2>/ModelHover' */
  real32_T DataTypeConversion46[4];    /* '<S4>/Data Type Conversion46' */
  real_T Vector_AP[2];
  real_T Switch1_m[2];                 /* '<S22>/Switch1' */
  real_T Switch_c[2];                  /* '<S20>/Switch' */
  real32_T ModelHover_o7[3];           /* '<S2>/ModelHover' */
  real_T LonInit;                      /* '<S4>/SepFg1' */
  real_T LatInit;                      /* '<S4>/SepFg1' */
  real_T sine_eta1;
  real_T COSB;
  real_T Product1;                     /* '<S20>/Product1' */
  real_T VxM;                          /* '<S21>/LogicTrans' */
  real_T XT;                           /* '<S21>/LogicTrans' */
  real_T drange_k;                     /* '<S20>/MATLAB Function4' */
  real_T rtb_Switch3_idx_1;
  real_T rtb_Switch3_idx_2;
  real_T rtb_Switch2_idx_0;
  real_T rtb_Switch2_idx_1;
  real_T lona;
  real_T lata;
  real_T lonb;
  real_T latb;
  real_T a;
  real_T b_a;
  real_T lona_c;
  real_T lata_b;
  real_T lonb_p;
  real_T latb_c;
  real_T a_f;
  real_T b_a_g;
  real_T lona_g;
  real_T lata_m;
  real_T lonb_n;
  real_T latb_p;
  real_T a_l;
  real_T b_a_j;
  real_T scale;
  real_T absxk;
  real_T t;
  real32_T DataTypeConversion42;       /* '<S4>/Data Type Conversion42' */
  real32_T DataTypeConversion43;       /* '<S4>/Data Type Conversion43' */
  real32_T DataTypeConversion44;       /* '<S4>/Data Type Conversion44' */
  real32_T Sqrt;                       /* '<S4>/Sqrt' */
  real32_T DataTypeConversion45;       /* '<S4>/Data Type Conversion45' */
  real32_T UnitConversion;             /* '<S18>/Unit Conversion' */
  real32_T Switch[7];                  /* '<S22>/Switch' */
  real32_T UnitConversion_g;           /* '<S10>/Unit Conversion' */
  real32_T drange;                     /* '<S4>/Data Type Conversion13' */
  real32_T Gain3;                      /* '<S4>/Gain3' */
  real32_T UnitConversion_m;           /* '<S9>/Unit Conversion' */
  real32_T Sum5;                       /* '<S4>/Sum5' */
  real32_T DataTypeConversion38;       /* '<S4>/Data Type Conversion38' */
  real32_T DataTypeConversion37;       /* '<S4>/Data Type Conversion37' */
  real32_T DataTypeConversion36;       /* '<S4>/Data Type Conversion36' */
  real32_T DataTypeConversion33;       /* '<S4>/Data Type Conversion33' */
  real32_T DataTypeConversion34;       /* '<S4>/Data Type Conversion34' */
  real32_T DataTypeConversion35;       /* '<S4>/Data Type Conversion35' */
  real32_T DataTypeConversion39;       /* '<S4>/Data Type Conversion39' */
  real32_T DataTypeConversion40;       /* '<S4>/Data Type Conversion40' */
  real32_T DataTypeConversion41;       /* '<S4>/Data Type Conversion41' */
  real32_T Alfa;                       /* '<S4>/Data Type Conversion29' */
  real32_T Beta;                       /* '<S4>/Data Type Conversion30' */
  real32_T Qbar;                       /* '<S4>/Data Type Conversion31' */
  real32_T DataTypeConversion52;       /* '<S4>/Data Type Conversion52' */
  real32_T DataTypeConversion53;       /* '<S4>/Data Type Conversion53' */
  real32_T DataTypeConversion9;        /* '<S20>/Data Type Conversion9' */
  real32_T Divide2;                    /* '<S4>/Divide2' */
  real32_T MultiportSwitch[6];         /* '<S21>/Multiport Switch' */
  real32_T DataTypeConversion57;       /* '<S4>/Data Type Conversion57' */
  real32_T DataTypeConversion58;       /* '<S4>/Data Type Conversion58' */
  real32_T thrustcmd;                  /* '<S1>/Model' */
  real32_T vtcmd;                      /* '<S1>/Model' */
  real32_T nzcmd;                      /* '<S1>/Model' */
  real32_T nycmd;                      /* '<S1>/Model' */
  real32_T phiLcmd;                    /* '<S1>/Model' */
  real32_T thetaLcmd;                  /* '<S1>/Model' */
  real32_T psiLcmd;                    /* '<S1>/Model' */
  real32_T gamacmd;                    /* '<S1>/Model' */
  real32_T hcmd;                       /* '<S1>/Model' */
  real32_T psdcmd;                     /* '<S1>/Model' */
  real32_T yrwcmd;                     /* '<S1>/Model' */
  real32_T phiHcmd;                    /* '<S1>/Model' */
  real32_T thetaHcmd;                  /* '<S1>/Model' */
  real32_T psiHcmd;                    /* '<S1>/Model' */
  real32_T vupcmd;                     /* '<S1>/Model' */
  real32_T vxrwcmd;                    /* '<S1>/Model' */
  real32_T vyrwcmd;                    /* '<S1>/Model' */
  real32_T xrwcmd;                     /* '<S1>/Model' */
  real32_T Merge[6];                   /* '<S1>/Merge' */
  real32_T aptcinit;                   /* '<S3>/ModelLevel' */
  real32_T appcinit;                   /* '<S3>/ModelLevel' */
  real32_T aprcinit;                   /* '<S3>/ModelLevel' */
  real32_T apycinit;                   /* '<S3>/ModelLevel' */
  real32_T aptcinit_l;                 /* '<S2>/ModelHover' */
  real32_T appcinit_f;                 /* '<S2>/ModelHover' */
  real32_T aprcinit_l;                 /* '<S2>/ModelHover' */
  real32_T apycinit_l;                 /* '<S2>/ModelHover' */
  real32_T AltInit;                    /* '<S4>/SepFg1' */
  real32_T DXp;
  real32_T DYp;
  real32_T DXp_d;
  real32_T DYp_g;
  real32_T COSA;
  real32_T nextpsi0;
  real32_T dXac;                       /* '<S22>/MATLAB Function3' */
  real32_T COSB_tmp;
  real32_T rtb_dXac_tmp;
  real32_T aptcinit_h;                 /* '<S2>/Switch' */
  real32_T apycinit_j;                 /* '<S2>/Switch' */
  real32_T aprcinit_f;                 /* '<S2>/Switch' */
  real32_T appcinit_k;                 /* '<S2>/Switch' */
  real32_T Model;                      /* '<S38>/Model' */
  real32_T Model_n;                    /* '<S39>/Model' */
  real32_T Model_i;                    /* '<S40>/Model' */
  real32_T Gain4;                      /* '<S5>/Gain4' */
  real32_T Gain6;                      /* '<S5>/Gain6' */
  real32_T Gain5_j;                    /* '<S5>/Gain5' */
  real32_T Saturation3;                /* '<S5>/Saturation3' */
  real32_T Saturation2;                /* '<S5>/Saturation2' */
  real32_T Saturation1;                /* '<S5>/Saturation1' */
  real32_T Saturation_f;               /* '<S5>/Saturation' */
  real32_T f0;
  real32_T f1;
  int32_T DataTypeConversion1;         /* '<S1>/Data Type Conversion1' */
  int32_T i;
  int32_T u0;
  int32_T u1;
  int32_T i_l;
  int32_T u0_d;
  int32_T u1_d;
  int16_T UnitDelay;                   /* '<S1>/Unit Delay' */
  int16_T K;                           /* '<S1>/Model' */
  int16_T Switch2_h;                   /* '<S23>/Switch2' */
  int16_T Add4;                        /* '<S22>/Add4' */
  uint16_T Add;                        /* '<S4>/Add' */
  int8_T Switch1;                      /* '<S6>/Switch1' */
  int8_T Switch5;                      /* '<S6>/Switch5' */
  int8_T DataTypeConversion;           /* '<S6>/Data Type Conversion' */
  int8_T Switch4;                      /* '<S6>/Switch4' */
  int8_T Switch3;                      /* '<S6>/Switch3' */
  int8_T configure;                    /* '<S1>/Model' */
  int8_T apthL;                        /* '<S1>/Model' */
  int8_T aplonL;                       /* '<S1>/Model' */
  int8_T aplatL;                       /* '<S1>/Model' */
  int8_T apyawL;                       /* '<S1>/Model' */
  int8_T apthH;                        /* '<S1>/Model' */
  int8_T aplonH;                       /* '<S1>/Model' */
  int8_T aplatH;                       /* '<S1>/Model' */
  int8_T apyawH;                       /* '<S1>/Model' */
  int8_T apcheck;                      /* '<S1>/Model' */
  int8_T apfix;                        /* '<S1>/Model' */
  int8_T Model_o32;                    /* '<S1>/Model' */
  int8_T Switch6;                      /* '<S6>/Switch6' */
  int8_T DataTypeConversion1_l;        /* '<S21>/Data Type Conversion1' */
  int8_T UnitDelay2;                   /* '<S1>/Unit Delay2' */
  int8_T Model_o31;                    /* '<S1>/Model' */
  int8_T DataTypeConversion3;          /* '<S1>/Data Type Conversion3' */
  int8_T Model_o33;                    /* '<S1>/Model' */
  int8_T DataTypeConversion_j;         /* '<S1>/Data Type Conversion' */
  int8_T Model_o34;                    /* '<S1>/Model' */
  boolean_T LogicalOperator1_c;        /* '<S1>/Logical Operator1' */
} B_TargetVTOL_T;

/* Block states (auto storage) for system '<Root>' */
typedef struct {
  real_T PrevY;                        /* '<S20>/Rate Limiter' */
  real_T LonSum;                       /* '<S4>/SepFg1' */
  real_T LatSum;                       /* '<S4>/SepFg1' */
  real_T PSDref;                       /* '<S21>/LogicTrans' */
  real_T LonM0;                        /* '<S21>/LogicTrans' */
  real_T LatM0;                        /* '<S21>/LogicTrans' */
  real32_T Delay1_DSTATE;              /* '<S21>/Delay1' */
  real32_T Delay_DSTATE;               /* '<S21>/Delay' */
  real32_T Memory1_4_PreviousInput;    /* '<S1>/Memory1' */
  real32_T Memory1_3_PreviousInput;    /* '<S1>/Memory1' */
  real32_T Memory1_2_PreviousInput;    /* '<S1>/Memory1' */
  real32_T Memory1_1_PreviousInput;    /* '<S1>/Memory1' */
  real32_T AltSum;                     /* '<S4>/SepFg1' */
  int32_T CountFg;                     /* '<S4>/SepFg1' */
  int16_T UnitDelay_DSTATE;            /* '<S1>/Unit Delay' */
  int8_T UnitDelay2_DSTATE;            /* '<S1>/Unit Delay2' */
  int8_T UnitDelay1_DSTATE;            /* '<S1>/Unit Delay1' */
  int8_T UnitDelay1_DSTATE_g;          /* '<S4>/Unit Delay1' */
  int8_T UnitDelay5_DSTATE;            /* '<S1>/Unit Delay5' */
  int8_T UnitDelay4_DSTATE;            /* '<S1>/Unit Delay4' */
  int8_T UnitDelay3_DSTATE;            /* '<S1>/Unit Delay3' */
  int8_T BoostOn0;                     /* '<S21>/LogicTrans' */
  uint8_T is_active_c2_TargetVTOL;     /* '<S4>/SepFg1' */
  uint8_T is_SepFg;                    /* '<S4>/SepFg1' */
  MdlrefDW_Logic_T Model_InstanceData; /* '<S1>/Model' */
  MdlrefDW_StickGradientDeadZon_T Model_InstanceData_a;/* '<S38>/Model' */
  MdlrefDW_StickGradientDeadZon_T Model_InstanceData_j;/* '<S39>/Model' */
  MdlrefDW_StickGradientDeadZon_T Model_InstanceData_i;/* '<S40>/Model' */
  MdlrefDW_Mdel_ApLevel_T ModelLevel_InstanceData;/* '<S3>/ModelLevel' */
  MdlrefDW_Mdel_ApHover_T ModelHover_InstanceData;/* '<S2>/ModelHover' */
} DW_TargetVTOL_T;

/* Invariant block signals (auto storage) */
typedef struct {
  const real_T Product;                /* '<S20>/Product' */
} ConstB_TargetVTOL_T;

/* External inputs (root inport signals with auto storage) */
typedef struct {
  BUS_CLinput CLinput;                 /* '<Root>/CLinput' */
  BUS_AC_Sensor sensor;                /* '<Root>/sensor' */
} ExtU_TargetVTOL_T;

/* External outputs (root outports fed by signals with auto storage) */
typedef struct {
  BUS_Record Record;                   /* '<Root>/Record' */
  real32_T Cmd[6];                     /* '<Root>/Cmd' */
} ExtY_TargetVTOL_T;

/* Real-time Model Data Structure */
struct tag_RTM_TargetVTOL_T {
  const char_T * volatile errorStatus;
};

/* Block signals (auto storage) */
extern B_TargetVTOL_T TargetVTOL_B;

/* Block states (auto storage) */
extern DW_TargetVTOL_T TargetVTOL_DW;

/* External inputs (root inport signals with auto storage) */
extern ExtU_TargetVTOL_T TargetVTOL_U;

/* External outputs (root outports fed by signals with auto storage) */
extern ExtY_TargetVTOL_T TargetVTOL_Y;

/* External data declarations for dependent source files */
extern const BUS_GNC_OUT_CONF TargetVTOL_rtZBUS_GNC_OUT_CONF;/* BUS_GNC_OUT_CONF ground */
extern const ConstB_TargetVTOL_T TargetVTOL_ConstB;/* constant block i/o */

/* Model entry point functions */
extern void TargetVTOL_initialize(void);
extern void TargetVTOL_step(void);
extern void TargetVTOL_terminate(void);

/* Real-time Model object */
extern RT_MODEL_TargetVTOL_T *const TargetVTOL_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S4>/Data Type Conversion54' : Unused code path elimination
 * Block '<S29>/Data Type Duplicate' : Unused code path elimination
 * Block '<S29>/Data Type Propagation' : Unused code path elimination
 * Block '<S30>/Data Type Duplicate' : Unused code path elimination
 * Block '<S30>/Data Type Propagation' : Unused code path elimination
 * Block '<S20>/Scope' : Unused code path elimination
 * Block '<S20>/Scope1' : Unused code path elimination
 * Block '<S20>/Scope2' : Unused code path elimination
 * Block '<S20>/Scope3' : Unused code path elimination
 * Block '<S20>/Scope4' : Unused code path elimination
 * Block '<S20>/Scope5' : Unused code path elimination
 * Block '<S20>/Scope6' : Unused code path elimination
 * Block '<S20>/Scope7' : Unused code path elimination
 * Block '<S21>/Constant1' : Unused code path elimination
 * Block '<S21>/Constant8' : Unused code path elimination
 * Block '<S21>/Data Type Conversion17' : Unused code path elimination
 * Block '<S21>/Scope' : Unused code path elimination
 * Block '<S21>/Scope1' : Unused code path elimination
 * Block '<S21>/Scope10' : Unused code path elimination
 * Block '<S21>/Scope11' : Unused code path elimination
 * Block '<S21>/Scope12' : Unused code path elimination
 * Block '<S21>/Scope13' : Unused code path elimination
 * Block '<S21>/Scope14' : Unused code path elimination
 * Block '<S21>/Scope15' : Unused code path elimination
 * Block '<S21>/Scope16' : Unused code path elimination
 * Block '<S21>/Scope2' : Unused code path elimination
 * Block '<S21>/Scope3' : Unused code path elimination
 * Block '<S21>/Scope4' : Unused code path elimination
 * Block '<S21>/Scope5' : Unused code path elimination
 * Block '<S21>/Scope6' : Unused code path elimination
 * Block '<S21>/Scope7' : Unused code path elimination
 * Block '<S21>/Scope8' : Unused code path elimination
 * Block '<S21>/Scope9' : Unused code path elimination
 * Block '<S36>/Data Type Duplicate' : Unused code path elimination
 * Block '<S36>/Data Type Propagation' : Unused code path elimination
 * Block '<S37>/Data Type Duplicate' : Unused code path elimination
 * Block '<S37>/Data Type Propagation' : Unused code path elimination
 * Block '<S22>/Scope1' : Unused code path elimination
 * Block '<S22>/Scope2' : Unused code path elimination
 * Block '<S22>/Scope3' : Unused code path elimination
 * Block '<S22>/Scope37' : Unused code path elimination
 * Block '<S22>/Scope4' : Unused code path elimination
 * Block '<S22>/Scope5' : Unused code path elimination
 * Block '<S22>/Scope6' : Unused code path elimination
 * Block '<S22>/Scope7' : Unused code path elimination
 * Block '<S22>/Scope8' : Unused code path elimination
 * Block '<S22>/Scope9' : Unused code path elimination
 * Block '<S23>/Data Type Duplicate' : Unused code path elimination
 * Block '<S23>/Data Type Propagation' : Unused code path elimination
 * Block '<S4>/Scope2' : Unused code path elimination
 * Block '<S4>/Data Type Conversion' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion1' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion10' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion11' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion12' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion14' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion15' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion16' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion17' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion18' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion19' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion2' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion20' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion21' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion22' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion23' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion24' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion25' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion26' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion27' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion28' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion3' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion32' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion4' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion47' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion48' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion49' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion5' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion50' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion51' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion56' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion6' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion7' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion8' : Eliminate redundant data type conversion
 * Block '<S4>/Data Type Conversion9' : Eliminate redundant data type conversion
 * Block '<S20>/Data Type Conversion1' : Eliminate redundant data type conversion
 * Block '<S20>/Data Type Conversion17' : Eliminate redundant data type conversion
 * Block '<S20>/Data Type Conversion2' : Eliminate redundant data type conversion
 * Block '<S20>/Data Type Conversion3' : Eliminate redundant data type conversion
 * Block '<S20>/Data Type Conversion4' : Eliminate redundant data type conversion
 * Block '<S20>/Data Type Conversion5' : Eliminate redundant data type conversion
 * Block '<S20>/Data Type Conversion6' : Eliminate redundant data type conversion
 * Block '<S20>/Reshape2' : Reshape block reduction
 * Block '<S21>/Data Type Conversion5' : Eliminate redundant data type conversion
 * Block '<S21>/Data Type Conversion6' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion1' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion15' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion16' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion17' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion18' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion19' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion2' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion3' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion4' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion5' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion6' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion7' : Eliminate redundant data type conversion
 * Block '<S22>/Data Type Conversion8' : Eliminate redundant data type conversion
 * Block '<S22>/Reshape2' : Reshape block reduction
 * Block '<S6>/Data Type Conversion1' : Eliminate redundant data type conversion
 * Block '<Root>/Rate Transition1' : Eliminated since input and output rates are identical
 */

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
 * '<Root>' : 'TargetVTOL'
 * '<S1>'   : 'TargetVTOL/GNC'
 * '<S2>'   : 'TargetVTOL/GNC/Hover'
 * '<S3>'   : 'TargetVTOL/GNC/Level'
 * '<S4>'   : 'TargetVTOL/GNC/NAV'
 * '<S5>'   : 'TargetVTOL/GNC/Pilot'
 * '<S6>'   : 'TargetVTOL/GNC/setup'
 * '<S7>'   : 'TargetVTOL/GNC/Hover/Subsystem'
 * '<S8>'   : 'TargetVTOL/GNC/NAV/Angle Conversion'
 * '<S9>'   : 'TargetVTOL/GNC/NAV/Angle Conversion1'
 * '<S10>'  : 'TargetVTOL/GNC/NAV/Angle Conversion11'
 * '<S11>'  : 'TargetVTOL/GNC/NAV/Angle Conversion2'
 * '<S12>'  : 'TargetVTOL/GNC/NAV/Angle Conversion3'
 * '<S13>'  : 'TargetVTOL/GNC/NAV/Angle Conversion4'
 * '<S14>'  : 'TargetVTOL/GNC/NAV/Angle Conversion5'
 * '<S15>'  : 'TargetVTOL/GNC/NAV/Angle Conversion6'
 * '<S16>'  : 'TargetVTOL/GNC/NAV/Angle Conversion7'
 * '<S17>'  : 'TargetVTOL/GNC/NAV/Angle Conversion8'
 * '<S18>'  : 'TargetVTOL/GNC/NAV/Angle Conversion9'
 * '<S19>'  : 'TargetVTOL/GNC/NAV/EulerRe'
 * '<S20>'  : 'TargetVTOL/GNC/NAV/L1guidance'
 * '<S21>'  : 'TargetVTOL/GNC/NAV/PNG_NAV'
 * '<S22>'  : 'TargetVTOL/GNC/NAV/PointNAV'
 * '<S23>'  : 'TargetVTOL/GNC/NAV/Saturation Dynamic'
 * '<S24>'  : 'TargetVTOL/GNC/NAV/SepFg1'
 * '<S25>'  : 'TargetVTOL/GNC/NAV/EulerRe/Quaternion Normalize'
 * '<S26>'  : 'TargetVTOL/GNC/NAV/EulerRe/Quaternion Normalize/Quaternion Modulus'
 * '<S27>'  : 'TargetVTOL/GNC/NAV/EulerRe/Quaternion Normalize/Quaternion Modulus/Quaternion Norm'
 * '<S28>'  : 'TargetVTOL/GNC/NAV/L1guidance/MATLAB Function4'
 * '<S29>'  : 'TargetVTOL/GNC/NAV/L1guidance/Saturation Dynamic'
 * '<S30>'  : 'TargetVTOL/GNC/NAV/L1guidance/Saturation Dynamic1'
 * '<S31>'  : 'TargetVTOL/GNC/NAV/PNG_NAV/LogicTrans'
 * '<S32>'  : 'TargetVTOL/GNC/NAV/PNG_NAV/MATLAB Function'
 * '<S33>'  : 'TargetVTOL/GNC/NAV/PNG_NAV/MATLAB Function1'
 * '<S34>'  : 'TargetVTOL/GNC/NAV/PointNAV/MATLAB Function1'
 * '<S35>'  : 'TargetVTOL/GNC/NAV/PointNAV/MATLAB Function3'
 * '<S36>'  : 'TargetVTOL/GNC/NAV/PointNAV/Saturation Dynamic'
 * '<S37>'  : 'TargetVTOL/GNC/NAV/PointNAV/Saturation Dynamic1'
 * '<S38>'  : 'TargetVTOL/GNC/Pilot/Stick Gradient DeadZone'
 * '<S39>'  : 'TargetVTOL/GNC/Pilot/Stick Gradient DeadZone1'
 * '<S40>'  : 'TargetVTOL/GNC/Pilot/Stick Gradient DeadZone2'
 */
#endif                                 /* RTW_HEADER_TargetVTOL_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
