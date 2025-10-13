/*
 * File: Mdel_ApLevel.h
 *
 * Code generated for Simulink model 'Mdel_ApLevel'.
 *
 * Model version                  : 1.816
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:11:51 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Mdel_ApLevel_h_
#define RTW_HEADER_Mdel_ApLevel_h_
#include <math.h>
#include <string.h>
#ifndef Mdel_ApLevel_COMMON_INCLUDES_
# define Mdel_ApLevel_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                                 /* Mdel_ApLevel_COMMON_INCLUDES_ */

#include "Mdel_ApLevel_types.h"

/* Child system includes */
#include "WashoutFilter.h"
#include "SaturationLimiter.h"
#include "Res180.h"
#include "RateLimiter.h"
#include "PositivePass.h"
#include "NegativePass.h"
#include "LeadLagFilter.h"
#include "LagFilter.h"
#include "IntegratorLimited.h"
#include "Gain.h"
#include "Fader.h"
#include "rtGetNaN.h"
#include "rt_nonfinite.h"
#include "rtGetInf.h"

/* Block signals for model 'Mdel_ApLevel' */
typedef struct {
  real32_T Saturation4;                /* '<S7>/Saturation4' */
  real32_T Saturation3;                /* '<S7>/Saturation3' */
  real32_T Saturation5;                /* '<S7>/Saturation5' */
  real32_T TrigonometricFunction1_g;   /* '<S41>/Trigonometric Function1' */
  real32_T Saturation1_k;              /* '<S7>/Saturation1' */
  real32_T Saturation_n;               /* '<S7>/Saturation' */
  real32_T Saturation_fr;              /* '<S128>/Saturation' */
  real32_T Saturation_h;               /* '<S127>/Saturation' */
  real32_T Saturation1_h;              /* '<S127>/Saturation1' */
  real32_T uDLookupTable6;             /* '<S126>/1-D Lookup Table6' */
  real32_T Model_j;                    /* '<S25>/Model' */
  real32_T Model_o;                    /* '<S29>/Model' */
  real32_T Model_ja;                   /* '<S24>/Model' */
  real32_T Model_a;                    /* '<S28>/Model' */
  real32_T Model_d;                    /* '<S21>/Model' */
  real32_T Model_f;                    /* '<S27>/Model' */
  real32_T Gain_g;                     /* '<S128>/Gain' */
  real32_T Model_g;                    /* '<S26>/Model' */
  real32_T Gain1_k;                    /* '<S128>/Gain1' */
  real32_T Model_b;                    /* '<S20>/Model' */
  real32_T Model_c5;                   /* '<S45>/Model' */
  real32_T Model_ob;                   /* '<S44>/Model' */
  real32_T Sum1;                       /* '<S19>/Sum1' */
  real32_T Res180_m;                   /* '<S19>/Res180' */
  real32_T Model_gq;                   /* '<S52>/Model' */
  real32_T Model_e;                    /* '<S54>/Model' */
  real32_T Model_k;                    /* '<S53>/Model' */
  real32_T Sum1_g;                     /* '<S128>/Sum1' */
  real32_T Sum2;                       /* '<S19>/Sum2' */
  real32_T Model_al;                   /* '<S51>/Model' */
  real32_T Model_h;                    /* '<S55>/Model' */
  real32_T Sum3;                       /* '<S19>/Sum3' */
  real32_T Model_i;                    /* '<S50>/Model' */
  real32_T Model_cj;                   /* '<S37>/Model' */
  real32_T Model_ce;                   /* '<S40>/Model' */
  real32_T Model_kw;                   /* '<S34>/Model' */
  real32_T Model_m;                    /* '<S39>/Model' */
  real32_T Model_n;                    /* '<S38>/Model' */
  real32_T Model_cq;                   /* '<S33>/Model' */
  real32_T Model_ih;                   /* '<S49>/Model' */
  real32_T Model_gqg;                  /* '<S47>/Model' */
  real32_T MultiportSwitch2_c;         /* '<S8>/Multiport Switch2' */
  real32_T Switch6;                    /* '<S1>/Switch6' */
  real32_T Model_bc;                   /* '<S64>/Model' */
  real32_T Sum1_p;                     /* '<S58>/Sum1' */
  real32_T Res180_b;                   /* '<S58>/Res180' */
  real32_T Model_it;                   /* '<S67>/Model' */
  real32_T Model_iu;                   /* '<S68>/Model' */
  real32_T Sum;                        /* '<S58>/Sum' */
  real32_T Model_no;                   /* '<S65>/Model' */
  real32_T Sum3_e;                     /* '<S61>/Sum3' */
  real32_T Res1;                       /* '<S61>/Res1' */
  real32_T Model_js;                   /* '<S82>/Model' */
  real32_T Model_dp;                   /* '<S86>/Model' */
  real32_T Sum1_hu;                    /* '<S61>/Sum1' */
  real32_T Res180_j;                   /* '<S61>/Res180' */
  real32_T Model_cr;                   /* '<S81>/Model' */
  real32_T Model_n3;                   /* '<S84>/Model' */
  real32_T Sum_h;                      /* '<S61>/Sum' */
  real32_T Model_ihp;                  /* '<S79>/Model' */
  real32_T Sum3_n;                     /* '<S60>/Sum3' */
  real32_T Res180_i;                   /* '<S60>/Res180' */
  real32_T Model_l;                    /* '<S74>/Model' */
  real32_T Model_me;                   /* '<S78>/Model' */
  real32_T Sum1_hn;                    /* '<S60>/Sum1' */
  real32_T Res1_b;                     /* '<S60>/Res1' */
  real32_T Model_gs;                   /* '<S73>/Model' */
  real32_T Model_fl;                   /* '<S76>/Model' */
  real32_T Sum_hv;                     /* '<S60>/Sum' */
  real32_T Model_lo;                   /* '<S71>/Model' */
  real32_T Model_cjw;                  /* '<S93>/Model' */
  real32_T Model_da;                   /* '<S98>/Model' */
  real32_T Model_e2;                   /* '<S92>/Model' */
  real32_T Model_kd;                   /* '<S94>/Model' */
  real32_T Model_gb;                   /* '<S99>/Model' */
  real32_T Model_lc;                   /* '<S89>/Model' */
  real32_T Sum3_d;                     /* '<S62>/Sum3' */
  real32_T Res180_a;                   /* '<S62>/Res180' */
  real32_T Model_br;                   /* '<S91>/Model' */
  real32_T Model_ni;                   /* '<S97>/Model' */
  real32_T Sum1_l;                     /* '<S62>/Sum1' */
  real32_T Res1_a;                     /* '<S62>/Res1' */
  real32_T Model_hd;                   /* '<S90>/Model' */
  real32_T Model_o3;                   /* '<S95>/Model' */
  real32_T Sum_i;                      /* '<S62>/Sum' */
  real32_T Model_aq;                   /* '<S87>/Model' */
  real32_T Sum1_f;                     /* '<S63>/Sum1' */
  real32_T Res180_k;                   /* '<S63>/Res180' */
  real32_T Model_k4;                   /* '<S108>/Model' */
  real32_T Model_hh;                   /* '<S109>/Model' */
  real32_T Model_fb;                   /* '<S101>/Model' */
  real32_T Switch2_f;                  /* '<S107>/Switch2' */
  real32_T Model_lob;                  /* '<S100>/Model' */
  real32_T MultiportSwitch2_l;         /* '<S9>/Multiport Switch2' */
  real32_T Model_f1;                   /* '<S69>/Model' */
  real32_T Model_jq;                   /* '<S66>/Model' */
  real32_T Model_dd;                   /* '<S77>/Model' */
  real32_T Model_ah;                   /* '<S72>/Model' */
  real32_T Model_ms;                   /* '<S75>/Model' */
  real32_T Model_p;                    /* '<S85>/Model' */
  real32_T Model_dj;                   /* '<S80>/Model' */
  real32_T Model_gi;                   /* '<S83>/Model' */
  real32_T Model_nk;                   /* '<S96>/Model' */
  real32_T Model_l2;                   /* '<S88>/Model' */
  real32_T Switch2_i;                  /* '<S1>/Switch2' */
  real32_T Model_cjr;                  /* '<S113>/Model' */
  real32_T Model_ala;                  /* '<S117>/Model' */
  real32_T Model_hh3;                  /* '<S118>/Model' */
  real32_T Model_pl;                   /* '<S116>/Model' */
  real32_T Sum1_fi;                    /* '<S112>/Sum1' */
  real32_T Model_gf;                   /* '<S115>/Model' */
  real32_T Model_ej;                   /* '<S119>/Model' */
  real32_T Switch8;                    /* '<S1>/Switch8' */
  real32_T Model_d2;                   /* '<S122>/Model' */
  real32_T Model_ale;                  /* '<S185>/Model' */
  real32_T Model_pn;                   /* '<S186>/Model' */
  real32_T Model_gn;                   /* '<S187>/Model' */
  real32_T Sum_g;                      /* '<S161>/Sum' */
  real32_T Model_cp;                   /* '<S176>/Model' */
  real32_T Model_ma;                   /* '<S178>/Model' */
  real32_T Model_en;                   /* '<S181>/Model' */
  real32_T Model_hl;                   /* '<S180>/Model' */
  real32_T Model_ihc;                  /* '<S157>/Model' */
  real32_T Model_at;                   /* '<S169>/Model' */
  real32_T Model_pb;                   /* '<S158>/Model' */
  real32_T Model_d0;                   /* '<S170>/Model' */
  real32_T Model_mk;                   /* '<S177>/Model' */
  real32_T Model_cu;                   /* '<S179>/Model' */
  real32_T Model_ph;                   /* '<S160>/Model' */
  real32_T Model_b0;                   /* '<S159>/Model' */
  real32_T Model_e5;                   /* '<S156>/Model' */
  real32_T Model_im;                   /* '<S171>/Model' */
  real32_T Model_mn;                   /* '<S172>/Model' */
  real32_T Model_h1;                   /* '<S173>/Model' */
  real32_T Model_ki;                   /* '<S175>/Model' */
  real32_T Sum11;                      /* '<S128>/Sum11' */
  real32_T Model_msd;                  /* '<S162>/Model' */
  real32_T Model_hp;                   /* '<S132>/Model' */
  real32_T Model_gbo;                  /* '<S149>/Model' */
  real32_T Model_io;                   /* '<S151>/Model' */
  real32_T Model_atn;                  /* '<S154>/Model' */
  real32_T Model_dm;                   /* '<S142>/Model' */
  real32_T Sum17;                      /* '<S127>/Sum17' */
  real32_T Model_e1;                   /* '<S133>/Model' */
  real32_T Model_hc;                   /* '<S130>/Model' */
  real32_T Model_fs;                   /* '<S145>/Model' */
  real32_T Model_gk;                   /* '<S131>/Model' */
  real32_T Model_b1;                   /* '<S129>/Model' */
  real32_T Model_kt;                   /* '<S148>/Model' */
  real32_T Model_pw;                   /* '<S146>/Model' */
  real32_T Model_p1;                   /* '<S152>/Model' */
  real32_T Model_lr;                   /* '<S153>/Model' */
  real32_T Sum18;                      /* '<S127>/Sum18' */
  real32_T Model_l5;                   /* '<S134>/Model' */
  real32_T Model_lg;                   /* '<S125>/Model' */
  real32_T Model_o1;                   /* '<S124>/Model' */
  real32_T Model_o2;                   /* '<S124>/Model' */
  real32_T Model_do;                   /* '<S174>/Model' */
  real32_T Model_md;                   /* '<S166>/Model' */
  real32_T Model_o1_j;                 /* '<S163>/Model' */
  real32_T Model_o2_c;                 /* '<S163>/Model' */
  real32_T Model_je;                   /* '<S144>/Model' */
  real32_T Model_mz;                   /* '<S155>/Model' */
  real32_T Model_pc;                   /* '<S139>/Model' */
  real32_T Model_o1_f;                 /* '<S135>/Model' */
  real32_T Model_o2_l;                 /* '<S135>/Model' */
  real32_T Model_cua;                  /* '<S150>/Model' */
  real32_T Model_bi;                   /* '<S147>/Model' */
  real32_T Model_pl5;                  /* '<S140>/Model' */
  real32_T Model_o1_l;                 /* '<S136>/Model' */
  real32_T Model_o2_o;                 /* '<S136>/Model' */
  real32_T Model_ez;                   /* '<S168>/Model' */
  real32_T Model_o1_o;                 /* '<S164>/Model' */
  real32_T Model_o2_f;                 /* '<S164>/Model' */
  real32_T Model_k0;                   /* '<S141>/Model' */
  real32_T Model_o1_b;                 /* '<S137>/Model' */
  real32_T Model_o2_a;                 /* '<S137>/Model' */
} B_Mdel_ApLevel_c_T;

/* Block states (auto storage) for model 'Mdel_ApLevel' */
typedef struct {
  real32_T UnitDelay1_DSTATE;          /* '<S46>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_l;        /* '<S70>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_b;        /* '<S114>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_d;        /* '<S123>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_d4;       /* '<S128>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_j;        /* '<S127>/Unit Delay1' */
  real32_T UnitDelay2_DSTATE;          /* '<S127>/Unit Delay2' */
  int32_T CountFg;                     /* '<Root>/Enlowfg1' */
  int8_T UnitDelay_DSTATE;             /* '<S46>/Unit Delay' */
  int8_T UnitDelay_DSTATE_k;           /* '<S1>/Unit Delay' */
  int8_T UnitDelay_DSTATE_k0;          /* '<S70>/Unit Delay' */
  int8_T UnitDelay_DSTATE_f;           /* '<S114>/Unit Delay' */
  int8_T UnitDelay_DSTATE_g;           /* '<S123>/Unit Delay' */
  int8_T UnitDelay2_DSTATE_l;          /* '<Root>/Unit Delay2' */
  int8_T UnitDelay1_DSTATE_p;          /* '<Root>/Unit Delay1' */
  int8_T UnitDelay_DSTATE_h;           /* '<Root>/Unit Delay' */
  uint8_T is_active_c2_Mdel_ApLevel;   /* '<Root>/Enlowfg1' */
  uint8_T is_enable;                   /* '<Root>/Enlowfg1' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData;/* '<S25>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_b;/* '<S29>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_g;/* '<S24>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gl;/* '<S28>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_p;/* '<S21>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_f;/* '<S27>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_n;/* '<S26>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_np;/* '<S20>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_pw;/* '<S45>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_o;/* '<S44>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData;/* '<S19>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_bi;/* '<S52>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gh;/* '<S54>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_oh;/* '<S53>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_pc;/* '<S51>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_j;/* '<S55>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_c;/* '<S50>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_h;/* '<S37>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gj;/* '<S40>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_br;/* '<S34>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gi;/* '<S39>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_bx;/* '<S38>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_py;/* '<S33>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_i;/* '<S49>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_bb;/* '<S47>/Model' */
  MdlrefDW_Fader_T Model_InstanceData_m;/* '<S14>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_l;/* '<S64>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_e;/* '<S58>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_gr;/* '<S67>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_k;/* '<S68>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_mt;/* '<S65>/Model' */
  MdlrefDW_Res180_T Res1_InstanceData; /* '<S61>/Res1' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_in;/* '<S82>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_nc;/* '<S86>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_p;/* '<S61>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_pj;/* '<S81>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_o0;/* '<S84>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_d;/* '<S79>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_g;/* '<S60>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_hj;/* '<S74>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_bn;/* '<S78>/Model' */
  MdlrefDW_Res180_T Res1_InstanceData_l;/* '<S60>/Res1' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ky;/* '<S73>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_a;/* '<S76>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_ju;/* '<S71>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_kc;/* '<S93>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_jm;/* '<S98>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_mc;/* '<S92>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_gg;/* '<S94>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_fh;/* '<S99>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_d2;/* '<S89>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_pz;/* '<S62>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_an;/* '<S91>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_dc;/* '<S97>/Model' */
  MdlrefDW_Res180_T Res1_InstanceData_m;/* '<S62>/Res1' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_pa;/* '<S90>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gn;/* '<S95>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_jf;/* '<S87>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_o;/* '<S63>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_om;/* '<S108>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_hje;/* '<S109>/Model' */
  MdlrefDW_LeadLagFilter_T Model_InstanceData_hb;/* '<S101>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_bk;/* '<S100>/Model' */
  MdlrefDW_Fader_T Model_InstanceData_mn;/* '<S56>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_bbq;/* '<S69>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_e;/* '<S66>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_mm;/* '<S77>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_db;/* '<S72>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_cw;/* '<S75>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_lq;/* '<S85>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_ga;/* '<S80>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_g1;/* '<S83>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_fn;/* '<S96>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_ow;/* '<S88>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_h5;/* '<S113>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_nd;/* '<S117>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gk;/* '<S118>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_l4;/* '<S116>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_kp;/* '<S115>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_bq;/* '<S119>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_du;/* '<S122>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_of;/* '<S185>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gx;/* '<S186>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_pf;/* '<S187>/Model' */
  MdlrefDW_WashoutFilter_T Model_InstanceData_pr;/* '<S176>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_aq;/* '<S178>/Model' */
  MdlrefDW_PositivePass_T Model_InstanceData_fs;/* '<S181>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_f5;/* '<S180>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_jb;/* '<S157>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_pn;/* '<S169>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_ko;/* '<S158>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_if;/* '<S170>/Model' */
  MdlrefDW_NegativePass_T Model_InstanceData_o0y;/* '<S177>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_b5;/* '<S179>/Model' */
  MdlrefDW_NegativePass_T Model_InstanceData_dh;/* '<S160>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_o1;/* '<S159>/Model' */
  MdlrefDW_WashoutFilter_T Model_InstanceData_of1;/* '<S156>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_ic;/* '<S171>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_i1;/* '<S172>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_km;/* '<S173>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_e4;/* '<S175>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_mg;/* '<S162>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_oj;/* '<S132>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_dn;/* '<S149>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_ne;/* '<S151>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gm;/* '<S154>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ks;/* '<S142>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_pg;/* '<S133>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_bh;/* '<S130>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gia;/* '<S145>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_ke;/* '<S131>/Model' */
  MdlrefDW_WashoutFilter_T Model_InstanceData_fk;/* '<S129>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_jd;/* '<S148>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_lb;/* '<S146>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_jy;/* '<S152>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_jo;/* '<S153>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_eh;/* '<S134>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_bs;/* '<S125>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_cv;/* '<S124>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_jg;/* '<S174>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_cx;/* '<S166>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_ot;/* '<S163>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_lk;/* '<S144>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_ly;/* '<S155>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ny;/* '<S139>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_e3;/* '<S135>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_fr;/* '<S150>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_am;/* '<S147>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_hd;/* '<S140>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_l0;/* '<S136>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_he;/* '<S168>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_fd;/* '<S164>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_mh;/* '<S141>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_gka;/* '<S137>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_n4;/* '<S143>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_em;/* '<S138>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_mk;/* '<S167>/Model' */
  MdlrefDW_Fader_T Model_InstanceData_fhd;/* '<S4>/Model' */
} DW_Mdel_ApLevel_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_Mdel_ApLevel_T {
  const char_T **errorStatus;
};

typedef struct {
  B_Mdel_ApLevel_c_T rtb;
  DW_Mdel_ApLevel_f_T rtdw;
  RT_MODEL_Mdel_ApLevel_T rtm;
} MdlrefDW_Mdel_ApLevel_T;

/* Model reference registration function */
extern void Mdel_ApLevel_initialize(const char_T **rt_errorStatus,
  RT_MODEL_Mdel_ApLevel_T *const Mdel_ApLevel_M, DW_Mdel_ApLevel_f_T *localDW);
extern const real32_T Mdel_ApLevel_R32GND;/* real32_T ground */
extern void Mdel_ApLevel_Init(DW_Mdel_ApLevel_f_T *localDW);
extern void Mdel_ApLevel(const real32_T *rtu_Nav_vt, const real32_T
  *rtu_Nav_mhdot, const real32_T *rtu_Nav_gama, const real32_T *rtu_Nav_psd,
  const real32_T *rtu_Nav_yrw, const real32_T *rtu_Nav_mh, const real32_T
  *rtu_Nav_phiL, const real32_T *rtu_Nav_thetaL, const real32_T *rtu_Nav_psiL,
  const real32_T *rtu_Nav_p, const real32_T *rtu_Nav_q, const real32_T
  *rtu_Nav_r, const real32_T *rtu_Nav_Ny, const real32_T *rtu_Nav_Nz, const
  real32_T *rtu_Nav_Alfa, const real32_T *rtu_Nav_Qbar, const real32_T
  *rtu_Nav_RRdot, const real32_T *rtu_Nav_SightLevelDot, const real32_T
  *rtu_Nav_SightVerticalDot, const int8_T *rtu_Logic_configure, const int8_T
  *rtu_Logic_apthL, const int8_T *rtu_Logic_aplonL, const int8_T
  *rtu_Logic_aplatL, const int8_T *rtu_Logic_apyawL, const real32_T
  *rtu_Logic_thrustcmd, const real32_T *rtu_Logic_vtcmd, const real32_T
  *rtu_Logic_nzcmd, const real32_T *rtu_Logic_nycmd, const real32_T
  *rtu_Logic_phiLcmd, const real32_T *rtu_Logic_thetaLcmd, const real32_T
  *rtu_Logic_psiLcmd, const real32_T *rtu_Logic_gamacmd, const real32_T
  *rtu_Logic_hcmd, const real32_T *rtu_Logic_psdcmd, const real32_T
  *rtu_Logic_yrwcmd, const real32_T *rtu_dtAP, const real32_T
  *rtu_APinit_appcinit, const real32_T *rtu_APinit_aprcinit, const real32_T
  *rtu_APinit_apycinit, const real32_T *rtu_dtCAS, const int8_T
  *rtu_Setup_LockFlag, const int8_T *rtu_Setup_SWAUTO, const int8_T
  *rtu_Setup_Swcheck, const int8_T *rtu_fmphase, const real32_T rtu_PWMH2L[6],
  const int8_T *rtu_Trans2LevelFG, const int8_T *rtu_Level2HoverSt, const int8_T
  *rtu_confACT, const real32_T *rtu_pilot_Tp, const real32_T *rtu_pilot_Pitchp,
  const real32_T *rtu_pilot_Rollp, const real32_T *rtu_pilot_Yawp, real32_T
  rty_Cmd[6], BUS_GNC_OUT_CONF *rty_out_level, real32_T *rty_APnext_aptcinit,
  real32_T *rty_APnext_appcinit, real32_T *rty_APnext_aprcinit, real32_T
  *rty_APnext_apycinit, B_Mdel_ApLevel_c_T *localB, DW_Mdel_ApLevel_f_T *localDW);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S48>/Data Type Duplicate' : Unused code path elimination
 * Block '<S48>/Data Type Propagation' : Unused code path elimination
 * Block '<S60>/Sum4' : Unused code path elimination
 * Block '<S61>/Sum4' : Unused code path elimination
 * Block '<S62>/Constant1' : Unused code path elimination
 * Block '<S63>/1-D Lookup Table' : Unused code path elimination
 * Block '<S102>/Data Type Duplicate' : Unused code path elimination
 * Block '<S102>/Data Type Propagation' : Unused code path elimination
 * Block '<S103>/Data Type Duplicate' : Unused code path elimination
 * Block '<S103>/Data Type Propagation' : Unused code path elimination
 * Block '<S104>/Data Type Duplicate' : Unused code path elimination
 * Block '<S104>/Data Type Propagation' : Unused code path elimination
 * Block '<S105>/Data Type Duplicate' : Unused code path elimination
 * Block '<S105>/Data Type Propagation' : Unused code path elimination
 * Block '<S106>/Data Type Duplicate' : Unused code path elimination
 * Block '<S106>/Data Type Propagation' : Unused code path elimination
 * Block '<S107>/Data Type Duplicate' : Unused code path elimination
 * Block '<S107>/Data Type Propagation' : Unused code path elimination
 * Block '<S10>/1-D Lookup Table' : Unused code path elimination
 * Block '<S10>/Abs' : Unused code path elimination
 * Block '<S10>/Product' : Unused code path elimination
 * Block '<S112>/Constant1' : Unused code path elimination
 * Block '<S112>/Constant2' : Unused code path elimination
 * Block '<S12>/Constant10' : Unused code path elimination
 * Block '<S12>/Constant16' : Unused code path elimination
 * Block '<S12>/Constant17' : Unused code path elimination
 * Block '<S12>/Constant25' : Unused code path elimination
 * Block '<S12>/Constant34' : Unused code path elimination
 * Block '<S12>/Constant35' : Unused code path elimination
 * Block '<S12>/Constant39' : Unused code path elimination
 * Block '<S12>/Constant9' : Unused code path elimination
 * Block '<S126>/Constant10' : Unused code path elimination
 * Block '<S126>/Constant9' : Unused code path elimination
 * Block '<S128>/Add' : Unused code path elimination
 * Block '<S128>/Add4' : Unused code path elimination
 * Block '<S128>/Add5' : Unused code path elimination
 * Block '<S165>/Data Type Duplicate' : Unused code path elimination
 * Block '<S165>/Data Type Propagation' : Unused code path elimination
 * Block '<S5>/Constant3' : Unused code path elimination
 * Block '<S5>/Constant7' : Unused code path elimination
 * Block '<S5>/Constant8' : Unused code path elimination
 * Block '<S1>/Data Type Conversion' : Eliminate redundant data type conversion
 * Block '<S18>/Gain4' : Eliminated nontunable gain of 1
 * Block '<Root>/Data Type Conversion' : Eliminate redundant data type conversion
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
 * '<Root>' : 'Mdel_ApLevel'
 * '<S1>'   : 'Mdel_ApLevel/Autopilot'
 * '<S2>'   : 'Mdel_ApLevel/CAS'
 * '<S3>'   : 'Mdel_ApLevel/Enlowfg1'
 * '<S4>'   : 'Mdel_ApLevel/Fader'
 * '<S5>'   : 'Mdel_ApLevel/GNCinit'
 * '<S6>'   : 'Mdel_ApLevel/InitComp'
 * '<S7>'   : 'Mdel_ApLevel/Mixer'
 * '<S8>'   : 'Mdel_ApLevel/Autopilot/appcLcontrol'
 * '<S9>'   : 'Mdel_ApLevel/Autopilot/aprcLcontrol'
 * '<S10>'  : 'Mdel_ApLevel/Autopilot/apthrustLcontrol'
 * '<S11>'  : 'Mdel_ApLevel/Autopilot/apycLcontrol'
 * '<S12>'  : 'Mdel_ApLevel/Autopilot/gains'
 * '<S13>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl'
 * '<S14>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/Fader'
 * '<S15>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl'
 * '<S16>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/NzControl'
 * '<S17>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/Previous Value'
 * '<S18>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/TG'
 * '<S19>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/ThetaLControl'
 * '<S20>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/ lag filter'
 * '<S21>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/ lag filter1'
 * '<S22>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/Angle Conversion'
 * '<S23>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/Angle Conversion1'
 * '<S24>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/Saturation Limiter1'
 * '<S25>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/Saturation Limiter2'
 * '<S26>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/Saturation Limiter3'
 * '<S27>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/gain'
 * '<S28>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/gain1'
 * '<S29>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/gain2'
 * '<S30>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/qest'
 * '<S31>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/qest/Angle Conversion'
 * '<S32>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/AltLControl/qest/Angle Conversion1'
 * '<S33>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/ lag filter'
 * '<S34>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/ lag filter1'
 * '<S35>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/Angle Conversion'
 * '<S36>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/Angle Conversion1'
 * '<S37>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/Saturation Limiter1'
 * '<S38>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/Saturation Limiter2'
 * '<S39>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/gain'
 * '<S40>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/gain1'
 * '<S41>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/qest'
 * '<S42>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/qest/Angle Conversion'
 * '<S43>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/GamaLControl/qest/Angle Conversion1'
 * '<S44>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/NzControl/ lag filter'
 * '<S45>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/NzControl/Saturation Limiter1'
 * '<S46>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/Previous Value/Subsystem'
 * '<S47>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/TG/ lag filter'
 * '<S48>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/TG/Saturation Dynamic'
 * '<S49>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/TG/Saturation Limiter1'
 * '<S50>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/ThetaLControl/ lag filter'
 * '<S51>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/ThetaLControl/ lag filter1'
 * '<S52>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/ThetaLControl/Saturation Limiter'
 * '<S53>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/ThetaLControl/Saturation Limiter1'
 * '<S54>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/ThetaLControl/gain'
 * '<S55>'  : 'Mdel_ApLevel/Autopilot/appcLcontrol/ThetaLControl/gain1'
 * '<S56>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/Fader'
 * '<S57>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PLControl'
 * '<S58>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PhiLControl'
 * '<S59>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/Previous Value'
 * '<S60>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsdLControl'
 * '<S61>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsiLControl'
 * '<S62>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl'
 * '<S63>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG'
 * '<S64>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PLControl/ lag filter'
 * '<S65>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PhiLControl/ lag filter'
 * '<S66>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PhiLControl/Integrator Limited'
 * '<S67>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PhiLControl/Saturation Limiter'
 * '<S68>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PhiLControl/gain'
 * '<S69>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PhiLControl/gain1'
 * '<S70>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/Previous Value/Subsystem'
 * '<S71>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsdLControl/ lag filter'
 * '<S72>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsdLControl/Integrator Limited'
 * '<S73>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsdLControl/Saturation Limiter'
 * '<S74>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsdLControl/Saturation Limiter1'
 * '<S75>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsdLControl/Saturation Limiter2'
 * '<S76>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsdLControl/gain'
 * '<S77>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsdLControl/gain1'
 * '<S78>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsdLControl/gain2'
 * '<S79>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsiLControl/ lag filter'
 * '<S80>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsiLControl/Integrator Limited'
 * '<S81>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsiLControl/Saturation Limiter'
 * '<S82>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsiLControl/Saturation Limiter1'
 * '<S83>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsiLControl/Saturation Limiter2'
 * '<S84>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsiLControl/gain'
 * '<S85>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsiLControl/gain1'
 * '<S86>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/PsiLControl/gain2'
 * '<S87>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/ lag filter'
 * '<S88>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/Integrator Limited'
 * '<S89>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/Integrator Limited1'
 * '<S90>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/Saturation Limiter'
 * '<S91>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/Saturation Limiter1'
 * '<S92>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/Saturation Limiter2'
 * '<S93>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/Saturation Limiter3'
 * '<S94>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/Saturation Limiter4'
 * '<S95>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/gain'
 * '<S96>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/gain1'
 * '<S97>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/gain2'
 * '<S98>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/gain3'
 * '<S99>'  : 'Mdel_ApLevel/Autopilot/aprcLcontrol/RwyLControl/gain4'
 * '<S100>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/ lag filter'
 * '<S101>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/Lead lag'
 * '<S102>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/Saturation Dynamic'
 * '<S103>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/Saturation Dynamic1'
 * '<S104>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/Saturation Dynamic2'
 * '<S105>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/Saturation Dynamic3'
 * '<S106>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/Saturation Dynamic4'
 * '<S107>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/Saturation Dynamic5'
 * '<S108>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/Saturation Limiter'
 * '<S109>' : 'Mdel_ApLevel/Autopilot/aprcLcontrol/TG/gain'
 * '<S110>' : 'Mdel_ApLevel/Autopilot/apthrustLcontrol/FixthrustL'
 * '<S111>' : 'Mdel_ApLevel/Autopilot/apthrustLcontrol/Previous Value'
 * '<S112>' : 'Mdel_ApLevel/Autopilot/apthrustLcontrol/VtControl'
 * '<S113>' : 'Mdel_ApLevel/Autopilot/apthrustLcontrol/FixthrustL/ lag filter'
 * '<S114>' : 'Mdel_ApLevel/Autopilot/apthrustLcontrol/Previous Value/Subsystem'
 * '<S115>' : 'Mdel_ApLevel/Autopilot/apthrustLcontrol/VtControl/ lag filter'
 * '<S116>' : 'Mdel_ApLevel/Autopilot/apthrustLcontrol/VtControl/Integrator Limited'
 * '<S117>' : 'Mdel_ApLevel/Autopilot/apthrustLcontrol/VtControl/gain'
 * '<S118>' : 'Mdel_ApLevel/Autopilot/apthrustLcontrol/VtControl/gain1'
 * '<S119>' : 'Mdel_ApLevel/Autopilot/apycLcontrol/ lag filter'
 * '<S120>' : 'Mdel_ApLevel/Autopilot/apycLcontrol/NyLControl'
 * '<S121>' : 'Mdel_ApLevel/Autopilot/apycLcontrol/Previous Value'
 * '<S122>' : 'Mdel_ApLevel/Autopilot/apycLcontrol/NyLControl/ lag filter'
 * '<S123>' : 'Mdel_ApLevel/Autopilot/apycLcontrol/Previous Value/Subsystem'
 * '<S124>' : 'Mdel_ApLevel/CAS/Rate Limiter'
 * '<S125>' : 'Mdel_ApLevel/CAS/Saturation Limiter'
 * '<S126>' : 'Mdel_ApLevel/CAS/gains'
 * '<S127>' : 'Mdel_ApLevel/CAS/latTdaclda1'
 * '<S128>' : 'Mdel_ApLevel/CAS/lon'
 * '<S129>' : 'Mdel_ApLevel/CAS/latTdaclda1/ high pass filter'
 * '<S130>' : 'Mdel_ApLevel/CAS/latTdaclda1/ lag filter'
 * '<S131>' : 'Mdel_ApLevel/CAS/latTdaclda1/ lag filter1'
 * '<S132>' : 'Mdel_ApLevel/CAS/latTdaclda1/ lag filter2'
 * '<S133>' : 'Mdel_ApLevel/CAS/latTdaclda1/Integrator Limited'
 * '<S134>' : 'Mdel_ApLevel/CAS/latTdaclda1/Integrator Limited1'
 * '<S135>' : 'Mdel_ApLevel/CAS/latTdaclda1/Rate Limiter'
 * '<S136>' : 'Mdel_ApLevel/CAS/latTdaclda1/Rate Limiter1'
 * '<S137>' : 'Mdel_ApLevel/CAS/latTdaclda1/Rate Limiter2'
 * '<S138>' : 'Mdel_ApLevel/CAS/latTdaclda1/Rate Limiter3'
 * '<S139>' : 'Mdel_ApLevel/CAS/latTdaclda1/Saturation Limiter'
 * '<S140>' : 'Mdel_ApLevel/CAS/latTdaclda1/Saturation Limiter1'
 * '<S141>' : 'Mdel_ApLevel/CAS/latTdaclda1/Saturation Limiter2'
 * '<S142>' : 'Mdel_ApLevel/CAS/latTdaclda1/Saturation Limiter3'
 * '<S143>' : 'Mdel_ApLevel/CAS/latTdaclda1/Saturation Limiter4'
 * '<S144>' : 'Mdel_ApLevel/CAS/latTdaclda1/Saturation Limiter6'
 * '<S145>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain'
 * '<S146>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain1'
 * '<S147>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain10'
 * '<S148>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain2'
 * '<S149>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain3'
 * '<S150>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain4'
 * '<S151>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain5'
 * '<S152>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain6'
 * '<S153>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain7'
 * '<S154>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain8'
 * '<S155>' : 'Mdel_ApLevel/CAS/latTdaclda1/gain9'
 * '<S156>' : 'Mdel_ApLevel/CAS/lon/ high pass filter'
 * '<S157>' : 'Mdel_ApLevel/CAS/lon/ lag filter'
 * '<S158>' : 'Mdel_ApLevel/CAS/lon/ lag filter1'
 * '<S159>' : 'Mdel_ApLevel/CAS/lon/ lag filter3'
 * '<S160>' : 'Mdel_ApLevel/CAS/lon/ negative pass1'
 * '<S161>' : 'Mdel_ApLevel/CAS/lon/AlfaLim '
 * '<S162>' : 'Mdel_ApLevel/CAS/lon/Integrator Limited'
 * '<S163>' : 'Mdel_ApLevel/CAS/lon/Rate Limiter'
 * '<S164>' : 'Mdel_ApLevel/CAS/lon/Rate Limiter3'
 * '<S165>' : 'Mdel_ApLevel/CAS/lon/Saturation Dynamic'
 * '<S166>' : 'Mdel_ApLevel/CAS/lon/Saturation Limiter'
 * '<S167>' : 'Mdel_ApLevel/CAS/lon/Saturation Limiter1'
 * '<S168>' : 'Mdel_ApLevel/CAS/lon/Saturation Limiter4'
 * '<S169>' : 'Mdel_ApLevel/CAS/lon/gain'
 * '<S170>' : 'Mdel_ApLevel/CAS/lon/gain1'
 * '<S171>' : 'Mdel_ApLevel/CAS/lon/gain2'
 * '<S172>' : 'Mdel_ApLevel/CAS/lon/gain3'
 * '<S173>' : 'Mdel_ApLevel/CAS/lon/gain4'
 * '<S174>' : 'Mdel_ApLevel/CAS/lon/gain6'
 * '<S175>' : 'Mdel_ApLevel/CAS/lon/gain8'
 * '<S176>' : 'Mdel_ApLevel/CAS/lon/AlfaLim / high pass filter1'
 * '<S177>' : 'Mdel_ApLevel/CAS/lon/AlfaLim / negative pass1'
 * '<S178>' : 'Mdel_ApLevel/CAS/lon/AlfaLim /gain10'
 * '<S179>' : 'Mdel_ApLevel/CAS/lon/AlfaLim /gain11'
 * '<S180>' : 'Mdel_ApLevel/CAS/lon/AlfaLim /gain9'
 * '<S181>' : 'Mdel_ApLevel/CAS/lon/AlfaLim /positive pass1'
 * '<S182>' : 'Mdel_ApLevel/GNCinit/Euqal ACT'
 * '<S183>' : 'Mdel_ApLevel/GNCinit/apinit'
 * '<S184>' : 'Mdel_ApLevel/GNCinit/apinit/lon'
 * '<S185>' : 'Mdel_ApLevel/GNCinit/apinit/lon/gain'
 * '<S186>' : 'Mdel_ApLevel/GNCinit/apinit/lon/gain1'
 * '<S187>' : 'Mdel_ApLevel/GNCinit/apinit/lon/gain2'
 */
#endif                                 /* RTW_HEADER_Mdel_ApLevel_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
