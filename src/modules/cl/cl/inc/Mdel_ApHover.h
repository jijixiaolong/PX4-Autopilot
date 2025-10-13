/*
 * File: Mdel_ApHover.h
 *
 * Code generated for Simulink model 'Mdel_ApHover'.
 *
 * Model version                  : 1.719
 * Simulink Coder version         : 8.13 (R2017b) 24-Jul-2017
 * C/C++ source code generated on : Mon Sep 29 16:09:30 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_Mdel_ApHover_h_
#define RTW_HEADER_Mdel_ApHover_h_
#include <math.h>
#include <string.h>
#ifndef Mdel_ApHover_COMMON_INCLUDES_
# define Mdel_ApHover_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#endif                                 /* Mdel_ApHover_COMMON_INCLUDES_ */

#include "Mdel_ApHover_types.h"

/* Child system includes */
#include "SaturationLimiter.h"
#include "Res180.h"
#include "RateLimiter.h"
#include "LagFilter.h"
#include "IntegratorLimited.h"
#include "Gain.h"
#include "Fader.h"

/* Block signals for model 'Mdel_ApHover' */
typedef struct {
  real32_T Divide_c;                   /* '<S56>/Divide' */
  real32_T Switch6;                    /* '<S5>/Switch6' */
  real32_T MultiportSwitch2_j;         /* '<S8>/Multiport Switch2' */
  real32_T Saturation5;                /* '<S6>/Saturation5' */
  real32_T Saturation4;                /* '<S6>/Saturation4' */
  real32_T Saturation3;                /* '<S6>/Saturation3' */
  real32_T Saturation1_l;              /* '<S6>/Saturation1' */
  real32_T Saturation_k;               /* '<S6>/Saturation' */
  real32_T Product4;                   /* '<S118>/Product4' */
  real32_T Add4;                       /* '<S56>/Add4' */
  real32_T Model_iz;                   /* '<S65>/Model' */
  real32_T Model_mq;                   /* '<S64>/Model' */
  real32_T Model_lv;                   /* '<S60>/Model' */
  real32_T Model_c1;                   /* '<S66>/Model' */
  real32_T Model_b4;                   /* '<S148>/Model' */
  real32_T Model_c3;                   /* '<S156>/Model' */
  real32_T Model_c;                    /* '<S12>/Model' */
  real32_T Model_o1_k;                 /* '<S150>/Model' */
  real32_T Model_o1_l;                 /* '<S128>/Model' */
  real32_T Model_o1_mp;                /* '<S126>/Model' */
  real32_T Model_o1_m;                 /* '<S149>/Model' */
  real32_T Model_o1_n;                 /* '<S125>/Model' */
  real32_T Model_o1;                   /* '<S115>/Model' */
  real32_T Model_pi;                   /* '<S75>/Model' */
  real32_T Model_h;                    /* '<S79>/Model' */
  real32_T Model_ms;                   /* '<S163>/Model' */
  real32_T Model_a1;                   /* '<S81>/Model' */
  real32_T Model_p;                    /* '<S21>/Model' */
  real32_T Model_du;                   /* '<S136>/Model' */
  real32_T Model_ba;                   /* '<S124>/Model' */
  real32_T Model_mqq;                  /* '<S144>/Model' */
  real32_T Model_jr;                   /* '<S143>/Model' */
  real32_T Model_dz;                   /* '<S139>/Model' */
  real32_T Model_hp;                   /* '<S135>/Model' */
  real32_T Model_cz;                   /* '<S145>/Model' */
  real32_T Model_mw;                   /* '<S142>/Model' */
  real32_T Model_ao;                   /* '<S159>/Model' */
  real32_T Model_d2;                   /* '<S157>/Model' */
  real32_T Model_dy;                   /* '<S155>/Model' */
  real32_T Model_ct;                   /* '<S39>/Model' */
  real32_T Model_e;                    /* '<S29>/Model' */
  real32_T Sum1_k;                     /* '<S119>/Sum1' */
  real32_T Sum18;                      /* '<S118>/Sum18' */
  real32_T Sum17;                      /* '<S118>/Sum17' */
  real32_T Sum11;                      /* '<S119>/Sum11' */
  real32_T Sum_j;                      /* '<S86>/Sum' */
  real32_T Sum2_e;                     /* '<S86>/Sum2' */
  real32_T Sum;                        /* '<S85>/Sum' */
  real32_T Sum2_n;                     /* '<S85>/Sum2' */
  real32_T Sum2_o;                     /* '<S83>/Sum2' */
  real32_T Sum1_l;                     /* '<S83>/Sum1' */
  real32_T Sum1_b;                     /* '<S48>/Sum1' */
  real32_T Sum2_fj;                    /* '<S13>/Sum2' */
  real32_T Sum3;                       /* '<S18>/Sum3' */
  real32_T Sum6_f;                     /* '<S18>/Sum6' */
  real32_T Sum2_f;                     /* '<S17>/Sum2' */
  real32_T Sum6;                       /* '<S17>/Sum6' */
  real32_T Sum2;                       /* '<S16>/Sum2' */
  real32_T Sum1;                       /* '<S16>/Sum1' */
  real32_T Model_dc;                   /* '<S123>/Model' */
  real32_T MultiportSwitch2_b;         /* '<S10>/Multiport Switch2' */
  real32_T Switch2_i;                  /* '<S15>/Switch2' */
  real32_T Model_nl;                   /* '<S154>/Model' */
  real32_T Model_ds;                   /* '<S146>/Model' */
  real32_T Model_hz;                   /* '<S141>/Model' */
  real32_T Model_o1_i;                 /* '<S127>/Model' */
  real32_T Model_o2_d;                 /* '<S128>/Model' */
  real32_T Model_pw;                   /* '<S133>/Model' */
  real32_T Model_jq;                   /* '<S137>/Model' */
  real32_T Model_m4;                   /* '<S134>/Model' */
  real32_T Model_o2_n;                 /* '<S127>/Model' */
  real32_T Model_caf;                  /* '<S131>/Model' */
  real32_T Model_amr;                  /* '<S138>/Model' */
  real32_T Model_o2_c;                 /* '<S150>/Model' */
  real32_T Model_fm;                   /* '<S153>/Model' */
  real32_T Model_h0;                   /* '<S158>/Model' */
  real32_T Model_o2_lz;                /* '<S126>/Model' */
  real32_T Model_jt;                   /* '<S130>/Model' */
  real32_T Model_o2_e;                 /* '<S125>/Model' */
  real32_T Model_efn;                  /* '<S129>/Model' */
  real32_T Model_pk;                   /* '<S140>/Model' */
  real32_T Model_o2_l;                 /* '<S149>/Model' */
  real32_T Model_k0;                   /* '<S151>/Model' */
  real32_T Model_ol;                   /* '<S121>/Model' */
  real32_T Saturation1;                /* '<S118>/Saturation1' */
  real32_T Model_aa;                   /* '<S120>/Model' */
  real32_T Model_doo;                  /* '<S132>/Model' */
  real32_T Model_gt;                   /* '<S122>/Model' */
  real32_T Saturation_b;               /* '<S118>/Saturation' */
  real32_T Model_o2_p;                 /* '<S115>/Model' */
  real32_T Model_fz;                   /* '<S116>/Model' */
  real32_T Model_dm;                   /* '<S152>/Model' */
  real32_T Model_kn;                   /* '<S147>/Model' */
  real32_T Saturation;                 /* '<S119>/Saturation' */
  real32_T Model_lwm;                  /* '<S103>/Model' */
  real32_T Model_g0;                   /* '<S112>/Model' */
  real32_T Model_ir;                   /* '<S111>/Model' */
  real32_T Model_o2;                   /* '<S92>/Model' */
  real32_T Model_b1;                   /* '<S100>/Model' */
  real32_T Model_at;                   /* '<S99>/Model' */
  real32_T Model_ga;                   /* '<S91>/Model' */
  real32_T Model_dp;                   /* '<S88>/Model' */
  real32_T Model_o3;                   /* '<S102>/Model' */
  real32_T Model_nd;                   /* '<S105>/Model' */
  real32_T Res180_lk;                  /* '<S86>/Res180' */
  real32_T Model_az;                   /* '<S108>/Model' */
  real32_T Model_eh;                   /* '<S104>/Model' */
  real32_T Model_fg;                   /* '<S110>/Model' */
  real32_T Model_hu;                   /* '<S114>/Model' */
  real32_T Model_jl;                   /* '<S109>/Model' */
  real32_T Model_ey;                   /* '<S106>/Model' */
  real32_T Model_pl;                   /* '<S113>/Model' */
  real32_T Model_ib;                   /* '<S107>/Model' */
  real32_T Model_is;                   /* '<S94>/Model' */
  real32_T Res180_i;                   /* '<S85>/Res180' */
  real32_T Model_ip;                   /* '<S97>/Model' */
  real32_T Model_nt;                   /* '<S93>/Model' */
  real32_T Model_kd;                   /* '<S98>/Model' */
  real32_T Model_do;                   /* '<S101>/Model' */
  real32_T Model_lc;                   /* '<S96>/Model' */
  real32_T Model_l2;                   /* '<S95>/Model' */
  real32_T Model_jjw;                  /* '<S90>/Model' */
  real32_T Model_fk;                   /* '<S89>/Model' */
  real32_T Res180_l4;                  /* '<S83>/Res180' */
  real32_T Model_mm;                   /* '<S78>/Model' */
  real32_T Model_n0;                   /* '<S72>/Model' */
  real32_T Model_np;                   /* '<S70>/Model' */
  real32_T Model_lo;                   /* '<S76>/Model' */
  real32_T Model_lw;                   /* '<S80>/Model' */
  real32_T Model_b5;                   /* '<S77>/Model' */
  real32_T Model_pq;                   /* '<S67>/Model' */
  real32_T Model_bn;                   /* '<S69>/Model' */
  real32_T Model_ef;                   /* '<S63>/Model' */
  real32_T Model_d1;                   /* '<S68>/Model' */
  real32_T Model_pe;                   /* '<S51>/Model' */
  real32_T Model_fa;                   /* '<S52>/Model' */
  real32_T Model_ca;                   /* '<S54>/Model' */
  real32_T Model_n5;                   /* '<S53>/Model' */
  real32_T Res180_l;                   /* '<S48>/Res180' */
  real32_T Model_dd;                   /* '<S19>/Model' */
  real32_T Model_i;                    /* '<S35>/Model' */
  real32_T Model_fl;                   /* '<S45>/Model' */
  real32_T Model_ax;                   /* '<S37>/Model' */
  real32_T Res180_f;                   /* '<S18>/Res180' */
  real32_T Model_e4;                   /* '<S42>/Model' */
  real32_T Model_nv;                   /* '<S36>/Model' */
  real32_T Model_l;                    /* '<S43>/Model' */
  real32_T Model_jj;                   /* '<S46>/Model' */
  real32_T Model_ar;                   /* '<S40>/Model' */
  real32_T Model_am;                   /* '<S38>/Model' */
  real32_T Model_a;                    /* '<S44>/Model' */
  real32_T Model_c4;                   /* '<S41>/Model' */
  real32_T Model_k;                    /* '<S25>/Model' */
  real32_T Model_d;                    /* '<S33>/Model' */
  real32_T Model_b;                    /* '<S27>/Model' */
  real32_T Res180_d;                   /* '<S17>/Res180' */
  real32_T Model_md;                   /* '<S31>/Model' */
  real32_T Model_m;                    /* '<S26>/Model' */
  int8_T enableFG;                     /* '<Root>/Enlowfg1' */
} B_Mdel_ApHover_c_T;

/* Block states (auto storage) for model 'Mdel_ApHover' */
typedef struct {
  real32_T UnitDelay1_DSTATE;          /* '<S20>/Unit Delay1' */
  real32_T UnitDelay_DSTATE;           /* '<S17>/Unit Delay' */
  real32_T UnitDelay1_DSTATE_p;        /* '<S55>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_a;        /* '<S71>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_i;        /* '<S87>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_b;        /* '<S119>/Unit Delay1' */
  real32_T UnitDelay1_DSTATE_k;        /* '<S118>/Unit Delay1' */
  real32_T UnitDelay2_DSTATE;          /* '<S118>/Unit Delay2' */
  int32_T CountFg;                     /* '<Root>/Enlowfg1' */
  int8_T UnitDelay_DSTATE_m;           /* '<S20>/Unit Delay' */
  int8_T UnitDelay_DSTATE_o;           /* '<S55>/Unit Delay' */
  int8_T UnitDelay_DSTATE_h;           /* '<S71>/Unit Delay' */
  int8_T UnitDelay_DSTATE_l;           /* '<S87>/Unit Delay' */
  uint8_T is_active_c2_Mdel_ApHover;   /* '<Root>/Enlowfg1' */
  uint8_T is_enable;                   /* '<Root>/Enlowfg1' */
  MdlrefDW_Res180_T Res180_InstanceData;/* '<S16>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData;/* '<S22>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_o;/* '<S23>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_e;/* '<S21>/Model' */
  MdlrefDW_Fader_T Model_InstanceData_n;/* '<S12>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_o5;/* '<S24>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_on;/* '<S28>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_g;/* '<S32>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_k;/* '<S29>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_l;/* '<S30>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_i;/* '<S34>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_if;/* '<S26>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_p;/* '<S31>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_n;/* '<S17>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_j;/* '<S27>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_m;/* '<S33>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_ku;/* '<S25>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_mb;/* '<S41>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_pd;/* '<S44>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_f;/* '<S38>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_pi;/* '<S43>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_od;/* '<S39>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_kg;/* '<S40>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_i2;/* '<S46>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_m0;/* '<S36>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_jz;/* '<S42>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_a;/* '<S18>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_b;/* '<S37>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_jp;/* '<S45>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_e3;/* '<S35>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_pp;/* '<S19>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_p5;/* '<S51>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_b;/* '<S48>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ll;/* '<S53>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_bc;/* '<S54>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_bf;/* '<S52>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_lj;/* '<S64>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_e1;/* '<S69>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_fe;/* '<S68>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_gh;/* '<S63>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_iz;/* '<S65>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_m0o;/* '<S67>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ed;/* '<S66>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_a;/* '<S60>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_i4;/* '<S70>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ja;/* '<S77>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_fr;/* '<S79>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_c;/* '<S80>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_nr;/* '<S75>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ju;/* '<S76>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_le;/* '<S72>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_eg;/* '<S78>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_e;/* '<S83>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ji;/* '<S89>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_mn;/* '<S90>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_nc;/* '<S88>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ow;/* '<S95>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gg;/* '<S98>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_d;/* '<S96>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_oj;/* '<S101>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_nv;/* '<S93>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_kd;/* '<S97>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_m;/* '<S85>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_pm;/* '<S94>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_cp;/* '<S99>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_mp;/* '<S91>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_a5;/* '<S107>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_ps;/* '<S113>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_h;/* '<S106>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_l5;/* '<S110>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ac;/* '<S109>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_kk;/* '<S114>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_md;/* '<S104>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_et;/* '<S108>/Model' */
  MdlrefDW_Res180_T Res180_InstanceData_c;/* '<S86>/Res180' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ca;/* '<S105>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_fl;/* '<S111>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_gn;/* '<S102>/Model' */
  MdlrefDW_Fader_T Model_InstanceData_c3;/* '<S81>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_be;/* '<S100>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_fq;/* '<S92>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_by;/* '<S112>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_dp;/* '<S103>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_mg;/* '<S163>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_km;/* '<S147>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_nu;/* '<S155>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_aa;/* '<S156>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ks;/* '<S152>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_np;/* '<S157>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_cm;/* '<S116>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_or;/* '<S115>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_bfl;/* '<S159>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_e3m;/* '<S148>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_it;/* '<S122>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_mpg;/* '<S140>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_hf;/* '<S142>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_o5m;/* '<S145>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_cn;/* '<S132>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_kr;/* '<S123>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_ig;/* '<S120>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_oj5;/* '<S135>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_oe;/* '<S121>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_bw;/* '<S139>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_ny;/* '<S136>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_du;/* '<S143>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_as;/* '<S144>/Model' */
  MdlrefDW_IntegratorLimited_T Model_InstanceData_ph;/* '<S124>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_mh;/* '<S151>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_n2;/* '<S149>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_j3;/* '<S134>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_a3;/* '<S129>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_il;/* '<S125>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_oz;/* '<S130>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_oc;/* '<S126>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_ic;/* '<S158>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_n4;/* '<S153>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_nym;/* '<S150>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_ln;/* '<S138>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_ck;/* '<S131>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_o4;/* '<S127>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_ppf;/* '<S137>/Model' */
  MdlrefDW_SaturationLimiter_T Model_InstanceData_fj;/* '<S133>/Model' */
  MdlrefDW_RateLimiter_T Model_InstanceData_gg3;/* '<S128>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_gp;/* '<S141>/Model' */
  MdlrefDW_LagFilter_T Model_InstanceData_ppm;/* '<S146>/Model' */
  MdlrefDW_Gain_T Model_InstanceData_ot;/* '<S154>/Model' */
} DW_Mdel_ApHover_f_T;

/* Real-time Model Data Structure */
struct tag_RTM_Mdel_ApHover_T {
  const char_T **errorStatus;
};

typedef struct {
  B_Mdel_ApHover_c_T rtb;
  DW_Mdel_ApHover_f_T rtdw;
  RT_MODEL_Mdel_ApHover_T rtm;
} MdlrefDW_Mdel_ApHover_T;

/* Model reference registration function */
extern void Mdel_ApHover_initialize(const char_T **rt_errorStatus,
  RT_MODEL_Mdel_ApHover_T *const Mdel_ApHover_M, B_Mdel_ApHover_c_T *localB,
  DW_Mdel_ApHover_f_T *localDW);
extern const real32_T Mdel_ApHover_R32GND;/* real32_T ground */
extern void Mdel_ApHover_Init(DW_Mdel_ApHover_f_T *localDW);
extern void Mdel_ApHover(const real32_T *rtu_Nav1_mhdot, const real32_T
  *rtu_Nav1_yrw, const real32_T *rtu_Nav1_xrw, const real32_T *rtu_Nav1_vxrw,
  const real32_T *rtu_Nav1_vyrw, const real32_T *rtu_Nav1_mh, const real32_T
  *rtu_Nav1_phiH, const real32_T *rtu_Nav1_thetaH, const real32_T *rtu_Nav1_psiH,
  const real32_T *rtu_Nav1_p, const real32_T *rtu_Nav1_q, const real32_T
  *rtu_Nav1_r, const real32_T *rtu_Nav1_Ny, const real32_T *rtu_Nav1_Nz, const
  real32_T *rtu_Nav1_Qbar, const int8_T *rtu_Logic_configure, const real32_T
  *rtu_Logic_thrustcmd, const real32_T *rtu_Logic_nzcmd, const real32_T
  *rtu_Logic_hcmd, const real32_T *rtu_Logic_yrwcmd, const int8_T
  *rtu_Logic_apthH, const int8_T *rtu_Logic_aplonH, const int8_T
  *rtu_Logic_aplatH, const int8_T *rtu_Logic_apyawH, const real32_T
  *rtu_Logic_phiHcmd, const real32_T *rtu_Logic_thetaHcmd, const real32_T
  *rtu_Logic_psiHcmd, const real32_T *rtu_Logic_vupcmd, const real32_T
  *rtu_Logic_vxrwcmd, const real32_T *rtu_Logic_vyrwcmd, const real32_T
  *rtu_Logic_xrwcmd, const real32_T *rtu_dtAP, const real32_T
  *rtu_APinit_appcinit, const real32_T *rtu_APinit_aprcinit, const real32_T
  *rtu_APinit_apycinit, const int8_T *rtu_Setup_LockFlag, const int8_T
  *rtu_Setup_SWAUTO, const int8_T *rtu_Setup_Swcheck, const real32_T *rtu_dtCAS,
  const int8_T *rtu_fmphase, const int8_T *rtu_confACT, const real32_T
  rtu_PWMl2H[6], real32_T rty_Cmd[6], BUS_GNC_OUT_CONF *rty_out_hover, real32_T *
  rty_APnext_aptcinit, real32_T *rty_APnext_appcinit, real32_T
  *rty_APnext_aprcinit, real32_T *rty_APnext_apycinit, real32_T rty_Out1[3],
  real32_T rty_apthrustH1[6], B_Mdel_ApHover_c_T *localB, DW_Mdel_ApHover_f_T
  *localDW);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S1>/Constant' : Unused code path elimination
 * Block '<S1>/Constant8' : Unused code path elimination
 * Block '<S1>/Data Type Conversion' : Unused code path elimination
 * Block '<S1>/Relational Operator' : Unused code path elimination
 * Block '<S1>/Switch8' : Unused code path elimination
 * Block '<S1>/Unit Delay' : Unused code path elimination
 * Block '<S13>/Constant' : Unused code path elimination
 * Block '<S13>/Sum3' : Unused code path elimination
 * Block '<S15>/Data Type Duplicate' : Unused code path elimination
 * Block '<S15>/Data Type Propagation' : Unused code path elimination
 * Block '<S16>/Constant' : Unused code path elimination
 * Block '<S16>/Sum3' : Unused code path elimination
 * Block '<S17>/Constant' : Unused code path elimination
 * Block '<S17>/Sum3' : Unused code path elimination
 * Block '<S18>/Constant' : Unused code path elimination
 * Block '<S18>/Sum4' : Unused code path elimination
 * Block '<S50>/Data Type Duplicate' : Unused code path elimination
 * Block '<S50>/Data Type Propagation' : Unused code path elimination
 * Block '<S56>/Add' : Unused code path elimination
 * Block '<S56>/Add1' : Unused code path elimination
 * Block '<S59>/Add' : Unused code path elimination
 * Block '<S59>/Add1' : Unused code path elimination
 * Block '<S84>/Data Type Duplicate' : Unused code path elimination
 * Block '<S84>/Data Type Propagation' : Unused code path elimination
 * Block '<S11>/Constant10' : Unused code path elimination
 * Block '<S11>/Constant19' : Unused code path elimination
 * Block '<S11>/Constant20' : Unused code path elimination
 * Block '<S11>/Constant24' : Unused code path elimination
 * Block '<S11>/Constant25' : Unused code path elimination
 * Block '<S11>/Constant27' : Unused code path elimination
 * Block '<S11>/Constant28' : Unused code path elimination
 * Block '<S11>/Constant29' : Unused code path elimination
 * Block '<S11>/Constant30' : Unused code path elimination
 * Block '<S11>/Constant34' : Unused code path elimination
 * Block '<S11>/Constant35' : Unused code path elimination
 * Block '<S11>/Constant39' : Unused code path elimination
 * Block '<S11>/Constant44' : Unused code path elimination
 * Block '<S11>/Constant53' : Unused code path elimination
 * Block '<S11>/Constant9' : Unused code path elimination
 * Block '<S11>/Data Type Conversion2' : Unused code path elimination
 * Block '<S11>/Sum' : Unused code path elimination
 * Block '<S11>/Switch' : Unused code path elimination
 * Block '<S11>/Switch1' : Unused code path elimination
 * Block '<S117>/Constant10' : Unused code path elimination
 * Block '<S117>/Constant31' : Unused code path elimination
 * Block '<S117>/Constant9' : Unused code path elimination
 * Block '<S118>/1-D Lookup Table' : Unused code path elimination
 * Block '<S118>/Abs' : Unused code path elimination
 * Block '<S118>/Saturation2' : Unused code path elimination
 * Block '<Root>/Constant19' : Unused code path elimination
 * Block '<S4>/Constant1' : Unused code path elimination
 * Block '<S4>/Constant6' : Unused code path elimination
 * Block '<S4>/Constant7' : Unused code path elimination
 * Block '<Root>/Logical Operator' : Unused code path elimination
 * Block '<Root>/Relational Operator1' : Unused code path elimination
 * Block '<S7>/Multiport Switch2' : Eliminated due to constant selection input
 * Block '<S7>/Constant6' : Unused code path elimination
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
 * '<Root>' : 'Mdel_ApHover'
 * '<S1>'   : 'Mdel_ApHover/Autopilot'
 * '<S2>'   : 'Mdel_ApHover/CAS'
 * '<S3>'   : 'Mdel_ApHover/Enlowfg1'
 * '<S4>'   : 'Mdel_ApHover/GNCinit'
 * '<S5>'   : 'Mdel_ApHover/InitComp'
 * '<S6>'   : 'Mdel_ApHover/Mixer'
 * '<S7>'   : 'Mdel_ApHover/Autopilot/appcHcontrol'
 * '<S8>'   : 'Mdel_ApHover/Autopilot/aprcHcontrol'
 * '<S9>'   : 'Mdel_ApHover/Autopilot/apthrustHcontrol'
 * '<S10>'  : 'Mdel_ApHover/Autopilot/apycHcontrol'
 * '<S11>'  : 'Mdel_ApHover/Autopilot/gains'
 * '<S12>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/Fader'
 * '<S13>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/NzControl'
 * '<S14>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/Previous Value'
 * '<S15>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/Saturation Dynamic'
 * '<S16>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/ThetaHControl'
 * '<S17>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl'
 * '<S18>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl'
 * '<S19>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/NzControl/ lag filter'
 * '<S20>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/Previous Value/Subsystem'
 * '<S21>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/ThetaHControl/ lag filter'
 * '<S22>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/ThetaHControl/Saturation Limiter'
 * '<S23>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/ThetaHControl/gain'
 * '<S24>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/ lag filter1'
 * '<S25>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/ lag filter2'
 * '<S26>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/Integrator Limited1'
 * '<S27>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/Saturation Limiter'
 * '<S28>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/Saturation Limiter1'
 * '<S29>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/Saturation Limiter2'
 * '<S30>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/Saturation Limiter3'
 * '<S31>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/Saturation Limiter4'
 * '<S32>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/gain'
 * '<S33>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/gain2'
 * '<S34>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/VxHControl/gain3'
 * '<S35>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/ lag filter2'
 * '<S36>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/Integrator Limited1'
 * '<S37>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/Saturation Limiter'
 * '<S38>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/Saturation Limiter1'
 * '<S39>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/Saturation Limiter2'
 * '<S40>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/Saturation Limiter3'
 * '<S41>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/Saturation Limiter4'
 * '<S42>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/Saturation Limiter5'
 * '<S43>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/gain'
 * '<S44>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/gain1'
 * '<S45>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/gain2'
 * '<S46>'  : 'Mdel_ApHover/Autopilot/appcHcontrol/XHControl/gain3'
 * '<S47>'  : 'Mdel_ApHover/Autopilot/aprcHcontrol/PControl1'
 * '<S48>'  : 'Mdel_ApHover/Autopilot/aprcHcontrol/PhiHControl'
 * '<S49>'  : 'Mdel_ApHover/Autopilot/aprcHcontrol/Previous Value1'
 * '<S50>'  : 'Mdel_ApHover/Autopilot/aprcHcontrol/Saturation Dynamic'
 * '<S51>'  : 'Mdel_ApHover/Autopilot/aprcHcontrol/PControl1/ lag filter'
 * '<S52>'  : 'Mdel_ApHover/Autopilot/aprcHcontrol/PhiHControl/ lag filter'
 * '<S53>'  : 'Mdel_ApHover/Autopilot/aprcHcontrol/PhiHControl/Saturation Limiter'
 * '<S54>'  : 'Mdel_ApHover/Autopilot/aprcHcontrol/PhiHControl/gain'
 * '<S55>'  : 'Mdel_ApHover/Autopilot/aprcHcontrol/Previous Value1/Subsystem'
 * '<S56>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl'
 * '<S57>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/FixthrustH'
 * '<S58>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/Previous Value'
 * '<S59>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl'
 * '<S60>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/ lag filter'
 * '<S61>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/Angle Conversion1'
 * '<S62>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/Angle Conversion3'
 * '<S63>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/Integrator Limited'
 * '<S64>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/Saturation Limiter'
 * '<S65>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/Saturation Limiter1'
 * '<S66>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/Saturation Limiter2'
 * '<S67>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/gain'
 * '<S68>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/gain1'
 * '<S69>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/AltControl/gain2'
 * '<S70>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/FixthrustH/ lag filter'
 * '<S71>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/Previous Value/Subsystem'
 * '<S72>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl/ lag filter'
 * '<S73>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl/Angle Conversion1'
 * '<S74>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl/Angle Conversion3'
 * '<S75>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl/Integrator Limited'
 * '<S76>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl/Saturation Limiter'
 * '<S77>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl/Saturation Limiter1'
 * '<S78>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl/Saturation Limiter2'
 * '<S79>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl/gain'
 * '<S80>'  : 'Mdel_ApHover/Autopilot/apthrustHcontrol/VupControl/gain1'
 * '<S81>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/Fader'
 * '<S82>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/Previous Value1'
 * '<S83>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/PsiHControl'
 * '<S84>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/Saturation Dynamic'
 * '<S85>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl'
 * '<S86>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1'
 * '<S87>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/Previous Value1/Subsystem'
 * '<S88>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/PsiHControl/ lag filter'
 * '<S89>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/PsiHControl/Saturation Limiter'
 * '<S90>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/PsiHControl/gain'
 * '<S91>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/ lag filter'
 * '<S92>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/Integrator Limited'
 * '<S93>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/Integrator Limited1'
 * '<S94>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/Saturation Limiter'
 * '<S95>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/Saturation Limiter1'
 * '<S96>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/Saturation Limiter2'
 * '<S97>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/Saturation Limiter3'
 * '<S98>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/gain'
 * '<S99>'  : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/gain1'
 * '<S100>' : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/gain2'
 * '<S101>' : 'Mdel_ApHover/Autopilot/apycHcontrol/VyHControl/gain3'
 * '<S102>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/ lag filter'
 * '<S103>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/Integrator Limited'
 * '<S104>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/Integrator Limited1'
 * '<S105>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/Saturation Limiter'
 * '<S106>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/Saturation Limiter1'
 * '<S107>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/Saturation Limiter2'
 * '<S108>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/Saturation Limiter3'
 * '<S109>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/Saturation Limiter4'
 * '<S110>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/gain'
 * '<S111>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/gain1'
 * '<S112>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/gain2'
 * '<S113>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/gain3'
 * '<S114>' : 'Mdel_ApHover/Autopilot/apycHcontrol/YHControl1/gain4'
 * '<S115>' : 'Mdel_ApHover/CAS/Rate Limiter'
 * '<S116>' : 'Mdel_ApHover/CAS/Saturation Limiter'
 * '<S117>' : 'Mdel_ApHover/CAS/gains'
 * '<S118>' : 'Mdel_ApHover/CAS/latTdaclda2'
 * '<S119>' : 'Mdel_ApHover/CAS/lon1'
 * '<S120>' : 'Mdel_ApHover/CAS/latTdaclda2/ lag filter'
 * '<S121>' : 'Mdel_ApHover/CAS/latTdaclda2/ lag filter1'
 * '<S122>' : 'Mdel_ApHover/CAS/latTdaclda2/ lag filter2'
 * '<S123>' : 'Mdel_ApHover/CAS/latTdaclda2/Integrator Limited'
 * '<S124>' : 'Mdel_ApHover/CAS/latTdaclda2/Integrator Limited1'
 * '<S125>' : 'Mdel_ApHover/CAS/latTdaclda2/Rate Limiter'
 * '<S126>' : 'Mdel_ApHover/CAS/latTdaclda2/Rate Limiter1'
 * '<S127>' : 'Mdel_ApHover/CAS/latTdaclda2/Rate Limiter2'
 * '<S128>' : 'Mdel_ApHover/CAS/latTdaclda2/Rate Limiter3'
 * '<S129>' : 'Mdel_ApHover/CAS/latTdaclda2/Saturation Limiter'
 * '<S130>' : 'Mdel_ApHover/CAS/latTdaclda2/Saturation Limiter1'
 * '<S131>' : 'Mdel_ApHover/CAS/latTdaclda2/Saturation Limiter2'
 * '<S132>' : 'Mdel_ApHover/CAS/latTdaclda2/Saturation Limiter3'
 * '<S133>' : 'Mdel_ApHover/CAS/latTdaclda2/Saturation Limiter4'
 * '<S134>' : 'Mdel_ApHover/CAS/latTdaclda2/Saturation Limiter6'
 * '<S135>' : 'Mdel_ApHover/CAS/latTdaclda2/gain'
 * '<S136>' : 'Mdel_ApHover/CAS/latTdaclda2/gain1'
 * '<S137>' : 'Mdel_ApHover/CAS/latTdaclda2/gain10'
 * '<S138>' : 'Mdel_ApHover/CAS/latTdaclda2/gain11'
 * '<S139>' : 'Mdel_ApHover/CAS/latTdaclda2/gain2'
 * '<S140>' : 'Mdel_ApHover/CAS/latTdaclda2/gain3'
 * '<S141>' : 'Mdel_ApHover/CAS/latTdaclda2/gain4'
 * '<S142>' : 'Mdel_ApHover/CAS/latTdaclda2/gain5'
 * '<S143>' : 'Mdel_ApHover/CAS/latTdaclda2/gain6'
 * '<S144>' : 'Mdel_ApHover/CAS/latTdaclda2/gain7'
 * '<S145>' : 'Mdel_ApHover/CAS/latTdaclda2/gain8'
 * '<S146>' : 'Mdel_ApHover/CAS/lon1/ lag filter'
 * '<S147>' : 'Mdel_ApHover/CAS/lon1/ lag filter1'
 * '<S148>' : 'Mdel_ApHover/CAS/lon1/Integrator Limited'
 * '<S149>' : 'Mdel_ApHover/CAS/lon1/Rate Limiter'
 * '<S150>' : 'Mdel_ApHover/CAS/lon1/Rate Limiter3'
 * '<S151>' : 'Mdel_ApHover/CAS/lon1/Saturation Limiter'
 * '<S152>' : 'Mdel_ApHover/CAS/lon1/Saturation Limiter1'
 * '<S153>' : 'Mdel_ApHover/CAS/lon1/Saturation Limiter4'
 * '<S154>' : 'Mdel_ApHover/CAS/lon1/gain'
 * '<S155>' : 'Mdel_ApHover/CAS/lon1/gain1'
 * '<S156>' : 'Mdel_ApHover/CAS/lon1/gain3'
 * '<S157>' : 'Mdel_ApHover/CAS/lon1/gain4'
 * '<S158>' : 'Mdel_ApHover/CAS/lon1/gain6'
 * '<S159>' : 'Mdel_ApHover/CAS/lon1/gain8'
 * '<S160>' : 'Mdel_ApHover/GNCinit/Euqal ACT'
 * '<S161>' : 'Mdel_ApHover/GNCinit/apinit'
 * '<S162>' : 'Mdel_ApHover/GNCinit/apinit/lon'
 * '<S163>' : 'Mdel_ApHover/GNCinit/apinit/lon/gain1'
 */
#endif                                 /* RTW_HEADER_Mdel_ApHover_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
