/*
 * File: BLDC_controller.h
 *
 * Code generated for Simulink model 'BLDC_controller'.
 *
 * Model version                  : 16.220
 * Simulink Coder version         : 25.1 (R2025a) 21-Nov-2024
 * C/C++ source code generated on : Sat Nov 28 17:03:21 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objective: Execution efficiency
 * Validation result: Not run
 */

#ifndef BLDC_controller_h_
#define BLDC_controller_h_
#ifndef BLDC_controller_COMMON_INCLUDES_
#define BLDC_controller_COMMON_INCLUDES_
#include <stdbool.h>
#include <stdint.h>
#ifndef mcu_model
#include "config.h"
#endif
#endif                                 /* BLDC_controller_COMMON_INCLUDES_ */

#include <string.h>

/* Model Code Variants */
/**
 * You can use either of the following to alter the value of "normal" variant
 * control variables:
 *
 *  1. -DVC_VARIABLE1=VALUE1 -DVC_VARIABLE2=VALUE2, etc.
 *  2. -DUSE_VARIANT_DEFINES_HEADER="header.h" and within header.h you
 *      specify "#define VC_VARIABLE VALUE1", etc.
 *
 * Variant control variables are the independent variables of variant control
 * expressions specified in a variant block. For example, a Variant Source block
 * may contain "V==1" and V is the variant control variable of this
 * expression. A normal variant control variable is a plain MATLAB variable,
 * i.e. not a Simulink.Parameter.  The default define for a normal variant
 * control variable is the value specified in MATLAB at time of code generation.
 *
 * Alternatively, you can use Simulink.Parameter's as variant control variables to
 * explicitly specify code generation behavior.
 */
#ifdef USE_VARIANT_DEFINES_HEADER
#define VARIANT_DEFINES_HEADER_STR(h)  #h
#define VARIANT_DEFINES_HEADER(h)      VARIANT_DEFINES_HEADER_STR(h)
#include VARIANT_DEFINES_HEADER(USE_VARIANT_DEFINES_HEADER)
#endif                                 /* USE_VARIANT_DEFINES_HEADER */

/*
 * Validate the variant control variables are consistent with the model requirements
 */
#ifndef FeedForwardEnable
#define FeedForwardEnable              1
#endif

#ifndef mcu_model
#define mcu_model                      0
#endif

/* MW_VALIDATE_PREPROCESSOR_VARIANT_CHOICES */
#undef MW_HAVE_ACTIVE_VARIANT_CHOICE
#undef MW_HAVE_MORE_THAN_ONE_ACTIVE_CHOICE
#if mcu_model == 0
#ifdef MW_HAVE_ACTIVE_VARIANT_CHOICE
#define MW_HAVE_MORE_THAN_ONE_ACTIVE_CHOICE
#else
#define MW_HAVE_ACTIVE_VARIANT_CHOICE
#endif
#endif

#if mcu_model == 1
#ifdef MW_HAVE_ACTIVE_VARIANT_CHOICE
#define MW_HAVE_MORE_THAN_ONE_ACTIVE_CHOICE
#else
#define MW_HAVE_ACTIVE_VARIANT_CHOICE
#endif
#endif

/* At most one variant choice can be active for block 'BLDC_controller/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/FOC_Control_Type/Variant Subsystem1', 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/Variant Subsystem1', 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Variant Subsystem', 'BLDC_controller/BLDC_controller/F06_Control_Type_Management/DutyOffset_VS' */
#ifdef MW_HAVE_MORE_THAN_ONE_ACTIVE_CHOICE
#error "At most one variant choice can be active for block 'BLDC_controller/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/FOC_Control_Type/Variant Subsystem1' and others"
#endif

/*At least one variant choice must be active for block 'BLDC_controller/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/FOC_Control_Type/Variant Subsystem1', 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/Variant Subsystem1', 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Variant Subsystem', 'BLDC_controller/BLDC_controller/F06_Control_Type_Management/DutyOffset_VS' */
#ifndef MW_HAVE_ACTIVE_VARIANT_CHOICE
#error "At least one variant choice must be active for block 'BLDC_controller/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/FOC_Control_Type/Variant Subsystem1' and others"
#endif

#undef MW_HAVE_ACTIVE_VARIANT_CHOICE
#undef MW_HAVE_MORE_THAN_ONE_ACTIVE_CHOICE
#if FeedForwardEnable == 0
#ifdef MW_HAVE_ACTIVE_VARIANT_CHOICE
#define MW_HAVE_MORE_THAN_ONE_ACTIVE_CHOICE
#else
#define MW_HAVE_ACTIVE_VARIANT_CHOICE
#endif
#endif

#if FeedForwardEnable == 1
#ifdef MW_HAVE_ACTIVE_VARIANT_CHOICE
#define MW_HAVE_MORE_THAN_ONE_ACTIVE_CHOICE
#else
#define MW_HAVE_ACTIVE_VARIANT_CHOICE
#endif
#endif

#if FeedForwardEnable == 2
#ifdef MW_HAVE_ACTIVE_VARIANT_CHOICE
#define MW_HAVE_MORE_THAN_ONE_ACTIVE_CHOICE
#else
#define MW_HAVE_ACTIVE_VARIANT_CHOICE
#endif
#endif

/* At most one variant choice can be active for block 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant', 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant' */
#ifdef MW_HAVE_MORE_THAN_ONE_ACTIVE_CHOICE
#error "At most one variant choice can be active for block 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant' and others"
#endif

/*At least one variant choice must be active for block 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant', 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant' */
#ifndef MW_HAVE_ACTIVE_VARIANT_CHOICE
#error "At least one variant choice must be active for block 'BLDC_controller/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant' and others"
#endif

/* MW_END_VALIDATE_PREPROCESSOR_VARIANT_CHOICES */

/* Macros for accessing real-time model data structure */
#ifndef rtmGetRootDWork
#define rtmGetRootDWork(rtm)           ((rtm)->dwork)
#endif

#ifndef rtmSetRootDWork
#define rtmSetRootDWork(rtm, val)      ((rtm)->dwork = (val))
#endif

#ifndef rtmGetU
#define rtmGetU(rtm)                   ((rtm)->inputs)
#endif

#ifndef rtmSetU
#define rtmSetU(rtm, val)              ((rtm)->inputs = (val))
#endif

#ifndef rtmGetY
#define rtmGetY(rtm)                   ((rtm)->outputs)
#endif

#ifndef rtmSetY
#define rtmSetY(rtm, val)              ((rtm)->outputs = (val))
#endif

#define BLDC_controller_M              (rtM)

/* Forward declaration for rtModel */
typedef struct tag_RTM RT_MODEL;

/* Block signals and states (default storage) for system '<S26>/Counter' */
typedef struct {
  int16_t UnitDelay_DSTATE;            /* '<S30>/UnitDelay' */
} DW_Counter;

/* Block signals and states (default storage) for system '<S65>/Low_Pass_Filter_Id' */
typedef struct {
  int32_t UnitDelay1_DSTATE;           /* '<S71>/UnitDelay1' */
} DW_Low_Pass_Filter;

/* Block signals and states (default storage) for system '<S37>/Counter' */
typedef struct {
  uint16_t UnitDelay_DSTATE;           /* '<S42>/UnitDelay' */
} DW_Counter_d;

/* Block signals and states (default storage) for system '<S36>/Counter' */
typedef struct {
  uint32_t UnitDelay_DSTATE;           /* '<S40>/UnitDelay' */
} DW_Counter_e;

/* Block signals and states (default storage) for system '<S33>/either_edge' */
typedef struct {
  bool UnitDelay_DSTATE;               /* '<S38>/UnitDelay' */
} DW_either_edge;

/* Block signals and states (default storage) for system '<S32>/Debounce_Filter' */
typedef struct {
  DW_either_edge either_edge_n;        /* '<S33>/either_edge' */
  DW_Counter_e Counter_ni;             /* '<S36>/Counter' */
  DW_Counter_d Counter_e2;             /* '<S37>/Counter' */
  bool UnitDelay_DSTATE;               /* '<S33>/UnitDelay' */
} DW_Debounce_Filter;

/* Block signals and states (default storage) for system '<S1>/F03_Control_Mode_Manager' */
typedef struct {
  int32_t UnitDelay_DSTATE;            /* '<S55>/UnitDelay' */
  int8_t If2_ActiveSubsystem;          /* '<S45>/If2' */
  uint8_t is_active_c2_BLDC_controller;/* '<S5>/F03_02_Control_Mode_Manager' */
  uint8_t is_c2_BLDC_controller;       /* '<S5>/F03_02_Control_Mode_Manager' */
  uint8_t is_ACTIVE;                   /* '<S5>/F03_02_Control_Mode_Manager' */
  bool UnitDelay_DSTATE_c;             /* '<S54>/UnitDelay' */
} DW_F03_Control_Mode_Manager;

/* Block signals and states (default storage) for system '<S240>/I_backCalc_fixdt' */
typedef struct {
  int32_t UnitDelay_DSTATE;            /* '<S301>/UnitDelay' */
  int32_t UnitDelay_DSTATE_a;          /* '<S303>/UnitDelay' */
} DW_I_backCalc_fixdt;

/* Block signals and states (default storage) for system '<S84>/PI_clamp_fixdt' */
typedef struct {
  int32_t ResettableDelay_DSTATE;      /* '<S92>/Resettable Delay' */
  bool UnitDelay1_DSTATE;              /* '<S90>/UnitDelay1' */
  bool icLoad;                         /* '<S92>/Resettable Delay' */
} DW_PI_clamp_fixdt;

/* Block signals and states (default storage) for system '<S96>/PI_clamp_fixdtFF' */
typedef struct {
  int32_t ResettableDelay_DSTATE;      /* '<S158>/Resettable Delay' */
  bool UnitDelay1_DSTATE;              /* '<S155>/UnitDelay1' */
  bool icLoad;                         /* '<S158>/Resettable Delay' */
} DW_PI_clamp_fixdtFF;

/* Block signals and states (default storage) for system '<S165>/PI_clamp_fixdtFF' */
typedef struct {
  int32_t ResettableDelay_DSTATE;      /* '<S227>/Resettable Delay' */
  bool UnitDelay1_DSTATE;              /* '<S224>/UnitDelay1' */
  bool icLoad;                         /* '<S227>/Resettable Delay' */
} DW_PI_clamp_fixdtFF_h;

/* Block signals and states (default storage) for system '<Root>' */
typedef struct {
  DW_Low_Pass_Filter lpf_tgt1;         /* '<S75>/lpf_tgt1' */
  DW_Low_Pass_Filter lpf_tgt;          /* '<S75>/lpf_tgt' */

#if FeedForwardEnable == 1

  DW_Low_Pass_Filter lpf_error_i;      /* '<S165>/lpf_error' */

#endif

#if FeedForwardEnable == 1

  DW_PI_clamp_fixdtFF_h PI_clamp_fixdtFF_c2;/* '<S165>/PI_clamp_fixdtFF' */

#endif

#if FeedForwardEnable == 1

  DW_Low_Pass_Filter lpf_error;        /* '<S96>/lpf_error' */

#endif

#if FeedForwardEnable == 1

  DW_PI_clamp_fixdtFF PI_clamp_fixdtFF_ci;/* '<S96>/PI_clamp_fixdtFF' */

#endif

  DW_PI_clamp_fixdt PI_clamp_fixdt_j;  /* '<S84>/PI_clamp_fixdt' */
  DW_I_backCalc_fixdt I_backCalc_fixdt1;/* '<S240>/I_backCalc_fixdt1' */
  DW_I_backCalc_fixdt I_backCalc_fixdt_c;/* '<S240>/I_backCalc_fixdt' */
  DW_F03_Control_Mode_Manager F03_Control_Mode_Manager_f;/* '<S1>/F03_Control_Mode_Manager' */
  DW_either_edge either_edge_j;        /* '<S32>/either_edge' */
  DW_Debounce_Filter Debounce_Filter_e;/* '<S32>/Debounce_Filter' */
  DW_Low_Pass_Filter Low_Pass_Filter_iq;/* '<S65>/Low_Pass_Filter_iq' */
  DW_Low_Pass_Filter Low_Pass_Filter_Id;/* '<S65>/Low_Pass_Filter_Id' */
  DW_Counter Counter_b;                /* '<S26>/Counter' */

#if FeedForwardEnable == 1

  int64_t i;

#endif

#if FeedForwardEnable == 1

  int64_t i1;

#endif

  int64_t i2;
  int32_t Divide1;                     /* '<S237>/Divide1' */

#if FeedForwardEnable == 2

  int32_t ResettableDelay_DSTATE;      /* '<S230>/Resettable Delay' */

#endif

#if FeedForwardEnable == 2

  int32_t ResettableDelay_DSTATE_b;    /* '<S161>/Resettable Delay' */

#endif

  int32_t i3;
  int32_t Add_l;                       /* '<S96>/Add' */
  int32_t i4;
  int32_t i5;
  uint32_t Sum3_d;                     /* '<S12>/Sum3' */
  int16_t Gain4_o[3];                  /* '<S73>/Gain4' */
  int16_t Merge;                       /* '<S75>/Merge' */
  int16_t VariantMergeForOutportVd_Trq;
  int16_t Switch1;                     /* '<S93>/Switch1' */
  int16_t Divide1_d;                   /* '<S233>/Divide1' */
  int16_t Gain1;                       /* '<S233>/Gain1' */
  int16_t Gain4;                       /* '<S233>/Gain4' */
  int16_t OutportBufferForid_max;
  int16_t Switch2;                     /* '<S306>/Switch2' */
  int16_t Switch2_b;                   /* '<S304>/Switch2' */
  int16_t VariantMergeForOutportVd_max;
  int16_t VariantMergeForOutportVd_min;
  int16_t VariantMergeForOutportVq_max;
  int16_t VariantMergeForOutportVq_min;
  int16_t Switch2_m;                   /* '<S286>/Switch2' */
  int16_t OutportBufferForr_fieldWeak;
  int16_t Divide3;                     /* '<S57>/Divide3' */
  int16_t Merge1_b;                    /* '<S45>/Merge1' */
  int16_t OutportBufferForid_raw;
  int16_t OutportBufferForiqAbs;
  int16_t OutportBufferForiq_raw;
  int16_t iq_raw;                      /* '<S65>/iq_raw' */
  int16_t Abs5;                        /* '<S65>/Abs5' */
  int16_t id_raw;                      /* '<S65>/id_raw' */
  int16_t DataTypeConversion;          /* '<S72>/Data Type Conversion' */
  int16_t DataTypeConversion_b;        /* '<S71>/Data Type Conversion' */
  int16_t Divide11;                    /* '<S31>/Divide11' */
  int16_t r_sin_M1_1;                  /* '<S67>/r_sin_M1' */
  int16_t r_cos_M1_1;                  /* '<S67>/r_cos_M1' */
  int16_t z_counterRawPrev;            /* '<S31>/z_counterRawPrev' */
  int16_t UnitDelay3_DSTATE;           /* '<S26>/UnitDelay3' */
  int16_t UnitDelay4_DSTATE;           /* '<S31>/UnitDelay4' */
  int16_t UnitDelay2_DSTATE;           /* '<S31>/UnitDelay2' */
  int16_t UnitDelay3_DSTATE_o;         /* '<S31>/UnitDelay3' */
  int16_t UnitDelay5_DSTATE;           /* '<S31>/UnitDelay5' */
  int16_t UnitDelay4_DSTATE_a;         /* '<S8>/UnitDelay4' */

#if FeedForwardEnable == 1

  int16_t iref_prev_DSTATE;            /* '<S165>/iref_prev' */

#endif

#if FeedForwardEnable == 0

  int16_t Integrator_DSTATE;           /* '<S205>/Integrator' */

#endif

#if FeedForwardEnable == 1

  int16_t iref_prev_DSTATE_d;          /* '<S96>/iref_prev' */

#endif

#if FeedForwardEnable == 0

  int16_t Integrator_DSTATE_i;         /* '<S136>/Integrator' */

#endif

  int16_t Integrator_DSTATE_h;         /* '<S278>/Integrator' */
  int16_t UnitDelay4_DSTATE_p;         /* '<S26>/UnitDelay4' */
  uint16_t Delay_DSTATE[128];          /* '<S14>/Delay' */
  int8_t Selector;                     /* '<S24>/Selector' */
  int8_t Switch2_d;                    /* '<S25>/Switch2' */
  int8_t UnitDelay2_DSTATE_d;          /* '<S25>/UnitDelay2' */
  int8_t If1_ActiveSubsystem;          /* '<S7>/If1' */
  int8_t If2_ActiveSubsystem;          /* '<S7>/If2' */
  int8_t If2_ActiveSubsystem_a;        /* '<S60>/If2' */
  uint8_t Switch1_n;                   /* '<S32>/Switch1' */
  uint8_t Sum;                         /* '<S24>/Sum' */
  uint8_t UnitDelay3_DSTATE_j;         /* '<S23>/UnitDelay3' */
  uint8_t UnitDelay1_DSTATE;           /* '<S23>/UnitDelay1' */
  uint8_t UnitDelay2_DSTATE_a;         /* '<S23>/UnitDelay2' */

#if FeedForwardEnable == 0

  uint8_t Integrator_IC_LOADING;       /* '<S136>/Integrator' */

#endif

  uint8_t Integrator_IC_LOADING_p;     /* '<S278>/Integrator' */
  uint8_t CircBufIdx;                  /* '<S14>/Delay' */
  bool OutportBufferForb_errFlag;
  bool Merge_a;                        /* '<S33>/Merge' */
  bool dz_cntTrnsDet;                  /* '<S31>/dz_cntTrnsDet' */
  bool UnitDelay2_DSTATE_g;            /* '<S2>/UnitDelay2' */
  bool UnitDelay5_DSTATE_l;            /* '<S2>/UnitDelay5' */
  bool UnitDelay6_DSTATE;              /* '<S2>/UnitDelay6' */

#if FeedForwardEnable == 2

  bool UnitDelay1_DSTATE_i;            /* '<S166>/UnitDelay1' */

#endif

#if FeedForwardEnable == 2

  bool UnitDelay1_DSTATE_p;            /* '<S97>/UnitDelay1' */

#endif

  bool UnitDelay1_DSTATE_j;            /* '<S31>/UnitDelay1' */

#if FeedForwardEnable == 2

  bool icLoad;                         /* '<S230>/Resettable Delay' */

#endif

#if FeedForwardEnable == 2

  bool icLoad_h;                       /* '<S161>/Resettable Delay' */

#endif

  bool n_commDeacv_Mode;               /* '<S26>/n_commDeacv' */
  bool dz_cntTrnsDet_Mode;             /* '<S31>/dz_cntTrnsDet' */
} DW;

/* Constant parameters (default storage) */
typedef struct {
  /* Computed Parameter: r_sin_M1_1_Table
   * Referenced by: '<S67>/r_sin_M1'
   */
  int16_t r_sin_M1_1_Table[181];

  /* Computed Parameter: r_cos_M1_1_Table
   * Referenced by: '<S67>/r_cos_M1'
   */
  int16_t r_cos_M1_1_Table[181];

  /* Computed Parameter: r_sin3PhaA_M1_Table
   * Referenced by: '<S310>/r_sin3PhaA_M1'
   */
  int16_t r_sin3PhaA_M1_Table[181];

  /* Computed Parameter: r_sin3PhaB_M1_Table
   * Referenced by: '<S310>/r_sin3PhaB_M1'
   */
  int16_t r_sin3PhaB_M1_Table[181];

  /* Computed Parameter: r_sin3PhaC_M1_Table
   * Referenced by: '<S310>/r_sin3PhaC_M1'
   */
  int16_t r_sin3PhaC_M1_Table[181];

#if mcu_model == 1

  /* Computed Parameter: GD32_Vq_max_M1_Table
   * Referenced by: '<S299>/GD32_Vq_max_M1'
   */
  int16_t GD32_Vq_max_M1_Table[76];

#ifndef CONSTP_VARIANT_EXISTS
#define CONSTP_VARIANT_EXISTS
#endif
#endif

#if mcu_model == 0

  /* Computed Parameter: STM32_Vq_max_M1_Table
   * Referenced by: '<S300>/STM32_Vq_max_M1'
   */
  int16_t STM32_Vq_max_M1_Table[31];

#ifndef CONSTP_VARIANT_EXISTS
#define CONSTP_VARIANT_EXISTS
#endif
#endif

  /* Computed Parameter: iq_maxSca_M1_Table
   * Referenced by: '<S233>/iq_maxSca_M1'
   */
  uint16_t iq_maxSca_M1_Table[100];

  /* Computed Parameter: vec_hallToPos_Value
   * Referenced by: '<S24>/vec_hallToPos'
   */
  int8_t vec_hallToPos_Value[8];

  /* Computed Parameter: z_commutMap_M1_table
   * Referenced by: '<S307>/z_commutMap_M1'
   */
  int8_t z_commutMap_M1_table[18];
} ConstP;

/* External inputs (root inport signals with default storage) */
typedef struct {
  bool b_motEna;                       /* '<Root>/b_motEna' */
  uint8_t z_ctrlModReq;                /* '<Root>/z_ctrlModReq' */
  int16_t r_inpTgt;                    /* '<Root>/r_inpTgt' */
  uint8_t b_hallA;                     /* '<Root>/b_hallA ' */
  uint8_t b_hallB;                     /* '<Root>/b_hallB' */
  uint8_t b_hallC;                     /* '<Root>/b_hallC' */
  int16_t i_phaAB;                     /* '<Root>/i_phaAB' */
  int16_t i_phaBC;                     /* '<Root>/i_phaBC' */
  int16_t i_DCLink;                    /* '<Root>/i_DCLink' */
  uint32_t a_encoderCNT;               /* '<Root>/a_encoderCNT' */
  int16_t a_mechangle;                 /* '<Root>/a_mechangle' */
} ExtU;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  uint16_t DC_phaA;                    /* '<Root>/DC_phaA' */
  uint16_t DC_phaB;                    /* '<Root>/DC_phaB' */
  uint16_t DC_phaC;                    /* '<Root>/DC_phaC' */
  uint8_t z_errCode;                   /* '<Root>/z_errCode' */
  int16_t n_mot;                       /* '<Root>/n_mot' */
  int16_t a_elecAngle;                 /* '<Root>/a_elecAngle' */
  int16_t iq;                          /* '<Root>/iq' */
  int16_t id;                          /* '<Root>/id' */
} ExtY;

/* Parameters (default storage) */
struct P_ {
  int32_t dV_openRate;                 /* Variable: dV_openRate
                                        * Referenced by: '<S49>/dV_openRate'
                                        */

#if FeedForwardEnable == 1

  int32_t ff_gain_Ls;                  /* Variable: ff_gain_Ls
                                        * Referenced by: '<S96>/dL_gain'
                                        */

#endif

#if FeedForwardEnable == 1

  int32_t ff_gain_Ls_d;                /* Variable: ff_gain_Ls_d
                                        * Referenced by: '<S165>/dL_gain'
                                        */

#endif

#if FeedForwardEnable == 1

  int32_t ff_gain_bemf_rpm;            /* Variable: ff_gain_bemf_rpm
                                        * Referenced by: '<S96>/bemf_gain'
                                        */

#endif

#if FeedForwardEnable == 1

  int32_t ff_gain_dec_Ld_rpm;          /* Variable: ff_gain_dec_Ld_rpm
                                        * Referenced by: '<S96>/dec_Ld_gain'
                                        */

#endif

#if FeedForwardEnable == 1

  int32_t ff_gain_dec_Lq_rpm;          /* Variable: ff_gain_dec_Lq_rpm
                                        * Referenced by: '<S165>/dec_Lq_gain'
                                        */

#endif

  uint32_t cf_speedgain;               /* Variable: cf_speedgain
                                        * Referenced by: '<S14>/Constant'
                                        */
  uint32_t a_fcpr;                     /* Variable: a_fcpr
                                        * Referenced by: '<S10>/Constant3'
                                        */
  uint32_t a_cpr;                      /* Variable: a_cpr
                                        * Referenced by: '<S10>/Constant'
                                        */
  uint32_t t_errDequal;                /* Variable: t_errDequal
                                        * Referenced by: '<S32>/t_errDequal'
                                        */
  int16_t dz_cntTrnsDetHi;             /* Variable: dz_cntTrnsDetHi
                                        * Referenced by: '<S31>/dz_cntTrnsDet'
                                        */
  int16_t dz_cntTrnsDetLo;             /* Variable: dz_cntTrnsDetLo
                                        * Referenced by: '<S31>/dz_cntTrnsDet'
                                        */
  int16_t n_cruiseMotTgt;              /* Variable: n_cruiseMotTgt
                                        * Referenced by: '<S84>/n_cruiseMotTgt'
                                        */
  int16_t z_maxCntRst;                 /* Variable: z_maxCntRst
                                        * Referenced by:
                                        *   '<S26>/z_maxCntRst'
                                        *   '<S26>/z_maxCntRst2'
                                        *   '<S26>/UnitDelay3'
                                        *   '<S31>/z_counter'
                                        */
  int16_t a_phaAdvMax;                 /* Variable: a_phaAdvMax
                                        * Referenced by: '<S57>/a_phaAdvMax'
                                        */
  int16_t i_max;                       /* Variable: i_max
                                        * Referenced by:
                                        *   '<S48>/i_max'
                                        *   '<S233>/i_max'
                                        */
  int16_t id_fieldWeakMax;             /* Variable: id_fieldWeakMax
                                        * Referenced by: '<S57>/id_fieldWeakMax'
                                        */
  int16_t n_commAcvLo;                 /* Variable: n_commAcvLo
                                        * Referenced by: '<S26>/n_commDeacv'
                                        */
  int16_t n_commDeacvHi;               /* Variable: n_commDeacvHi
                                        * Referenced by: '<S26>/n_commDeacv'
                                        */
  int16_t n_fieldWeakAuthHi;           /* Variable: n_fieldWeakAuthHi
                                        * Referenced by: '<S57>/n_fieldWeakAuthHi'
                                        */
  int16_t n_fieldWeakAuthLo;           /* Variable: n_fieldWeakAuthLo
                                        * Referenced by: '<S57>/n_fieldWeakAuthLo'
                                        */
  int16_t n_max;                       /* Variable: n_max
                                        * Referenced by:
                                        *   '<S48>/n_max'
                                        *   '<S233>/n_max'
                                        */
  int16_t n_stdStillDet;               /* Variable: n_stdStillDet
                                        * Referenced by:
                                        *   '<S10>/n_stdStillDet'
                                        *   '<S26>/n_stdStillDet'
                                        */
  int16_t r_errInpTgtThres;            /* Variable: r_errInpTgtThres
                                        * Referenced by: '<S32>/r_errInpTgtThres'
                                        */
  int16_t r_fieldWeakHi;               /* Variable: r_fieldWeakHi
                                        * Referenced by: '<S57>/r_fieldWeakHi'
                                        */
  int16_t r_fieldWeakLo;               /* Variable: r_fieldWeakLo
                                        * Referenced by: '<S57>/r_fieldWeakLo'
                                        */

#if FeedForwardEnable == 1

  uint16_t ff_gain;                    /* Variable: ff_gain
                                        * Referenced by:
                                        *   '<S96>/Gain'
                                        *   '<S165>/Gain'
                                        */

#endif

  uint16_t cf_nKp;                     /* Variable: cf_nKp
                                        * Referenced by: '<S84>/cf_nKp'
                                        */
  uint16_t cf_idKi;                    /* Variable: cf_idKi
                                        * Referenced by: '<S86>/cf_idKi2'
                                        */
  uint16_t cf_iqKi;                    /* Variable: cf_iqKi
                                        * Referenced by: '<S85>/cf_iqKi1'
                                        */
  uint16_t cf_currFilt_d;              /* Variable: cf_currFilt_d
                                        * Referenced by:
                                        *   '<S65>/cf_currFilt_d'
                                        *   '<S165>/cf_currFilt_d'
                                        */
  uint16_t cf_currFilt_q;              /* Variable: cf_currFilt_q
                                        * Referenced by:
                                        *   '<S65>/cf_currFilt_q'
                                        *   '<S96>/cf_currFilt_q'
                                        */
  uint16_t cf_iqKiLimProt;             /* Variable: cf_iqKiLimProt
                                        * Referenced by:
                                        *   '<S237>/cf_iqKiLimProt'
                                        *   '<S240>/cf_iqKiLimProt'
                                        */
  uint16_t cf_lpf_d;                   /* Variable: cf_lpf_d
                                        * Referenced by: '<S75>/cf_lpf_d'
                                        */
  uint16_t cf_lpf_q;                   /* Variable: cf_lpf_q
                                        * Referenced by: '<S75>/cf_lpf_q'
                                        */
  uint16_t cf_nKi;                     /* Variable: cf_nKi
                                        * Referenced by: '<S84>/cf_nKi'
                                        */
  uint16_t cf_nKiLimProt;              /* Variable: cf_nKiLimProt
                                        * Referenced by:
                                        *   '<S238>/cf_nKiLimProt'
                                        *   '<S240>/cf_nKiLimProt'
                                        */
  uint16_t cf_idKp;                    /* Variable: cf_idKp
                                        * Referenced by: '<S86>/cf_idKp2'
                                        */
  uint16_t cf_iqKp;                    /* Variable: cf_iqKp
                                        * Referenced by: '<S85>/cf_iqKp1'
                                        */
  uint16_t cf_speedCoef;               /* Variable: cf_speedCoef
                                        * Referenced by: '<S31>/cf_speedCoef'
                                        */
  uint16_t t_errQual;                  /* Variable: t_errQual
                                        * Referenced by: '<S32>/t_errQual'
                                        */
  bool b_angleMeasEna;                 /* Variable: b_angleMeasEna
                                        * Referenced by: '<S3>/b_angleMeasEna'
                                        */
  bool b_cruiseCtrlEna;                /* Variable: b_cruiseCtrlEna
                                        * Referenced by: '<S1>/b_cruiseCtrlEna'
                                        */
  bool b_diagEna;                      /* Variable: b_diagEna
                                        * Referenced by: '<S4>/b_diagEna'
                                        */
  bool b_fieldWeakEna;                 /* Variable: b_fieldWeakEna
                                        * Referenced by:
                                        *   '<S6>/b_fieldWeakEna'
                                        *   '<S313>/b_fieldWeakEna'
                                        */
  uint8_t cf_speedfilter;              /* Variable: cf_speedfilter
                                        * Referenced by: '<S10>/cf_speedfilter'
                                        */
  uint8_t n_polePairs;                 /* Variable: n_polePairs
                                        * Referenced by: '<S10>/n_polePairs'
                                        */
  uint8_t z_ctrlTypSel;                /* Variable: z_ctrlTypSel
                                        * Referenced by: '<S1>/z_ctrlTypSel'
                                        */
  uint8_t z_selPhaCurMeasABC;          /* Variable: z_selPhaCurMeasABC
                                        * Referenced by: '<S64>/z_selPhaCurMeasABC'
                                        */
};

/* Parameters (default storage) */
typedef struct P_ P;

/* Real-time Model Data Structure */
struct tag_RTM {
    P *defaultParam;
ExtU *inputs;
  ExtY *outputs;
  DW *dwork;
};

/* Block parameters (default storage) */
//extern P rtP;
/* Constant parameters (default storage) */
extern const ConstP rtConstP;

/* Model entry point functions */
extern void BLDC_controller_initialize(RT_MODEL *const rtM);
extern void BLDC_controller_step(RT_MODEL *const rtM);

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S10>/MechElec' : Unused code path elimination
 * Block '<S56>/Data Type Duplicate' : Unused code path elimination
 * Block '<S56>/Data Type Propagation' : Unused code path elimination
 * Block '<S58>/Data Type Duplicate' : Unused code path elimination
 * Block '<S58>/Data Type Propagation' : Unused code path elimination
 * Block '<S59>/Data Type Duplicate' : Unused code path elimination
 * Block '<S59>/Data Type Propagation' : Unused code path elimination
 * Block '<S64>/Scope' : Unused code path elimination
 * Block '<S60>/Scope' : Unused code path elimination
 * Block '<S61>/Scope' : Unused code path elimination
 * Block '<S82>/Data Type Duplicate' : Unused code path elimination
 * Block '<S82>/Data Type Propagation' : Unused code path elimination
 * Block '<S83>/Data Type Duplicate' : Unused code path elimination
 * Block '<S83>/Data Type Propagation' : Unused code path elimination
 * Block '<S84>/Scope' : Unused code path elimination
 * Block '<S85>/FOC TQ PI' : Unused code path elimination
 * Block '<S144>/Data Type Duplicate' : Unused code path elimination
 * Block '<S144>/Data Type Propagation' : Unused code path elimination
 * Block '<S96>/Scope' : Unused code path elimination
 * Block '<S213>/Data Type Duplicate' : Unused code path elimination
 * Block '<S213>/Data Type Propagation' : Unused code path elimination
 * Block '<S166>/Scope' : Unused code path elimination
 * Block '<S232>/Data Type Duplicate' : Unused code path elimination
 * Block '<S232>/Data Type Propagation' : Unused code path elimination
 * Block '<S233>/Scope' : Unused code path elimination
 * Block '<S241>/Data Type Duplicate' : Unused code path elimination
 * Block '<S241>/Data Type Propagation' : Unused code path elimination
 * Block '<S286>/Data Type Duplicate' : Unused code path elimination
 * Block '<S286>/Data Type Propagation' : Unused code path elimination
 * Block '<S304>/Data Type Duplicate' : Unused code path elimination
 * Block '<S304>/Data Type Propagation' : Unused code path elimination
 * Block '<S306>/Data Type Duplicate' : Unused code path elimination
 * Block '<S306>/Data Type Propagation' : Unused code path elimination
 * Block '<S7>/Scope8' : Unused code path elimination
 * Block '<S7>/iqid' : Unused code path elimination
 * Block '<S7>/toNegative' : Unused code path elimination
 * Block '<S313>/Scope' : Unused code path elimination
 * Block '<S2>/Data Type Conversion' : Eliminate redundant data type conversion
 * Block '<S21>/Data Type Conversion' : Eliminate redundant data type conversion
 */

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Note that this particular code originates from a subsystem build,
 * and has its own system numbers different from the parent model.
 * Refer to the system hierarchy for this subsystem below, and use the
 * MATLAB hilite_system command to trace the generated code back
 * to the parent model.  For example,
 *
 * hilite_system('BLDCmotor_FOC_2DOF/BLDC_controller')    - opens subsystem BLDCmotor_FOC_2DOF/BLDC_controller
 * hilite_system('BLDCmotor_FOC_2DOF/BLDC_controller/Kp') - opens and selects block Kp
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'BLDCmotor_FOC_2DOF'
 * '<S1>'   : 'BLDCmotor_FOC_2DOF/BLDC_controller'
 * '<S2>'   : 'BLDCmotor_FOC_2DOF/BLDC_controller/Call_Scheduler'
 * '<S3>'   : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations'
 * '<S4>'   : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics'
 * '<S5>'   : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager'
 * '<S6>'   : 'BLDCmotor_FOC_2DOF/BLDC_controller/F04_Field_Weakening'
 * '<S7>'   : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control'
 * '<S8>'   : 'BLDCmotor_FOC_2DOF/BLDC_controller/F06_Control_Type_Management'
 * '<S9>'   : 'BLDCmotor_FOC_2DOF/BLDC_controller/Task_Scheduler'
 * '<S10>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement'
 * '<S11>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking'
 * '<S12>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Modulo_fixdt'
 * '<S13>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Quadrature Decoder'
 * '<S14>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Speed Measurement'
 * '<S15>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Quadrature Decoder/DT_Handle'
 * '<S16>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Quadrature Decoder/PositionNoReset'
 * '<S17>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Quadrature Decoder/PositionResetAtIndex'
 * '<S18>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Quadrature Decoder/Variant Subsystem'
 * '<S19>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Quadrature Decoder/DT_Handle/fixed-point'
 * '<S20>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Quadrature Decoder/PositionNoReset/Variant Subsystem'
 * '<S21>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Quadrature Decoder/PositionNoReset/Variant Subsystem/Input Port'
 * '<S22>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/F01_06_Electrical_Angle_Measurement/Quadrature Decoder/Variant Subsystem/Input Port'
 * '<S23>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking/F01_01_Edge_Detector'
 * '<S24>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking/F01_02_Position_Calculation'
 * '<S25>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking/F01_03_Direction_Detection'
 * '<S26>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking/F01_04_Speed_Estimation'
 * '<S27>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking/F01_05_Electrical_Angle_Estimation'
 * '<S28>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking/F01_04_Speed_Estimation/Counter'
 * '<S29>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking/F01_04_Speed_Estimation/Subsystem'
 * '<S30>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking/F01_04_Speed_Estimation/Counter/rst_Delay'
 * '<S31>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F01_Estimations/Hall_Position_Tracking/F01_04_Speed_Estimation/Subsystem/Raw_Motor_Speed_Estimation'
 * '<S32>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled'
 * '<S33>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/Debounce_Filter'
 * '<S34>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/either_edge'
 * '<S35>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/Debounce_Filter/Default'
 * '<S36>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/Debounce_Filter/Dequalification'
 * '<S37>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/Debounce_Filter/Qualification'
 * '<S38>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/Debounce_Filter/either_edge'
 * '<S39>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/Debounce_Filter/Dequalification/Counter'
 * '<S40>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/Debounce_Filter/Dequalification/Counter/rst_Delay'
 * '<S41>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/Debounce_Filter/Qualification/Counter'
 * '<S42>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F02_Diagnostics/Diagnostics_Enabled/Debounce_Filter/Qualification/Counter/rst_Delay'
 * '<S43>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_01_Mode_Transition_Calculation'
 * '<S44>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_02_Control_Mode_Manager'
 * '<S45>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis'
 * '<S46>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/Default_Control_Type'
 * '<S47>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/Default_Mode'
 * '<S48>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/FOC_Control_Type'
 * '<S49>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/Open_Mode'
 * '<S50>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/FOC_Control_Type/Variant Subsystem1'
 * '<S51>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/FOC_Control_Type/Variant Subsystem1/GD32F103'
 * '<S52>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/FOC_Control_Type/Variant Subsystem1/STM32F103'
 * '<S53>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/Open_Mode/Rate_Limiter'
 * '<S54>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/Open_Mode/rising_edge_init'
 * '<S55>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/Open_Mode/Rate_Limiter/Delay_Init1'
 * '<S56>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F03_Control_Mode_Manager/F03_03_Input_Target_Synthesis/Open_Mode/Rate_Limiter/Saturation Dynamic'
 * '<S57>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F04_Field_Weakening/Field_Weakening_Enabled'
 * '<S58>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F04_Field_Weakening/Field_Weakening_Enabled/Saturation Dynamic'
 * '<S59>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F04_Field_Weakening/Field_Weakening_Enabled/Saturation Dynamic1'
 * '<S60>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward'
 * '<S61>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Inverse'
 * '<S62>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC'
 * '<S63>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations'
 * '<S64>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward/Clarke_Transform'
 * '<S65>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward/Current_Filtering'
 * '<S66>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward/Park_Transform'
 * '<S67>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward/Sine_Cosine_Approximation'
 * '<S68>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward/Clarke_Transform/Clarke_PhasesAB'
 * '<S69>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward/Clarke_Transform/Clarke_PhasesAC'
 * '<S70>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward/Clarke_Transform/Clarke_PhasesBC'
 * '<S71>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward/Current_Filtering/Low_Pass_Filter_Id'
 * '<S72>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Forward/Current_Filtering/Low_Pass_Filter_iq'
 * '<S73>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Inverse/Inv_Clarke_Transform'
 * '<S74>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Clarke_Park_Transform_Inverse/Inv_Park_Transform'
 * '<S75>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled'
 * '<S76>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Compare To Constant'
 * '<S77>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Compare To Constant1'
 * '<S78>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Compare To Constant2'
 * '<S79>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Compare To Constant3'
 * '<S80>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Compare To Constant4'
 * '<S81>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Open_Mode'
 * '<S82>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Saturation Dynamic'
 * '<S83>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Saturation Dynamic1'
 * '<S84>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Speed_Mode'
 * '<S85>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode'
 * '<S86>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation'
 * '<S87>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Voltage_Mode'
 * '<S88>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/lpf_tgt'
 * '<S89>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/lpf_tgt1'
 * '<S90>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Speed_Mode/PI_clamp_fixdt'
 * '<S91>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Speed_Mode/PI_clamp_fixdt/Clamping_circuit'
 * '<S92>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Speed_Mode/PI_clamp_fixdt/Integrator'
 * '<S93>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Speed_Mode/PI_clamp_fixdt/Saturation_hit'
 * '<S94>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant'
 * '<S95>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff'
 * '<S96>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFon'
 * '<S97>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/TMClassic'
 * '<S98>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller'
 * '<S99>'  : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Anti-windup'
 * '<S100>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/D Gain'
 * '<S101>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/External Derivative'
 * '<S102>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Filter'
 * '<S103>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Filter ICs'
 * '<S104>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/I Gain'
 * '<S105>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Ideal P Gain'
 * '<S106>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Ideal P Gain Fdbk'
 * '<S107>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Integrator'
 * '<S108>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Integrator ICs'
 * '<S109>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/N Copy'
 * '<S110>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/N Gain'
 * '<S111>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/P Copy'
 * '<S112>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Parallel P Gain'
 * '<S113>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Reset Signal'
 * '<S114>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Saturation'
 * '<S115>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Saturation Fdbk'
 * '<S116>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Sum'
 * '<S117>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Sum Fdbk'
 * '<S118>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Tracking Mode'
 * '<S119>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Tracking Mode Sum'
 * '<S120>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Tsamp - Integral'
 * '<S121>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Tsamp - Ngain'
 * '<S122>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/postSat Signal'
 * '<S123>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/preInt Signal'
 * '<S124>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/preSat Signal'
 * '<S125>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Anti-windup/Disc. Clamping Parallel'
 * '<S126>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S127>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/External'
 * '<S128>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/External/Dead Zone Dynamic'
 * '<S129>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/D Gain/Disabled'
 * '<S130>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/External Derivative/Disabled'
 * '<S131>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Filter/Disabled'
 * '<S132>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Filter ICs/Disabled'
 * '<S133>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/I Gain/External Parameters'
 * '<S134>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Ideal P Gain/Passthrough'
 * '<S135>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Ideal P Gain Fdbk/Disabled'
 * '<S136>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Integrator/Discrete'
 * '<S137>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Integrator ICs/External IC'
 * '<S138>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/N Copy/Disabled wSignal Specification'
 * '<S139>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/N Gain/Disabled'
 * '<S140>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/P Copy/Disabled'
 * '<S141>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Parallel P Gain/External Parameters'
 * '<S142>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Reset Signal/Disabled'
 * '<S143>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Saturation/External'
 * '<S144>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Saturation/External/Saturation Dynamic'
 * '<S145>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Saturation Fdbk/Disabled'
 * '<S146>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Sum/Sum_PI'
 * '<S147>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Sum Fdbk/Disabled'
 * '<S148>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Tracking Mode/Disabled'
 * '<S149>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Tracking Mode Sum/Passthrough'
 * '<S150>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Tsamp - Integral/Passthrough'
 * '<S151>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/Tsamp - Ngain/Passthrough'
 * '<S152>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/postSat Signal/Forward_Path'
 * '<S153>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/preInt Signal/Internal PreInt'
 * '<S154>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFoff/PI Controller/preSat Signal/Forward_Path'
 * '<S155>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFon/PI_clamp_fixdtFF'
 * '<S156>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFon/lpf_error'
 * '<S157>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFon/PI_clamp_fixdtFF/Clamping_circuit'
 * '<S158>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFon/PI_clamp_fixdtFF/Integrator'
 * '<S159>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/FFon/PI_clamp_fixdtFF/Saturation_hit'
 * '<S160>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/TMClassic/Clamping_circuit'
 * '<S161>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/TMClassic/Integrator'
 * '<S162>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Torque_Mode/Pi Variant/TMClassic/Saturation_hit'
 * '<S163>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant'
 * '<S164>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff'
 * '<S165>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFon'
 * '<S166>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/TMClassic'
 * '<S167>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller'
 * '<S168>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Anti-windup'
 * '<S169>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/D Gain'
 * '<S170>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/External Derivative'
 * '<S171>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Filter'
 * '<S172>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Filter ICs'
 * '<S173>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/I Gain'
 * '<S174>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Ideal P Gain'
 * '<S175>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Ideal P Gain Fdbk'
 * '<S176>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Integrator'
 * '<S177>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Integrator ICs'
 * '<S178>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/N Copy'
 * '<S179>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/N Gain'
 * '<S180>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/P Copy'
 * '<S181>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Parallel P Gain'
 * '<S182>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Reset Signal'
 * '<S183>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Saturation'
 * '<S184>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Saturation Fdbk'
 * '<S185>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Sum'
 * '<S186>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Sum Fdbk'
 * '<S187>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Tracking Mode'
 * '<S188>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Tracking Mode Sum'
 * '<S189>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Tsamp - Integral'
 * '<S190>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Tsamp - Ngain'
 * '<S191>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/postSat Signal'
 * '<S192>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/preInt Signal'
 * '<S193>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/preSat Signal'
 * '<S194>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Anti-windup/Disc. Clamping Parallel'
 * '<S195>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S196>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/External'
 * '<S197>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Anti-windup/Disc. Clamping Parallel/Dead Zone/External/Dead Zone Dynamic'
 * '<S198>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/D Gain/Disabled'
 * '<S199>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/External Derivative/Disabled'
 * '<S200>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Filter/Disabled'
 * '<S201>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Filter ICs/Disabled'
 * '<S202>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/I Gain/External Parameters'
 * '<S203>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Ideal P Gain/Passthrough'
 * '<S204>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Ideal P Gain Fdbk/Disabled'
 * '<S205>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Integrator/Discrete'
 * '<S206>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Integrator ICs/External IC'
 * '<S207>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/N Copy/Disabled wSignal Specification'
 * '<S208>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/N Gain/Disabled'
 * '<S209>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/P Copy/Disabled'
 * '<S210>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Parallel P Gain/External Parameters'
 * '<S211>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Reset Signal/Disabled'
 * '<S212>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Saturation/External'
 * '<S213>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Saturation/External/Saturation Dynamic'
 * '<S214>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Saturation Fdbk/Disabled'
 * '<S215>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Sum/Sum_PI'
 * '<S216>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Sum Fdbk/Disabled'
 * '<S217>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Tracking Mode/Disabled'
 * '<S218>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Tracking Mode Sum/Passthrough'
 * '<S219>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Tsamp - Integral/Passthrough'
 * '<S220>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/Tsamp - Ngain/Passthrough'
 * '<S221>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/postSat Signal/Forward_Path'
 * '<S222>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/preInt Signal/Internal PreInt'
 * '<S223>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFoff/PI Controller/preSat Signal/Forward_Path'
 * '<S224>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFon/PI_clamp_fixdtFF'
 * '<S225>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFon/lpf_error'
 * '<S226>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFon/PI_clamp_fixdtFF/Clamping_circuit'
 * '<S227>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFon/PI_clamp_fixdtFF/Integrator'
 * '<S228>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/FFon/PI_clamp_fixdtFF/Saturation_hit'
 * '<S229>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/TMClassic/Clamping_circuit'
 * '<S230>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/TMClassic/Integrator'
 * '<S231>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Vd_Calculation/Pi Variant/TMClassic/Saturation_hit'
 * '<S232>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/FOC/FOC_Enabled/Voltage_Mode/Saturation Dynamic1'
 * '<S233>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled'
 * '<S234>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Compare To Constant'
 * '<S235>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Compare To Constant1'
 * '<S236>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Compare To Constant2'
 * '<S237>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Speed_Mode_Protection'
 * '<S238>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection'
 * '<S239>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Variant Subsystem'
 * '<S240>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Voltage_Mode_Protection'
 * '<S241>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Speed_Mode_Protection/Saturation Dynamic'
 * '<S242>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller'
 * '<S243>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/Variant Subsystem1'
 * '<S244>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Anti-windup'
 * '<S245>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/D Gain'
 * '<S246>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/External Derivative'
 * '<S247>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Filter'
 * '<S248>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Filter ICs'
 * '<S249>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/I Gain'
 * '<S250>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Ideal P Gain'
 * '<S251>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Ideal P Gain Fdbk'
 * '<S252>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Integrator'
 * '<S253>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Integrator ICs'
 * '<S254>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/N Copy'
 * '<S255>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/N Gain'
 * '<S256>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/P Copy'
 * '<S257>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Parallel P Gain'
 * '<S258>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Reset Signal'
 * '<S259>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Saturation'
 * '<S260>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Saturation Fdbk'
 * '<S261>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Sum'
 * '<S262>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Sum Fdbk'
 * '<S263>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Tracking Mode'
 * '<S264>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Tracking Mode Sum'
 * '<S265>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Tsamp - Integral'
 * '<S266>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Tsamp - Ngain'
 * '<S267>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/postSat Signal'
 * '<S268>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/preInt Signal'
 * '<S269>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/preSat Signal'
 * '<S270>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Anti-windup/Back Calculation'
 * '<S271>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/D Gain/Disabled'
 * '<S272>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/External Derivative/Disabled'
 * '<S273>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Filter/Disabled'
 * '<S274>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Filter ICs/Disabled'
 * '<S275>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/I Gain/External Parameters'
 * '<S276>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Ideal P Gain/Passthrough'
 * '<S277>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Ideal P Gain Fdbk/Disabled'
 * '<S278>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Integrator/Discrete'
 * '<S279>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Integrator ICs/External IC'
 * '<S280>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/N Copy/Disabled wSignal Specification'
 * '<S281>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/N Gain/Disabled'
 * '<S282>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/P Copy/Disabled'
 * '<S283>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Parallel P Gain/Disabled'
 * '<S284>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Reset Signal/Disabled'
 * '<S285>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Saturation/External'
 * '<S286>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Saturation/External/Saturation Dynamic'
 * '<S287>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Saturation Fdbk/Disabled'
 * '<S288>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Sum/Passthrough_I'
 * '<S289>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Sum Fdbk/Disabled'
 * '<S290>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Tracking Mode/Disabled'
 * '<S291>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Tracking Mode Sum/Passthrough'
 * '<S292>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Tsamp - Integral/Passthrough'
 * '<S293>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/Tsamp - Ngain/Passthrough'
 * '<S294>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/postSat Signal/Forward_Path'
 * '<S295>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/preInt Signal/Internal PreInt'
 * '<S296>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/PI Controller/preSat Signal/Forward_Path'
 * '<S297>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/Variant Subsystem1/GD32F103'
 * '<S298>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Torque_Mode_Protection/Variant Subsystem1/STM32F103'
 * '<S299>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Variant Subsystem/GD32F103'
 * '<S300>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Variant Subsystem/STM32F103'
 * '<S301>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Voltage_Mode_Protection/I_backCalc_fixdt'
 * '<S302>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Voltage_Mode_Protection/I_backCalc_fixdt1'
 * '<S303>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Voltage_Mode_Protection/I_backCalc_fixdt/Integrator'
 * '<S304>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Voltage_Mode_Protection/I_backCalc_fixdt/Saturation Dynamic1'
 * '<S305>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Voltage_Mode_Protection/I_backCalc_fixdt1/Integrator'
 * '<S306>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F05_Field_Oriented_Control/Motor_Limitations/Motor_Limitations_Enabled/Voltage_Mode_Protection/I_backCalc_fixdt1/Saturation Dynamic1'
 * '<S307>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F06_Control_Type_Management/COM_Method'
 * '<S308>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F06_Control_Type_Management/DutyOffset_VS'
 * '<S309>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F06_Control_Type_Management/FOC_Method'
 * '<S310>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F06_Control_Type_Management/SIN_Method'
 * '<S311>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F06_Control_Type_Management/DutyOffset_VS/GD32F103'
 * '<S312>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F06_Control_Type_Management/DutyOffset_VS/STM32F103'
 * '<S313>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F06_Control_Type_Management/SIN_Method/Final_Phase_Advance_Calculation'
 * '<S314>' : 'BLDCmotor_FOC_2DOF/BLDC_controller/F06_Control_Type_Management/SIN_Method/Final_Phase_Advance_Calculation/Modulo_fixdt'
 */
#endif                                 /* BLDC_controller_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
