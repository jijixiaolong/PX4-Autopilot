/*
 * File: Logic.h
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

#ifndef RTW_HEADER_Logic_h_
#define RTW_HEADER_Logic_h_
#include <math.h>
#include <string.h>
#ifndef Logic_COMMON_INCLUDES_
# define Logic_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                                 /* Logic_COMMON_INCLUDES_ */

#include "Logic_types.h"

/* Block signals for model 'Logic' */
typedef struct {
  real32_T thrustcmd;                  /* '<S4>/Landing1' */
  real32_T vtcmd;                      /* '<S4>/Landing1' */
  real32_T nzcmd;                      /* '<S4>/Landing1' */
  real32_T nycmd;                      /* '<S4>/Landing1' */
  real32_T hcmd;                       /* '<S4>/Landing1' */
  real32_T yrwcmd;                     /* '<S4>/Landing1' */
  real32_T phiHcmd;                    /* '<S4>/Landing1' */
  real32_T thetaHcmd;                  /* '<S4>/Landing1' */
  real32_T psiHcmd;                    /* '<S4>/Landing1' */
  real32_T vupcmd;                     /* '<S4>/Landing1' */
  real32_T vxrwcmd;                    /* '<S4>/Landing1' */
  real32_T vyrwcmd;                    /* '<S4>/Landing1' */
  real32_T xrwcmd;                     /* '<S4>/Landing1' */
  real32_T thrustcmd_c;                /* '<S1>/Approach2' */
  real32_T vtcmd_n;                    /* '<S1>/Approach2' */
  real32_T nzcmd_e;                    /* '<S1>/Approach2' */
  real32_T nycmd_f;                    /* '<S1>/Approach2' */
  real32_T phiLcmd_a;                  /* '<S1>/Approach2' */
  real32_T thetaLcmd_o;                /* '<S1>/Approach2' */
  real32_T psiLcmd_g;                  /* '<S1>/Approach2' */
  real32_T gamacmd_j;                  /* '<S1>/Approach2' */
  real32_T hcmd_i;                     /* '<S1>/Approach2' */
  real32_T psdcmd_d;                   /* '<S1>/Approach2' */
  real32_T yrwcmd_k;                   /* '<S1>/Approach2' */
  real32_T phiHcmd_a;                  /* '<S1>/Approach2' */
  real32_T thetaHcmd_d;                /* '<S1>/Approach2' */
  real32_T psiHcmd_c;                  /* '<S1>/Approach2' */
  real32_T vupcmd_i;                   /* '<S1>/Approach2' */
  real32_T vxrwcmd_c;                  /* '<S1>/Approach2' */
  real32_T vyrwcmd_k;                  /* '<S1>/Approach2' */
  real32_T xrwcmd_a;                   /* '<S1>/Approach2' */
  real32_T thrustcmd_f;                /* '<S3>/Cruise2' */
  real32_T vtcmd_d;                    /* '<S3>/Cruise2' */
  real32_T nzcmd_ec;                   /* '<S3>/Cruise2' */
  real32_T nycmd_h;                    /* '<S3>/Cruise2' */
  real32_T phiLcmd_ad;                 /* '<S3>/Cruise2' */
  real32_T thetaLcmd_g;                /* '<S3>/Cruise2' */
  real32_T psiLcmd_p;                  /* '<S3>/Cruise2' */
  real32_T gamacmd_n;                  /* '<S3>/Cruise2' */
  real32_T hcmd_c;                     /* '<S3>/Cruise2' */
  real32_T psdcmd_m;                   /* '<S3>/Cruise2' */
  real32_T yrwcmd_d;                   /* '<S3>/Cruise2' */
  real32_T phiHcmd_i;                  /* '<S3>/Cruise2' */
  real32_T thetaHcmd_b;                /* '<S3>/Cruise2' */
  real32_T psiHcmd_a;                  /* '<S3>/Cruise2' */
  real32_T vupcmd_h;                   /* '<S3>/Cruise2' */
  real32_T vxrwcmd_l;                  /* '<S3>/Cruise2' */
  real32_T vyrwcmd_j;                  /* '<S3>/Cruise2' */
  real32_T xrwcmd_k;                   /* '<S3>/Cruise2' */
  real32_T hcmd_a;                     /* '<S2>/Climb1' */
  real32_T yrwcmd_dh;                  /* '<S2>/Climb1' */
  real32_T phiHcmd_o;                  /* '<S2>/Climb1' */
  real32_T thetaHcmd_bt;               /* '<S2>/Climb1' */
  real32_T vupcmd_ib;                  /* '<S2>/Climb1' */
  real32_T vxrwcmd_cc;                 /* '<S2>/Climb1' */
  real32_T vyrwcmd_p;                  /* '<S2>/Climb1' */
  real32_T xrwcmd_f;                   /* '<S2>/Climb1' */
  real32_T thrustcmd_j;                /* '<S7>/Takeoff' */
  real32_T hcmd_ic;                    /* '<S7>/Takeoff' */
  real32_T yrwcmd_d5;                  /* '<S7>/Takeoff' */
  real32_T phiHcmd_a5;                 /* '<S7>/Takeoff' */
  real32_T thetaHcmd_l;                /* '<S7>/Takeoff' */
  real32_T psiHcmd_n;                  /* '<S7>/Takeoff' */
  real32_T vupcmd_l;                   /* '<S7>/Takeoff' */
  real32_T xrwcmd_h;                   /* '<S7>/Takeoff' */
  int16_T K;                           /* '<S4>/Landing1' */
  int16_T K_n;                         /* '<S1>/Approach2' */
  int16_T K_k;                         /* '<S3>/Cruise2' */
  int16_T K_f;                         /* '<S2>/Climb1' */
  int8_T apthL;                        /* '<S4>/Landing1' */
  int8_T aplonL;                       /* '<S4>/Landing1' */
  int8_T aplatL;                       /* '<S4>/Landing1' */
  int8_T apyawL;                       /* '<S4>/Landing1' */
  int8_T apthH;                        /* '<S4>/Landing1' */
  int8_T aplonH;                       /* '<S4>/Landing1' */
  int8_T aplatH;                       /* '<S4>/Landing1' */
  int8_T apyawH;                       /* '<S4>/Landing1' */
  int8_T apcheck;                      /* '<S4>/Landing1' */
  int8_T apfix;                        /* '<S4>/Landing1' */
  int8_T DataTypeConversion1;          /* '<S1>/Data Type Conversion1' */
  int8_T DataTypeConversion38;         /* '<S1>/Data Type Conversion38' */
  int8_T configure_c;                  /* '<S1>/Approach2' */
  int8_T apthL_c;                      /* '<S1>/Approach2' */
  int8_T aplonL_f;                     /* '<S1>/Approach2' */
  int8_T aplatL_e;                     /* '<S1>/Approach2' */
  int8_T apyawL_d;                     /* '<S1>/Approach2' */
  int8_T apthH_f;                      /* '<S1>/Approach2' */
  int8_T aplonH_n;                     /* '<S1>/Approach2' */
  int8_T aplatH_n;                     /* '<S1>/Approach2' */
  int8_T apyawH_o;                     /* '<S1>/Approach2' */
  int8_T apcheck_h;                    /* '<S1>/Approach2' */
  int8_T apfix_c;                      /* '<S1>/Approach2' */
  int8_T fmALtoLand;                   /* '<S1>/Approach2' */
  int8_T Trans2HoverFG;                /* '<S1>/Approach2' */
  int8_T DataTypeConversion1_g;        /* '<S3>/Data Type Conversion1' */
  int8_T DataTypeConversion38_n;       /* '<S3>/Data Type Conversion38' */
  int8_T configure_e;                  /* '<S3>/Cruise2' */
  int8_T apthL_g;                      /* '<S3>/Cruise2' */
  int8_T aplonL_e;                     /* '<S3>/Cruise2' */
  int8_T aplatL_m;                     /* '<S3>/Cruise2' */
  int8_T apyawL_f;                     /* '<S3>/Cruise2' */
  int8_T apthH_c;                      /* '<S3>/Cruise2' */
  int8_T aplonH_h;                     /* '<S3>/Cruise2' */
  int8_T apyawH_n;                     /* '<S3>/Cruise2' */
  int8_T apcheck_a;                    /* '<S3>/Cruise2' */
  int8_T apfix_i;                      /* '<S3>/Cruise2' */
  int8_T fmCruisetoAL;                 /* '<S3>/Cruise2' */
  int8_T Trans2HoverFG_e;              /* '<S3>/Cruise2' */
  int8_T apthH_k;                      /* '<S2>/Climb1' */
  int8_T aplonH_f;                     /* '<S2>/Climb1' */
  int8_T aplatH_f;                     /* '<S2>/Climb1' */
  int8_T apyawH_m;                     /* '<S2>/Climb1' */
  int8_T fmClimbtoCruise;              /* '<S2>/Climb1' */
  int8_T apthH_o;                      /* '<S7>/Takeoff' */
  int8_T aplonH_d;                     /* '<S7>/Takeoff' */
  int8_T aplatH_o;                     /* '<S7>/Takeoff' */
  int8_T apyawH_a;                     /* '<S7>/Takeoff' */
  int8_T fmTOtoClimb;                  /* '<S7>/Takeoff' */
  int8_T fmpretotakeoff;               /* '<S6>/Pre_Takeoff' */
  boolean_T Level2Hover1FG;            /* '<S1>/Approach2' */
  boolean_T Level2Hover1FG_k;          /* '<S3>/Cruise2' */
} B_Logic_c_T;

/* Block states (auto storage) for model 'Logic' */
typedef struct {
  real32_T detaDrange;                 /* '<S3>/Cruise2' */
  int32_T CountLand1;                  /* '<S4>/Landing1' */
  int32_T CountLand2;                  /* '<S4>/Landing1' */
  int32_T CountLand3;                  /* '<S4>/Landing1' */
  int32_T CountLand4;                  /* '<S4>/Landing1' */
  int32_T CountPhiControl1;            /* '<S4>/Landing1' */
  int32_T CountApproach1;              /* '<S1>/Approach2' */
  int32_T CountPhiControl1_g;          /* '<S1>/Approach2' */
  int32_T CountLevel2Hover1;           /* '<S1>/Approach2' */
  int32_T CountHover2Level1;           /* '<S1>/Approach2' */
  int32_T CountLevel2Hover3;           /* '<S1>/Approach2' */
  int32_T CountHover2Level3;           /* '<S1>/Approach2' */
  int32_T CountHover2Level2;           /* '<S1>/Approach2' */
  int32_T CountLevel2Hover2;           /* '<S1>/Approach2' */
  int32_T CountPhiLControl1;           /* '<S1>/Approach2' */
  int32_T CountCruise2;                /* '<S3>/Cruise2' */
  int32_T CountCruise1;                /* '<S3>/Cruise2' */
  int32_T CountPhiControl1_p;          /* '<S3>/Cruise2' */
  int32_T CountHover2Level3_m;         /* '<S3>/Cruise2' */
  int32_T CountHover2Level1_f;         /* '<S3>/Cruise2' */
  int32_T CountHover2Level2_l;         /* '<S3>/Cruise2' */
  int32_T CountHover2Level4;           /* '<S3>/Cruise2' */
  int32_T CountLevel2Hover2_k;         /* '<S3>/Cruise2' */
  int32_T CountLevel2Hover3_j;         /* '<S3>/Cruise2' */
  int32_T CountLevel2Hover1_p;         /* '<S3>/Cruise2' */
  int32_T CountClimb1;                 /* '<S2>/Climb1' */
  int32_T CountTakeoff2;               /* '<S7>/Takeoff' */
  int32_T CountTakeoff1;               /* '<S7>/Takeoff' */
  int32_T CountTakeoff3;               /* '<S7>/Takeoff' */
  int32_T CountTakeoff4;               /* '<S7>/Takeoff' */
  int32_T CountFix;                    /* '<S6>/Pre_Takeoff' */
  int32_T CountTakeoff;                /* '<S6>/Pre_Takeoff' */
  int32_T CountUnFix;                  /* '<S6>/Pre_Takeoff' */
  int16_T Kold;                        /* '<S3>/Cruise2' */
  int8_T UnitDelay_DSTATE;             /* '<Root>/Unit Delay' */
  int8_T UnitDelay1_DSTATE;            /* '<Root>/Unit Delay1' */
  int8_T UnitDelay2_DSTATE;            /* '<Root>/Unit Delay2' */
  int8_T UnitDelay3_DSTATE;            /* '<Root>/Unit Delay3' */
  int8_T UnitDelay4_DSTATE;            /* '<Root>/Unit Delay4' */
  int8_T UnitDelay5_DSTATE;            /* '<Root>/Unit Delay5' */
  int8_T UnitDelay6_DSTATE;            /* '<Root>/Unit Delay6' */
  int8_T H2LFgEnable;                  /* '<S3>/Cruise2' */
  int8_T fmphase0;                     /* '<Root>/LogicTrans' */
  uint8_T is_active_c9_Logic;          /* '<S4>/Landing1' */
  uint8_T is_Landing;                  /* '<S4>/Landing1' */
  uint8_T is_XYPositionControl;        /* '<S4>/Landing1' */
  uint8_T is_active_c7_Logic;          /* '<S1>/Approach2' */
  uint8_T is_Approach;                 /* '<S1>/Approach2' */
  uint8_T is_FlightMode;               /* '<S1>/Approach2' */
  uint8_T is_Level;                    /* '<S1>/Approach2' */
  uint8_T is_YrwControl1;              /* '<S1>/Approach2' */
  uint8_T is_Level2Hover;              /* '<S1>/Approach2' */
  uint8_T is_Hover;                    /* '<S1>/Approach2' */
  uint8_T is_XYPositionControl_b;      /* '<S1>/Approach2' */
  uint8_T is_Hover2Level;              /* '<S1>/Approach2' */
  uint8_T is_AttitudeControl;          /* '<S1>/Approach2' */
  uint8_T is_active_c12_Logic;         /* '<S3>/Cruise2' */
  uint8_T is_FlightMode_n;             /* '<S3>/Cruise2' */
  uint8_T is_Hover_p;                  /* '<S3>/Cruise2' */
  uint8_T is_XYPositionControl_a;      /* '<S3>/Cruise2' */
  uint8_T is_Hover2Level_k;            /* '<S3>/Cruise2' */
  uint8_T is_AttitudeControl_a;        /* '<S3>/Cruise2' */
  uint8_T is_Level_b;                  /* '<S3>/Cruise2' */
  uint8_T is_Level2Hover_d;            /* '<S3>/Cruise2' */
  uint8_T is_PointControl;             /* '<S3>/Cruise2' */
  uint8_T is_active_c16_Logic;         /* '<S2>/Climb1' */
  uint8_T is_Climb;                    /* '<S2>/Climb1' */
  uint8_T is_active_c6_Logic;          /* '<S7>/Takeoff' */
  uint8_T is_Takeoff;                  /* '<S7>/Takeoff' */
  uint8_T is_PhiHControl;              /* '<S7>/Takeoff' */
  uint8_T is_active_c1_Logic;          /* '<S6>/Pre_Takeoff' */
  uint8_T is_Pre_Takeoff;              /* '<S6>/Pre_Takeoff' */
} DW_Logic_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_Logic_T {
  const char_T **errorStatus;
};

typedef struct {
  B_Logic_c_T rtb;
  DW_Logic_f_T rtdw;
  RT_MODEL_Logic_T rtm;
} MdlrefDW_Logic_T;

/* Model reference registration function */
extern void Logic_initialize(const char_T **rt_errorStatus, RT_MODEL_Logic_T *
  const Logic_M, B_Logic_c_T *localB, DW_Logic_f_T *localDW);
extern void Logic_Init(int8_T *rty_logic_configure, int8_T *rty_logic_apthL,
  int8_T *rty_logic_aplonL, int8_T *rty_logic_aplatL, int8_T *rty_logic_apyawL,
  real32_T *rty_logic_thrustcmd, real32_T *rty_logic_vtcmd, real32_T
  *rty_logic_nzcmd, real32_T *rty_logic_nycmd, real32_T *rty_logic_phiLcmd,
  real32_T *rty_logic_thetaLcmd, real32_T *rty_logic_psiLcmd, real32_T
  *rty_logic_gamacmd, real32_T *rty_logic_hcmd, real32_T *rty_logic_psdcmd,
  real32_T *rty_logic_yrwcmd, int8_T *rty_logic_apthH, int8_T *rty_logic_aplonH,
  int8_T *rty_logic_aplatH, int8_T *rty_logic_apyawH, real32_T
  *rty_logic_phiHcmd, real32_T *rty_logic_thetaHcmd, real32_T *rty_logic_psiHcmd,
  real32_T *rty_logic_vupcmd, real32_T *rty_logic_vxrwcmd, real32_T
  *rty_logic_vyrwcmd, real32_T *rty_logic_xrwcmd, int8_T *rty_logic_apcheck,
  int8_T *rty_logic_apfix, int16_T *rty_logic_K, DW_Logic_f_T *localDW);
extern void Logic(const BUS_CLinput *rtu_CLinput, const int16_T *rtu_K, const
                  real32_T *rtu_Nav_vt, const real32_T *rtu_Nav_mhdot, const
                  real32_T *rtu_Nav_psd, const real32_T *rtu_Nav_yrw, const
                  real32_T *rtu_Nav_xrw, const real32_T *rtu_Nav_vxrw, const
                  real32_T *rtu_Nav_vyrw, const real32_T *rtu_Nav_drange, const
                  real32_T *rtu_Nav_mh, const real32_T *rtu_Nav_phiH, const
                  real32_T *rtu_Nav_thetaH, const real32_T *rtu_Nav_phiL, const
                  real32_T *rtu_Nav_thetaL, const real32_T *rtu_Nav_Nz, const
                  real32_T *rtu_Nav_href, const real32_T *rtu_Nav_PSDref, const
                  real32_T *rtu_Nav_Vtcmd, const real32_T *rtu_Nav_phicmdL1,
                  const real32_T *rtu_Nav_DetaDrange, const int8_T
                  *rtu_Setup_LockFlag, const int8_T *rtu_Setup_TakeoffFlag,
                  const int8_T *rtu_Setup_UpStopFg, const int8_T
                  *rtu_Setup_EmlandFg, const int8_T *rtu_Setup_SWAUTO, const
                  int8_T *rtu_Setup_Model, const int8_T *rtu_Setup_EnLowFlag,
                  const int8_T *rtu_Setup_EmreturnFg, const int8_T
                  *rtu_Setup_TerminalGuidanceFg, const int32_T *rtu_Vxd, const
                  int8_T *rtu_conf, int8_T *rty_logic_configure, int8_T
                  *rty_logic_apthL, int8_T *rty_logic_aplonL, int8_T
                  *rty_logic_aplatL, int8_T *rty_logic_apyawL, real32_T
                  *rty_logic_thrustcmd, real32_T *rty_logic_vtcmd, real32_T
                  *rty_logic_nzcmd, real32_T *rty_logic_nycmd, real32_T
                  *rty_logic_phiLcmd, real32_T *rty_logic_thetaLcmd, real32_T
                  *rty_logic_psiLcmd, real32_T *rty_logic_gamacmd, real32_T
                  *rty_logic_hcmd, real32_T *rty_logic_psdcmd, real32_T
                  *rty_logic_yrwcmd, int8_T *rty_logic_apthH, int8_T
                  *rty_logic_aplonH, int8_T *rty_logic_aplatH, int8_T
                  *rty_logic_apyawH, real32_T *rty_logic_phiHcmd, real32_T
                  *rty_logic_thetaHcmd, real32_T *rty_logic_psiHcmd, real32_T
                  *rty_logic_vupcmd, real32_T *rty_logic_vxrwcmd, real32_T
                  *rty_logic_vyrwcmd, real32_T *rty_logic_xrwcmd, int8_T
                  *rty_logic_apcheck, int8_T *rty_logic_apfix, int16_T
                  *rty_logic_K, int8_T *rty_fmphase, int8_T *rty_Trans2LevelFG,
                  int8_T *rty_Level2HoverSt, int8_T *rty_Trans2HoverFG,
                  B_Logic_c_T *localB, DW_Logic_f_T *localDW);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Data Type Conversion1' : Eliminate redundant data type conversion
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
 * '<Root>' : 'Logic'
 * '<S1>'   : 'Logic/Approach1'
 * '<S2>'   : 'Logic/Climb'
 * '<S3>'   : 'Logic/Cruise'
 * '<S4>'   : 'Logic/Landing'
 * '<S5>'   : 'Logic/LogicTrans'
 * '<S6>'   : 'Logic/Pre-Takeoff'
 * '<S7>'   : 'Logic/Takeoff'
 * '<S8>'   : 'Logic/Approach1/Approach2'
 * '<S9>'   : 'Logic/Climb/Climb1'
 * '<S10>'  : 'Logic/Cruise/Cruise2'
 * '<S11>'  : 'Logic/Landing/Landing1'
 * '<S12>'  : 'Logic/Pre-Takeoff/Pre_Takeoff'
 * '<S13>'  : 'Logic/Takeoff/Takeoff'
 */
#endif                                 /* RTW_HEADER_Logic_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
