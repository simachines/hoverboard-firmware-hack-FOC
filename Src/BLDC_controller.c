/*
 * File: BLDC_controller.c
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

#include "BLDC_controller.h"
#include <stdint.h>
#include <stdbool.h>
#include <string.h>

/* Named constants for Chart: '<S5>/F03_02_Control_Mode_Manager' */
#define IN_ACTIVE                      ((uint8_t)1U)
#define IN_NO_ACTIVE_CHILD             ((uint8_t)0U)
#define IN_OPEN                        ((uint8_t)2U)
#define IN_SPEED_MODE                  ((uint8_t)1U)
#define IN_TORQUE_MODE                 ((uint8_t)2U)
#define IN_VOLTAGE_MODE                ((uint8_t)3U)
#define OPEN_MODE                      ((uint8_t)0U)
#define SPD_MODE                       ((uint8_t)2U)
#define TRQ_MODE                       ((uint8_t)3U)
#define VLT_MODE                       ((uint8_t)1U)
#ifndef UCHAR_MAX
#include <limits.h>
#endif

#if ( UCHAR_MAX != (0xFFU) ) || ( SCHAR_MAX != (0x7F) )
#error Code was generated for compiler with different sized uchar/char. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( USHRT_MAX != (0xFFFFU) ) || ( SHRT_MAX != (0x7FFF) )
#error Code was generated for compiler with different sized ushort/short. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( UINT_MAX != (0xFFFFFFFFU) ) || ( INT_MAX != (0x7FFFFFFF) )
#error Code was generated for compiler with different sized uint/int. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

#if ( ULONG_MAX != (0xFFFFFFFFU) ) || ( LONG_MAX != (0x7FFFFFFF) )
#error Code was generated for compiler with different sized ulong/long. \
Consider adjusting Test hardware word size settings on the \
Hardware Implementation pane to match your compiler word sizes as \
defined in limits.h of the compiler. Alternatively, you can \
select the Test hardware is the same as production hardware option and \
select the Enable portable word sizes option on the Code Generation > \
Verification pane for ERT based targets, which will disable the \
preprocessor word size checks.
#endif

/* Skipping ulong_long/long_long check: insufficient preprocessor integer range. */
uint8_t plook_u8u16u16n15_even8ca_gs(uint16_t u, uint16_t bp0, uint16_t
  *fraction);
int16_t intrp1d_s16s32s32u8u16n15la_s(uint8_t bpIndex, uint16_t frac, const
  int16_t table[], uint32_t maxIndex);
uint8_t plook_u8u16_evencka(uint16_t u, uint16_t bp0, uint16_t bpSpace, uint32_t
  maxIndex);
uint8_t plook_u8u16_evenckag(uint16_t u, uint16_t bp0, uint16_t bpSpace);
uint8_t plook_u8s16_evenckag(int16_t u, int16_t bp0, uint16_t bpSpace);
int32_t div_nzp_sus32(uint32_t numerator, int32_t denominator);
extern void Counter_Init(int16_t rtp_z_cntInit, DW_Counter *localDW);
extern int16_t Counter(int16_t rtu_inc, int16_t rtu_max, bool rtu_rst,
  DW_Counter *localDW);
extern void Low_Pass_Filter_Init(DW_Low_Pass_Filter *localDW);
extern void Low_Pass_Filter_Reset(DW_Low_Pass_Filter *localDW);
extern int16_t Low_Pass_Filter(int16_t rtu_u, uint16_t rtu_coef,
  DW_Low_Pass_Filter *localDW);
extern void Counter_e_Init(uint16_t rtp_z_cntInit, DW_Counter_d *localDW);
extern uint16_t Counter_e(uint16_t rtu_inc, uint16_t rtu_max, bool rtu_rst,
  DW_Counter_d *localDW);
extern void Counter_b_Init(uint32_t rtp_z_cntInit, DW_Counter_e *localDW);
extern void Counter_n(uint16_t rtu_inc, uint32_t rtu_max, bool rtu_rst, uint16_t
                      *rty_cnt, DW_Counter_e *localDW);
extern bool either_edge(bool rtu_u, DW_either_edge *localDW);
extern void Debounce_Filter_Init(bool *rty_y, DW_Debounce_Filter *localDW);
extern void Debounce_Filter(bool rtu_u, uint16_t rtu_tAcv, uint32_t rtu_tDeacv,
  bool *rty_y, DW_Debounce_Filter *localDW);
extern void F03_Control_Mode_Manager_Init(uint8_t *rty_z_ctrlMod, int16_t
  *rty_r_inpTgtSca, DW_F03_Control_Mode_Manager *localDW);
extern void F03_Control_Mode_Manager(bool rtu_b_errFlag, bool rtu_b_motEna, bool
  rtu_b_cruiseCtrlEna, uint8_t rtu_z_ctrlTypSel, uint8_t rtu_z_ctrlModReq,
  int16_t rtu_r_inpTgt, int16_t rtu_VqFinPrev, uint8_t *rty_z_ctrlMod, int16_t
  *rty_r_inpTgtScaAbs, int16_t *rty_r_inpTgtSca, int16_t *rty_r_inpTgtConv,
  const P *rtP, DW_F03_Control_Mode_Manager *localDW);
extern void I_backCalc_fixdt_Init(int32_t rtp_yInit, DW_I_backCalc_fixdt
  *localDW);
extern void I_backCalc_fixdt(int16_t rtu_err, uint16_t rtu_I, uint16_t rtu_Kb,
  int16_t rtu_satMax, int16_t rtu_satMin, int16_t *rty_out, DW_I_backCalc_fixdt *
  localDW);
extern void PI_clamp_fixdt_Init(DW_PI_clamp_fixdt *localDW);
extern int16_t PI_clamp_fixdt(int16_t rtu_err, uint16_t rtu_P, uint16_t rtu_I,
  int16_t rtu_init, int16_t rtu_satMax, int16_t rtu_satMin, int32_t
  rtu_ext_limProt, DW_PI_clamp_fixdt *localDW);

#if FeedForwardEnable == 1

extern void PI_clamp_fixdtFF_Init(DW_PI_clamp_fixdtFF *localDW);

#endif

#if FeedForwardEnable == 1

extern int16_t PI_clamp_fixdtFF(int16_t rtu_err, int32_t rtu_FF, uint16_t rtu_P,
  uint16_t rtu_I, int16_t rtu_init, int16_t rtu_satMax, int16_t rtu_satMin,
  DW_PI_clamp_fixdtFF *localDW);

#endif

#if FeedForwardEnable == 1

extern void PI_clamp_fixdtFF_p_Init(DW_PI_clamp_fixdtFF_h *localDW);

#endif

#if FeedForwardEnable == 1

extern int16_t PI_clamp_fixdtFF_c(int16_t rtu_err, uint16_t rtu_P, uint16_t
  rtu_I, int16_t rtu_init, int16_t rtu_satMax, int16_t rtu_satMin, int32_t
  rtu_FF, DW_PI_clamp_fixdtFF_h *localDW);

#endif

/* Forward declaration for local functions */
void enter_internal_ACTIVE(const bool *LogicalOperator1, const bool
  *LogicalOperator2, uint8_t *rty_z_ctrlMod, DW_F03_Control_Mode_Manager
  *localDW);
uint8_t plook_u8u16u16n15_even8ca_gs(uint16_t u, uint16_t bp0, uint16_t
  *fraction)
{
  uint16_t uAdjust;
  uint8_t bpIndex;

  /* Prelookup - Index and Fraction
     Index Search method: 'even'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'on'
     Remove protection against out-of-range input in generated code: 'on'
     Rounding mode: 'simplest'
   */
  uAdjust = (uint16_t)((uint32_t)u - bp0);
  bpIndex = (uint8_t)((uint32_t)uAdjust >> 8U);
  *fraction = (uint16_t)((uint16_t)(uAdjust & 255) << 7);
  return bpIndex;
}

int16_t intrp1d_s16s32s32u8u16n15la_s(uint8_t bpIndex, uint16_t frac, const
  int16_t table[], uint32_t maxIndex)
{
  int16_t y;

  /* Column-major Interpolation 1-D
     Interpolation method: 'Linear point-slope'
     Use last breakpoint for index at or above upper limit: 'on'
     Rounding mode: 'simplest'
     Overflow mode: 'wrapping'
   */
  if (bpIndex == maxIndex) {
    y = table[(uint32_t)bpIndex];
  } else {
    int16_t yL_0d0;
    yL_0d0 = table[(uint32_t)bpIndex];
    y = (int16_t)((int16_t)(((table[bpIndex + 1U] - yL_0d0) * frac) >> 15) +
                  yL_0d0);
  }

  return y;
}

uint8_t plook_u8u16_evencka(uint16_t u, uint16_t bp0, uint16_t bpSpace, uint32_t
  maxIndex)
{
  uint8_t bpIndex;

  /* Prelookup - Index only
     Index Search method: 'even'
     Extrapolation method: 'Clip'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'on'
     Remove protection against out-of-range input in generated code: 'off'
   */
  if (u <= bp0) {
    bpIndex = 0U;
  } else {
    uint16_t fbpIndex;
    fbpIndex = (uint16_t)((uint32_t)(uint16_t)((uint32_t)u - bp0) / bpSpace);
    if (fbpIndex < maxIndex) {
      bpIndex = (uint8_t)fbpIndex;
    } else {
      bpIndex = (uint8_t)maxIndex;
    }
  }

  return bpIndex;
}

uint8_t plook_u8u16_evenckag(uint16_t u, uint16_t bp0, uint16_t bpSpace)
{
  /* Prelookup - Index only
     Index Search method: 'even'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'on'
     Remove protection against out-of-range input in generated code: 'on'
   */
  return (uint8_t)((uint32_t)(uint16_t)((uint32_t)u - bp0) / bpSpace);
}

uint8_t plook_u8s16_evenckag(int16_t u, int16_t bp0, uint16_t bpSpace)
{
  /* Prelookup - Index only
     Index Search method: 'even'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'on'
     Remove protection against out-of-range input in generated code: 'on'
   */
  return (uint8_t)((uint32_t)(uint16_t)(u - bp0) / bpSpace);
}

int32_t div_nzp_sus32(uint32_t numerator, int32_t denominator)
{
  uint32_t tempAbsQuotient;
  tempAbsQuotient = numerator / (denominator < 0 ? ~(uint32_t)denominator + 1U :
    (uint32_t)denominator);
  return denominator < 0 ? -/*MW:OvOk*/ ((int32_t)tempAbsQuotient) : (int32_t)
    tempAbsQuotient;
}

/* System initialize for atomic system: '<S26>/Counter' */
void Counter_Init(int16_t rtp_z_cntInit, DW_Counter *localDW)
{
  /* InitializeConditions for UnitDelay: '<S30>/UnitDelay' */
  localDW->UnitDelay_DSTATE = rtp_z_cntInit;
}

/* Output and update for atomic system: '<S26>/Counter' */
int16_t Counter(int16_t rtu_inc, int16_t rtu_max, bool rtu_rst, DW_Counter
                *localDW)
{
  int16_t rty_cnt_0;
  int16_t tmp;

  /* Switch: '<S30>/Switch1' incorporates:
   *  Constant: '<S30>/Constant23'
   *  UnitDelay: '<S30>/UnitDelay'
   */
  if (rtu_rst) {
    tmp = 0;
  } else {
    tmp = localDW->UnitDelay_DSTATE;
  }

  /* Sum: '<S28>/Sum1' incorporates:
   *  Switch: '<S30>/Switch1'
   */
  rty_cnt_0 = (int16_t)(rtu_inc + tmp);

  /* MinMax: '<S28>/MinMax' */
  if (rty_cnt_0 <= rtu_max) {
    /* Update for UnitDelay: '<S30>/UnitDelay' */
    localDW->UnitDelay_DSTATE = rty_cnt_0;
  } else {
    /* Update for UnitDelay: '<S30>/UnitDelay' */
    localDW->UnitDelay_DSTATE = rtu_max;
  }

  /* End of MinMax: '<S28>/MinMax' */
  return rty_cnt_0;
}

/*
 * System initialize for atomic system:
 *    '<S65>/Low_Pass_Filter_Id'
 *    '<S65>/Low_Pass_Filter_iq'
 *    '<S96>/lpf_error'
 *    '<S165>/lpf_error'
 *    '<S75>/lpf_tgt'
 *    '<S75>/lpf_tgt1'
 */
void Low_Pass_Filter_Init(DW_Low_Pass_Filter *localDW)
{
  /* InitializeConditions for UnitDelay: '<S71>/UnitDelay1' */
  localDW->UnitDelay1_DSTATE = 0;
}

/*
 * System reset for atomic system:
 *    '<S65>/Low_Pass_Filter_Id'
 *    '<S65>/Low_Pass_Filter_iq'
 *    '<S96>/lpf_error'
 *    '<S165>/lpf_error'
 *    '<S75>/lpf_tgt'
 *    '<S75>/lpf_tgt1'
 */
void Low_Pass_Filter_Reset(DW_Low_Pass_Filter *localDW)
{
  /* InitializeConditions for UnitDelay: '<S71>/UnitDelay1' */
  localDW->UnitDelay1_DSTATE = 0;
}

/*
 * Output and update for atomic system:
 *    '<S65>/Low_Pass_Filter_Id'
 *    '<S65>/Low_Pass_Filter_iq'
 *    '<S96>/lpf_error'
 *    '<S165>/lpf_error'
 *    '<S75>/lpf_tgt'
 *    '<S75>/lpf_tgt1'
 */
int16_t Low_Pass_Filter(int16_t rtu_u, uint16_t rtu_coef, DW_Low_Pass_Filter
  *localDW)
{
  int16_t rty_y_0;
  int32_t rtb_Sum3_h;

  /* Sum: '<S71>/Sum2' incorporates:
   *  UnitDelay: '<S71>/UnitDelay1'
   */
  rtb_Sum3_h = rtu_u - (localDW->UnitDelay1_DSTATE >> 16);
  if (rtb_Sum3_h > 32767) {
    rtb_Sum3_h = 32767;
  } else if (rtb_Sum3_h < -32768) {
    rtb_Sum3_h = -32768;
  }

  /* Sum: '<S71>/Sum3' incorporates:
   *  Product: '<S71>/Divide3'
   *  Sum: '<S71>/Sum2'
   *  UnitDelay: '<S71>/UnitDelay1'
   */
  rtb_Sum3_h = rtu_coef * rtb_Sum3_h + localDW->UnitDelay1_DSTATE;

  /* DataTypeConversion: '<S71>/Data Type Conversion' incorporates:
   *  Sum: '<S71>/Sum3'
   */
  rty_y_0 = (int16_t)(rtb_Sum3_h >> 16);

  /* Update for UnitDelay: '<S71>/UnitDelay1' incorporates:
   *  Sum: '<S71>/Sum3'
   */
  localDW->UnitDelay1_DSTATE = rtb_Sum3_h;
  return rty_y_0;
}

/* System initialize for atomic system: '<S37>/Counter' */
void Counter_e_Init(uint16_t rtp_z_cntInit, DW_Counter_d *localDW)
{
  /* InitializeConditions for UnitDelay: '<S42>/UnitDelay' */
  localDW->UnitDelay_DSTATE = rtp_z_cntInit;
}

/* Output and update for atomic system: '<S37>/Counter' */
uint16_t Counter_e(uint16_t rtu_inc, uint16_t rtu_max, bool rtu_rst,
                   DW_Counter_d *localDW)
{
  uint16_t rty_cnt_0;
  uint16_t tmp;

  /* Switch: '<S42>/Switch1' incorporates:
   *  Constant: '<S42>/Constant23'
   *  UnitDelay: '<S42>/UnitDelay'
   */
  if (rtu_rst) {
    tmp = 0U;
  } else {
    tmp = localDW->UnitDelay_DSTATE;
  }

  /* Sum: '<S41>/Sum1' incorporates:
   *  Switch: '<S42>/Switch1'
   */
  rty_cnt_0 = (uint16_t)(rtu_inc + tmp);

  /* MinMax: '<S41>/MinMax' */
  if (rty_cnt_0 <= rtu_max) {
    /* Update for UnitDelay: '<S42>/UnitDelay' */
    localDW->UnitDelay_DSTATE = rty_cnt_0;
  } else {
    /* Update for UnitDelay: '<S42>/UnitDelay' */
    localDW->UnitDelay_DSTATE = rtu_max;
  }

  /* End of MinMax: '<S41>/MinMax' */
  return rty_cnt_0;
}

/* System initialize for atomic system: '<S36>/Counter' */
void Counter_b_Init(uint32_t rtp_z_cntInit, DW_Counter_e *localDW)
{
  /* InitializeConditions for UnitDelay: '<S40>/UnitDelay' */
  localDW->UnitDelay_DSTATE = rtp_z_cntInit;
}

/* Output and update for atomic system: '<S36>/Counter' */
void Counter_n(uint16_t rtu_inc, uint32_t rtu_max, bool rtu_rst, uint16_t
               *rty_cnt, DW_Counter_e *localDW)
{
  uint16_t tmp;

  /* Switch: '<S40>/Switch1' incorporates:
   *  Constant: '<S40>/Constant23'
   *  UnitDelay: '<S40>/UnitDelay'
   */
  if (rtu_rst) {
    tmp = 0U;
  } else {
    tmp = (uint16_t)localDW->UnitDelay_DSTATE;
  }

  /* Sum: '<S39>/Sum1' incorporates:
   *  Switch: '<S40>/Switch1'
   */
  *rty_cnt = (uint16_t)(rtu_inc + tmp);

  /* MinMax: '<S39>/MinMax' */
  if (*rty_cnt <= rtu_max) {
    /* Update for UnitDelay: '<S40>/UnitDelay' */
    localDW->UnitDelay_DSTATE = *rty_cnt;
  } else {
    /* Update for UnitDelay: '<S40>/UnitDelay' */
    localDW->UnitDelay_DSTATE = rtu_max;
  }

  /* End of MinMax: '<S39>/MinMax' */
}

/*
 * Output and update for atomic system:
 *    '<S33>/either_edge'
 *    '<S32>/either_edge'
 */
bool either_edge(bool rtu_u, DW_either_edge *localDW)
{
  bool rty_y_0;

  /* RelationalOperator: '<S38>/Relational Operator' incorporates:
   *  UnitDelay: '<S38>/UnitDelay'
   */
  rty_y_0 = (rtu_u != localDW->UnitDelay_DSTATE);

  /* Update for UnitDelay: '<S38>/UnitDelay' */
  localDW->UnitDelay_DSTATE = rtu_u;
  return rty_y_0;
}

/* System initialize for atomic system: '<S32>/Debounce_Filter' */
void Debounce_Filter_Init(bool *rty_y, DW_Debounce_Filter *localDW)
{
  /* SystemInitialize for IfAction SubSystem: '<S33>/Qualification' */
  /* SystemInitialize for Atomic SubSystem: '<S37>/Counter' */
  Counter_e_Init(0, &localDW->Counter_e2);

  /* End of SystemInitialize for SubSystem: '<S37>/Counter' */
  /* End of SystemInitialize for SubSystem: '<S33>/Qualification' */

  /* SystemInitialize for IfAction SubSystem: '<S33>/Dequalification' */
  /* SystemInitialize for Atomic SubSystem: '<S36>/Counter' */
  Counter_b_Init(0U, &localDW->Counter_ni);

  /* End of SystemInitialize for SubSystem: '<S36>/Counter' */
  /* End of SystemInitialize for SubSystem: '<S33>/Dequalification' */

  /* SystemInitialize for Merge: '<S33>/Merge' */
  *rty_y = false;
}

/* Output and update for atomic system: '<S32>/Debounce_Filter' */
void Debounce_Filter(bool rtu_u, uint16_t rtu_tAcv, uint32_t rtu_tDeacv, bool
                     *rty_y, DW_Debounce_Filter *localDW)
{
  uint16_t rtb_Sum1_i0;
  bool rtb_RelationalOperator_o;

  /* Outputs for Atomic SubSystem: '<S33>/either_edge' */
  rtb_RelationalOperator_o = either_edge(rtu_u, &localDW->either_edge_n);

  /* End of Outputs for SubSystem: '<S33>/either_edge' */

  /* If: '<S33>/If2' incorporates:
   *  Constant: '<S36>/Constant6'
   *  Constant: '<S37>/Constant6'
   *  Logic: '<S33>/Logical Operator1'
   *  Logic: '<S33>/Logical Operator2'
   *  Logic: '<S33>/Logical Operator3'
   *  Logic: '<S33>/Logical Operator4'
   *  UnitDelay: '<S33>/UnitDelay'
   */
  if (rtu_u && (!localDW->UnitDelay_DSTATE)) {
    /* Outputs for IfAction SubSystem: '<S33>/Qualification' incorporates:
     *  ActionPort: '<S37>/Action Port'
     */
    /* Outputs for Atomic SubSystem: '<S37>/Counter' */
    rtb_Sum1_i0 = Counter_e(1, rtu_tAcv, rtb_RelationalOperator_o,
      &localDW->Counter_e2);

    /* End of Outputs for SubSystem: '<S37>/Counter' */

    /* Switch: '<S37>/Switch2' incorporates:
     *  Constant: '<S37>/Constant6'
     *  RelationalOperator: '<S37>/Relational Operator2'
     */
    *rty_y = (rtb_Sum1_i0 > rtu_tAcv);

    /* End of Outputs for SubSystem: '<S33>/Qualification' */
  } else if ((!rtu_u) && localDW->UnitDelay_DSTATE) {
    /* Outputs for IfAction SubSystem: '<S33>/Dequalification' incorporates:
     *  ActionPort: '<S36>/Action Port'
     */
    /* Outputs for Atomic SubSystem: '<S36>/Counter' */
    Counter_n(1, rtu_tDeacv, rtb_RelationalOperator_o, &rtb_Sum1_i0,
              &localDW->Counter_ni);

    /* End of Outputs for SubSystem: '<S36>/Counter' */

    /* Switch: '<S36>/Switch2' incorporates:
     *  Constant: '<S36>/Constant6'
     *  RelationalOperator: '<S36>/Relational Operator2'
     */
    *rty_y = (rtb_Sum1_i0 <= rtu_tDeacv);

    /* End of Outputs for SubSystem: '<S33>/Dequalification' */
  } else {
    /* Outputs for IfAction SubSystem: '<S33>/Default' incorporates:
     *  ActionPort: '<S35>/Action Port'
     */
    /* SignalConversion generated from: '<S35>/yPrev' */
    *rty_y = localDW->UnitDelay_DSTATE;

    /* End of Outputs for SubSystem: '<S33>/Default' */
  }

  /* End of If: '<S33>/If2' */

  /* Update for UnitDelay: '<S33>/UnitDelay' */
  localDW->UnitDelay_DSTATE = *rty_y;
}

/* Function for Chart: '<S5>/F03_02_Control_Mode_Manager' */
void enter_internal_ACTIVE(const bool *LogicalOperator1, const bool
  *LogicalOperator2, uint8_t *rty_z_ctrlMod, DW_F03_Control_Mode_Manager
  *localDW)
{
  if (*LogicalOperator2) {
    localDW->is_ACTIVE = IN_TORQUE_MODE;

    /* Chart: '<S5>/F03_02_Control_Mode_Manager' */
    *rty_z_ctrlMod = TRQ_MODE;
  } else if (*LogicalOperator1) {
    localDW->is_ACTIVE = IN_SPEED_MODE;

    /* Chart: '<S5>/F03_02_Control_Mode_Manager' */
    *rty_z_ctrlMod = SPD_MODE;
  } else {
    localDW->is_ACTIVE = IN_VOLTAGE_MODE;

    /* Chart: '<S5>/F03_02_Control_Mode_Manager' */
    *rty_z_ctrlMod = VLT_MODE;
  }
}

/* System initialize for function-call system: '<S1>/F03_Control_Mode_Manager' */
void F03_Control_Mode_Manager_Init(uint8_t *rty_z_ctrlMod, int16_t
  *rty_r_inpTgtSca, DW_F03_Control_Mode_Manager *localDW)
{
  /* Start for If: '<S45>/If2' */
  localDW->If2_ActiveSubsystem = -1;

  /* SystemInitialize for Chart: '<S5>/F03_02_Control_Mode_Manager' */
  *rty_z_ctrlMod = 0U;
  localDW->is_active_c2_BLDC_controller = 0U;
  localDW->is_c2_BLDC_controller = IN_NO_ACTIVE_CHILD;
  localDW->is_ACTIVE = IN_NO_ACTIVE_CHILD;

  /* SystemInitialize for IfAction SubSystem: '<S45>/Open_Mode' */
  /* SystemInitialize for Atomic SubSystem: '<S49>/rising_edge_init' */
  /* InitializeConditions for UnitDelay: '<S54>/UnitDelay' */
  localDW->UnitDelay_DSTATE_c = true;

  /* End of SystemInitialize for SubSystem: '<S49>/rising_edge_init' */

  /* SystemInitialize for Atomic SubSystem: '<S49>/Rate_Limiter' */
  /* InitializeConditions for UnitDelay: '<S55>/UnitDelay' */
  localDW->UnitDelay_DSTATE = 0;

  /* End of SystemInitialize for SubSystem: '<S49>/Rate_Limiter' */
  /* End of SystemInitialize for SubSystem: '<S45>/Open_Mode' */

  /* SystemInitialize for Merge: '<S45>/Merge1' */
  *rty_r_inpTgtSca = 0;
}

/* Output and update for function-call system: '<S1>/F03_Control_Mode_Manager' */
void F03_Control_Mode_Manager(bool rtu_b_errFlag, bool rtu_b_motEna, bool
  rtu_b_cruiseCtrlEna, uint8_t rtu_z_ctrlTypSel, uint8_t rtu_z_ctrlModReq,
  int16_t rtu_r_inpTgt, int16_t rtu_VqFinPrev, uint8_t *rty_z_ctrlMod, int16_t
  *rty_r_inpTgtScaAbs, int16_t *rty_r_inpTgtSca, int16_t *rty_r_inpTgtConv,
  const P *rtP, DW_F03_Control_Mode_Manager *localDW)
{
  int32_t rtb_DataTypeConversion_ci;
  int32_t rtb_Gain3;
  int32_t rtb_Sum1_ae;
  int32_t rtb_Switch1_c;
  int16_t tmp[4];
  int16_t rtb_VariantMergeForOutportVd__g;
  int8_t rtAction;
  int8_t rtPrevAction;
  bool LogicalOperator1;
  bool LogicalOperator2;
  bool LogicalOperator4;

  /* Logic: '<S43>/Logical Operator4' incorporates:
   *  Constant: '<S43>/constant8'
   *  Logic: '<S43>/Logical Operator7'
   *  RelationalOperator: '<S43>/Relational Operator10'
   */
  LogicalOperator4 = (rtu_b_errFlag || (!rtu_b_motEna) || (rtu_z_ctrlModReq == 0));

  /* Logic: '<S43>/Logical Operator1' incorporates:
   *  Constant: '<S43>/constant1'
   *  RelationalOperator: '<S43>/Relational Operator1'
   */
  LogicalOperator1 = ((rtu_z_ctrlModReq == 2) || rtu_b_cruiseCtrlEna);

  /* Logic: '<S43>/Logical Operator2' incorporates:
   *  Constant: '<S43>/constant'
   *  Logic: '<S43>/Logical Operator5'
   *  RelationalOperator: '<S43>/Relational Operator4'
   */
  LogicalOperator2 = ((rtu_z_ctrlModReq == 3) && (!rtu_b_cruiseCtrlEna));

  /* Chart: '<S5>/F03_02_Control_Mode_Manager' incorporates:
   *  Constant: '<S43>/constant5'
   *  Logic: '<S43>/Logical Operator3'
   *  Logic: '<S43>/Logical Operator6'
   *  Logic: '<S43>/Logical Operator9'
   *  RelationalOperator: '<S43>/Relational Operator5'
   */
  if (localDW->is_active_c2_BLDC_controller == 0) {
    localDW->is_active_c2_BLDC_controller = 1U;
    localDW->is_c2_BLDC_controller = IN_OPEN;
    *rty_z_ctrlMod = OPEN_MODE;
  } else if (localDW->is_c2_BLDC_controller == IN_ACTIVE) {
    if (LogicalOperator4) {
      localDW->is_ACTIVE = IN_NO_ACTIVE_CHILD;
      localDW->is_c2_BLDC_controller = IN_OPEN;
      *rty_z_ctrlMod = OPEN_MODE;
    } else {
      switch (localDW->is_ACTIVE) {
       case IN_SPEED_MODE:
        *rty_z_ctrlMod = SPD_MODE;
        if (!LogicalOperator1) {
          enter_internal_ACTIVE(&LogicalOperator1, &LogicalOperator2,
                                rty_z_ctrlMod, localDW);
        }
        break;

       case IN_TORQUE_MODE:
        *rty_z_ctrlMod = TRQ_MODE;
        if (!LogicalOperator2) {
          enter_internal_ACTIVE(&LogicalOperator1, &LogicalOperator2,
                                rty_z_ctrlMod, localDW);
        }
        break;

       default:
        /* case IN_VOLTAGE_MODE: */
        *rty_z_ctrlMod = VLT_MODE;
        if (LogicalOperator2 || LogicalOperator1) {
          enter_internal_ACTIVE(&LogicalOperator1, &LogicalOperator2,
                                rty_z_ctrlMod, localDW);
        }
        break;
      }
    }
  } else {
    /* case IN_OPEN: */
    *rty_z_ctrlMod = OPEN_MODE;
    if ((!LogicalOperator4) && ((rtu_z_ctrlModReq == 1) || LogicalOperator1 ||
         LogicalOperator2)) {
      localDW->is_c2_BLDC_controller = IN_ACTIVE;
      enter_internal_ACTIVE(&LogicalOperator1, &LogicalOperator2, rty_z_ctrlMod,
                            localDW);
    }
  }

  /* End of Chart: '<S5>/F03_02_Control_Mode_Manager' */

  /* DataTypeConversion: '<S45>/Data Type Conversion22' */
  *rty_r_inpTgtConv = rtu_r_inpTgt;

  /* If: '<S45>/If1' incorporates:
   *  Constant: '<S51>/Vd_max1'
   *  Constant: '<S52>/Vd_max3'
   *  VariantMerge generated from: '<S50>/Vd_max_margin'
   */
  if (rtu_z_ctrlTypSel == 2) {
    /* Outputs for IfAction SubSystem: '<S45>/FOC_Control_Type' incorporates:
     *  ActionPort: '<S48>/Action Port'
     */
    /* Outputs for Atomic SubSystem: '<S48>/Variant Subsystem1' */
#if mcu_model == 1

    /* Outputs for Atomic SubSystem: '<S50>/GD32F103' */
    rtb_VariantMergeForOutportVd__g = 24288;

    /* End of Outputs for SubSystem: '<S50>/GD32F103' */
#elif mcu_model == 0

    /* Outputs for Atomic SubSystem: '<S50>/STM32F103' */
    rtb_VariantMergeForOutportVd__g = 14400;

    /* End of Outputs for SubSystem: '<S50>/STM32F103' */
#endif

    /* End of Outputs for SubSystem: '<S48>/Variant Subsystem1' */

    /* SignalConversion generated from: '<S48>/Selector' incorporates:
     *  Constant: '<S48>/constant1'
     *  Constant: '<S48>/i_max'
     *  Constant: '<S48>/n_max'
     *  Constant: '<S51>/Vd_max1'
     *  Constant: '<S52>/Vd_max3'
     *  VariantMerge generated from: '<S50>/Vd_max_margin'
     */
    tmp[0] = 0;
    tmp[1] = rtb_VariantMergeForOutportVd__g;
    tmp[2] = rtP->n_max;
    tmp[3] = rtP->i_max;

    /* Product: '<S48>/Divide1' incorporates:
     *  Product: '<S48>/Divide4'
     *  Selector: '<S48>/Selector'
     */
    *rty_r_inpTgtSca = (int16_t)(((uint16_t)((tmp[rtu_z_ctrlModReq] << 10) /
      2047) * *rty_r_inpTgtConv) >> 14);

    /* End of Outputs for SubSystem: '<S45>/FOC_Control_Type' */
  } else {
    /* Outputs for IfAction SubSystem: '<S45>/Default_Control_Type' incorporates:
     *  ActionPort: '<S46>/Action Port'
     */
    /* SignalConversion generated from: '<S46>/r_inpTgtConv' */
    *rty_r_inpTgtSca = *rty_r_inpTgtConv;

    /* End of Outputs for SubSystem: '<S45>/Default_Control_Type' */
  }

  /* End of If: '<S45>/If1' */

  /* If: '<S45>/If2' */
  rtPrevAction = localDW->If2_ActiveSubsystem;
  rtAction = (int8_t)(*rty_z_ctrlMod != 0);
  localDW->If2_ActiveSubsystem = rtAction;
  if (rtAction == 0) {
    if (rtPrevAction != 0) {
      /* SystemReset for IfAction SubSystem: '<S45>/Open_Mode' incorporates:
       *  ActionPort: '<S49>/Action Port'
       */
      /* SystemReset for Atomic SubSystem: '<S49>/rising_edge_init' */
      /* SystemReset for If: '<S45>/If2' incorporates:
       *  UnitDelay: '<S54>/UnitDelay'
       *  UnitDelay: '<S55>/UnitDelay'
       */
      localDW->UnitDelay_DSTATE_c = true;

      /* End of SystemReset for SubSystem: '<S49>/rising_edge_init' */

      /* SystemReset for Atomic SubSystem: '<S49>/Rate_Limiter' */
      localDW->UnitDelay_DSTATE = 0;

      /* End of SystemReset for SubSystem: '<S49>/Rate_Limiter' */
      /* End of SystemReset for SubSystem: '<S45>/Open_Mode' */
    }

    /* Outputs for IfAction SubSystem: '<S45>/Open_Mode' incorporates:
     *  ActionPort: '<S49>/Action Port'
     */
    /* DataTypeConversion: '<S49>/Data Type Conversion' */
    rtb_DataTypeConversion_ci = rtu_VqFinPrev << 12;

    /* Outputs for Atomic SubSystem: '<S49>/rising_edge_init' */
    /* UnitDelay: '<S54>/UnitDelay' */
    LogicalOperator4 = localDW->UnitDelay_DSTATE_c;

    /* Update for UnitDelay: '<S54>/UnitDelay' incorporates:
     *  Constant: '<S54>/Constant'
     */
    localDW->UnitDelay_DSTATE_c = false;

    /* End of Outputs for SubSystem: '<S49>/rising_edge_init' */

    /* Outputs for Atomic SubSystem: '<S49>/Rate_Limiter' */
    /* Switch: '<S55>/Switch1' incorporates:
     *  DataTypeConversion: '<S49>/Data Type Conversion'
     *  UnitDelay: '<S55>/UnitDelay'
     */
    if (LogicalOperator4) {
      rtb_Switch1_c = rtb_DataTypeConversion_ci;
    } else {
      rtb_Switch1_c = localDW->UnitDelay_DSTATE;
    }

    /* End of Switch: '<S55>/Switch1' */

    /* Sum: '<S53>/Sum1' incorporates:
     *  Switch: '<S55>/Switch1'
     */
    rtb_Sum1_ae = ((uint32_t)-rtb_Switch1_c & 134217728U) != 0U ? -rtb_Switch1_c
      | -134217728 : (int32_t)((uint32_t)-rtb_Switch1_c & 134217727U);

    /* Switch: '<S56>/Switch2' incorporates:
     *  Constant: '<S49>/dV_openRate'
     *  RelationalOperator: '<S56>/LowerRelop1'
     *  Sum: '<S53>/Sum1'
     */
    if (rtb_Sum1_ae > rtP->dV_openRate) {
      rtb_Sum1_ae = rtP->dV_openRate;
    } else {
      /* Gain: '<S49>/Gain3' */
      rtb_Gain3 = ((uint32_t)-rtP->dV_openRate & 134217728U) != 0U ?
        -rtP->dV_openRate | -134217728 : (int32_t)((uint32_t)-rtP->dV_openRate &
        134217727U);

      /* Switch: '<S56>/Switch' incorporates:
       *  Gain: '<S49>/Gain3'
       *  RelationalOperator: '<S56>/UpperRelop'
       *  Switch: '<S56>/Switch2'
       */
      if (rtb_Sum1_ae < rtb_Gain3) {
        rtb_Sum1_ae = rtb_Gain3;
      }

      /* End of Switch: '<S56>/Switch' */
    }

    /* End of Switch: '<S56>/Switch2' */

    /* Sum: '<S53>/Sum2' incorporates:
     *  Switch: '<S55>/Switch1'
     *  Switch: '<S56>/Switch2'
     */
    rtb_Switch1_c += rtb_Sum1_ae;
    rtb_Switch1_c = ((uint32_t)rtb_Switch1_c & 134217728U) != 0U ? rtb_Switch1_c
      | -134217728 : (int32_t)((uint32_t)rtb_Switch1_c & 134217727U);

    /* Switch: '<S55>/Switch2' */
    if (LogicalOperator4) {
      /* Update for UnitDelay: '<S55>/UnitDelay' incorporates:
       *  DataTypeConversion: '<S49>/Data Type Conversion'
       */
      localDW->UnitDelay_DSTATE = rtb_DataTypeConversion_ci;
    } else {
      /* Update for UnitDelay: '<S55>/UnitDelay' incorporates:
       *  Sum: '<S53>/Sum2'
       */
      localDW->UnitDelay_DSTATE = rtb_Switch1_c;
    }

    /* End of Switch: '<S55>/Switch2' */
    /* End of Outputs for SubSystem: '<S49>/Rate_Limiter' */

    /* DataTypeConversion: '<S49>/Data Type Conversion1' incorporates:
     *  Sum: '<S53>/Sum2'
     */
    *rty_r_inpTgtSca = (int16_t)(rtb_Switch1_c >> 12);

    /* End of Outputs for SubSystem: '<S45>/Open_Mode' */
  }

  /* End of If: '<S45>/If2' */

  /* Abs: '<S5>/Abs1' */
  if (*rty_r_inpTgtSca < 0) {
    *rty_r_inpTgtScaAbs = (int16_t)-*rty_r_inpTgtSca;
  } else {
    *rty_r_inpTgtScaAbs = *rty_r_inpTgtSca;
  }

  /* End of Abs: '<S5>/Abs1' */
}

/*
 * System initialize for atomic system:
 *    '<S240>/I_backCalc_fixdt'
 *    '<S240>/I_backCalc_fixdt1'
 */
void I_backCalc_fixdt_Init(int32_t rtp_yInit, DW_I_backCalc_fixdt *localDW)
{
  /* InitializeConditions for UnitDelay: '<S303>/UnitDelay' */
  localDW->UnitDelay_DSTATE_a = rtp_yInit;
}

/*
 * Output and update for atomic system:
 *    '<S240>/I_backCalc_fixdt'
 *    '<S240>/I_backCalc_fixdt1'
 */
void I_backCalc_fixdt(int16_t rtu_err, uint16_t rtu_I, uint16_t rtu_Kb, int16_t
                      rtu_satMax, int16_t rtu_satMin, int16_t *rty_out,
                      DW_I_backCalc_fixdt *localDW)
{
  int64_t tmp;
  int32_t rtb_Sum1_gm;
  int16_t rtb_DataTypeConversion1_l;

  /* Sum: '<S301>/Sum2' incorporates:
   *  Product: '<S301>/Divide2'
   *  UnitDelay: '<S301>/UnitDelay'
   */
  tmp = (rtu_err * rtu_I + ((int64_t)localDW->UnitDelay_DSTATE << 4)) >> 4;
  if (tmp > 2147483647LL) {
    tmp = 2147483647LL;
  } else if (tmp < -2147483648LL) {
    tmp = -2147483648LL;
  }

  /* Sum: '<S303>/Sum1' incorporates:
   *  Sum: '<S301>/Sum2'
   *  UnitDelay: '<S303>/UnitDelay'
   */
  rtb_Sum1_gm = (int32_t)tmp + localDW->UnitDelay_DSTATE_a;

  /* DataTypeConversion: '<S303>/Data Type Conversion1' incorporates:
   *  Sum: '<S303>/Sum1'
   */
  rtb_DataTypeConversion1_l = (int16_t)(rtb_Sum1_gm >> 12);

  /* Switch: '<S304>/Switch2' incorporates:
   *  DataTypeConversion: '<S303>/Data Type Conversion1'
   *  RelationalOperator: '<S304>/LowerRelop1'
   *  RelationalOperator: '<S304>/UpperRelop'
   *  Switch: '<S304>/Switch'
   */
  if (rtb_DataTypeConversion1_l > rtu_satMax) {
    *rty_out = rtu_satMax;
  } else if (rtb_DataTypeConversion1_l < rtu_satMin) {
    /* Switch: '<S304>/Switch' */
    *rty_out = rtu_satMin;
  } else {
    *rty_out = rtb_DataTypeConversion1_l;
  }

  /* End of Switch: '<S304>/Switch2' */

  /* Update for UnitDelay: '<S301>/UnitDelay' incorporates:
   *  DataTypeConversion: '<S303>/Data Type Conversion1'
   *  Product: '<S301>/Divide1'
   *  Sum: '<S301>/Sum3'
   */
  localDW->UnitDelay_DSTATE = (int16_t)(*rty_out - rtb_DataTypeConversion1_l) *
    rtu_Kb;

  /* Update for UnitDelay: '<S303>/UnitDelay' incorporates:
   *  Sum: '<S303>/Sum1'
   */
  localDW->UnitDelay_DSTATE_a = rtb_Sum1_gm;
}

/* System initialize for atomic system: '<S84>/PI_clamp_fixdt' */
void PI_clamp_fixdt_Init(DW_PI_clamp_fixdt *localDW)
{
  /* InitializeConditions for Delay: '<S92>/Resettable Delay' */
  localDW->icLoad = true;
}

/* Output and update for atomic system: '<S84>/PI_clamp_fixdt' */
int16_t PI_clamp_fixdt(int16_t rtu_err, uint16_t rtu_P, uint16_t rtu_I, int16_t
  rtu_init, int16_t rtu_satMax, int16_t rtu_satMin, int32_t rtu_ext_limProt,
  DW_PI_clamp_fixdt *localDW)
{
  int16_t rty_out_0;
  int64_t tmp;
  int32_t rtb_Sum1_c5;
  int32_t tmp_0;
  int32_t tmp_1;
  int16_t tmp_2;
  bool rtb_LowerRelop1_gm;
  bool rtb_UpperRelop_o;

  /* Sum: '<S90>/Sum2' incorporates:
   *  Product: '<S90>/Divide2'
   */
  tmp = (int64_t)(rtu_err * rtu_I) + rtu_ext_limProt;
  if (tmp > 2147483647LL) {
    tmp = 2147483647LL;
  } else if (tmp < -2147483648LL) {
    tmp = -2147483648LL;
  }

  /* Delay: '<S92>/Resettable Delay' */
  if (localDW->icLoad) {
    localDW->ResettableDelay_DSTATE = rtu_init << 16;
  }

  /* Switch: '<S90>/Switch1' incorporates:
   *  Constant: '<S90>/Constant'
   *  Sum: '<S90>/Sum2'
   *  UnitDelay: '<S90>/UnitDelay1'
   */
  if (localDW->UnitDelay1_DSTATE) {
    tmp_0 = 0;
  } else {
    tmp_0 = (int32_t)tmp;
  }

  /* Sum: '<S92>/Sum1' incorporates:
   *  Delay: '<S92>/Resettable Delay'
   *  Switch: '<S90>/Switch1'
   */
  rtb_Sum1_c5 = tmp_0 + localDW->ResettableDelay_DSTATE;

  /* Product: '<S90>/Divide5' */
  tmp_0 = (rtu_err * rtu_P) >> 11;
  if (tmp_0 > 32767) {
    tmp_0 = 32767;
  } else if (tmp_0 < -32768) {
    tmp_0 = -32768;
  }

  /* Sum: '<S90>/Sum1' incorporates:
   *  DataTypeConversion: '<S92>/Data Type Conversion1'
   *  Product: '<S90>/Divide5'
   *  Sum: '<S92>/Sum1'
   */
  tmp_0 = (((rtb_Sum1_c5 >> 16) << 1) + tmp_0) >> 1;
  if (tmp_0 > 32767) {
    tmp_0 = 32767;
  } else if (tmp_0 < -32768) {
    tmp_0 = -32768;
  }

  /* RelationalOperator: '<S93>/LowerRelop1' incorporates:
   *  Sum: '<S90>/Sum1'
   */
  rtb_LowerRelop1_gm = (tmp_0 > rtu_satMax);

  /* RelationalOperator: '<S93>/UpperRelop' incorporates:
   *  Sum: '<S90>/Sum1'
   */
  rtb_UpperRelop_o = (tmp_0 < rtu_satMin);

  /* Switch: '<S93>/Switch1' incorporates:
   *  Sum: '<S90>/Sum1'
   *  Switch: '<S93>/Switch3'
   */
  if (rtb_LowerRelop1_gm) {
    rty_out_0 = rtu_satMax;
  } else if (rtb_UpperRelop_o) {
    /* Switch: '<S93>/Switch3' */
    rty_out_0 = rtu_satMin;
  } else {
    rty_out_0 = (int16_t)tmp_0;
  }

  /* End of Switch: '<S93>/Switch1' */

  /* Signum: '<S91>/SignDeltaU2' incorporates:
   *  Sum: '<S90>/Sum2'
   */
  if ((int32_t)tmp < 0) {
    tmp_1 = -1;
  } else {
    tmp_1 = ((int32_t)tmp > 0);
  }

  /* Signum: '<S91>/SignDeltaU3' incorporates:
   *  Sum: '<S90>/Sum1'
   */
  if (tmp_0 < 0) {
    tmp_2 = -1;
  } else {
    tmp_2 = (int16_t)(tmp_0 > 0);
  }

  /* Update for UnitDelay: '<S90>/UnitDelay1' incorporates:
   *  Logic: '<S90>/AND1'
   *  Logic: '<S91>/AND1'
   *  RelationalOperator: '<S91>/Equal1'
   *  Signum: '<S91>/SignDeltaU2'
   *  Signum: '<S91>/SignDeltaU3'
   */
  localDW->UnitDelay1_DSTATE = ((tmp_1 == tmp_2) && (rtb_LowerRelop1_gm ||
    rtb_UpperRelop_o));

  /* Update for Delay: '<S92>/Resettable Delay' incorporates:
   *  Sum: '<S92>/Sum1'
   */
  localDW->icLoad = false;
  localDW->ResettableDelay_DSTATE = rtb_Sum1_c5;
  return rty_out_0;
}

/* System initialize for atomic system: '<S96>/PI_clamp_fixdtFF' */
#if FeedForwardEnable == 1

void PI_clamp_fixdtFF_Init(DW_PI_clamp_fixdtFF *localDW)
{
  /* InitializeConditions for Delay: '<S158>/Resettable Delay' */
  localDW->icLoad = true;
}

#endif

/* Output and update for atomic system: '<S96>/PI_clamp_fixdtFF' */
#if FeedForwardEnable == 1

int16_t PI_clamp_fixdtFF(int16_t rtu_err, int32_t rtu_FF, uint16_t rtu_P,
  uint16_t rtu_I, int16_t rtu_init, int16_t rtu_satMax, int16_t rtu_satMin,
  DW_PI_clamp_fixdtFF *localDW)
{
  int16_t rty_out_0;
  int32_t rtb_SignDeltaU2_le;
  int32_t rtb_Sum1_f;
  int32_t rtb_Sum1_mr_0;
  int32_t tmp;
  bool rtb_LowerRelop1_ih;
  bool rtb_UpperRelop_og;

  /* Product: '<S155>/Product' incorporates:
   *  Signum: '<S157>/SignDeltaU2'
   */
  rtb_SignDeltaU2_le = rtu_err * rtu_I;

  /* Delay: '<S158>/Resettable Delay' */
  if (localDW->icLoad) {
    localDW->ResettableDelay_DSTATE = rtu_init << 14;
  }

  /* Switch: '<S155>/Switch1' incorporates:
   *  Constant: '<S155>/Constant'
   *  Signum: '<S157>/SignDeltaU2'
   *  UnitDelay: '<S155>/UnitDelay1'
   */
  if (localDW->UnitDelay1_DSTATE) {
    tmp = 0;
  } else {
    tmp = rtb_SignDeltaU2_le;
  }

  /* Sum: '<S158>/Sum1' incorporates:
   *  Delay: '<S158>/Resettable Delay'
   *  Switch: '<S155>/Switch1'
   */
  rtb_Sum1_f = tmp + localDW->ResettableDelay_DSTATE;

  /* Product: '<S155>/Product2' */
  tmp = (rtu_err * rtu_P) >> 8;
  if (tmp > 32767) {
    tmp = 32767;
  } else if (tmp < -32768) {
    tmp = -32768;
  }

  /* Sum: '<S155>/Sum1' incorporates:
   *  DataTypeConversion: '<S158>/Data Type Conversion1'
   *  Product: '<S155>/Product2'
   *  Sum: '<S158>/Sum1'
   */
  rtb_Sum1_mr_0 = (rtu_FF + tmp) + (int16_t)(rtb_Sum1_f >> 14);
  if (rtb_Sum1_mr_0 > 2097151) {
    rtb_Sum1_mr_0 = 2097151;
  } else if (rtb_Sum1_mr_0 < -2097152) {
    rtb_Sum1_mr_0 = -2097152;
  }

  /* RelationalOperator: '<S159>/LowerRelop1' incorporates:
   *  Sum: '<S155>/Sum1'
   */
  rtb_LowerRelop1_ih = (rtb_Sum1_mr_0 > rtu_satMax);

  /* RelationalOperator: '<S159>/UpperRelop' incorporates:
   *  Sum: '<S155>/Sum1'
   */
  rtb_UpperRelop_og = (rtb_Sum1_mr_0 < rtu_satMin);

  /* Switch: '<S159>/Switch1' incorporates:
   *  Sum: '<S155>/Sum1'
   *  Switch: '<S159>/Switch3'
   */
  if (rtb_LowerRelop1_ih) {
    rty_out_0 = rtu_satMax;
  } else if (rtb_UpperRelop_og) {
    /* Switch: '<S159>/Switch3' */
    rty_out_0 = rtu_satMin;
  } else {
    rty_out_0 = (int16_t)rtb_Sum1_mr_0;
  }

  /* End of Switch: '<S159>/Switch1' */

  /* Signum: '<S157>/SignDeltaU2' */
  if (rtb_SignDeltaU2_le < 0) {
    tmp = -1;
  } else {
    tmp = (rtb_SignDeltaU2_le > 0);
  }

  /* Signum: '<S157>/SignDeltaU3' incorporates:
   *  Sum: '<S155>/Sum1'
   */
  if (rtb_Sum1_mr_0 < 0) {
    rtb_SignDeltaU2_le = -1;
  } else {
    rtb_SignDeltaU2_le = (rtb_Sum1_mr_0 > 0);
  }

  /* Update for UnitDelay: '<S155>/UnitDelay1' incorporates:
   *  Logic: '<S155>/AND1'
   *  Logic: '<S157>/AND1'
   *  RelationalOperator: '<S157>/Equal1'
   *  Signum: '<S157>/SignDeltaU2'
   *  Signum: '<S157>/SignDeltaU3'
   */
  localDW->UnitDelay1_DSTATE = ((tmp == rtb_SignDeltaU2_le) &&
    (rtb_LowerRelop1_ih || rtb_UpperRelop_og));

  /* Update for Delay: '<S158>/Resettable Delay' incorporates:
   *  Sum: '<S158>/Sum1'
   */
  localDW->icLoad = false;
  localDW->ResettableDelay_DSTATE = rtb_Sum1_f;
  return rty_out_0;
}

#endif

/* System initialize for atomic system: '<S165>/PI_clamp_fixdtFF' */
#if FeedForwardEnable == 1

void PI_clamp_fixdtFF_p_Init(DW_PI_clamp_fixdtFF_h *localDW)
{
  /* InitializeConditions for Delay: '<S227>/Resettable Delay' */
  localDW->icLoad = true;
}

#endif

/* Output and update for atomic system: '<S165>/PI_clamp_fixdtFF' */
#if FeedForwardEnable == 1

int16_t PI_clamp_fixdtFF_c(int16_t rtu_err, uint16_t rtu_P, uint16_t rtu_I,
  int16_t rtu_init, int16_t rtu_satMax, int16_t rtu_satMin, int32_t rtu_FF,
  DW_PI_clamp_fixdtFF_h *localDW)
{
  int16_t rty_out_0;
  int32_t rtb_SignDeltaU2_lj;
  int32_t rtb_Sum1_ao;
  int32_t rtb_Sum1_gu_0;
  int32_t tmp;
  bool rtb_LowerRelop1_o;
  bool rtb_UpperRelop_d;

  /* Product: '<S224>/Divide2' incorporates:
   *  Signum: '<S226>/SignDeltaU2'
   */
  rtb_SignDeltaU2_lj = rtu_err * rtu_I;

  /* Delay: '<S227>/Resettable Delay' */
  if (localDW->icLoad) {
    localDW->ResettableDelay_DSTATE = rtu_init << 14;
  }

  /* Switch: '<S224>/Switch1' incorporates:
   *  Constant: '<S224>/Constant'
   *  Signum: '<S226>/SignDeltaU2'
   *  UnitDelay: '<S224>/UnitDelay1'
   */
  if (localDW->UnitDelay1_DSTATE) {
    tmp = 0;
  } else {
    tmp = rtb_SignDeltaU2_lj;
  }

  /* Sum: '<S227>/Sum1' incorporates:
   *  Delay: '<S227>/Resettable Delay'
   *  Switch: '<S224>/Switch1'
   */
  rtb_Sum1_ao = tmp + localDW->ResettableDelay_DSTATE;

  /* Product: '<S224>/Divide5' */
  tmp = (rtu_err * rtu_P) >> 7;
  if (tmp > 32767) {
    tmp = 32767;
  } else if (tmp < -32768) {
    tmp = -32768;
  }

  /* Sum: '<S224>/Sum1' incorporates:
   *  DataTypeConversion: '<S227>/Data Type Conversion1'
   *  Product: '<S224>/Divide5'
   *  Sum: '<S227>/Sum1'
   */
  rtb_Sum1_gu_0 = (((rtu_FF << 1) + tmp) + ((int16_t)(rtb_Sum1_ao >> 14) << 1)) >>
    1;
  if (rtb_Sum1_gu_0 > 2097151) {
    rtb_Sum1_gu_0 = 2097151;
  } else if (rtb_Sum1_gu_0 < -2097152) {
    rtb_Sum1_gu_0 = -2097152;
  }

  /* RelationalOperator: '<S228>/LowerRelop1' incorporates:
   *  Sum: '<S224>/Sum1'
   */
  rtb_LowerRelop1_o = (rtb_Sum1_gu_0 > rtu_satMax);

  /* RelationalOperator: '<S228>/UpperRelop' incorporates:
   *  Sum: '<S224>/Sum1'
   */
  rtb_UpperRelop_d = (rtb_Sum1_gu_0 < rtu_satMin);

  /* Switch: '<S228>/Switch1' incorporates:
   *  Sum: '<S224>/Sum1'
   *  Switch: '<S228>/Switch3'
   */
  if (rtb_LowerRelop1_o) {
    rty_out_0 = rtu_satMax;
  } else if (rtb_UpperRelop_d) {
    /* Switch: '<S228>/Switch3' */
    rty_out_0 = rtu_satMin;
  } else {
    rty_out_0 = (int16_t)rtb_Sum1_gu_0;
  }

  /* End of Switch: '<S228>/Switch1' */

  /* Signum: '<S226>/SignDeltaU2' */
  if (rtb_SignDeltaU2_lj < 0) {
    tmp = -1;
  } else {
    tmp = (rtb_SignDeltaU2_lj > 0);
  }

  /* Signum: '<S226>/SignDeltaU3' incorporates:
   *  Sum: '<S224>/Sum1'
   */
  if (rtb_Sum1_gu_0 < 0) {
    rtb_SignDeltaU2_lj = -1;
  } else {
    rtb_SignDeltaU2_lj = (rtb_Sum1_gu_0 > 0);
  }

  /* Update for UnitDelay: '<S224>/UnitDelay1' incorporates:
   *  Logic: '<S224>/AND1'
   *  Logic: '<S226>/AND1'
   *  RelationalOperator: '<S226>/Equal1'
   *  Signum: '<S226>/SignDeltaU2'
   *  Signum: '<S226>/SignDeltaU3'
   */
  localDW->UnitDelay1_DSTATE = ((tmp == rtb_SignDeltaU2_lj) &&
    (rtb_LowerRelop1_o || rtb_UpperRelop_d));

  /* Update for Delay: '<S227>/Resettable Delay' incorporates:
   *  Sum: '<S227>/Sum1'
   */
  localDW->icLoad = false;
  localDW->ResettableDelay_DSTATE = rtb_Sum1_ao;
  return rty_out_0;
}

#endif

/* Model step function */
void BLDC_controller_step(RT_MODEL *const rtM)
{
  P *rtP = ((P *) rtM->defaultParam);
  DW *rtDW = rtM->dwork;
  ExtU *rtU = (ExtU *) rtM->inputs;
  ExtY *rtY = (ExtY *) rtM->outputs;

  /* local block i/o variables */
  int16_t rtb_VariantMergeForOutportVq_Tr;
  int16_t rtb_Abs5;
  int16_t rtb_Abs5_m;
  int16_t rtb_Saturation1;
  int16_t rtb_Sum1_fa;
  int16_t rtb_Switch2_p;
  int16_t rtb_VariantMergeForOutportDuty_;
  uint16_t rtb_DataTypeConversion20;
  uint16_t rtb_PositionToCount;
  uint16_t rtb_Product_p;
  int8_t rtb_Sum2_ny;
  uint8_t rtb_g_Hb1;
  uint8_t rtb_k;
  bool rtb_LogicalOperator;
  bool rtb_LogicalOperator2_o1;
  bool rtb_RelationalOperator4;

#if FeedForwardEnable == 2

  bool rtb_UpperRelop_py;

#endif

  int16_t Merge2;
  int8_t UnitDelay3;
  bool Merge4;

  /* Outputs for Atomic SubSystem: '<Root>/BLDC_controller' */
  /* If: '<S3>/If1' incorporates:
   *  Constant: '<S26>/Constant6'
   *  Constant: '<S26>/z_maxCntRst2'
   *  Constant: '<S3>/b_angleMeasEna'
   */
  if (!rtP->b_angleMeasEna) {
    /* Outputs for IfAction SubSystem: '<S3>/Hall_Position_Tracking' incorporates:
     *  ActionPort: '<S11>/Action Port'
     */
    /* Sum: '<S24>/Sum' incorporates:
     *  Gain: '<S24>/g_Ha'
     *  Gain: '<S24>/g_Hb'
     */
    rtDW->Sum = (uint8_t)((uint8_t)((uint8_t)(rtU->b_hallA << 2) + (uint8_t)
      (rtU->b_hallB << 1)) + rtU->b_hallC);

    /* Selector: '<S24>/Selector' incorporates:
     *  Constant: '<S24>/vec_hallToPos'
     */
    rtDW->Selector = rtConstP.vec_hallToPos_Value[rtDW->Sum];

    /* Logic: '<S23>/Logical Operator' incorporates:
     *  UnitDelay: '<S23>/UnitDelay1'
     *  UnitDelay: '<S23>/UnitDelay2'
     *  UnitDelay: '<S23>/UnitDelay3'
     */
    rtb_LogicalOperator = (bool)((rtU->b_hallA != 0) ^ (rtU->b_hallB != 0) ^
      (rtU->b_hallC != 0) ^ (rtDW->UnitDelay3_DSTATE_j != 0) ^
      (rtDW->UnitDelay1_DSTATE != 0)) ^ (rtDW->UnitDelay2_DSTATE_a != 0);

    /* If: '<S29>/If2' incorporates:
     *  If: '<S11>/If2'
     */
    if (rtb_LogicalOperator) {
      /* Outputs for IfAction SubSystem: '<S11>/F01_03_Direction_Detection' incorporates:
       *  ActionPort: '<S25>/Action Port'
       */
      /* UnitDelay: '<S25>/UnitDelay3' */
      UnitDelay3 = rtDW->Switch2_d;

      /* Sum: '<S25>/Sum2' incorporates:
       *  UnitDelay: '<S25>/UnitDelay2'
       */
      rtb_Sum2_ny = (int8_t)(rtDW->Selector - rtDW->UnitDelay2_DSTATE_d);

      /* Switch: '<S25>/Switch2' incorporates:
       *  Constant: '<S25>/Constant20'
       *  Constant: '<S25>/Constant8'
       *  Logic: '<S25>/Logical Operator3'
       *  RelationalOperator: '<S25>/Relational Operator1'
       *  RelationalOperator: '<S25>/Relational Operator6'
       */
      if ((rtb_Sum2_ny == 1) || (rtb_Sum2_ny == -5)) {
        /* Switch: '<S25>/Switch2' incorporates:
         *  Constant: '<S25>/Constant24'
         */
        rtDW->Switch2_d = 1;
      } else {
        /* Switch: '<S25>/Switch2' incorporates:
         *  Constant: '<S25>/Constant23'
         */
        rtDW->Switch2_d = -1;
      }

      /* End of Switch: '<S25>/Switch2' */

      /* Update for UnitDelay: '<S25>/UnitDelay2' */
      rtDW->UnitDelay2_DSTATE_d = rtDW->Selector;

      /* End of Outputs for SubSystem: '<S11>/F01_03_Direction_Detection' */

      /* Outputs for IfAction SubSystem: '<S29>/Raw_Motor_Speed_Estimation' incorporates:
       *  ActionPort: '<S31>/Action Port'
       */
      /* SignalConversion generated from: '<S31>/z_counterRawPrev' incorporates:
       *  UnitDelay: '<S26>/UnitDelay3'
       */
      rtDW->z_counterRawPrev = rtDW->UnitDelay3_DSTATE;

      /* Sum: '<S31>/Sum7' incorporates:
       *  UnitDelay: '<S31>/UnitDelay4'
       */
      Merge2 = (int16_t)(rtDW->z_counterRawPrev - rtDW->UnitDelay4_DSTATE);

      /* Abs: '<S31>/Abs2' */
      if (Merge2 < 0) {
        Merge2 = (int16_t)-Merge2;
      }

      /* End of Abs: '<S31>/Abs2' */

      /* Relay: '<S31>/dz_cntTrnsDet' */
      rtDW->dz_cntTrnsDet_Mode = ((Merge2 >= rtP->dz_cntTrnsDetHi) || ((Merge2 >
        rtP->dz_cntTrnsDetLo) && rtDW->dz_cntTrnsDet_Mode));

      /* Relay: '<S31>/dz_cntTrnsDet' */
      rtDW->dz_cntTrnsDet = rtDW->dz_cntTrnsDet_Mode;

      /* RelationalOperator: '<S31>/Relational Operator4' */
      rtb_RelationalOperator4 = (rtDW->Switch2_d != UnitDelay3);

      /* Switch: '<S31>/Switch3' incorporates:
       *  Constant: '<S31>/Constant4'
       *  Logic: '<S31>/Logical Operator1'
       *  Switch: '<S31>/Switch2'
       *  UnitDelay: '<S31>/UnitDelay1'
       */
      if (rtb_RelationalOperator4 && rtDW->UnitDelay1_DSTATE_j) {
        Merge2 = 0;
      } else if (rtb_RelationalOperator4) {
        /* Switch: '<S31>/Switch3' incorporates:
         *  Switch: '<S31>/Switch2'
         *  UnitDelay: '<S26>/UnitDelay4'
         */
        Merge2 = rtDW->UnitDelay4_DSTATE_p;
      } else {
        /* Switch: '<S31>/Switch3' incorporates:
         *  Constant: '<S31>/cf_speedCoef'
         *  Gain: '<S31>/g_Ha'
         *  Product: '<S31>/Divide13'
         *  Sum: '<S31>/Sum13'
         *  Switch: '<S31>/Switch2'
         *  UnitDelay: '<S31>/UnitDelay2'
         *  UnitDelay: '<S31>/UnitDelay3'
         *  UnitDelay: '<S31>/UnitDelay5'
         */
        Merge2 = (int16_t)div_nzp_sus32((uint32_t)rtP->cf_speedCoef << 6,
          (int16_t)((int16_t)((int16_t)(rtDW->UnitDelay2_DSTATE +
          rtDW->UnitDelay3_DSTATE_o) + rtDW->UnitDelay5_DSTATE) +
                    rtDW->z_counterRawPrev));
      }

      /* End of Switch: '<S31>/Switch3' */

      /* Product: '<S31>/Divide11' incorporates:
       *  Switch: '<S31>/Switch3'
       */
      rtDW->Divide11 = (int16_t)(Merge2 * rtDW->Switch2_d);

      /* Update for UnitDelay: '<S31>/UnitDelay4' */
      rtDW->UnitDelay4_DSTATE = rtDW->z_counterRawPrev;

      /* Update for UnitDelay: '<S31>/UnitDelay2' incorporates:
       *  UnitDelay: '<S31>/UnitDelay3'
       */
      rtDW->UnitDelay2_DSTATE = rtDW->UnitDelay3_DSTATE_o;

      /* Update for UnitDelay: '<S31>/UnitDelay3' incorporates:
       *  UnitDelay: '<S31>/UnitDelay5'
       */
      rtDW->UnitDelay3_DSTATE_o = rtDW->UnitDelay5_DSTATE;

      /* Update for UnitDelay: '<S31>/UnitDelay5' */
      rtDW->UnitDelay5_DSTATE = rtDW->z_counterRawPrev;

      /* Update for UnitDelay: '<S31>/UnitDelay1' */
      rtDW->UnitDelay1_DSTATE_j = rtb_RelationalOperator4;

      /* End of Outputs for SubSystem: '<S29>/Raw_Motor_Speed_Estimation' */
    }

    /* End of If: '<S29>/If2' */

    /* Outputs for Atomic SubSystem: '<S26>/Counter' */
    rtb_Sum1_fa = Counter(1, rtP->z_maxCntRst, rtb_LogicalOperator,
                          &rtDW->Counter_b);

    /* End of Outputs for SubSystem: '<S26>/Counter' */

    /* Switch: '<S26>/Switch2' incorporates:
     *  Constant: '<S26>/Constant4'
     *  Constant: '<S26>/Constant6'
     *  Constant: '<S26>/z_maxCntRst'
     *  Constant: '<S26>/z_maxCntRst2'
     *  Product: '<S31>/Divide11'
     *  RelationalOperator: '<S26>/Relational Operator2'
     *  Switch: '<S27>/Switch2'
     */
    if (rtb_Sum1_fa > rtP->z_maxCntRst) {
      rtb_Switch2_p = 0;
    } else {
      rtb_Switch2_p = rtDW->Divide11;
    }

    /* End of Switch: '<S26>/Switch2' */

    /* Merge: '<S3>/Merge2' incorporates:
     *  SignalConversion generated from: '<S11>/n_mot'
     *  Switch: '<S27>/Switch2'
     */
    Merge2 = rtb_Switch2_p;

    /* Abs: '<S26>/Abs5' incorporates:
     *  Switch: '<S27>/Switch2'
     */
    if (rtb_Switch2_p < 0) {
      rtb_Abs5_m = (int16_t)-rtb_Switch2_p;
    } else {
      rtb_Abs5_m = rtb_Switch2_p;
    }

    /* End of Abs: '<S26>/Abs5' */

    /* Relay: '<S26>/n_commDeacv' incorporates:
     *  Abs: '<S26>/Abs5'
     */
    rtDW->n_commDeacv_Mode = ((rtb_Abs5_m >= rtP->n_commDeacvHi) || ((rtb_Abs5_m >
      rtP->n_commAcvLo) && rtDW->n_commDeacv_Mode));

    /* Logic: '<S26>/Logical Operator2' incorporates:
     *  Logic: '<S26>/Logical Operator1'
     *  Relay: '<S26>/n_commDeacv'
     */
    rtb_LogicalOperator2_o1 = (rtDW->n_commDeacv_Mode && (!rtDW->dz_cntTrnsDet));

    /* Switch: '<S27>/Switch2' incorporates:
     *  Constant: '<S27>/Constant16'
     *  MinMax: '<S27>/MinMax'
     *  Product: '<S27>/Divide1'
     *  Product: '<S27>/Divide3'
     *  RelationalOperator: '<S27>/Relational Operator7'
     *  Sum: '<S27>/Sum3'
     *  Switch: '<S27>/Switch3'
     */
    if (rtb_LogicalOperator2_o1) {
      /* MinMax: '<S27>/MinMax' */
      if (rtb_Sum1_fa <= rtDW->z_counterRawPrev) {
        rtb_Saturation1 = rtb_Sum1_fa;
      } else {
        rtb_Saturation1 = rtDW->z_counterRawPrev;
      }

      /* Switch: '<S27>/Switch3' incorporates:
       *  Constant: '<S27>/Constant16'
       *  Constant: '<S27>/Constant2'
       *  RelationalOperator: '<S27>/Relational Operator7'
       *  Sum: '<S27>/Sum1'
       */
      if (rtDW->Switch2_d == 1) {
        rtb_Sum2_ny = rtDW->Selector;
      } else {
        rtb_Sum2_ny = (int8_t)(rtDW->Selector + 1);
      }

      rtb_Switch2_p = (int16_t)(((int16_t)((int16_t)((rtb_Saturation1 << 14) /
        rtDW->z_counterRawPrev) * rtDW->Switch2_d) + (rtb_Sum2_ny << 14)) >> 2);
    } else {
      if (rtDW->Switch2_d == 1) {
        /* Switch: '<S27>/Switch3' */
        rtb_Sum2_ny = rtDW->Selector;
      } else {
        /* Switch: '<S27>/Switch3' incorporates:
         *  Constant: '<S27>/Constant2'
         *  Sum: '<S27>/Sum1'
         */
        rtb_Sum2_ny = (int8_t)(rtDW->Selector + 1);
      }

      rtb_Switch2_p = (int16_t)(rtb_Sum2_ny << 12);
    }

    /* End of Switch: '<S27>/Switch2' */

    /* MinMax: '<S27>/MinMax1' incorporates:
     *  Constant: '<S27>/Constant1'
     *  Switch: '<S27>/Switch2'
     */
    if (rtb_Switch2_p < 0) {
      rtb_Switch2_p = 0;
    }

    /* SignalConversion: '<S27>/Signal Conversion2' incorporates:
     *  Merge: '<S3>/Merge'
     *  MinMax: '<S27>/MinMax1'
     *  Product: '<S27>/Divide2'
     */
    rtb_Product_p = (uint16_t)((15 * rtb_Switch2_p) >> 3);

    /* Merge: '<S3>/Merge4' incorporates:
     *  Abs: '<S26>/Abs5'
     *  Constant: '<S26>/n_stdStillDet'
     *  RelationalOperator: '<S26>/Relational Operator9'
     */
    Merge4 = (rtb_Abs5_m < rtP->n_stdStillDet);

    /* Update for UnitDelay: '<S23>/UnitDelay3' */
    rtDW->UnitDelay3_DSTATE_j = rtU->b_hallA;

    /* Update for UnitDelay: '<S23>/UnitDelay1' */
    rtDW->UnitDelay1_DSTATE = rtU->b_hallB;

    /* Update for UnitDelay: '<S23>/UnitDelay2' */
    rtDW->UnitDelay2_DSTATE_a = rtU->b_hallC;

    /* Update for UnitDelay: '<S26>/UnitDelay3' */
    rtDW->UnitDelay3_DSTATE = rtb_Sum1_fa;

    /* Update for UnitDelay: '<S26>/UnitDelay4' incorporates:
     *  Abs: '<S26>/Abs5'
     */
    rtDW->UnitDelay4_DSTATE_p = rtb_Abs5_m;

    /* End of Outputs for SubSystem: '<S3>/Hall_Position_Tracking' */
  } else {
    /* Outputs for IfAction SubSystem: '<S3>/F01_06_Electrical_Angle_Measurement' incorporates:
     *  ActionPort: '<S10>/Action Port'
     */
    /* Product: '<S13>/Product' incorporates:
     *  Constant: '<S10>/Constant3'
     *  Gain: '<S22>/Gain'
     */
    rtb_Product_p = (uint16_t)((rtU->a_encoderCNT * rtP->a_fcpr) >> 16);

    /* Gain: '<S14>/PositionToCount' incorporates:
     *  Product: '<S13>/Product'
     */
    rtb_PositionToCount = rtb_Product_p;

    /* Delay: '<S14>/Delay' incorporates:
     *  Constant: '<S10>/cf_speedfilter'
     *  Gain: '<S14>/PositionToCount'
     *  Product: '<S13>/Product'
     */
    if (rtP->cf_speedfilter <= 0) {
      rtb_DataTypeConversion20 = rtb_Product_p;
    } else {
      if (rtP->cf_speedfilter > 128) {
        rtb_k = 128U;
      } else {
        rtb_k = rtP->cf_speedfilter;
      }

      if (rtb_k <= rtDW->CircBufIdx) {
        rtb_k = (uint8_t)(rtDW->CircBufIdx - rtb_k);
      } else {
        rtb_k = (uint8_t)((uint8_t)(rtDW->CircBufIdx - rtb_k) + 128);
      }

      rtb_DataTypeConversion20 = rtDW->Delay_DSTATE[rtb_k];
    }

    /* End of Delay: '<S14>/Delay' */

    /* Product: '<S14>/Product' incorporates:
     *  Constant: '<S14>/Constant'
     *  Gain: '<S14>/PositionToCount'
     *  Product: '<S12>/Divide2'
     *  Product: '<S13>/Product'
     *  Sum: '<S14>/SpeedCount'
     */
    rtDW->i2 = ((int64_t)(int16_t)((int16_t)rtb_Product_p - (int16_t)
      rtb_DataTypeConversion20) * rtP->cf_speedgain) >> 10;
    if (rtDW->i2 > 32767LL) {
      rtDW->i2 = 32767LL;
    } else if (rtDW->i2 < -32768LL) {
      rtDW->i2 = -32768LL;
    }

    rtb_Abs5_m = (int16_t)rtDW->i2;

    /* Merge: '<S3>/Merge2' incorporates:
     *  Product: '<S14>/Product'
     *  SignalConversion generated from: '<S10>/w'
     */
    Merge2 = (int16_t)rtDW->i2;

    /* Abs: '<S10>/Abs5' incorporates:
     *  Product: '<S12>/Divide2'
     *  Product: '<S14>/Product'
     */
    if (rtDW->i2 < 0LL) {
      rtb_Abs5_m = (int16_t)-(int32_t)rtDW->i2;
    }

    /* End of Abs: '<S10>/Abs5' */

    /* Merge: '<S3>/Merge4' incorporates:
     *  Constant: '<S10>/n_stdStillDet'
     *  Product: '<S12>/Divide2'
     *  RelationalOperator: '<S10>/Relational Operator9'
     */
    Merge4 = (rtb_Abs5_m < rtP->n_stdStillDet);

    /* Sum: '<S10>/Sum1' incorporates:
     *  Constant: '<S10>/Constant2'
     *  Constant: '<S10>/Constant5'
     *  Constant: '<S10>/n_polePairs'
     *  Product: '<S10>/Product'
     *  Product: '<S13>/Product'
     */
    rtDW->Sum3_d = 360U * rtb_Product_p * rtP->n_polePairs + 21626880U;

    /* DataTypeConversion: '<S10>/Data Type Conversion20' incorporates:
     *  Constant: '<S10>/a_elecPeriod'
     *  Product: '<S12>/Divide2'
     *  Product: '<S12>/Divide3'
     *  Sum: '<S10>/Sum1'
     *  Sum: '<S12>/Sum3'
     */
    rtDW->Sum3_d -= (uint32_t)(int16_t)((int32_t)(rtDW->Sum3_d / 23592960U) *
      360) << 16;

    /* SignalConversion generated from: '<S10>/a_elecAngle' incorporates:
     *  DataTypeConversion: '<S10>/Data Type Conversion20'
     *  Merge: '<S3>/Merge'
     */
    rtb_Product_p = (uint16_t)((uint32_t)((rtDW->Sum3_d & 256U) != 0U) +
      (rtDW->Sum3_d >> 9));

    /* Merge: '<S3>/Merge3' incorporates:
     *  Constant: '<S10>/Constant6'
     *  SignalConversion generated from: '<S10>/b_enaAdvCtrl2'
     */
    rtb_LogicalOperator2_o1 = true;

    /* Update for Delay: '<S14>/Delay' */
    rtDW->Delay_DSTATE[rtDW->CircBufIdx] = rtb_PositionToCount;
    if (rtDW->CircBufIdx < 127) {
      rtDW->CircBufIdx++;
    } else {
      rtDW->CircBufIdx = 0U;
    }

    /* End of Update for Delay: '<S14>/Delay' */
    /* End of Outputs for SubSystem: '<S3>/F01_06_Electrical_Angle_Measurement' */
  }

  /* End of If: '<S3>/If1' */

  /* UnitDelay: '<S2>/UnitDelay2' */
  rtb_LogicalOperator = rtDW->UnitDelay2_DSTATE_g;

  /* UnitDelay: '<S2>/UnitDelay5' */
  rtb_RelationalOperator4 = rtDW->UnitDelay5_DSTATE_l;

  /* Saturate: '<S1>/Saturation' */
  rtDW->i3 = rtU->i_phaAB << 4;
  if (rtDW->i3 >= 27200) {
    rtb_Sum1_fa = 27200;
  } else if (rtDW->i3 <= -27200) {
    rtb_Sum1_fa = -27200;
  } else {
    rtb_Sum1_fa = (int16_t)(rtU->i_phaAB << 4);
  }

  /* End of Saturate: '<S1>/Saturation' */

  /* Saturate: '<S1>/Saturation1' */
  rtDW->i3 = rtU->i_phaBC << 4;
  if (rtDW->i3 >= 27200) {
    rtb_Saturation1 = 27200;
  } else if (rtDW->i3 <= -27200) {
    rtb_Saturation1 = -27200;
  } else {
    rtb_Saturation1 = (int16_t)(rtU->i_phaBC << 4);
  }

  /* End of Saturate: '<S1>/Saturation1' */

  /* If: '<S7>/If1' incorporates:
   *  Constant: '<S1>/z_ctrlTypSel'
   */
  rtb_Sum2_ny = rtDW->If1_ActiveSubsystem;
  UnitDelay3 = -1;
  if (rtP->z_ctrlTypSel == 2) {
    UnitDelay3 = 0;
  }

  rtDW->If1_ActiveSubsystem = UnitDelay3;
  if ((rtb_Sum2_ny != UnitDelay3) && (rtb_Sum2_ny == 0)) {
    /* Disable for If: '<S60>/If2' */
    if (rtDW->If2_ActiveSubsystem_a == 0) {
      /* Disable for DataTypeConversion: '<S72>/Data Type Conversion' incorporates:
       *  Outport: '<S65>/iq'
       */
      rtDW->DataTypeConversion = 0;

      /* Disable for Abs: '<S65>/Abs5' incorporates:
       *  Outport: '<S65>/iqAbs'
       */
      rtDW->Abs5 = 0;

      /* Disable for DataTypeConversion: '<S71>/Data Type Conversion' incorporates:
       *  Outport: '<S65>/id'
       */
      rtDW->DataTypeConversion_b = 0;

      /* Disable for SignalConversion generated from: '<S65>/iq_raw' incorporates:
       *  Outport: '<S65>/iq_raw_out'
       */
      rtDW->iq_raw = 0;

      /* Disable for SignalConversion generated from: '<S65>/id_raw' incorporates:
       *  Outport: '<S65>/id_raw_out'
       */
      rtDW->id_raw = 0;
    }

    rtDW->If2_ActiveSubsystem_a = -1;

    /* End of Disable for If: '<S60>/If2' */

    /* Disable for Interpolation_n-D generated from: '<S67>/r_sin_M1' incorporates:
     *  Outport: '<S60>/r_sin'
     */
    rtDW->r_sin_M1_1 = 0;

    /* Disable for Interpolation_n-D generated from: '<S67>/r_cos_M1' incorporates:
     *  Outport: '<S60>/r_cos'
     */
    rtDW->r_cos_M1_1 = 0;

    /* Disable for Outport: '<Root>/iq' incorporates:
     *  Outport: '<S60>/iq'
     */
    rtY->iq = 0;

    /* Disable for Outport: '<Root>/id' incorporates:
     *  Outport: '<S60>/id'
     */
    rtY->id = 0;

    /* Disable for SignalConversion generated from: '<S60>/iqAbs' incorporates:
     *  Outport: '<S60>/iqAbs'
     */
    rtDW->OutportBufferForiqAbs = 0;

    /* Disable for SignalConversion generated from: '<S60>/iq_raw' incorporates:
     *  Outport: '<S60>/iq_raw'
     */
    rtDW->OutportBufferForiq_raw = 0;

    /* Disable for SignalConversion generated from: '<S60>/id_raw' incorporates:
     *  Outport: '<S60>/id_raw'
     */
    rtDW->OutportBufferForid_raw = 0;
  }

  if (UnitDelay3 == 0) {
    /* Outputs for IfAction SubSystem: '<S7>/Clarke_Park_Transform_Forward' incorporates:
     *  ActionPort: '<S60>/Action Port'
     */
    /* If: '<S64>/If1' incorporates:
     *  Constant: '<S64>/z_selPhaCurMeasABC'
     */
    if (rtP->z_selPhaCurMeasABC == 0) {
      /* Outputs for IfAction SubSystem: '<S64>/Clarke_PhasesAB' incorporates:
       *  ActionPort: '<S68>/Action Port'
       */
      /* Gain: '<S68>/one_by_sqrt3' incorporates:
       *  Merge: '<S64>/Merge1'
       *  Saturate: '<S1>/Saturation'
       *  Saturate: '<S1>/Saturation1'
       *  SignalConversion generated from: '<S68>/i_phaA'
       *  Sum: '<S68>/a_plus_2b'
       */
      rtb_Switch2_p = (int16_t)(((int16_t)((int16_t)(rtb_Sum1_fa +
        rtb_Saturation1) + rtb_Saturation1) * 18919) >> 15);

      /* End of Outputs for SubSystem: '<S64>/Clarke_PhasesAB' */
    } else if (rtP->z_selPhaCurMeasABC == 1) {
      /* Outputs for IfAction SubSystem: '<S64>/Clarke_PhasesBC' incorporates:
       *  ActionPort: '<S70>/Action Port'
       */
      /* Sum: '<S70>/Sum3' incorporates:
       *  Saturate: '<S1>/Saturation'
       *  Saturate: '<S1>/Saturation1'
       */
      rtDW->i3 = rtb_Sum1_fa - rtb_Saturation1;
      if (rtDW->i3 > 32767) {
        rtDW->i3 = 32767;
      } else if (rtDW->i3 < -32768) {
        rtDW->i3 = -32768;
      }

      /* Gain: '<S70>/Gain2' incorporates:
       *  Merge: '<S64>/Merge1'
       *  Sum: '<S70>/Sum3'
       */
      rtDW->i3 *= 18919;
      rtb_Switch2_p = (int16_t)(((rtDW->i3 < 0 ? 32767 : 0) + rtDW->i3) >> 15);

      /* Sum: '<S70>/Sum1' incorporates:
       *  Merge: '<S64>/Merge2'
       *  Saturate: '<S1>/Saturation'
       *  Saturate: '<S1>/Saturation1'
       */
      rtDW->i3 = -rtb_Sum1_fa - rtb_Saturation1;
      if (rtDW->i3 > 32767) {
        rtDW->i3 = 32767;
      } else if (rtDW->i3 < -32768) {
        rtDW->i3 = -32768;
      }

      rtb_Sum1_fa = (int16_t)rtDW->i3;

      /* End of Sum: '<S70>/Sum1' */
      /* End of Outputs for SubSystem: '<S64>/Clarke_PhasesBC' */
    } else {
      /* Outputs for IfAction SubSystem: '<S64>/Clarke_PhasesAC' incorporates:
       *  ActionPort: '<S69>/Action Port'
       */
      /* Sum: '<S69>/a_plus_2b' incorporates:
       *  Saturate: '<S1>/Saturation'
       *  Saturate: '<S1>/Saturation1'
       *  SignalConversion generated from: '<S69>/i_phaA'
       */
      rtDW->i3 = (-rtb_Sum1_fa - rtb_Saturation1) - rtb_Saturation1;
      if (rtDW->i3 > 32767) {
        rtDW->i3 = 32767;
      } else if (rtDW->i3 < -32768) {
        rtDW->i3 = -32768;
      }

      /* Gain: '<S69>/one_by_sqrt3' incorporates:
       *  Merge: '<S64>/Merge1'
       *  Sum: '<S69>/a_plus_2b'
       */
      rtb_Switch2_p = (int16_t)((18919 * rtDW->i3) >> 15);

      /* End of Outputs for SubSystem: '<S64>/Clarke_PhasesAC' */
    }

    /* End of If: '<S64>/If1' */

    /* PreLookup generated from: '<S67>/a_elecAngle_XA' incorporates:
     *  Merge: '<S3>/Merge'
     */
    rtb_k = plook_u8u16u16n15_even8ca_gs(rtb_Product_p, 0U, &rtb_PositionToCount);

    /* Interpolation_n-D generated from: '<S67>/r_sin_M1' incorporates:
     *  PreLookup generated from: '<S67>/a_elecAngle_XA'
     */
    rtDW->r_sin_M1_1 = intrp1d_s16s32s32u8u16n15la_s(rtb_k, rtb_PositionToCount,
      rtConstP.r_sin_M1_1_Table, 180U);

    /* Interpolation_n-D generated from: '<S67>/r_cos_M1' incorporates:
     *  PreLookup generated from: '<S67>/a_elecAngle_XA'
     */
    rtDW->r_cos_M1_1 = intrp1d_s16s32s32u8u16n15la_s(rtb_k, rtb_PositionToCount,
      rtConstP.r_cos_M1_1_Table, 180U);

    /* If: '<S60>/If2' incorporates:
     *  Constant: '<S65>/cf_currFilt_d'
     *  Constant: '<S65>/cf_currFilt_q'
     */
    rtb_Sum2_ny = rtDW->If2_ActiveSubsystem_a;
    UnitDelay3 = -1;
    if (rtU->b_motEna) {
      UnitDelay3 = 0;
    }

    rtDW->If2_ActiveSubsystem_a = UnitDelay3;
    if ((rtb_Sum2_ny != UnitDelay3) && (rtb_Sum2_ny == 0)) {
      /* Disable for DataTypeConversion: '<S72>/Data Type Conversion' incorporates:
       *  Outport: '<S65>/iq'
       */
      rtDW->DataTypeConversion = 0;

      /* Disable for Abs: '<S65>/Abs5' incorporates:
       *  Outport: '<S65>/iqAbs'
       */
      rtDW->Abs5 = 0;

      /* Disable for DataTypeConversion: '<S71>/Data Type Conversion' incorporates:
       *  Outport: '<S65>/id'
       */
      rtDW->DataTypeConversion_b = 0;

      /* Disable for SignalConversion generated from: '<S65>/iq_raw' incorporates:
       *  Outport: '<S65>/iq_raw_out'
       */
      rtDW->iq_raw = 0;

      /* Disable for SignalConversion generated from: '<S65>/id_raw' incorporates:
       *  Outport: '<S65>/id_raw_out'
       */
      rtDW->id_raw = 0;
    }

    if (UnitDelay3 == 0) {
      if (rtb_Sum2_ny != 0) {
        /* SystemReset for IfAction SubSystem: '<S60>/Current_Filtering' incorporates:
         *  ActionPort: '<S65>/Action Port'
         */
        /* SystemReset for Atomic SubSystem: '<S65>/Low_Pass_Filter_iq' */
        /* SystemReset for If: '<S60>/If2' */
        Low_Pass_Filter_Reset(&rtDW->Low_Pass_Filter_iq);

        /* End of SystemReset for SubSystem: '<S65>/Low_Pass_Filter_iq' */

        /* SystemReset for Atomic SubSystem: '<S65>/Low_Pass_Filter_Id' */
        Low_Pass_Filter_Reset(&rtDW->Low_Pass_Filter_Id);

        /* End of SystemReset for SubSystem: '<S65>/Low_Pass_Filter_Id' */
        /* End of SystemReset for SubSystem: '<S60>/Current_Filtering' */
      }

      /* Sum: '<S66>/Sum6' incorporates:
       *  Interpolation_n-D generated from: '<S67>/r_cos_M1'
       *  Interpolation_n-D generated from: '<S67>/r_sin_M1'
       *  Merge: '<S64>/Merge1'
       *  Merge: '<S64>/Merge2'
       *  Product: '<S66>/Divide1'
       *  Product: '<S66>/Divide4'
       */
      rtDW->i3 = (int16_t)((rtb_Switch2_p * rtDW->r_cos_M1_1) >> 14) - (int16_t)
        ((rtb_Sum1_fa * rtDW->r_sin_M1_1) >> 14);
      if (rtDW->i3 > 32767) {
        rtDW->i3 = 32767;
      } else if (rtDW->i3 < -32768) {
        rtDW->i3 = -32768;
      }

      /* Outputs for IfAction SubSystem: '<S60>/Current_Filtering' incorporates:
       *  ActionPort: '<S65>/Action Port'
       */
      /* SignalConversion generated from: '<S65>/iq_raw' incorporates:
       *  Sum: '<S66>/Sum6'
       */
      rtDW->iq_raw = (int16_t)rtDW->i3;

      /* Outputs for Atomic SubSystem: '<S65>/Low_Pass_Filter_iq' */
      rtDW->DataTypeConversion = Low_Pass_Filter(rtDW->iq_raw, rtP->cf_currFilt_q,
        &rtDW->Low_Pass_Filter_iq);

      /* End of Outputs for SubSystem: '<S65>/Low_Pass_Filter_iq' */

      /* Abs: '<S65>/Abs5' incorporates:
       *  Constant: '<S65>/cf_currFilt_q'
       *  DataTypeConversion: '<S72>/Data Type Conversion'
       */
      if (rtDW->DataTypeConversion < 0) {
        /* Abs: '<S65>/Abs5' */
        rtDW->Abs5 = (int16_t)-rtDW->DataTypeConversion;
      } else {
        /* Abs: '<S65>/Abs5' */
        rtDW->Abs5 = rtDW->DataTypeConversion;
      }

      /* End of Abs: '<S65>/Abs5' */
      /* End of Outputs for SubSystem: '<S60>/Current_Filtering' */

      /* Sum: '<S66>/Sum1' incorporates:
       *  Interpolation_n-D generated from: '<S67>/r_cos_M1'
       *  Interpolation_n-D generated from: '<S67>/r_sin_M1'
       *  Merge: '<S64>/Merge1'
       *  Merge: '<S64>/Merge2'
       *  Product: '<S66>/Divide2'
       *  Product: '<S66>/Divide3'
       */
      rtDW->i3 = (int16_t)((rtb_Sum1_fa * rtDW->r_cos_M1_1) >> 14) + (int16_t)
        ((rtb_Switch2_p * rtDW->r_sin_M1_1) >> 14);
      if (rtDW->i3 > 32767) {
        rtDW->i3 = 32767;
      } else if (rtDW->i3 < -32768) {
        rtDW->i3 = -32768;
      }

      /* Outputs for IfAction SubSystem: '<S60>/Current_Filtering' incorporates:
       *  ActionPort: '<S65>/Action Port'
       */
      /* SignalConversion generated from: '<S65>/id_raw' incorporates:
       *  Sum: '<S66>/Sum1'
       */
      rtDW->id_raw = (int16_t)rtDW->i3;

      /* Outputs for Atomic SubSystem: '<S65>/Low_Pass_Filter_Id' */
      rtDW->DataTypeConversion_b = Low_Pass_Filter(rtDW->id_raw,
        rtP->cf_currFilt_d, &rtDW->Low_Pass_Filter_Id);

      /* End of Outputs for SubSystem: '<S65>/Low_Pass_Filter_Id' */
      /* End of Outputs for SubSystem: '<S60>/Current_Filtering' */
    }

    /* End of If: '<S60>/If2' */

    /* Outport: '<Root>/id' incorporates:
     *  DataTypeConversion: '<S71>/Data Type Conversion'
     *  SignalConversion generated from: '<S60>/id'
     */
    rtY->id = rtDW->DataTypeConversion_b;

    /* SignalConversion generated from: '<S60>/id_raw' incorporates:
     *  SignalConversion generated from: '<S65>/id_raw'
     */
    rtDW->OutportBufferForid_raw = rtDW->id_raw;

    /* Outport: '<Root>/iq' incorporates:
     *  DataTypeConversion: '<S72>/Data Type Conversion'
     *  SignalConversion generated from: '<S60>/iq'
     */
    rtY->iq = rtDW->DataTypeConversion;

    /* SignalConversion generated from: '<S60>/iqAbs' incorporates:
     *  Abs: '<S65>/Abs5'
     */
    rtDW->OutportBufferForiqAbs = rtDW->Abs5;

    /* SignalConversion generated from: '<S60>/iq_raw' incorporates:
     *  SignalConversion generated from: '<S65>/iq_raw'
     */
    rtDW->OutportBufferForiq_raw = rtDW->iq_raw;

    /* End of Outputs for SubSystem: '<S7>/Clarke_Park_Transform_Forward' */
  }

  /* End of If: '<S7>/If1' */

  /* Chart: '<S1>/Task_Scheduler' incorporates:
   *  Constant: '<S1>/b_cruiseCtrlEna'
   *  Constant: '<S1>/z_ctrlTypSel'
   *  UnitDelay: '<S2>/UnitDelay2'
   *  UnitDelay: '<S2>/UnitDelay5'
   *  UnitDelay: '<S2>/UnitDelay6'
   *  UnitDelay: '<S8>/UnitDelay4'
   */
  if (rtDW->UnitDelay2_DSTATE_g) {
    /* Outputs for Function Call SubSystem: '<S1>/F03_Control_Mode_Manager' */
    F03_Control_Mode_Manager(rtDW->OutportBufferForb_errFlag, rtU->b_motEna,
      rtP->b_cruiseCtrlEna, rtP->z_ctrlTypSel, rtU->z_ctrlModReq, rtU->r_inpTgt,
      rtDW->UnitDelay4_DSTATE_a, &rtb_k, &rtb_Sum1_fa, &rtDW->Merge1_b,
      &rtb_Saturation1, rtP, &rtDW->F03_Control_Mode_Manager_f);

    /* End of Outputs for SubSystem: '<S1>/F03_Control_Mode_Manager' */

    /* Outputs for Function Call SubSystem: '<S1>/F02_Diagnostics' */
    /* If: '<S4>/If2' incorporates:
     *  Constant: '<S1>/b_cruiseCtrlEna'
     *  Constant: '<S1>/z_ctrlTypSel'
     *  Constant: '<S32>/CTRL_COMM2'
     *  Constant: '<S32>/t_errDequal'
     *  Constant: '<S32>/t_errQual'
     *  Constant: '<S4>/b_diagEna'
     *  RelationalOperator: '<S32>/Relational Operator2'
     *  UnitDelay: '<S8>/UnitDelay4'
     */
    if (rtP->b_diagEna) {
      /* Outputs for IfAction SubSystem: '<S4>/Diagnostics_Enabled' incorporates:
       *  ActionPort: '<S32>/Action Port'
       */
      /* Switch: '<S32>/Switch3' incorporates:
       *  Abs: '<S32>/Abs4'
       *  Constant: '<S32>/CTRL_COMM4'
       *  Constant: '<S32>/r_errInpTgtThres'
       *  Logic: '<S32>/Logical Operator1'
       *  RelationalOperator: '<S32>/Relational Operator7'
       *  S-Function (sfix_bitop): '<S32>/Bitwise Operator1'
       *  UnitDelay: '<S32>/UnitDelay'
       */
      if ((rtDW->Switch1_n & 4U) != 0U) {
        Merge4 = true;
      } else {
        if (rtDW->UnitDelay4_DSTATE_a < 0) {
          /* Abs: '<S32>/Abs4' */
          rtb_Saturation1 = (int16_t)-rtDW->UnitDelay4_DSTATE_a;
        } else {
          /* Abs: '<S32>/Abs4' */
          rtb_Saturation1 = rtDW->UnitDelay4_DSTATE_a;
        }

        Merge4 = (rtU->b_motEna && Merge4 && (rtb_Saturation1 >
                   rtP->r_errInpTgtThres));
      }

      /* End of Switch: '<S32>/Switch3' */

      /* Sum: '<S32>/Sum' incorporates:
       *  Constant: '<S32>/CTRL_COMM'
       *  Constant: '<S32>/CTRL_COMM1'
       *  DataTypeConversion: '<S32>/Data Type Conversion3'
       *  Gain: '<S32>/g_Hb'
       *  Gain: '<S32>/g_Hb1'
       *  RelationalOperator: '<S32>/Relational Operator1'
       *  RelationalOperator: '<S32>/Relational Operator3'
       */
      rtb_g_Hb1 = (uint8_t)(((uint32_t)((rtDW->Sum == 7) << 1) + (uint32_t)
        (rtDW->Sum == 0)) + (uint32_t)(Merge4 << 2));

      /* Outputs for Atomic SubSystem: '<S32>/Debounce_Filter' */
      Debounce_Filter((rtb_g_Hb1 != 0), rtP->t_errQual, rtP->t_errDequal,
                      &rtDW->Merge_a, &rtDW->Debounce_Filter_e);

      /* End of Outputs for SubSystem: '<S32>/Debounce_Filter' */

      /* Outputs for Atomic SubSystem: '<S32>/either_edge' */
      Merge4 = either_edge(rtDW->Merge_a, &rtDW->either_edge_j);

      /* End of Outputs for SubSystem: '<S32>/either_edge' */

      /* Switch: '<S32>/Switch1' incorporates:
       *  Constant: '<S32>/CTRL_COMM2'
       *  Constant: '<S32>/t_errDequal'
       *  Constant: '<S32>/t_errQual'
       *  RelationalOperator: '<S32>/Relational Operator2'
       */
      if (Merge4) {
        /* Switch: '<S32>/Switch1' */
        rtDW->Switch1_n = rtb_g_Hb1;
      }

      /* End of Switch: '<S32>/Switch1' */
      /* End of Outputs for SubSystem: '<S4>/Diagnostics_Enabled' */
    }

    /* End of If: '<S4>/If2' */

    /* SignalConversion generated from: '<S4>/b_errFlag' */
    rtDW->OutportBufferForb_errFlag = rtDW->Merge_a;

    /* Outport: '<Root>/z_errCode' incorporates:
     *  SignalConversion generated from: '<S4>/z_errCode '
     */
    rtY->z_errCode = rtDW->Switch1_n;

    /* End of Outputs for SubSystem: '<S1>/F02_Diagnostics' */

    /* Outputs for Function Call SubSystem: '<S7>/FOC' */
    /* If: '<S62>/If1' incorporates:
     *  Constant: '<S165>/cf_currFilt_d'
     *  Constant: '<S1>/z_ctrlTypSel'
     *  Constant: '<S75>/cf_lpf_d'
     *  Constant: '<S75>/cf_lpf_q'
     *  Constant: '<S76>/Constant'
     *  Constant: '<S78>/Constant'
     *  Constant: '<S79>/Constant'
     *  Constant: '<S84>/cf_nKi'
     *  Constant: '<S84>/cf_nKp'
     *  Constant: '<S85>/cf_iqKi1'
     *  Constant: '<S85>/cf_iqKp1'
     *  Constant: '<S86>/cf_idKi2'
     *  Constant: '<S86>/cf_idKp2'
     *  Constant: '<S86>/constant2'
     *  Constant: '<S96>/cf_currFilt_q'
     *  Logic: '<S75>/OR'
     *  RelationalOperator: '<S76>/Compare'
     *  RelationalOperator: '<S78>/Compare'
     *  RelationalOperator: '<S79>/Compare'
     *  RelationalOperator: '<S80>/Compare'
     *  Sum: '<S165>/Add'
     *  Sum: '<S165>/Sum3'
     *  Sum: '<S84>/Sum3'
     *  Sum: '<S96>/Add'
     *  Sum: '<S96>/Sum2'
     *  Switch: '<S82>/Switch2'
     *  Switch: '<S83>/Switch2'
     *  UnitDelay: '<S8>/UnitDelay4'
     */
    if (rtP->z_ctrlTypSel == 2) {
      /* Outputs for IfAction SubSystem: '<S62>/FOC_Enabled' incorporates:
       *  ActionPort: '<S75>/Action Port'
       */
      /* RelationalOperator: '<S77>/Compare' incorporates:
       *  Constant: '<S77>/Constant'
       */
      Merge4 = (rtb_k == 2);

      /* Outputs for Enabled SubSystem: '<S75>/Speed_Mode' incorporates:
       *  EnablePort: '<S84>/Enable'
       */
      if (Merge4) {
        /* DataTypeConversion: '<S84>/Data Type Conversion2' incorporates:
         *  Constant: '<S84>/n_cruiseMotTgt'
         */
        rtb_Abs5_m = (int16_t)(rtP->n_cruiseMotTgt << 4);

        /* Switch: '<S84>/Switch4' incorporates:
         *  Constant: '<S1>/b_cruiseCtrlEna'
         *  DataTypeConversion: '<S84>/Data Type Conversion2'
         *  Logic: '<S84>/Logical Operator1'
         *  RelationalOperator: '<S84>/Relational Operator3'
         */
        if (rtP->b_cruiseCtrlEna && (rtb_Abs5_m != 0)) {
          /* Switch: '<S84>/Switch3' incorporates:
           *  Merge: '<S45>/Merge1'
           *  MinMax: '<S84>/MinMax4'
           *  VariantMerge generated from: '<S239>/Vq_max'
           */
          if (rtb_Abs5_m > 0) {
            /* Switch: '<S84>/Switch4' */
            rtb_Abs5 = rtDW->VariantMergeForOutportVq_max;

            /* MinMax: '<S84>/MinMax3' incorporates:
             *  Merge: '<S45>/Merge1'
             *  VariantMerge generated from: '<S239>/Vq_min'
             */
            if (rtDW->Merge1_b >= rtDW->VariantMergeForOutportVq_min) {
              /* Switch: '<S84>/Switch4' */
              rtb_Switch2_p = rtDW->Merge1_b;
            } else {
              /* Switch: '<S84>/Switch4' */
              rtb_Switch2_p = rtDW->VariantMergeForOutportVq_min;
            }
          } else {
            if (rtDW->VariantMergeForOutportVq_max <= rtDW->Merge1_b) {
              /* MinMax: '<S84>/MinMax4' incorporates:
               *  Switch: '<S84>/Switch4'
               *  VariantMerge generated from: '<S239>/Vq_max'
               */
              rtb_Abs5 = rtDW->VariantMergeForOutportVq_max;
            } else {
              /* Switch: '<S84>/Switch4' incorporates:
               *  Merge: '<S45>/Merge1'
               *  MinMax: '<S84>/MinMax4'
               */
              rtb_Abs5 = rtDW->Merge1_b;
            }

            /* Switch: '<S84>/Switch4' */
            rtb_Switch2_p = rtDW->VariantMergeForOutportVq_min;
          }
        } else {
          rtb_Abs5 = rtDW->VariantMergeForOutportVq_max;
          rtb_Switch2_p = rtDW->VariantMergeForOutportVq_min;
        }

        /* Switch: '<S84>/Switch2' incorporates:
         *  Constant: '<S1>/b_cruiseCtrlEna'
         *  Merge: '<S45>/Merge1'
         */
        if (!rtP->b_cruiseCtrlEna) {
          rtb_Abs5_m = rtDW->Merge1_b;
        }

        /* Sum: '<S84>/Sum3' incorporates:
         *  Merge: '<S3>/Merge2'
         *  Switch: '<S84>/Switch2'
         */
        rtDW->i3 = rtb_Abs5_m - Merge2;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Outputs for Atomic SubSystem: '<S84>/PI_clamp_fixdt' */
        rtDW->Switch1 = PI_clamp_fixdt((int16_t)rtDW->i3, rtP->cf_nKp, rtP->cf_nKi,
          rtDW->UnitDelay4_DSTATE_a, rtb_Abs5, rtb_Switch2_p, rtDW->Divide1,
          &rtDW->PI_clamp_fixdt_j);

        /* End of Outputs for SubSystem: '<S84>/PI_clamp_fixdt' */

        /* Switch: '<S75>/Switch' incorporates:
         *  Constant: '<S84>/cf_nKi'
         *  Constant: '<S84>/cf_nKp'
         *  Sum: '<S84>/Sum3'
         *  Switch: '<S93>/Switch1'
         *  UnitDelay: '<S8>/UnitDelay4'
         */
        rtb_Abs5_m = rtDW->Switch1;
      } else {
        /* Switch: '<S75>/Switch' incorporates:
         *  Merge: '<S45>/Merge1'
         */
        rtb_Abs5_m = rtDW->Merge1_b;
      }

      /* End of Outputs for SubSystem: '<S75>/Speed_Mode' */

      /* Switch: '<S83>/Switch2' incorporates:
       *  Constant: '<S84>/cf_nKi'
       *  Constant: '<S84>/cf_nKp'
       *  Gain: '<S233>/Gain1'
       *  Product: '<S233>/Divide1'
       *  RelationalOperator: '<S83>/LowerRelop1'
       *  RelationalOperator: '<S83>/UpperRelop'
       *  Sum: '<S84>/Sum3'
       *  Switch: '<S75>/Switch'
       *  Switch: '<S83>/Switch'
       *  UnitDelay: '<S8>/UnitDelay4'
       */
      if (rtb_Abs5_m > rtDW->Divide1_d) {
        rtb_Abs5_m = rtDW->Divide1_d;
      } else if (rtb_Abs5_m < rtDW->Gain1) {
        /* Switch: '<S83>/Switch' incorporates:
         *  Gain: '<S233>/Gain1'
         */
        rtb_Abs5_m = rtDW->Gain1;
      }

      /* Outputs for Atomic SubSystem: '<S75>/lpf_tgt' */
      rtb_Abs5_m = Low_Pass_Filter(rtb_Abs5_m, rtP->cf_lpf_q, &rtDW->lpf_tgt);

      /* End of Outputs for SubSystem: '<S75>/lpf_tgt' */

      /* Switch: '<S82>/Switch2' incorporates:
       *  Constant: '<S75>/cf_lpf_q'
       *  Gain: '<S233>/Gain4'
       *  Gain: '<S75>/toNegative'
       *  RelationalOperator: '<S82>/LowerRelop1'
       *  RelationalOperator: '<S82>/UpperRelop'
       *  SignalConversion generated from: '<S233>/id_max'
       *  SignalConversion generated from: '<S6>/r_fieldWeak '
       *  Switch: '<S82>/Switch'
       *  Switch: '<S83>/Switch2'
       */
      if ((int16_t)-rtDW->OutportBufferForr_fieldWeak >
          rtDW->OutportBufferForid_max) {
        rtb_Saturation1 = rtDW->OutportBufferForid_max;
      } else if ((int16_t)-rtDW->OutportBufferForr_fieldWeak < rtDW->Gain4) {
        /* Switch: '<S82>/Switch' incorporates:
         *  Gain: '<S233>/Gain4'
         */
        rtb_Saturation1 = rtDW->Gain4;
      } else {
        rtb_Saturation1 = (int16_t)-rtDW->OutportBufferForr_fieldWeak;
      }

      /* Outputs for Atomic SubSystem: '<S75>/lpf_tgt1' */
      rtb_Abs5 = Low_Pass_Filter(rtb_Saturation1, rtP->cf_lpf_d, &rtDW->lpf_tgt1);

      /* End of Outputs for SubSystem: '<S75>/lpf_tgt1' */

      /* Outputs for Enabled SubSystem: '<S75>/Voltage_Mode' incorporates:
       *  EnablePort: '<S87>/Enable'
       */
      if (rtb_k == 1) {
        /* MinMax: '<S87>/MinMax' incorporates:
         *  Abs: '<S5>/Abs1'
         *  Switch: '<S304>/Switch2'
         *  Switch: '<S306>/Switch2'
         */
        if (rtb_Sum1_fa > rtDW->Switch2_b) {
          rtb_Sum1_fa = rtDW->Switch2_b;
        }

        if (rtb_Sum1_fa > rtDW->Switch2) {
          rtb_Sum1_fa = rtDW->Switch2;
        }

        /* Signum: '<S87>/SignDeltaU2' incorporates:
         *  Merge: '<S45>/Merge1'
         */
        if (rtDW->Merge1_b < 0) {
          rtb_Saturation1 = -1;
        } else {
          rtb_Saturation1 = (int16_t)(rtDW->Merge1_b > 0);
        }

        /* Product: '<S87>/Divide1' incorporates:
         *  MinMax: '<S87>/MinMax'
         *  Signum: '<S87>/SignDeltaU2'
         */
        rtb_Sum1_fa *= rtb_Saturation1;

        /* Switch: '<S232>/Switch2' incorporates:
         *  Product: '<S87>/Divide1'
         *  RelationalOperator: '<S232>/LowerRelop1'
         *  RelationalOperator: '<S232>/UpperRelop'
         *  Switch: '<S232>/Switch'
         *  VariantMerge generated from: '<S239>/Vq_max'
         *  VariantMerge generated from: '<S239>/Vq_min'
         */
        if (rtb_Sum1_fa > rtDW->VariantMergeForOutportVq_max) {
          /* Merge: '<S75>/Merge' */
          rtDW->Merge = rtDW->VariantMergeForOutportVq_max;
        } else if (rtb_Sum1_fa < rtDW->VariantMergeForOutportVq_min) {
          /* Switch: '<S232>/Switch' incorporates:
           *  Merge: '<S75>/Merge'
           *  VariantMerge generated from: '<S239>/Vq_min'
           */
          rtDW->Merge = rtDW->VariantMergeForOutportVq_min;
        } else {
          /* Merge: '<S75>/Merge' incorporates:
           *  Switch: '<S232>/Switch'
           */
          rtDW->Merge = rtb_Sum1_fa;
        }
      }

      /* End of Outputs for SubSystem: '<S75>/Voltage_Mode' */

      /* Outputs for Enabled SubSystem: '<S75>/Torque_Mode' incorporates:
       *  EnablePort: '<S85>/Enable'
       */
      if (Merge4 || (rtb_k == 3)) {
        /* Gain: '<S85>/Gain4' incorporates:
         *  Switch: '<S286>/Switch2'
         */
        rtb_Sum1_fa = (int16_t)-rtDW->Switch2_m;

        /* MinMax: '<S85>/MinMax2' incorporates:
         *  Gain: '<S85>/Gain4'
         *  Switch: '<S286>/Switch2'
         *  VariantMerge generated from: '<S239>/Vq_min'
         */
        if ((int16_t)-rtDW->Switch2_m < rtDW->VariantMergeForOutportVq_min) {
          rtb_Sum1_fa = rtDW->VariantMergeForOutportVq_min;
        }

        /* MinMax: '<S85>/MinMax1' incorporates:
         *  Switch: '<S286>/Switch2'
         *  VariantMerge generated from: '<S239>/Vq_max'
         */
        if (rtDW->VariantMergeForOutportVq_max <= rtDW->Switch2_m) {
          rtb_Switch2_p = rtDW->VariantMergeForOutportVq_max;
        } else {
          rtb_Switch2_p = rtDW->Switch2_m;
        }

        /* Outputs for Atomic SubSystem: '<S85>/Pi Variant' */
#if FeedForwardEnable == 0

        /* Outputs for Atomic SubSystem: '<S94>/FFoff' */
        /* Sum: '<S95>/Sum2' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5_m - rtY->iq;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S133>/IProd Out' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Sum: '<S95>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_iqKi) >> 14;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* DiscreteIntegrator: '<S136>/Integrator' incorporates:
         *  UnitDelay: '<S8>/UnitDelay4'
         */
        if (rtDW->Integrator_IC_LOADING != 0) {
          rtDW->Integrator_DSTATE_i = rtDW->UnitDelay4_DSTATE_a;
        }

        /* Product: '<S141>/PProd Out' incorporates:
         *  Constant: '<S85>/cf_iqKp1'
         *  Sum: '<S95>/Sum2'
         */
        rtDW->i3 = (rtDW->i3 * rtP->cf_iqKp) >> 8;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Sum: '<S146>/Sum' incorporates:
         *  DiscreteIntegrator: '<S136>/Integrator'
         *  Product: '<S141>/PProd Out'
         */
        rtDW->i3 += rtDW->Integrator_DSTATE_i;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Switch: '<S128>/Switch' incorporates:
         *  MinMax: '<S85>/MinMax1'
         *  MinMax: '<S85>/MinMax2'
         *  RelationalOperator: '<S128>/u_GTE_up'
         *  RelationalOperator: '<S128>/u_GT_lo'
         *  Sum: '<S146>/Sum'
         *  Switch: '<S128>/Switch1'
         */
        if (rtDW->i3 >= rtb_Switch2_p) {
          rtb_Saturation1 = rtb_Switch2_p;
        } else if (rtDW->i3 > rtb_Sum1_fa) {
          /* Switch: '<S128>/Switch1' */
          rtb_Saturation1 = (int16_t)rtDW->i3;
        } else {
          rtb_Saturation1 = rtb_Sum1_fa;
        }

        /* Sum: '<S128>/Diff' incorporates:
         *  Sum: '<S146>/Sum'
         *  Switch: '<S128>/Switch'
         */
        rtb_Saturation1 = (int16_t)(rtDW->i3 - rtb_Saturation1);

        /* Switch: '<S144>/Switch2' incorporates:
         *  MinMax: '<S85>/MinMax1'
         *  MinMax: '<S85>/MinMax2'
         *  RelationalOperator: '<S144>/LowerRelop1'
         *  RelationalOperator: '<S144>/UpperRelop'
         *  Sum: '<S146>/Sum'
         *  Switch: '<S144>/Switch'
         */
        if (rtDW->i3 > rtb_Switch2_p) {
          /* VariantMerge generated from: '<S94>/Vq_Trq' */
          rtb_VariantMergeForOutportVq_Tr = rtb_Switch2_p;
        } else if (rtDW->i3 < rtb_Sum1_fa) {
          /* Switch: '<S144>/Switch' incorporates:
           *  MinMax: '<S85>/MinMax2'
           *  VariantMerge generated from: '<S94>/Vq_Trq'
           */
          rtb_VariantMergeForOutportVq_Tr = rtb_Sum1_fa;
        } else {
          /* VariantMerge generated from: '<S94>/Vq_Trq' */
          rtb_VariantMergeForOutportVq_Tr = (int16_t)rtDW->i3;
        }

        /* Update for DiscreteIntegrator: '<S136>/Integrator' */
        rtDW->Integrator_IC_LOADING = 0U;

        /* Switch: '<S125>/Switch1' incorporates:
         *  Constant: '<S125>/Constant'
         *  Constant: '<S125>/Constant2'
         *  RelationalOperator: '<S125>/fix for DT propagation issue'
         *  Sum: '<S128>/Diff'
         */
        if (rtb_Saturation1 > 0) {
          rtb_Sum2_ny = 1;
        } else {
          rtb_Sum2_ny = -1;
        }

        /* Switch: '<S125>/Switch2' incorporates:
         *  Constant: '<S125>/Constant3'
         *  Constant: '<S125>/Constant4'
         *  Product: '<S133>/IProd Out'
         *  RelationalOperator: '<S125>/fix for DT propagation issue1'
         */
        if (rtDW->i5 > 0) {
          UnitDelay3 = 1;
        } else {
          UnitDelay3 = -1;
        }

        /* Switch: '<S125>/Switch' incorporates:
         *  Constant: '<S125>/Constant1'
         *  Logic: '<S125>/AND3'
         *  Product: '<S133>/IProd Out'
         *  RelationalOperator: '<S125>/Equal1'
         *  RelationalOperator: '<S125>/Relational Operator'
         *  Sum: '<S128>/Diff'
         *  Switch: '<S125>/Switch1'
         *  Switch: '<S125>/Switch2'
         */
        if ((rtb_Saturation1 != 0) && (rtb_Sum2_ny == UnitDelay3)) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Update for DiscreteIntegrator: '<S136>/Integrator' incorporates:
         *  Switch: '<S125>/Switch'
         */
        rtDW->i3 = rtDW->Integrator_DSTATE_i + rtb_Saturation1;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        rtDW->Integrator_DSTATE_i = (int16_t)rtDW->i3;

        /* End of Outputs for SubSystem: '<S94>/FFoff' */
#elif FeedForwardEnable == 1

        /* Outputs for Atomic SubSystem: '<S94>/FFon' */
        /* Gain: '<S96>/bemf_gain' incorporates:
         *  Merge: '<S3>/Merge2'
         */
        rtDW->i2 = ((int64_t)rtP->ff_gain_bemf_rpm * Merge2 + 2097152LL) >> 22;
        if (rtDW->i2 > 32767LL) {
          rtDW->i2 = 32767LL;
        } else if (rtDW->i2 < -32768LL) {
          rtDW->i2 = -32768LL;
        }

        /* Gain: '<S96>/Gain' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         */
        rtDW->i3 = rtP->ff_gain * rtb_Abs5_m;

        /* Gain: '<S96>/dL_gain' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  Sum: '<S96>/dIref'
         *  UnitDelay: '<S96>/iref_prev'
         */
        rtDW->i = ((int64_t)(rtb_Abs5_m - rtDW->iref_prev_DSTATE_d) *
                   rtP->ff_gain_Ls + 524288LL) >> 20;
        if (rtDW->i > 2097151LL) {
          rtDW->i = 2097151LL;
        } else if (rtDW->i < -2097152LL) {
          rtDW->i = -2097152LL;
        }

        /* Gain: '<S96>/dec_Ld_gain' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Merge: '<S3>/Merge2'
         *  Product: '<S96>/Prod_dec'
         */
        rtDW->i1 = ((int64_t)(Merge2 * rtb_Abs5) * rtP->ff_gain_dec_Ld_rpm +
                    2097152LL) >> 22;
        if (rtDW->i1 > 524287LL) {
          rtDW->i1 = 524287LL;
        } else if (rtDW->i1 < -524288LL) {
          rtDW->i1 = -524288LL;
        }

        /* Sum: '<S96>/Add' incorporates:
         *  Gain: '<S96>/Gain'
         *  Gain: '<S96>/bemf_gain'
         *  Gain: '<S96>/dL_gain'
         *  Gain: '<S96>/dec_Ld_gain'
         */
        rtDW->i3 = (((((((((uint32_t)rtDW->i3 & 512U) != 0U) + (rtDW->i3 >> 10))
                        << 2) + ((int32_t)rtDW->i << 2)) + ((int32_t)rtDW->i2 <<
          4)) + (int32_t)rtDW->i1) + 2) >> 2;
        if (rtDW->i3 > 2097151) {
          rtDW->i3 = 2097151;
        } else if (rtDW->i3 < -2097152) {
          rtDW->i3 = -2097152;
        }

        /* Sum: '<S96>/Sum2' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  SignalConversion generated from: '<S60>/iq_raw'
         */
        rtDW->i5 = rtb_Abs5_m - rtDW->OutportBufferForiq_raw;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Outputs for Atomic SubSystem: '<S96>/lpf_error' */
        rtb_Saturation1 = Low_Pass_Filter((int16_t)rtDW->i5, rtP->cf_currFilt_q,
          &rtDW->lpf_error);

        /* End of Outputs for SubSystem: '<S96>/lpf_error' */

        /* Outputs for Atomic SubSystem: '<S96>/PI_clamp_fixdtFF' */
        rtb_VariantMergeForOutportVq_Tr = PI_clamp_fixdtFF(rtb_Saturation1,
          rtDW->i3, rtP->cf_iqKp, rtP->cf_iqKi, rtDW->UnitDelay4_DSTATE_a,
          rtb_Switch2_p, rtb_Sum1_fa, &rtDW->PI_clamp_fixdtFF_ci);

        /* End of Outputs for SubSystem: '<S96>/PI_clamp_fixdtFF' */

        /* Update for UnitDelay: '<S96>/iref_prev' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Constant: '<S85>/cf_iqKp1'
         *  Constant: '<S96>/cf_currFilt_q'
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  Sum: '<S96>/Add'
         *  Sum: '<S96>/Sum2'
         *  UnitDelay: '<S8>/UnitDelay4'
         */
        rtDW->iref_prev_DSTATE_d = rtb_Abs5_m;

        /* End of Outputs for SubSystem: '<S94>/FFon' */
#elif FeedForwardEnable == 2

        /* Outputs for Atomic SubSystem: '<S94>/TMClassic' */
        /* Sum: '<S97>/Sum2' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5_m - rtY->iq;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S97>/Divide5' incorporates:
         *  Constant: '<S85>/cf_iqKp1'
         *  Sum: '<S97>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_iqKp) >> 8;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Delay: '<S161>/Resettable Delay' incorporates:
         *  UnitDelay: '<S8>/UnitDelay4'
         */
        if (rtDW->icLoad_h) {
          rtDW->ResettableDelay_DSTATE_b = rtDW->UnitDelay4_DSTATE_a << 14;
        }

        /* Switch: '<S97>/Switch1' incorporates:
         *  Constant: '<S97>/Constant'
         *  Product: '<S97>/Divide5'
         *  UnitDelay: '<S97>/UnitDelay1'
         */
        if (rtDW->UnitDelay1_DSTATE_p) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Sum: '<S161>/Sum1' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Delay: '<S161>/Resettable Delay'
         *  Product: '<S97>/Product'
         *  Switch: '<S97>/Switch1'
         */
        rtDW->Add_l = rtb_Saturation1 * rtP->cf_iqKi +
          rtDW->ResettableDelay_DSTATE_b;

        /* Sum: '<S97>/Sum1' incorporates:
         *  DataTypeConversion: '<S161>/Data Type Conversion1'
         *  Product: '<S97>/Divide5'
         *  Sum: '<S161>/Sum1'
         */
        rtDW->i5 += (int16_t)(rtDW->Add_l >> 14);
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* RelationalOperator: '<S162>/LowerRelop1' incorporates:
         *  MinMax: '<S85>/MinMax1'
         *  Sum: '<S97>/Sum1'
         */
        Merge4 = (rtDW->i5 > rtb_Switch2_p);

        /* RelationalOperator: '<S162>/UpperRelop' incorporates:
         *  MinMax: '<S85>/MinMax2'
         *  Sum: '<S97>/Sum1'
         */
        rtb_UpperRelop_py = (rtDW->i5 < rtb_Sum1_fa);

        /* Switch: '<S162>/Switch1' incorporates:
         *  Switch: '<S162>/Switch3'
         */
        if (Merge4) {
          /* VariantMerge generated from: '<S94>/Vq_Trq' incorporates:
           *  MinMax: '<S85>/MinMax1'
           */
          rtb_VariantMergeForOutportVq_Tr = rtb_Switch2_p;
        } else if (rtb_UpperRelop_py) {
          /* Switch: '<S162>/Switch3' incorporates:
           *  MinMax: '<S85>/MinMax2'
           *  VariantMerge generated from: '<S94>/Vq_Trq'
           */
          rtb_VariantMergeForOutportVq_Tr = rtb_Sum1_fa;
        } else {
          /* VariantMerge generated from: '<S94>/Vq_Trq' incorporates:
           *  Sum: '<S97>/Sum1'
           */
          rtb_VariantMergeForOutportVq_Tr = (int16_t)rtDW->i5;
        }

        /* Signum: '<S160>/SignDeltaU2' incorporates:
         *  Sum: '<S97>/Sum2'
         */
        if (rtDW->i3 < 0) {
          rtb_Saturation1 = -1;
        } else {
          rtb_Saturation1 = (int16_t)(rtDW->i3 > 0);
        }

        /* Signum: '<S160>/SignDeltaU3' incorporates:
         *  Sum: '<S97>/Sum1'
         */
        if (rtDW->i5 < 0) {
          rtb_Sum1_fa = -1;
        } else {
          rtb_Sum1_fa = (int16_t)(rtDW->i5 > 0);
        }

        /* Update for UnitDelay: '<S97>/UnitDelay1' incorporates:
         *  Logic: '<S160>/AND1'
         *  Logic: '<S97>/AND1'
         *  RelationalOperator: '<S160>/Equal1'
         *  Signum: '<S160>/SignDeltaU2'
         *  Signum: '<S160>/SignDeltaU3'
         */
        rtDW->UnitDelay1_DSTATE_p = ((rtb_Saturation1 == rtb_Sum1_fa) && (Merge4
          || rtb_UpperRelop_py));

        /* Update for Delay: '<S161>/Resettable Delay' incorporates:
         *  Sum: '<S161>/Sum1'
         */
        rtDW->icLoad_h = false;
        rtDW->ResettableDelay_DSTATE_b = rtDW->Add_l;

        /* End of Outputs for SubSystem: '<S94>/TMClassic' */
#endif

        /* End of Outputs for SubSystem: '<S85>/Pi Variant' */

        /* Merge: '<S75>/Merge' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Constant: '<S85>/cf_iqKp1'
         *  Constant: '<S96>/cf_currFilt_q'
         *  SignalConversion: '<S85>/Signal Conversion2'
         *  Sum: '<S96>/Add'
         *  Sum: '<S96>/Sum2'
         *  UnitDelay: '<S8>/UnitDelay4'
         *  VariantMerge generated from: '<S94>/Vq_Trq'
         */
        rtDW->Merge = rtb_VariantMergeForOutportVq_Tr;
      }

      /* End of Outputs for SubSystem: '<S75>/Torque_Mode' */

      /* Outputs for Enabled SubSystem: '<S75>/Open_Mode' incorporates:
       *  EnablePort: '<S81>/Enable'
       */
      if (rtb_k == 0) {
        /* Merge: '<S75>/Merge' incorporates:
         *  Merge: '<S45>/Merge1'
         *  SignalConversion generated from: '<S81>/r_inpTgtSca'
         */
        rtDW->Merge = rtDW->Merge1_b;
      }

      /* End of Outputs for SubSystem: '<S75>/Open_Mode' */

      /* Outputs for Enabled SubSystem: '<S75>/Vd_Calculation' incorporates:
       *  EnablePort: '<S86>/Enable'
       */
      if (rtb_LogicalOperator2_o1) {
        /* Outputs for Atomic SubSystem: '<S86>/Pi Variant' */
#if FeedForwardEnable == 0

        /* Outputs for Atomic SubSystem: '<S163>/FFoff' */
        /* Sum: '<S164>/Sum2' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5 - rtY->id;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S202>/IProd Out' incorporates:
         *  Constant: '<S86>/cf_idKi2'
         *  Sum: '<S164>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_idKi) >> 14;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Product: '<S210>/PProd Out' incorporates:
         *  Constant: '<S86>/cf_idKp2'
         *  Sum: '<S164>/Sum2'
         */
        rtDW->i3 = (rtDW->i3 * rtP->cf_idKp) >> 8;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Sum: '<S215>/Sum' incorporates:
         *  DiscreteIntegrator: '<S205>/Integrator'
         *  Product: '<S210>/PProd Out'
         */
        rtDW->i3 += rtDW->Integrator_DSTATE;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Switch: '<S197>/Switch' incorporates:
         *  RelationalOperator: '<S197>/u_GTE_up'
         *  RelationalOperator: '<S197>/u_GT_lo'
         *  Sum: '<S215>/Sum'
         *  Switch: '<S197>/Switch1'
         *  VariantMerge generated from: '<S239>/Vd_max'
         *  VariantMerge generated from: '<S239>/Vd_min'
         */
        if (rtDW->i3 >= rtDW->VariantMergeForOutportVd_max) {
          rtb_Saturation1 = rtDW->VariantMergeForOutportVd_max;
        } else if (rtDW->i3 > rtDW->VariantMergeForOutportVd_min) {
          /* Switch: '<S197>/Switch1' */
          rtb_Saturation1 = (int16_t)rtDW->i3;
        } else {
          rtb_Saturation1 = rtDW->VariantMergeForOutportVd_min;
        }

        /* Sum: '<S197>/Diff' incorporates:
         *  Sum: '<S215>/Sum'
         *  Switch: '<S197>/Switch'
         */
        rtb_Saturation1 = (int16_t)(rtDW->i3 - rtb_Saturation1);

        /* Switch: '<S213>/Switch2' incorporates:
         *  RelationalOperator: '<S213>/LowerRelop1'
         *  RelationalOperator: '<S213>/UpperRelop'
         *  Sum: '<S215>/Sum'
         *  Switch: '<S213>/Switch'
         *  VariantMerge generated from: '<S239>/Vd_max'
         *  VariantMerge generated from: '<S239>/Vd_min'
         */
        if (rtDW->i3 > rtDW->VariantMergeForOutportVd_max) {
          /* VariantMerge generated from: '<S163>/Vd_Trq' */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_max;
        } else if (rtDW->i3 < rtDW->VariantMergeForOutportVd_min) {
          /* Switch: '<S213>/Switch' incorporates:
           *  VariantMerge generated from: '<S163>/Vd_Trq'
           *  VariantMerge generated from: '<S239>/Vd_min'
           */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_min;
        } else {
          /* VariantMerge generated from: '<S163>/Vd_Trq' */
          rtDW->VariantMergeForOutportVd_Trq = (int16_t)rtDW->i3;
        }

        /* Switch: '<S194>/Switch1' incorporates:
         *  Constant: '<S194>/Constant'
         *  Constant: '<S194>/Constant2'
         *  RelationalOperator: '<S194>/fix for DT propagation issue'
         *  Sum: '<S197>/Diff'
         */
        if (rtb_Saturation1 > 0) {
          rtb_Sum2_ny = 1;
        } else {
          rtb_Sum2_ny = -1;
        }

        /* Switch: '<S194>/Switch2' incorporates:
         *  Constant: '<S194>/Constant3'
         *  Constant: '<S194>/Constant4'
         *  Product: '<S202>/IProd Out'
         *  RelationalOperator: '<S194>/fix for DT propagation issue1'
         */
        if (rtDW->i5 > 0) {
          UnitDelay3 = 1;
        } else {
          UnitDelay3 = -1;
        }

        /* Switch: '<S194>/Switch' incorporates:
         *  Constant: '<S194>/Constant1'
         *  Logic: '<S194>/AND3'
         *  Product: '<S202>/IProd Out'
         *  RelationalOperator: '<S194>/Equal1'
         *  RelationalOperator: '<S194>/Relational Operator'
         *  Sum: '<S197>/Diff'
         *  Switch: '<S194>/Switch1'
         *  Switch: '<S194>/Switch2'
         */
        if ((rtb_Saturation1 != 0) && (rtb_Sum2_ny == UnitDelay3)) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Update for DiscreteIntegrator: '<S205>/Integrator' incorporates:
         *  Switch: '<S194>/Switch'
         */
        rtDW->i3 = rtDW->Integrator_DSTATE + rtb_Saturation1;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        rtDW->Integrator_DSTATE = (int16_t)rtDW->i3;

        /* End of Outputs for SubSystem: '<S163>/FFoff' */
#elif FeedForwardEnable == 1

        /* Outputs for Atomic SubSystem: '<S163>/FFon' */
        /* Sum: '<S165>/Sum3' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  SignalConversion generated from: '<S60>/id_raw'
         */
        rtDW->i3 = rtb_Abs5 - rtDW->OutportBufferForid_raw;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Outputs for Atomic SubSystem: '<S165>/lpf_error' */
        rtb_Sum1_fa = Low_Pass_Filter((int16_t)rtDW->i3, rtP->cf_currFilt_d,
          &rtDW->lpf_error_i);

        /* End of Outputs for SubSystem: '<S165>/lpf_error' */

        /* Gain: '<S165>/Gain' incorporates:
         *  Constant: '<S165>/cf_currFilt_d'
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Sum: '<S165>/Sum3'
         */
        rtDW->i3 = rtP->ff_gain * rtb_Abs5;

        /* Gain: '<S165>/dL_gain' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Sum: '<S165>/dIref'
         *  UnitDelay: '<S165>/iref_prev'
         */
        rtDW->i2 = ((int64_t)(rtb_Abs5 - rtDW->iref_prev_DSTATE) *
                    rtP->ff_gain_Ls_d + 524288LL) >> 20;
        if (rtDW->i2 > 2097151LL) {
          rtDW->i2 = 2097151LL;
        } else if (rtDW->i2 < -2097152LL) {
          rtDW->i2 = -2097152LL;
        }

        /* Gain: '<S165>/dec_Lq_gain' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  Merge: '<S3>/Merge2'
         *  Product: '<S165>/Prod_dec'
         */
        rtDW->i = ((int64_t)(Merge2 * rtb_Abs5_m) * rtP->ff_gain_dec_Lq_rpm +
                   2097152LL) >> 22;
        if (rtDW->i > 524287LL) {
          rtDW->i = 524287LL;
        } else if (rtDW->i < -524288LL) {
          rtDW->i = -524288LL;
        }

        /* Sum: '<S165>/Add' incorporates:
         *  Gain: '<S165>/Gain'
         *  Gain: '<S165>/dL_gain'
         *  Gain: '<S165>/dec_Lq_gain'
         */
        rtDW->i3 = ((((((((uint32_t)rtDW->i3 & 512U) != 0U) + (rtDW->i3 >> 10)) <<
                       2) + ((int32_t)rtDW->i2 << 2)) + (int32_t)rtDW->i) + 2) >>
          2;
        if (rtDW->i3 > 2097151) {
          rtDW->i3 = 2097151;
        } else if (rtDW->i3 < -2097152) {
          rtDW->i3 = -2097152;
        }

        /* Outputs for Atomic SubSystem: '<S165>/PI_clamp_fixdtFF' */
        rtDW->VariantMergeForOutportVd_Trq = PI_clamp_fixdtFF_c(rtb_Sum1_fa,
          rtP->cf_idKp, rtP->cf_idKi, 0, rtDW->VariantMergeForOutportVd_max,
          rtDW->VariantMergeForOutportVd_min, rtDW->i3,
          &rtDW->PI_clamp_fixdtFF_c2);

        /* End of Outputs for SubSystem: '<S165>/PI_clamp_fixdtFF' */

        /* Update for UnitDelay: '<S165>/iref_prev' incorporates:
         *  Constant: '<S86>/cf_idKi2'
         *  Constant: '<S86>/cf_idKp2'
         *  Constant: '<S86>/constant2'
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Sum: '<S165>/Add'
         */
        rtDW->iref_prev_DSTATE = rtb_Abs5;

        /* End of Outputs for SubSystem: '<S163>/FFon' */
#elif FeedForwardEnable == 2

        /* Outputs for Atomic SubSystem: '<S163>/TMClassic' */
        /* Sum: '<S166>/Sum2' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5 - rtY->id;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S166>/Divide5' incorporates:
         *  Constant: '<S86>/cf_idKp2'
         *  Sum: '<S166>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_idKp) >> 8;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Delay: '<S230>/Resettable Delay' incorporates:
         *  Constant: '<S86>/constant2'
         */
        if (rtDW->icLoad) {
          rtDW->ResettableDelay_DSTATE = 0;
        }

        /* Switch: '<S166>/Switch1' incorporates:
         *  Constant: '<S166>/Constant'
         *  Product: '<S166>/Divide5'
         *  UnitDelay: '<S166>/UnitDelay1'
         */
        if (rtDW->UnitDelay1_DSTATE_i) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Sum: '<S230>/Sum1' incorporates:
         *  Constant: '<S86>/cf_idKi2'
         *  Delay: '<S230>/Resettable Delay'
         *  Product: '<S166>/Product'
         *  Switch: '<S166>/Switch1'
         */
        rtDW->Add_l = rtb_Saturation1 * rtP->cf_idKi +
          rtDW->ResettableDelay_DSTATE;

        /* Sum: '<S166>/Sum1' incorporates:
         *  DataTypeConversion: '<S230>/Data Type Conversion1'
         *  Product: '<S166>/Divide5'
         *  Sum: '<S230>/Sum1'
         */
        rtDW->i5 += (int16_t)(rtDW->Add_l >> 14);
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* RelationalOperator: '<S231>/LowerRelop1' incorporates:
         *  Sum: '<S166>/Sum1'
         *  VariantMerge generated from: '<S239>/Vd_max'
         */
        Merge4 = (rtDW->i5 > rtDW->VariantMergeForOutportVd_max);

        /* RelationalOperator: '<S231>/UpperRelop' incorporates:
         *  Sum: '<S166>/Sum1'
         *  VariantMerge generated from: '<S239>/Vd_min'
         */
        rtb_UpperRelop_py = (rtDW->i5 < rtDW->VariantMergeForOutportVd_min);

        /* Switch: '<S231>/Switch1' incorporates:
         *  Switch: '<S231>/Switch3'
         */
        if (Merge4) {
          /* VariantMerge generated from: '<S163>/Vd_Trq' incorporates:
           *  VariantMerge generated from: '<S239>/Vd_max'
           */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_max;
        } else if (rtb_UpperRelop_py) {
          /* Switch: '<S231>/Switch3' incorporates:
           *  VariantMerge generated from: '<S163>/Vd_Trq'
           *  VariantMerge generated from: '<S239>/Vd_min'
           */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_min;
        } else {
          /* VariantMerge generated from: '<S163>/Vd_Trq' incorporates:
           *  Sum: '<S166>/Sum1'
           */
          rtDW->VariantMergeForOutportVd_Trq = (int16_t)rtDW->i5;
        }

        /* Signum: '<S229>/SignDeltaU2' incorporates:
         *  Sum: '<S166>/Sum2'
         */
        if (rtDW->i3 < 0) {
          rtb_Saturation1 = -1;
        } else {
          rtb_Saturation1 = (int16_t)(rtDW->i3 > 0);
        }

        /* Signum: '<S229>/SignDeltaU3' incorporates:
         *  Sum: '<S166>/Sum1'
         */
        if (rtDW->i5 < 0) {
          rtb_Sum1_fa = -1;
        } else {
          rtb_Sum1_fa = (int16_t)(rtDW->i5 > 0);
        }

        /* Update for UnitDelay: '<S166>/UnitDelay1' incorporates:
         *  Logic: '<S166>/AND1'
         *  Logic: '<S229>/AND1'
         *  RelationalOperator: '<S229>/Equal1'
         *  Signum: '<S229>/SignDeltaU2'
         *  Signum: '<S229>/SignDeltaU3'
         */
        rtDW->UnitDelay1_DSTATE_i = ((rtb_Saturation1 == rtb_Sum1_fa) && (Merge4
          || rtb_UpperRelop_py));

        /* Update for Delay: '<S230>/Resettable Delay' incorporates:
         *  Sum: '<S230>/Sum1'
         */
        rtDW->icLoad = false;
        rtDW->ResettableDelay_DSTATE = rtDW->Add_l;

        /* End of Outputs for SubSystem: '<S163>/TMClassic' */
#endif

        /* End of Outputs for SubSystem: '<S86>/Pi Variant' */
      }

      /* End of Outputs for SubSystem: '<S75>/Vd_Calculation' */
      /* End of Outputs for SubSystem: '<S62>/FOC_Enabled' */
    }

    /* End of Outputs for SubSystem: '<S7>/FOC' */
  } else if (rtDW->UnitDelay5_DSTATE_l) {
    /* Outputs for Function Call SubSystem: '<S1>/F03_Control_Mode_Manager' */
    F03_Control_Mode_Manager(rtDW->OutportBufferForb_errFlag, rtU->b_motEna,
      rtP->b_cruiseCtrlEna, rtP->z_ctrlTypSel, rtU->z_ctrlModReq, rtU->r_inpTgt,
      rtDW->UnitDelay4_DSTATE_a, &rtb_k, &rtb_Sum1_fa, &rtDW->Merge1_b,
      &rtb_Saturation1, rtP, &rtDW->F03_Control_Mode_Manager_f);

    /* End of Outputs for SubSystem: '<S1>/F03_Control_Mode_Manager' */

    /* Outputs for Function Call SubSystem: '<S7>/FOC' */
    /* Outputs for Function Call SubSystem: '<S7>/Motor_Limitations' */
    /* If: '<S62>/If1' incorporates:
     *  Constant: '<S165>/cf_currFilt_d'
     *  Constant: '<S1>/b_cruiseCtrlEna'
     *  Constant: '<S1>/z_ctrlTypSel'
     *  Constant: '<S233>/n_max'
     *  Constant: '<S236>/Constant'
     *  Constant: '<S240>/Constant'
     *  Constant: '<S240>/Constant1'
     *  Constant: '<S240>/cf_KbLimProt'
     *  Constant: '<S240>/cf_iqKiLimProt'
     *  Constant: '<S240>/cf_nKiLimProt'
     *  Constant: '<S297>/Vd_max1'
     *  Constant: '<S298>/Vd_max3'
     *  Constant: '<S75>/cf_lpf_d'
     *  Constant: '<S75>/cf_lpf_q'
     *  Constant: '<S77>/Constant'
     *  Constant: '<S78>/Constant'
     *  Constant: '<S79>/Constant'
     *  Constant: '<S84>/cf_nKi'
     *  Constant: '<S84>/cf_nKp'
     *  Constant: '<S85>/cf_iqKi1'
     *  Constant: '<S85>/cf_iqKp1'
     *  Constant: '<S86>/cf_idKi2'
     *  Constant: '<S86>/cf_idKp2'
     *  Constant: '<S86>/constant2'
     *  Constant: '<S96>/cf_currFilt_q'
     *  If: '<S63>/If1'
     *  Logic: '<S233>/OR'
     *  Merge: '<S3>/Merge1'
     *  Product: '<S233>/Divide1'
     *  RelationalOperator: '<S236>/Compare'
     *  RelationalOperator: '<S77>/Compare'
     *  RelationalOperator: '<S78>/Compare'
     *  RelationalOperator: '<S79>/Compare'
     *  RelationalOperator: '<S80>/Compare'
     *  SignalConversion generated from: '<S60>/iqAbs'
     *  Sum: '<S165>/Add'
     *  Sum: '<S165>/Sum3'
     *  Sum: '<S240>/Sum1'
     *  Sum: '<S240>/Sum2'
     *  Sum: '<S84>/Sum3'
     *  Sum: '<S96>/Add'
     *  Sum: '<S96>/Sum2'
     *  Switch: '<S82>/Switch2'
     *  Switch: '<S83>/Switch2'
     *  UnitDelay: '<S8>/UnitDelay4'
     *  VariantMerge generated from: '<S243>/Vd_max_margin'
     */
    if (rtP->z_ctrlTypSel == 2) {
      /* Outputs for IfAction SubSystem: '<S63>/Motor_Limitations_Enabled' incorporates:
       *  ActionPort: '<S233>/Action Port'
       */
      /* RelationalOperator: '<S235>/Compare' incorporates:
       *  Constant: '<S235>/Constant'
       */
      Merge4 = (rtb_k == 2);

      /* Product: '<S233>/Divide4' incorporates:
       *  Constant: '<S233>/i_max'
       *  SignalConversion generated from: '<S6>/r_fieldWeak '
       */
      rtDW->i3 = rtDW->OutportBufferForr_fieldWeak << 16;
      rtDW->i3 = (rtDW->i3 == INT32_MIN) && (rtP->i_max == -1) ? INT32_MAX :
        rtDW->i3 / rtP->i_max;
      if (rtDW->i3 < 0) {
        rtDW->i3 = 0;
      } else if (rtDW->i3 > 65535) {
        rtDW->i3 = 65535;
      }

      /* Product: '<S233>/Divide1' incorporates:
       *  Constant: '<S233>/i_max'
       *  Interpolation_n-D: '<S233>/iq_maxSca_M1'
       *  PreLookup: '<S233>/iq_maxSca_XA'
       *  Product: '<S233>/Divide4'
       */
      rtDW->Divide1_d = (int16_t)
        ((rtConstP.iq_maxSca_M1_Table[plook_u8u16_evenckag((uint16_t)rtDW->i3,
           0U, 655U)] * rtP->i_max) >> 16);

      /* Gain: '<S233>/Gain1' incorporates:
       *  Product: '<S233>/Divide1'
       */
      rtDW->Gain1 = (int16_t)-rtDW->Divide1_d;

      /* Outputs for Enabled SubSystem: '<S233>/Speed_Mode_Protection' incorporates:
       *  EnablePort: '<S237>/Enable'
       */
      if (Merge4) {
        /* Switch: '<S241>/Switch2' incorporates:
         *  Gain: '<S233>/Gain1'
         *  Product: '<S233>/Divide1'
         *  RelationalOperator: '<S241>/LowerRelop1'
         *  RelationalOperator: '<S241>/UpperRelop'
         *  Switch: '<S241>/Switch'
         */
        if (rtY->iq > rtDW->Divide1_d) {
          rtb_Saturation1 = rtDW->Divide1_d;
        } else if (rtY->iq < rtDW->Gain1) {
          /* Switch: '<S241>/Switch' incorporates:
           *  Gain: '<S233>/Gain1'
           */
          rtb_Saturation1 = rtDW->Gain1;
        } else {
          rtb_Saturation1 = rtY->iq;
        }

        /* Product: '<S237>/Divide1' incorporates:
         *  Constant: '<S237>/cf_iqKiLimProt'
         *  Sum: '<S237>/Sum3'
         *  Switch: '<S241>/Switch2'
         */
        rtDW->Divide1 = (int16_t)(rtb_Saturation1 - rtY->iq) *
          rtP->cf_iqKiLimProt;
      }

      /* End of Outputs for SubSystem: '<S233>/Speed_Mode_Protection' */

      /* Outputs for Atomic SubSystem: '<S233>/Variant Subsystem' */
#if mcu_model == 1

      /* Outputs for Atomic SubSystem: '<S239>/GD32F103' */
      /* Abs: '<S299>/Abs5' incorporates:
       *  UnitDelay: '<S7>/UnitDelay4'
       */
      if (rtDW->VariantMergeForOutportVd_Trq < 0) {
        rtb_Saturation1 = (int16_t)-rtDW->VariantMergeForOutportVd_Trq;
      } else {
        rtb_Saturation1 = rtDW->VariantMergeForOutportVd_Trq;
      }

      /* VariantMerge generated from: '<S239>/Vq_max' incorporates:
       *  Abs: '<S299>/Abs5'
       *  Interpolation_n-D: '<S299>/GD32_Vq_max_M1'
       *  PreLookup: '<S299>/GD32_Vq_max_XA'
       */
      rtDW->VariantMergeForOutportVq_max =
        rtConstP.GD32_Vq_max_M1_Table[plook_u8s16_evenckag(rtb_Saturation1, 0,
        320U)];

      /* VariantMerge generated from: '<S239>/Vd_min' incorporates:
       *  Gain: '<S299>/Gain5'
       *  VariantMerge generated from: '<S239>/Vq_max'
       */
      rtDW->VariantMergeForOutportVd_min = (int16_t)-
        rtDW->VariantMergeForOutportVq_max;

      /* VariantMerge generated from: '<S239>/Vd_max' incorporates:
       *  Constant: '<S299>/Vd_max1'
       */
      rtDW->VariantMergeForOutportVd_max = 24288;

      /* VariantMerge generated from: '<S239>/Vq_min' incorporates:
       *  Gain: '<S299>/Gain3'
       */
      rtDW->VariantMergeForOutportVq_min = -24288;

      /* End of Outputs for SubSystem: '<S239>/GD32F103' */
#elif mcu_model == 0

      /* Outputs for Atomic SubSystem: '<S239>/STM32F103' */
      /* Abs: '<S300>/Abs5' incorporates:
       *  UnitDelay: '<S7>/UnitDelay4'
       */
      if (rtDW->VariantMergeForOutportVd_Trq < 0) {
        rtb_Saturation1 = (int16_t)-rtDW->VariantMergeForOutportVd_Trq;
      } else {
        rtb_Saturation1 = rtDW->VariantMergeForOutportVd_Trq;
      }

      /* VariantMerge generated from: '<S239>/Vq_max' incorporates:
       *  Abs: '<S300>/Abs5'
       *  Interpolation_n-D: '<S300>/STM32_Vq_max_M1'
       *  PreLookup: '<S300>/STM32_Vq_max_XA'
       */
      rtDW->VariantMergeForOutportVq_max =
        rtConstP.STM32_Vq_max_M1_Table[plook_u8s16_evenckag(rtb_Saturation1, 0,
        480U)];

      /* VariantMerge generated from: '<S239>/Vd_min' incorporates:
       *  Gain: '<S300>/Gain5'
       *  VariantMerge generated from: '<S239>/Vq_max'
       */
      rtDW->VariantMergeForOutportVd_min = (int16_t)-
        rtDW->VariantMergeForOutportVq_max;

      /* VariantMerge generated from: '<S239>/Vd_max' incorporates:
       *  Constant: '<S300>/Vd_max2'
       */
      rtDW->VariantMergeForOutportVd_max = 14400;

      /* VariantMerge generated from: '<S239>/Vq_min' incorporates:
       *  Gain: '<S300>/Gain3'
       */
      rtDW->VariantMergeForOutportVq_min = -14400;

      /* End of Outputs for SubSystem: '<S239>/STM32F103' */
#endif

      /* End of Outputs for SubSystem: '<S233>/Variant Subsystem' */

      /* Outputs for IfAction SubSystem: '<S62>/FOC_Enabled' incorporates:
       *  ActionPort: '<S75>/Action Port'
       */
      /* Logic: '<S233>/OR' incorporates:
       *  Constant: '<S234>/Constant'
       *  Logic: '<S75>/OR'
       *  RelationalOperator: '<S234>/Compare'
       */
      Merge4 = (Merge4 || (rtb_k == 3));

      /* End of Outputs for SubSystem: '<S62>/FOC_Enabled' */

      /* Outputs for Enabled SubSystem: '<S233>/Torque_Mode_Protection' incorporates:
       *  EnablePort: '<S238>/Enable'
       */
      if (Merge4) {
        /* Outputs for Atomic SubSystem: '<S238>/Variant Subsystem1' */
#if mcu_model == 1

        /* Outputs for Atomic SubSystem: '<S243>/GD32F103' */
        rtb_Abs5 = 24288;

        /* End of Outputs for SubSystem: '<S243>/GD32F103' */
#elif mcu_model == 0

        /* Outputs for Atomic SubSystem: '<S243>/STM32F103' */
        rtb_Abs5 = 14400;

        /* End of Outputs for SubSystem: '<S243>/STM32F103' */
#endif

        /* End of Outputs for SubSystem: '<S238>/Variant Subsystem1' */

        /* DiscreteIntegrator: '<S278>/Integrator' incorporates:
         *  Constant: '<S297>/Vd_max1'
         *  Constant: '<S298>/Vd_max3'
         *  VariantMerge generated from: '<S243>/Vd_max_margin'
         */
        if (rtDW->Integrator_IC_LOADING_p != 0) {
          rtDW->Integrator_DSTATE_h = rtb_Abs5;
        }

        /* Switch: '<S286>/Switch2' incorporates:
         *  DiscreteIntegrator: '<S278>/Integrator'
         *  RelationalOperator: '<S286>/LowerRelop1'
         *  RelationalOperator: '<S286>/UpperRelop'
         *  Switch: '<S286>/Switch'
         *  VariantMerge generated from: '<S239>/Vq_max'
         */
        if (rtDW->Integrator_DSTATE_h > rtDW->VariantMergeForOutportVq_max) {
          /* Switch: '<S286>/Switch2' */
          rtDW->Switch2_m = rtDW->VariantMergeForOutportVq_max;
        } else if (rtDW->Integrator_DSTATE_h < 0) {
          /* Switch: '<S286>/Switch' incorporates:
           *  Constant: '<S238>/Constant1'
           *  Switch: '<S286>/Switch2'
           */
          rtDW->Switch2_m = 0;
        } else {
          /* Switch: '<S286>/Switch2' */
          rtDW->Switch2_m = rtDW->Integrator_DSTATE_h;
        }

        /* End of Switch: '<S286>/Switch2' */

        /* Update for DiscreteIntegrator: '<S278>/Integrator' */
        rtDW->Integrator_IC_LOADING_p = 0U;

        /* Sum: '<S270>/SumI2' incorporates:
         *  DiscreteIntegrator: '<S278>/Integrator'
         *  Switch: '<S286>/Switch2'
         */
        rtDW->i3 = rtDW->Switch2_m - rtDW->Integrator_DSTATE_h;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Sum: '<S270>/SumI4' incorporates:
         *  Constant: '<S233>/n_max'
         *  Constant: '<S238>/cf_nKiLimProt'
         *  Gain: '<S270>/Kb'
         *  Merge: '<S3>/Merge1'
         *  Product: '<S275>/IProd Out'
         *  Sum: '<S238>/Sum1'
         *  Sum: '<S270>/SumI2'
         */
        rtDW->i2 = (((int64_t)(((int16_t)(rtP->n_max - rtb_Abs5_m) *
          rtP->cf_nKiLimProt) >> 16) << 17) + 23593 * rtDW->i3) >> 1;
        if (rtDW->i2 > 2147483647LL) {
          rtDW->i2 = 2147483647LL;
        } else if (rtDW->i2 < -2147483648LL) {
          rtDW->i2 = -2147483648LL;
        }

        /* Update for DiscreteIntegrator: '<S278>/Integrator' incorporates:
         *  Sum: '<S270>/SumI4'
         */
        rtDW->i3 = ((int32_t)rtDW->i2 >> 16) + rtDW->Integrator_DSTATE_h;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        rtDW->Integrator_DSTATE_h = (int16_t)rtDW->i3;
      }

      /* End of Outputs for SubSystem: '<S233>/Torque_Mode_Protection' */

      /* Outputs for Enabled SubSystem: '<S233>/Voltage_Mode_Protection' incorporates:
       *  EnablePort: '<S240>/Enable'
       */
      if (rtb_k == 1) {
        /* Outputs for Atomic SubSystem: '<S240>/I_backCalc_fixdt' */
        I_backCalc_fixdt((int16_t)(rtDW->Divide1_d - rtDW->OutportBufferForiqAbs),
                         rtP->cf_iqKiLimProt, 737, rtb_Sum1_fa, 0,
                         &rtDW->Switch2_b, &rtDW->I_backCalc_fixdt_c);

        /* End of Outputs for SubSystem: '<S240>/I_backCalc_fixdt' */

        /* Outputs for Atomic SubSystem: '<S240>/I_backCalc_fixdt1' */
        I_backCalc_fixdt((int16_t)(rtP->n_max - rtb_Abs5_m), rtP->cf_nKiLimProt,
                         737, rtb_Sum1_fa, 0, &rtDW->Switch2,
                         &rtDW->I_backCalc_fixdt1);

        /* End of Outputs for SubSystem: '<S240>/I_backCalc_fixdt1' */
      }

      /* End of Outputs for SubSystem: '<S233>/Voltage_Mode_Protection' */

      /* Gain: '<S233>/Gain4' incorporates:
       *  Constant: '<S233>/i_max'
       *  Constant: '<S233>/n_max'
       *  Constant: '<S236>/Constant'
       *  Constant: '<S240>/Constant'
       *  Constant: '<S240>/Constant1'
       *  Constant: '<S240>/cf_KbLimProt'
       *  Constant: '<S240>/cf_iqKiLimProt'
       *  Constant: '<S240>/cf_nKiLimProt'
       *  Constant: '<S297>/Vd_max1'
       *  Constant: '<S298>/Vd_max3'
       *  Logic: '<S233>/OR'
       *  Merge: '<S3>/Merge1'
       *  Product: '<S233>/Divide1'
       *  RelationalOperator: '<S236>/Compare'
       *  SignalConversion generated from: '<S60>/iqAbs'
       *  Sum: '<S240>/Sum1'
       *  Sum: '<S240>/Sum2'
       *  VariantMerge generated from: '<S243>/Vd_max_margin'
       */
      rtDW->Gain4 = (int16_t)-rtP->i_max;

      /* SignalConversion generated from: '<S233>/id_max' incorporates:
       *  Constant: '<S233>/i_max'
       */
      rtDW->OutportBufferForid_max = rtP->i_max;

      /* End of Outputs for SubSystem: '<S63>/Motor_Limitations_Enabled' */

      /* Outputs for IfAction SubSystem: '<S62>/FOC_Enabled' incorporates:
       *  ActionPort: '<S75>/Action Port'
       */
      /* Outputs for Enabled SubSystem: '<S75>/Speed_Mode' incorporates:
       *  EnablePort: '<S84>/Enable'
       */
      if (rtb_k == 2) {
        /* DataTypeConversion: '<S84>/Data Type Conversion2' incorporates:
         *  Constant: '<S84>/n_cruiseMotTgt'
         */
        rtb_Abs5_m = (int16_t)(rtP->n_cruiseMotTgt << 4);

        /* Switch: '<S84>/Switch4' incorporates:
         *  DataTypeConversion: '<S84>/Data Type Conversion2'
         *  Logic: '<S84>/Logical Operator1'
         *  RelationalOperator: '<S84>/Relational Operator3'
         */
        if (rtP->b_cruiseCtrlEna && (rtb_Abs5_m != 0)) {
          /* Switch: '<S84>/Switch3' incorporates:
           *  Merge: '<S45>/Merge1'
           *  MinMax: '<S84>/MinMax4'
           *  VariantMerge generated from: '<S239>/Vq_max'
           */
          if (rtb_Abs5_m > 0) {
            /* Switch: '<S84>/Switch4' */
            rtb_Abs5 = rtDW->VariantMergeForOutportVq_max;

            /* MinMax: '<S84>/MinMax3' incorporates:
             *  Merge: '<S45>/Merge1'
             *  VariantMerge generated from: '<S239>/Vq_min'
             */
            if (rtDW->Merge1_b >= rtDW->VariantMergeForOutportVq_min) {
              /* Switch: '<S84>/Switch4' */
              rtb_Switch2_p = rtDW->Merge1_b;
            } else {
              /* Switch: '<S84>/Switch4' */
              rtb_Switch2_p = rtDW->VariantMergeForOutportVq_min;
            }
          } else {
            if (rtDW->VariantMergeForOutportVq_max <= rtDW->Merge1_b) {
              /* MinMax: '<S84>/MinMax4' incorporates:
               *  Switch: '<S84>/Switch4'
               *  VariantMerge generated from: '<S239>/Vq_max'
               */
              rtb_Abs5 = rtDW->VariantMergeForOutportVq_max;
            } else {
              /* Switch: '<S84>/Switch4' incorporates:
               *  Merge: '<S45>/Merge1'
               *  MinMax: '<S84>/MinMax4'
               */
              rtb_Abs5 = rtDW->Merge1_b;
            }

            /* Switch: '<S84>/Switch4' */
            rtb_Switch2_p = rtDW->VariantMergeForOutportVq_min;
          }
        } else {
          rtb_Abs5 = rtDW->VariantMergeForOutportVq_max;
          rtb_Switch2_p = rtDW->VariantMergeForOutportVq_min;
        }

        /* Switch: '<S84>/Switch2' incorporates:
         *  Merge: '<S45>/Merge1'
         */
        if (!rtP->b_cruiseCtrlEna) {
          rtb_Abs5_m = rtDW->Merge1_b;
        }

        /* Sum: '<S84>/Sum3' incorporates:
         *  Merge: '<S3>/Merge2'
         *  Switch: '<S84>/Switch2'
         */
        rtDW->i3 = rtb_Abs5_m - Merge2;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Outputs for Atomic SubSystem: '<S84>/PI_clamp_fixdt' */
        rtDW->Switch1 = PI_clamp_fixdt((int16_t)rtDW->i3, rtP->cf_nKp, rtP->cf_nKi,
          rtDW->UnitDelay4_DSTATE_a, rtb_Abs5, rtb_Switch2_p, rtDW->Divide1,
          &rtDW->PI_clamp_fixdt_j);

        /* End of Outputs for SubSystem: '<S84>/PI_clamp_fixdt' */

        /* Switch: '<S75>/Switch' incorporates:
         *  Constant: '<S84>/cf_nKi'
         *  Constant: '<S84>/cf_nKp'
         *  Sum: '<S84>/Sum3'
         *  Switch: '<S93>/Switch1'
         */
        rtb_Abs5_m = rtDW->Switch1;
      } else {
        /* Switch: '<S75>/Switch' incorporates:
         *  Merge: '<S45>/Merge1'
         */
        rtb_Abs5_m = rtDW->Merge1_b;
      }

      /* End of Outputs for SubSystem: '<S75>/Speed_Mode' */

      /* Switch: '<S83>/Switch2' incorporates:
       *  Constant: '<S77>/Constant'
       *  Constant: '<S84>/cf_nKi'
       *  Constant: '<S84>/cf_nKp'
       *  Gain: '<S233>/Gain1'
       *  Product: '<S233>/Divide1'
       *  RelationalOperator: '<S77>/Compare'
       *  RelationalOperator: '<S83>/LowerRelop1'
       *  RelationalOperator: '<S83>/UpperRelop'
       *  Sum: '<S84>/Sum3'
       *  Switch: '<S75>/Switch'
       *  Switch: '<S83>/Switch'
       */
      if (rtb_Abs5_m > rtDW->Divide1_d) {
        rtb_Abs5_m = rtDW->Divide1_d;
      } else if (rtb_Abs5_m < rtDW->Gain1) {
        /* Switch: '<S83>/Switch' incorporates:
         *  Gain: '<S233>/Gain1'
         */
        rtb_Abs5_m = rtDW->Gain1;
      }

      /* Outputs for Atomic SubSystem: '<S75>/lpf_tgt' */
      rtb_Abs5_m = Low_Pass_Filter(rtb_Abs5_m, rtP->cf_lpf_q, &rtDW->lpf_tgt);

      /* End of Outputs for SubSystem: '<S75>/lpf_tgt' */

      /* Switch: '<S82>/Switch2' incorporates:
       *  Constant: '<S75>/cf_lpf_q'
       *  Gain: '<S233>/Gain4'
       *  Gain: '<S75>/toNegative'
       *  RelationalOperator: '<S82>/LowerRelop1'
       *  RelationalOperator: '<S82>/UpperRelop'
       *  SignalConversion generated from: '<S233>/id_max'
       *  SignalConversion generated from: '<S6>/r_fieldWeak '
       *  Switch: '<S82>/Switch'
       *  Switch: '<S83>/Switch2'
       */
      if ((int16_t)-rtDW->OutportBufferForr_fieldWeak >
          rtDW->OutportBufferForid_max) {
        rtb_Saturation1 = rtDW->OutportBufferForid_max;
      } else if ((int16_t)-rtDW->OutportBufferForr_fieldWeak < rtDW->Gain4) {
        /* Switch: '<S82>/Switch' incorporates:
         *  Gain: '<S233>/Gain4'
         */
        rtb_Saturation1 = rtDW->Gain4;
      } else {
        rtb_Saturation1 = (int16_t)-rtDW->OutportBufferForr_fieldWeak;
      }

      /* Outputs for Atomic SubSystem: '<S75>/lpf_tgt1' */
      rtb_Abs5 = Low_Pass_Filter(rtb_Saturation1, rtP->cf_lpf_d, &rtDW->lpf_tgt1);

      /* End of Outputs for SubSystem: '<S75>/lpf_tgt1' */

      /* Outputs for Enabled SubSystem: '<S75>/Voltage_Mode' incorporates:
       *  EnablePort: '<S87>/Enable'
       */
      if (rtb_k == 1) {
        /* MinMax: '<S87>/MinMax' incorporates:
         *  Abs: '<S5>/Abs1'
         *  Switch: '<S304>/Switch2'
         *  Switch: '<S306>/Switch2'
         */
        if (rtb_Sum1_fa > rtDW->Switch2_b) {
          rtb_Sum1_fa = rtDW->Switch2_b;
        }

        if (rtb_Sum1_fa > rtDW->Switch2) {
          rtb_Sum1_fa = rtDW->Switch2;
        }

        /* Signum: '<S87>/SignDeltaU2' incorporates:
         *  Merge: '<S45>/Merge1'
         */
        if (rtDW->Merge1_b < 0) {
          rtb_Saturation1 = -1;
        } else {
          rtb_Saturation1 = (int16_t)(rtDW->Merge1_b > 0);
        }

        /* Product: '<S87>/Divide1' incorporates:
         *  MinMax: '<S87>/MinMax'
         *  Signum: '<S87>/SignDeltaU2'
         */
        rtb_Sum1_fa *= rtb_Saturation1;

        /* Switch: '<S232>/Switch2' incorporates:
         *  Product: '<S87>/Divide1'
         *  RelationalOperator: '<S232>/LowerRelop1'
         *  RelationalOperator: '<S232>/UpperRelop'
         *  Switch: '<S232>/Switch'
         *  VariantMerge generated from: '<S239>/Vq_max'
         *  VariantMerge generated from: '<S239>/Vq_min'
         */
        if (rtb_Sum1_fa > rtDW->VariantMergeForOutportVq_max) {
          /* Merge: '<S75>/Merge' */
          rtDW->Merge = rtDW->VariantMergeForOutportVq_max;
        } else if (rtb_Sum1_fa < rtDW->VariantMergeForOutportVq_min) {
          /* Switch: '<S232>/Switch' incorporates:
           *  Merge: '<S75>/Merge'
           *  VariantMerge generated from: '<S239>/Vq_min'
           */
          rtDW->Merge = rtDW->VariantMergeForOutportVq_min;
        } else {
          /* Merge: '<S75>/Merge' incorporates:
           *  Switch: '<S232>/Switch'
           */
          rtDW->Merge = rtb_Sum1_fa;
        }
      }

      /* End of Outputs for SubSystem: '<S75>/Voltage_Mode' */

      /* Outputs for Enabled SubSystem: '<S75>/Torque_Mode' incorporates:
       *  EnablePort: '<S85>/Enable'
       */
      if (Merge4) {
        /* Gain: '<S85>/Gain4' incorporates:
         *  Switch: '<S286>/Switch2'
         */
        rtb_Sum1_fa = (int16_t)-rtDW->Switch2_m;

        /* MinMax: '<S85>/MinMax2' incorporates:
         *  Gain: '<S85>/Gain4'
         *  Switch: '<S286>/Switch2'
         *  VariantMerge generated from: '<S239>/Vq_min'
         */
        if ((int16_t)-rtDW->Switch2_m < rtDW->VariantMergeForOutportVq_min) {
          rtb_Sum1_fa = rtDW->VariantMergeForOutportVq_min;
        }

        /* MinMax: '<S85>/MinMax1' incorporates:
         *  Switch: '<S286>/Switch2'
         *  VariantMerge generated from: '<S239>/Vq_max'
         */
        if (rtDW->VariantMergeForOutportVq_max <= rtDW->Switch2_m) {
          rtb_Switch2_p = rtDW->VariantMergeForOutportVq_max;
        } else {
          rtb_Switch2_p = rtDW->Switch2_m;
        }

        /* Outputs for Atomic SubSystem: '<S85>/Pi Variant' */
#if FeedForwardEnable == 0

        /* Outputs for Atomic SubSystem: '<S94>/FFoff' */
        /* Sum: '<S95>/Sum2' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5_m - rtY->iq;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S133>/IProd Out' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Sum: '<S95>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_iqKi) >> 14;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* DiscreteIntegrator: '<S136>/Integrator' */
        if (rtDW->Integrator_IC_LOADING != 0) {
          rtDW->Integrator_DSTATE_i = rtDW->UnitDelay4_DSTATE_a;
        }

        /* Product: '<S141>/PProd Out' incorporates:
         *  Constant: '<S85>/cf_iqKp1'
         *  Sum: '<S95>/Sum2'
         */
        rtDW->i3 = (rtDW->i3 * rtP->cf_iqKp) >> 8;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Sum: '<S146>/Sum' incorporates:
         *  DiscreteIntegrator: '<S136>/Integrator'
         *  Product: '<S141>/PProd Out'
         */
        rtDW->i3 += rtDW->Integrator_DSTATE_i;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Switch: '<S128>/Switch' incorporates:
         *  MinMax: '<S85>/MinMax1'
         *  MinMax: '<S85>/MinMax2'
         *  RelationalOperator: '<S128>/u_GTE_up'
         *  RelationalOperator: '<S128>/u_GT_lo'
         *  Sum: '<S146>/Sum'
         *  Switch: '<S128>/Switch1'
         */
        if (rtDW->i3 >= rtb_Switch2_p) {
          rtb_Saturation1 = rtb_Switch2_p;
        } else if (rtDW->i3 > rtb_Sum1_fa) {
          /* Switch: '<S128>/Switch1' */
          rtb_Saturation1 = (int16_t)rtDW->i3;
        } else {
          rtb_Saturation1 = rtb_Sum1_fa;
        }

        /* Sum: '<S128>/Diff' incorporates:
         *  Sum: '<S146>/Sum'
         *  Switch: '<S128>/Switch'
         */
        rtb_Saturation1 = (int16_t)(rtDW->i3 - rtb_Saturation1);

        /* Switch: '<S144>/Switch2' incorporates:
         *  MinMax: '<S85>/MinMax1'
         *  MinMax: '<S85>/MinMax2'
         *  RelationalOperator: '<S144>/LowerRelop1'
         *  RelationalOperator: '<S144>/UpperRelop'
         *  Sum: '<S146>/Sum'
         *  Switch: '<S144>/Switch'
         */
        if (rtDW->i3 > rtb_Switch2_p) {
          /* VariantMerge generated from: '<S94>/Vq_Trq' */
          rtb_VariantMergeForOutportVq_Tr = rtb_Switch2_p;
        } else if (rtDW->i3 < rtb_Sum1_fa) {
          /* Switch: '<S144>/Switch' incorporates:
           *  MinMax: '<S85>/MinMax2'
           *  VariantMerge generated from: '<S94>/Vq_Trq'
           */
          rtb_VariantMergeForOutportVq_Tr = rtb_Sum1_fa;
        } else {
          /* VariantMerge generated from: '<S94>/Vq_Trq' */
          rtb_VariantMergeForOutportVq_Tr = (int16_t)rtDW->i3;
        }

        /* Update for DiscreteIntegrator: '<S136>/Integrator' */
        rtDW->Integrator_IC_LOADING = 0U;

        /* Switch: '<S125>/Switch1' incorporates:
         *  Constant: '<S125>/Constant'
         *  Constant: '<S125>/Constant2'
         *  RelationalOperator: '<S125>/fix for DT propagation issue'
         *  Sum: '<S128>/Diff'
         */
        if (rtb_Saturation1 > 0) {
          rtb_Sum2_ny = 1;
        } else {
          rtb_Sum2_ny = -1;
        }

        /* Switch: '<S125>/Switch2' incorporates:
         *  Constant: '<S125>/Constant3'
         *  Constant: '<S125>/Constant4'
         *  Product: '<S133>/IProd Out'
         *  RelationalOperator: '<S125>/fix for DT propagation issue1'
         */
        if (rtDW->i5 > 0) {
          UnitDelay3 = 1;
        } else {
          UnitDelay3 = -1;
        }

        /* Switch: '<S125>/Switch' incorporates:
         *  Constant: '<S125>/Constant1'
         *  Logic: '<S125>/AND3'
         *  Product: '<S133>/IProd Out'
         *  RelationalOperator: '<S125>/Equal1'
         *  RelationalOperator: '<S125>/Relational Operator'
         *  Sum: '<S128>/Diff'
         *  Switch: '<S125>/Switch1'
         *  Switch: '<S125>/Switch2'
         */
        if ((rtb_Saturation1 != 0) && (rtb_Sum2_ny == UnitDelay3)) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Update for DiscreteIntegrator: '<S136>/Integrator' incorporates:
         *  Switch: '<S125>/Switch'
         */
        rtDW->i3 = rtDW->Integrator_DSTATE_i + rtb_Saturation1;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        rtDW->Integrator_DSTATE_i = (int16_t)rtDW->i3;

        /* End of Outputs for SubSystem: '<S94>/FFoff' */
#elif FeedForwardEnable == 1

        /* Outputs for Atomic SubSystem: '<S94>/FFon' */
        /* Gain: '<S96>/bemf_gain' incorporates:
         *  Merge: '<S3>/Merge2'
         */
        rtDW->i2 = ((int64_t)rtP->ff_gain_bemf_rpm * Merge2 + 2097152LL) >> 22;
        if (rtDW->i2 > 32767LL) {
          rtDW->i2 = 32767LL;
        } else if (rtDW->i2 < -32768LL) {
          rtDW->i2 = -32768LL;
        }

        /* Gain: '<S96>/Gain' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         */
        rtDW->i3 = rtP->ff_gain * rtb_Abs5_m;

        /* Gain: '<S96>/dL_gain' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  Sum: '<S96>/dIref'
         *  UnitDelay: '<S96>/iref_prev'
         */
        rtDW->i = ((int64_t)(rtb_Abs5_m - rtDW->iref_prev_DSTATE_d) *
                   rtP->ff_gain_Ls + 524288LL) >> 20;
        if (rtDW->i > 2097151LL) {
          rtDW->i = 2097151LL;
        } else if (rtDW->i < -2097152LL) {
          rtDW->i = -2097152LL;
        }

        /* Gain: '<S96>/dec_Ld_gain' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Merge: '<S3>/Merge2'
         *  Product: '<S96>/Prod_dec'
         */
        rtDW->i1 = ((int64_t)(Merge2 * rtb_Abs5) * rtP->ff_gain_dec_Ld_rpm +
                    2097152LL) >> 22;
        if (rtDW->i1 > 524287LL) {
          rtDW->i1 = 524287LL;
        } else if (rtDW->i1 < -524288LL) {
          rtDW->i1 = -524288LL;
        }

        /* Sum: '<S96>/Add' incorporates:
         *  Gain: '<S96>/Gain'
         *  Gain: '<S96>/bemf_gain'
         *  Gain: '<S96>/dL_gain'
         *  Gain: '<S96>/dec_Ld_gain'
         */
        rtDW->i3 = (((((((((uint32_t)rtDW->i3 & 512U) != 0U) + (rtDW->i3 >> 10))
                        << 2) + ((int32_t)rtDW->i << 2)) + ((int32_t)rtDW->i2 <<
          4)) + (int32_t)rtDW->i1) + 2) >> 2;
        if (rtDW->i3 > 2097151) {
          rtDW->i3 = 2097151;
        } else if (rtDW->i3 < -2097152) {
          rtDW->i3 = -2097152;
        }

        /* Sum: '<S96>/Sum2' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  SignalConversion generated from: '<S60>/iq_raw'
         */
        rtDW->i5 = rtb_Abs5_m - rtDW->OutportBufferForiq_raw;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Outputs for Atomic SubSystem: '<S96>/lpf_error' */
        rtb_Saturation1 = Low_Pass_Filter((int16_t)rtDW->i5, rtP->cf_currFilt_q,
          &rtDW->lpf_error);

        /* End of Outputs for SubSystem: '<S96>/lpf_error' */

        /* Outputs for Atomic SubSystem: '<S96>/PI_clamp_fixdtFF' */
        rtb_VariantMergeForOutportVq_Tr = PI_clamp_fixdtFF(rtb_Saturation1,
          rtDW->i3, rtP->cf_iqKp, rtP->cf_iqKi, rtDW->UnitDelay4_DSTATE_a,
          rtb_Switch2_p, rtb_Sum1_fa, &rtDW->PI_clamp_fixdtFF_ci);

        /* End of Outputs for SubSystem: '<S96>/PI_clamp_fixdtFF' */

        /* Update for UnitDelay: '<S96>/iref_prev' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Constant: '<S85>/cf_iqKp1'
         *  Constant: '<S96>/cf_currFilt_q'
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  Sum: '<S96>/Add'
         *  Sum: '<S96>/Sum2'
         */
        rtDW->iref_prev_DSTATE_d = rtb_Abs5_m;

        /* End of Outputs for SubSystem: '<S94>/FFon' */
#elif FeedForwardEnable == 2

        /* Outputs for Atomic SubSystem: '<S94>/TMClassic' */
        /* Sum: '<S97>/Sum2' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5_m - rtY->iq;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S97>/Divide5' incorporates:
         *  Constant: '<S85>/cf_iqKp1'
         *  Sum: '<S97>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_iqKp) >> 8;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Delay: '<S161>/Resettable Delay' */
        if (rtDW->icLoad_h) {
          rtDW->ResettableDelay_DSTATE_b = rtDW->UnitDelay4_DSTATE_a << 14;
        }

        /* Switch: '<S97>/Switch1' incorporates:
         *  Constant: '<S97>/Constant'
         *  Product: '<S97>/Divide5'
         *  UnitDelay: '<S97>/UnitDelay1'
         */
        if (rtDW->UnitDelay1_DSTATE_p) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Sum: '<S161>/Sum1' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Delay: '<S161>/Resettable Delay'
         *  Product: '<S97>/Product'
         *  Switch: '<S97>/Switch1'
         */
        rtDW->Add_l = rtb_Saturation1 * rtP->cf_iqKi +
          rtDW->ResettableDelay_DSTATE_b;

        /* Sum: '<S97>/Sum1' incorporates:
         *  DataTypeConversion: '<S161>/Data Type Conversion1'
         *  Product: '<S97>/Divide5'
         *  Sum: '<S161>/Sum1'
         */
        rtDW->i5 += (int16_t)(rtDW->Add_l >> 14);
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* RelationalOperator: '<S162>/LowerRelop1' incorporates:
         *  MinMax: '<S85>/MinMax1'
         *  Sum: '<S97>/Sum1'
         */
        Merge4 = (rtDW->i5 > rtb_Switch2_p);

        /* RelationalOperator: '<S162>/UpperRelop' incorporates:
         *  MinMax: '<S85>/MinMax2'
         *  Sum: '<S97>/Sum1'
         */
        rtb_UpperRelop_py = (rtDW->i5 < rtb_Sum1_fa);

        /* Switch: '<S162>/Switch1' incorporates:
         *  Switch: '<S162>/Switch3'
         */
        if (Merge4) {
          /* VariantMerge generated from: '<S94>/Vq_Trq' incorporates:
           *  MinMax: '<S85>/MinMax1'
           */
          rtb_VariantMergeForOutportVq_Tr = rtb_Switch2_p;
        } else if (rtb_UpperRelop_py) {
          /* Switch: '<S162>/Switch3' incorporates:
           *  MinMax: '<S85>/MinMax2'
           *  VariantMerge generated from: '<S94>/Vq_Trq'
           */
          rtb_VariantMergeForOutportVq_Tr = rtb_Sum1_fa;
        } else {
          /* VariantMerge generated from: '<S94>/Vq_Trq' incorporates:
           *  Sum: '<S97>/Sum1'
           */
          rtb_VariantMergeForOutportVq_Tr = (int16_t)rtDW->i5;
        }

        /* Signum: '<S160>/SignDeltaU2' incorporates:
         *  Sum: '<S97>/Sum2'
         */
        if (rtDW->i3 < 0) {
          rtb_Saturation1 = -1;
        } else {
          rtb_Saturation1 = (int16_t)(rtDW->i3 > 0);
        }

        /* Signum: '<S160>/SignDeltaU3' incorporates:
         *  Sum: '<S97>/Sum1'
         */
        if (rtDW->i5 < 0) {
          rtb_Sum1_fa = -1;
        } else {
          rtb_Sum1_fa = (int16_t)(rtDW->i5 > 0);
        }

        /* Update for UnitDelay: '<S97>/UnitDelay1' incorporates:
         *  Logic: '<S160>/AND1'
         *  Logic: '<S97>/AND1'
         *  RelationalOperator: '<S160>/Equal1'
         *  Signum: '<S160>/SignDeltaU2'
         *  Signum: '<S160>/SignDeltaU3'
         */
        rtDW->UnitDelay1_DSTATE_p = ((rtb_Saturation1 == rtb_Sum1_fa) && (Merge4
          || rtb_UpperRelop_py));

        /* Update for Delay: '<S161>/Resettable Delay' incorporates:
         *  Sum: '<S161>/Sum1'
         */
        rtDW->icLoad_h = false;
        rtDW->ResettableDelay_DSTATE_b = rtDW->Add_l;

        /* End of Outputs for SubSystem: '<S94>/TMClassic' */
#endif

        /* End of Outputs for SubSystem: '<S85>/Pi Variant' */

        /* Merge: '<S75>/Merge' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Constant: '<S85>/cf_iqKp1'
         *  Constant: '<S96>/cf_currFilt_q'
         *  SignalConversion: '<S85>/Signal Conversion2'
         *  Sum: '<S96>/Add'
         *  Sum: '<S96>/Sum2'
         *  VariantMerge generated from: '<S94>/Vq_Trq'
         */
        rtDW->Merge = rtb_VariantMergeForOutportVq_Tr;
      }

      /* End of Outputs for SubSystem: '<S75>/Torque_Mode' */

      /* Outputs for Enabled SubSystem: '<S75>/Open_Mode' incorporates:
       *  EnablePort: '<S81>/Enable'
       */
      if (rtb_k == 0) {
        /* Merge: '<S75>/Merge' incorporates:
         *  Merge: '<S45>/Merge1'
         *  SignalConversion generated from: '<S81>/r_inpTgtSca'
         */
        rtDW->Merge = rtDW->Merge1_b;
      }

      /* End of Outputs for SubSystem: '<S75>/Open_Mode' */

      /* Outputs for Enabled SubSystem: '<S75>/Vd_Calculation' incorporates:
       *  EnablePort: '<S86>/Enable'
       */
      if (rtb_LogicalOperator2_o1) {
        /* Outputs for Atomic SubSystem: '<S86>/Pi Variant' */
#if FeedForwardEnable == 0

        /* Outputs for Atomic SubSystem: '<S163>/FFoff' */
        /* Sum: '<S164>/Sum2' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5 - rtY->id;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S202>/IProd Out' incorporates:
         *  Constant: '<S86>/cf_idKi2'
         *  Sum: '<S164>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_idKi) >> 14;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Product: '<S210>/PProd Out' incorporates:
         *  Constant: '<S86>/cf_idKp2'
         *  Sum: '<S164>/Sum2'
         */
        rtDW->i3 = (rtDW->i3 * rtP->cf_idKp) >> 8;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Sum: '<S215>/Sum' incorporates:
         *  DiscreteIntegrator: '<S205>/Integrator'
         *  Product: '<S210>/PProd Out'
         */
        rtDW->i3 += rtDW->Integrator_DSTATE;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Switch: '<S197>/Switch' incorporates:
         *  RelationalOperator: '<S197>/u_GTE_up'
         *  RelationalOperator: '<S197>/u_GT_lo'
         *  Sum: '<S215>/Sum'
         *  Switch: '<S197>/Switch1'
         *  VariantMerge generated from: '<S239>/Vd_max'
         *  VariantMerge generated from: '<S239>/Vd_min'
         */
        if (rtDW->i3 >= rtDW->VariantMergeForOutportVd_max) {
          rtb_Saturation1 = rtDW->VariantMergeForOutportVd_max;
        } else if (rtDW->i3 > rtDW->VariantMergeForOutportVd_min) {
          /* Switch: '<S197>/Switch1' */
          rtb_Saturation1 = (int16_t)rtDW->i3;
        } else {
          rtb_Saturation1 = rtDW->VariantMergeForOutportVd_min;
        }

        /* Sum: '<S197>/Diff' incorporates:
         *  Sum: '<S215>/Sum'
         *  Switch: '<S197>/Switch'
         */
        rtb_Saturation1 = (int16_t)(rtDW->i3 - rtb_Saturation1);

        /* Switch: '<S213>/Switch2' incorporates:
         *  RelationalOperator: '<S213>/LowerRelop1'
         *  RelationalOperator: '<S213>/UpperRelop'
         *  Sum: '<S215>/Sum'
         *  Switch: '<S213>/Switch'
         *  VariantMerge generated from: '<S239>/Vd_max'
         *  VariantMerge generated from: '<S239>/Vd_min'
         */
        if (rtDW->i3 > rtDW->VariantMergeForOutportVd_max) {
          /* VariantMerge generated from: '<S163>/Vd_Trq' */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_max;
        } else if (rtDW->i3 < rtDW->VariantMergeForOutportVd_min) {
          /* Switch: '<S213>/Switch' incorporates:
           *  VariantMerge generated from: '<S163>/Vd_Trq'
           *  VariantMerge generated from: '<S239>/Vd_min'
           */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_min;
        } else {
          /* VariantMerge generated from: '<S163>/Vd_Trq' */
          rtDW->VariantMergeForOutportVd_Trq = (int16_t)rtDW->i3;
        }

        /* Switch: '<S194>/Switch1' incorporates:
         *  Constant: '<S194>/Constant'
         *  Constant: '<S194>/Constant2'
         *  RelationalOperator: '<S194>/fix for DT propagation issue'
         *  Sum: '<S197>/Diff'
         */
        if (rtb_Saturation1 > 0) {
          rtb_Sum2_ny = 1;
        } else {
          rtb_Sum2_ny = -1;
        }

        /* Switch: '<S194>/Switch2' incorporates:
         *  Constant: '<S194>/Constant3'
         *  Constant: '<S194>/Constant4'
         *  Product: '<S202>/IProd Out'
         *  RelationalOperator: '<S194>/fix for DT propagation issue1'
         */
        if (rtDW->i5 > 0) {
          UnitDelay3 = 1;
        } else {
          UnitDelay3 = -1;
        }

        /* Switch: '<S194>/Switch' incorporates:
         *  Constant: '<S194>/Constant1'
         *  Logic: '<S194>/AND3'
         *  Product: '<S202>/IProd Out'
         *  RelationalOperator: '<S194>/Equal1'
         *  RelationalOperator: '<S194>/Relational Operator'
         *  Sum: '<S197>/Diff'
         *  Switch: '<S194>/Switch1'
         *  Switch: '<S194>/Switch2'
         */
        if ((rtb_Saturation1 != 0) && (rtb_Sum2_ny == UnitDelay3)) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Update for DiscreteIntegrator: '<S205>/Integrator' incorporates:
         *  Switch: '<S194>/Switch'
         */
        rtDW->i3 = rtDW->Integrator_DSTATE + rtb_Saturation1;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        rtDW->Integrator_DSTATE = (int16_t)rtDW->i3;

        /* End of Outputs for SubSystem: '<S163>/FFoff' */
#elif FeedForwardEnable == 1

        /* Outputs for Atomic SubSystem: '<S163>/FFon' */
        /* Sum: '<S165>/Sum3' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  SignalConversion generated from: '<S60>/id_raw'
         */
        rtDW->i3 = rtb_Abs5 - rtDW->OutportBufferForid_raw;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Outputs for Atomic SubSystem: '<S165>/lpf_error' */
        rtb_Sum1_fa = Low_Pass_Filter((int16_t)rtDW->i3, rtP->cf_currFilt_d,
          &rtDW->lpf_error_i);

        /* End of Outputs for SubSystem: '<S165>/lpf_error' */

        /* Gain: '<S165>/Gain' incorporates:
         *  Constant: '<S165>/cf_currFilt_d'
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Sum: '<S165>/Sum3'
         */
        rtDW->i3 = rtP->ff_gain * rtb_Abs5;

        /* Gain: '<S165>/dL_gain' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Sum: '<S165>/dIref'
         *  UnitDelay: '<S165>/iref_prev'
         */
        rtDW->i2 = ((int64_t)(rtb_Abs5 - rtDW->iref_prev_DSTATE) *
                    rtP->ff_gain_Ls_d + 524288LL) >> 20;
        if (rtDW->i2 > 2097151LL) {
          rtDW->i2 = 2097151LL;
        } else if (rtDW->i2 < -2097152LL) {
          rtDW->i2 = -2097152LL;
        }

        /* Gain: '<S165>/dec_Lq_gain' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  Merge: '<S3>/Merge2'
         *  Product: '<S165>/Prod_dec'
         */
        rtDW->i = ((int64_t)(Merge2 * rtb_Abs5_m) * rtP->ff_gain_dec_Lq_rpm +
                   2097152LL) >> 22;
        if (rtDW->i > 524287LL) {
          rtDW->i = 524287LL;
        } else if (rtDW->i < -524288LL) {
          rtDW->i = -524288LL;
        }

        /* Sum: '<S165>/Add' incorporates:
         *  Gain: '<S165>/Gain'
         *  Gain: '<S165>/dL_gain'
         *  Gain: '<S165>/dec_Lq_gain'
         */
        rtDW->i3 = ((((((((uint32_t)rtDW->i3 & 512U) != 0U) + (rtDW->i3 >> 10)) <<
                       2) + ((int32_t)rtDW->i2 << 2)) + (int32_t)rtDW->i) + 2) >>
          2;
        if (rtDW->i3 > 2097151) {
          rtDW->i3 = 2097151;
        } else if (rtDW->i3 < -2097152) {
          rtDW->i3 = -2097152;
        }

        /* Outputs for Atomic SubSystem: '<S165>/PI_clamp_fixdtFF' */
        rtDW->VariantMergeForOutportVd_Trq = PI_clamp_fixdtFF_c(rtb_Sum1_fa,
          rtP->cf_idKp, rtP->cf_idKi, 0, rtDW->VariantMergeForOutportVd_max,
          rtDW->VariantMergeForOutportVd_min, rtDW->i3,
          &rtDW->PI_clamp_fixdtFF_c2);

        /* End of Outputs for SubSystem: '<S165>/PI_clamp_fixdtFF' */

        /* Update for UnitDelay: '<S165>/iref_prev' incorporates:
         *  Constant: '<S86>/cf_idKi2'
         *  Constant: '<S86>/cf_idKp2'
         *  Constant: '<S86>/constant2'
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Sum: '<S165>/Add'
         */
        rtDW->iref_prev_DSTATE = rtb_Abs5;

        /* End of Outputs for SubSystem: '<S163>/FFon' */
#elif FeedForwardEnable == 2

        /* Outputs for Atomic SubSystem: '<S163>/TMClassic' */
        /* Sum: '<S166>/Sum2' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5 - rtY->id;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S166>/Divide5' incorporates:
         *  Constant: '<S86>/cf_idKp2'
         *  Sum: '<S166>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_idKp) >> 8;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Delay: '<S230>/Resettable Delay' incorporates:
         *  Constant: '<S86>/constant2'
         */
        if (rtDW->icLoad) {
          rtDW->ResettableDelay_DSTATE = 0;
        }

        /* Switch: '<S166>/Switch1' incorporates:
         *  Constant: '<S166>/Constant'
         *  Product: '<S166>/Divide5'
         *  UnitDelay: '<S166>/UnitDelay1'
         */
        if (rtDW->UnitDelay1_DSTATE_i) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Sum: '<S230>/Sum1' incorporates:
         *  Constant: '<S86>/cf_idKi2'
         *  Delay: '<S230>/Resettable Delay'
         *  Product: '<S166>/Product'
         *  Switch: '<S166>/Switch1'
         */
        rtDW->Add_l = rtb_Saturation1 * rtP->cf_idKi +
          rtDW->ResettableDelay_DSTATE;

        /* Sum: '<S166>/Sum1' incorporates:
         *  DataTypeConversion: '<S230>/Data Type Conversion1'
         *  Product: '<S166>/Divide5'
         *  Sum: '<S230>/Sum1'
         */
        rtDW->i5 += (int16_t)(rtDW->Add_l >> 14);
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* RelationalOperator: '<S231>/LowerRelop1' incorporates:
         *  Sum: '<S166>/Sum1'
         *  VariantMerge generated from: '<S239>/Vd_max'
         */
        Merge4 = (rtDW->i5 > rtDW->VariantMergeForOutportVd_max);

        /* RelationalOperator: '<S231>/UpperRelop' incorporates:
         *  Sum: '<S166>/Sum1'
         *  VariantMerge generated from: '<S239>/Vd_min'
         */
        rtb_UpperRelop_py = (rtDW->i5 < rtDW->VariantMergeForOutportVd_min);

        /* Switch: '<S231>/Switch1' incorporates:
         *  Switch: '<S231>/Switch3'
         */
        if (Merge4) {
          /* VariantMerge generated from: '<S163>/Vd_Trq' incorporates:
           *  VariantMerge generated from: '<S239>/Vd_max'
           */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_max;
        } else if (rtb_UpperRelop_py) {
          /* Switch: '<S231>/Switch3' incorporates:
           *  VariantMerge generated from: '<S163>/Vd_Trq'
           *  VariantMerge generated from: '<S239>/Vd_min'
           */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_min;
        } else {
          /* VariantMerge generated from: '<S163>/Vd_Trq' incorporates:
           *  Sum: '<S166>/Sum1'
           */
          rtDW->VariantMergeForOutportVd_Trq = (int16_t)rtDW->i5;
        }

        /* Signum: '<S229>/SignDeltaU2' incorporates:
         *  Sum: '<S166>/Sum2'
         */
        if (rtDW->i3 < 0) {
          rtb_Saturation1 = -1;
        } else {
          rtb_Saturation1 = (int16_t)(rtDW->i3 > 0);
        }

        /* Signum: '<S229>/SignDeltaU3' incorporates:
         *  Sum: '<S166>/Sum1'
         */
        if (rtDW->i5 < 0) {
          rtb_Sum1_fa = -1;
        } else {
          rtb_Sum1_fa = (int16_t)(rtDW->i5 > 0);
        }

        /* Update for UnitDelay: '<S166>/UnitDelay1' incorporates:
         *  Logic: '<S166>/AND1'
         *  Logic: '<S229>/AND1'
         *  RelationalOperator: '<S229>/Equal1'
         *  Signum: '<S229>/SignDeltaU2'
         *  Signum: '<S229>/SignDeltaU3'
         */
        rtDW->UnitDelay1_DSTATE_i = ((rtb_Saturation1 == rtb_Sum1_fa) && (Merge4
          || rtb_UpperRelop_py));

        /* Update for Delay: '<S230>/Resettable Delay' incorporates:
         *  Sum: '<S230>/Sum1'
         */
        rtDW->icLoad = false;
        rtDW->ResettableDelay_DSTATE = rtDW->Add_l;

        /* End of Outputs for SubSystem: '<S163>/TMClassic' */
#endif

        /* End of Outputs for SubSystem: '<S86>/Pi Variant' */
      }

      /* End of Outputs for SubSystem: '<S75>/Vd_Calculation' */
      /* End of Outputs for SubSystem: '<S62>/FOC_Enabled' */
    }

    /* End of Outputs for SubSystem: '<S7>/Motor_Limitations' */
    /* End of Outputs for SubSystem: '<S7>/FOC' */
  } else if (rtDW->UnitDelay6_DSTATE) {
    /* Outputs for Function Call SubSystem: '<S1>/F03_Control_Mode_Manager' */
    F03_Control_Mode_Manager(rtDW->OutportBufferForb_errFlag, rtU->b_motEna,
      rtP->b_cruiseCtrlEna, rtP->z_ctrlTypSel, rtU->z_ctrlModReq, rtU->r_inpTgt,
      rtDW->UnitDelay4_DSTATE_a, &rtb_k, &rtb_Sum1_fa, &rtDW->Merge1_b,
      &rtb_Saturation1, rtP, &rtDW->F03_Control_Mode_Manager_f);

    /* End of Outputs for SubSystem: '<S1>/F03_Control_Mode_Manager' */

    /* Outputs for Function Call SubSystem: '<S1>/F04_Field_Weakening' */
    /* If: '<S6>/If3' incorporates:
     *  Constant: '<S1>/b_cruiseCtrlEna'
     *  Constant: '<S1>/z_ctrlTypSel'
     *  Constant: '<S6>/b_fieldWeakEna'
     *  UnitDelay: '<S8>/UnitDelay4'
     */
    if (rtP->b_fieldWeakEna) {
      /* Outputs for IfAction SubSystem: '<S6>/Field_Weakening_Enabled' incorporates:
       *  ActionPort: '<S57>/Action Port'
       */
      /* Abs: '<S57>/Abs5' incorporates:
       *  DataTypeConversion: '<S45>/Data Type Conversion22'
       */
      if (rtb_Saturation1 < 0) {
        rtb_Abs5 = (int16_t)-rtb_Saturation1;
      } else {
        rtb_Abs5 = rtb_Saturation1;
      }

      /* End of Abs: '<S57>/Abs5' */

      /* Switch: '<S59>/Switch2' incorporates:
       *  Abs: '<S57>/Abs5'
       *  Constant: '<S57>/r_fieldWeakHi'
       *  Constant: '<S57>/r_fieldWeakLo'
       *  RelationalOperator: '<S59>/LowerRelop1'
       *  RelationalOperator: '<S59>/UpperRelop'
       *  Sum: '<S57>/Sum4'
       *  Switch: '<S59>/Switch'
       */
      if (rtb_Abs5 > rtP->r_fieldWeakHi) {
        rtb_Abs5 = rtP->r_fieldWeakHi;
      } else if (rtb_Abs5 < rtP->r_fieldWeakLo) {
        /* Switch: '<S59>/Switch' incorporates:
         *  Constant: '<S57>/r_fieldWeakLo'
         *  Sum: '<S57>/Sum4'
         */
        rtb_Abs5 = rtP->r_fieldWeakLo;
      }

      /* End of Switch: '<S59>/Switch2' */

      /* Product: '<S57>/Divide14' incorporates:
       *  Constant: '<S57>/r_fieldWeakHi'
       *  Constant: '<S57>/r_fieldWeakLo'
       *  Sum: '<S57>/Sum1'
       *  Sum: '<S57>/Sum3'
       *  Sum: '<S57>/Sum4'
       */
      rtb_PositionToCount = (uint16_t)(((int16_t)(rtb_Abs5 - rtP->r_fieldWeakLo) <<
        15) / (int16_t)(rtP->r_fieldWeakHi - rtP->r_fieldWeakLo));

      /* Switch: '<S58>/Switch2' incorporates:
       *  Constant: '<S57>/n_fieldWeakAuthHi'
       *  Constant: '<S57>/n_fieldWeakAuthLo'
       *  Merge: '<S3>/Merge1'
       *  RelationalOperator: '<S58>/LowerRelop1'
       *  RelationalOperator: '<S58>/UpperRelop'
       *  Switch: '<S57>/Switch2'
       *  Switch: '<S58>/Switch'
       */
      if (rtb_Abs5_m > rtP->n_fieldWeakAuthHi) {
        rtb_Abs5_m = rtP->n_fieldWeakAuthHi;
      } else if (rtb_Abs5_m < rtP->n_fieldWeakAuthLo) {
        /* Switch: '<S58>/Switch' incorporates:
         *  Constant: '<S57>/n_fieldWeakAuthLo'
         *  Switch: '<S57>/Switch2'
         */
        rtb_Abs5_m = rtP->n_fieldWeakAuthLo;
      }

      /* End of Switch: '<S58>/Switch2' */

      /* Product: '<S57>/Divide1' incorporates:
       *  Constant: '<S57>/n_fieldWeakAuthHi'
       *  Constant: '<S57>/n_fieldWeakAuthLo'
       *  Sum: '<S57>/Sum2'
       *  Sum: '<S57>/Sum4'
       *  Switch: '<S57>/Switch2'
       */
      rtb_DataTypeConversion20 = (uint16_t)(((int16_t)(rtb_Abs5_m -
        rtP->n_fieldWeakAuthLo) << 15) / (int16_t)(rtP->n_fieldWeakAuthHi -
        rtP->n_fieldWeakAuthLo));

      /* Switch: '<S57>/Switch1' incorporates:
       *  MinMax: '<S57>/MinMax1'
       *  Product: '<S57>/Divide1'
       *  Product: '<S57>/Divide14'
       *  RelationalOperator: '<S57>/Relational Operator6'
       */
      if (rtb_PositionToCount < rtb_DataTypeConversion20) {
        /* MinMax: '<S57>/MinMax' incorporates:
         *  Switch: '<S57>/Switch1'
         */
        if (rtb_PositionToCount < rtb_DataTypeConversion20) {
          rtb_PositionToCount = rtb_DataTypeConversion20;
        }

        /* End of MinMax: '<S57>/MinMax' */
      } else if (rtb_DataTypeConversion20 <= rtb_PositionToCount) {
        /* MinMax: '<S57>/MinMax1' incorporates:
         *  Switch: '<S57>/Switch1'
         */
        rtb_PositionToCount = rtb_DataTypeConversion20;
      }

      /* End of Switch: '<S57>/Switch1' */

      /* Switch: '<S57>/Switch2' incorporates:
       *  Constant: '<S57>/CTRL_COMM2'
       *  Constant: '<S57>/a_phaAdvMax'
       *  Constant: '<S57>/id_fieldWeakMax'
       *  RelationalOperator: '<S57>/Relational Operator1'
       */
      if (rtP->z_ctrlTypSel == 2) {
        rtb_Saturation1 = rtP->id_fieldWeakMax;
      } else {
        rtb_Saturation1 = rtP->a_phaAdvMax;
      }

      /* Product: '<S57>/Divide3' incorporates:
       *  Switch: '<S57>/Switch1'
       *  Switch: '<S57>/Switch2'
       */
      rtDW->Divide3 = (int16_t)((rtb_Saturation1 * rtb_PositionToCount) >> 15);

      /* End of Outputs for SubSystem: '<S6>/Field_Weakening_Enabled' */
    }

    /* End of If: '<S6>/If3' */

    /* SignalConversion generated from: '<S6>/r_fieldWeak ' incorporates:
     *  Product: '<S57>/Divide3'
     */
    rtDW->OutportBufferForr_fieldWeak = rtDW->Divide3;

    /* End of Outputs for SubSystem: '<S1>/F04_Field_Weakening' */

    /* Outputs for Function Call SubSystem: '<S7>/FOC' */
    /* If: '<S62>/If1' incorporates:
     *  Constant: '<S165>/cf_currFilt_d'
     *  Constant: '<S1>/z_ctrlTypSel'
     *  Constant: '<S75>/cf_lpf_d'
     *  Constant: '<S75>/cf_lpf_q'
     *  Constant: '<S76>/Constant'
     *  Constant: '<S78>/Constant'
     *  Constant: '<S79>/Constant'
     *  Constant: '<S84>/cf_nKi'
     *  Constant: '<S84>/cf_nKp'
     *  Constant: '<S85>/cf_iqKi1'
     *  Constant: '<S85>/cf_iqKp1'
     *  Constant: '<S86>/cf_idKi2'
     *  Constant: '<S86>/cf_idKp2'
     *  Constant: '<S86>/constant2'
     *  Constant: '<S96>/cf_currFilt_q'
     *  Logic: '<S75>/OR'
     *  RelationalOperator: '<S76>/Compare'
     *  RelationalOperator: '<S78>/Compare'
     *  RelationalOperator: '<S79>/Compare'
     *  RelationalOperator: '<S80>/Compare'
     *  Sum: '<S165>/Add'
     *  Sum: '<S165>/Sum3'
     *  Sum: '<S84>/Sum3'
     *  Sum: '<S96>/Add'
     *  Sum: '<S96>/Sum2'
     *  Switch: '<S82>/Switch2'
     *  Switch: '<S83>/Switch2'
     *  UnitDelay: '<S8>/UnitDelay4'
     */
    if (rtP->z_ctrlTypSel == 2) {
      /* Outputs for IfAction SubSystem: '<S62>/FOC_Enabled' incorporates:
       *  ActionPort: '<S75>/Action Port'
       */
      /* RelationalOperator: '<S77>/Compare' incorporates:
       *  Constant: '<S77>/Constant'
       */
      Merge4 = (rtb_k == 2);

      /* Outputs for Enabled SubSystem: '<S75>/Speed_Mode' incorporates:
       *  EnablePort: '<S84>/Enable'
       */
      if (Merge4) {
        /* DataTypeConversion: '<S84>/Data Type Conversion2' incorporates:
         *  Constant: '<S84>/n_cruiseMotTgt'
         */
        rtb_Abs5_m = (int16_t)(rtP->n_cruiseMotTgt << 4);

        /* Switch: '<S84>/Switch4' incorporates:
         *  Constant: '<S1>/b_cruiseCtrlEna'
         *  DataTypeConversion: '<S84>/Data Type Conversion2'
         *  Logic: '<S84>/Logical Operator1'
         *  RelationalOperator: '<S84>/Relational Operator3'
         */
        if (rtP->b_cruiseCtrlEna && (rtb_Abs5_m != 0)) {
          /* Switch: '<S84>/Switch3' incorporates:
           *  Merge: '<S45>/Merge1'
           *  MinMax: '<S84>/MinMax4'
           *  VariantMerge generated from: '<S239>/Vq_max'
           */
          if (rtb_Abs5_m > 0) {
            /* Switch: '<S84>/Switch4' */
            rtb_Abs5 = rtDW->VariantMergeForOutportVq_max;

            /* MinMax: '<S84>/MinMax3' incorporates:
             *  Merge: '<S45>/Merge1'
             *  VariantMerge generated from: '<S239>/Vq_min'
             */
            if (rtDW->Merge1_b >= rtDW->VariantMergeForOutportVq_min) {
              /* Switch: '<S84>/Switch4' */
              rtb_Switch2_p = rtDW->Merge1_b;
            } else {
              /* Switch: '<S84>/Switch4' */
              rtb_Switch2_p = rtDW->VariantMergeForOutportVq_min;
            }
          } else {
            if (rtDW->VariantMergeForOutportVq_max <= rtDW->Merge1_b) {
              /* MinMax: '<S84>/MinMax4' incorporates:
               *  Switch: '<S84>/Switch4'
               *  VariantMerge generated from: '<S239>/Vq_max'
               */
              rtb_Abs5 = rtDW->VariantMergeForOutportVq_max;
            } else {
              /* Switch: '<S84>/Switch4' incorporates:
               *  Merge: '<S45>/Merge1'
               *  MinMax: '<S84>/MinMax4'
               */
              rtb_Abs5 = rtDW->Merge1_b;
            }

            /* Switch: '<S84>/Switch4' */
            rtb_Switch2_p = rtDW->VariantMergeForOutportVq_min;
          }
        } else {
          rtb_Abs5 = rtDW->VariantMergeForOutportVq_max;
          rtb_Switch2_p = rtDW->VariantMergeForOutportVq_min;
        }

        /* Switch: '<S84>/Switch2' incorporates:
         *  Constant: '<S1>/b_cruiseCtrlEna'
         *  Merge: '<S45>/Merge1'
         */
        if (!rtP->b_cruiseCtrlEna) {
          rtb_Abs5_m = rtDW->Merge1_b;
        }

        /* Sum: '<S84>/Sum3' incorporates:
         *  Merge: '<S3>/Merge2'
         *  Switch: '<S84>/Switch2'
         */
        rtDW->i3 = rtb_Abs5_m - Merge2;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Outputs for Atomic SubSystem: '<S84>/PI_clamp_fixdt' */
        rtDW->Switch1 = PI_clamp_fixdt((int16_t)rtDW->i3, rtP->cf_nKp, rtP->cf_nKi,
          rtDW->UnitDelay4_DSTATE_a, rtb_Abs5, rtb_Switch2_p, rtDW->Divide1,
          &rtDW->PI_clamp_fixdt_j);

        /* End of Outputs for SubSystem: '<S84>/PI_clamp_fixdt' */

        /* Switch: '<S75>/Switch' incorporates:
         *  Constant: '<S84>/cf_nKi'
         *  Constant: '<S84>/cf_nKp'
         *  Sum: '<S84>/Sum3'
         *  Switch: '<S93>/Switch1'
         *  UnitDelay: '<S8>/UnitDelay4'
         */
        rtb_Abs5_m = rtDW->Switch1;
      } else {
        /* Switch: '<S75>/Switch' incorporates:
         *  Merge: '<S45>/Merge1'
         */
        rtb_Abs5_m = rtDW->Merge1_b;
      }

      /* End of Outputs for SubSystem: '<S75>/Speed_Mode' */

      /* Switch: '<S83>/Switch2' incorporates:
       *  Constant: '<S84>/cf_nKi'
       *  Constant: '<S84>/cf_nKp'
       *  Gain: '<S233>/Gain1'
       *  Product: '<S233>/Divide1'
       *  RelationalOperator: '<S83>/LowerRelop1'
       *  RelationalOperator: '<S83>/UpperRelop'
       *  Sum: '<S84>/Sum3'
       *  Switch: '<S75>/Switch'
       *  Switch: '<S83>/Switch'
       *  UnitDelay: '<S8>/UnitDelay4'
       */
      if (rtb_Abs5_m > rtDW->Divide1_d) {
        rtb_Abs5_m = rtDW->Divide1_d;
      } else if (rtb_Abs5_m < rtDW->Gain1) {
        /* Switch: '<S83>/Switch' incorporates:
         *  Gain: '<S233>/Gain1'
         */
        rtb_Abs5_m = rtDW->Gain1;
      }

      /* Outputs for Atomic SubSystem: '<S75>/lpf_tgt' */
      rtb_Abs5_m = Low_Pass_Filter(rtb_Abs5_m, rtP->cf_lpf_q, &rtDW->lpf_tgt);

      /* End of Outputs for SubSystem: '<S75>/lpf_tgt' */

      /* Switch: '<S82>/Switch2' incorporates:
       *  Constant: '<S75>/cf_lpf_q'
       *  Gain: '<S233>/Gain4'
       *  Gain: '<S75>/toNegative'
       *  RelationalOperator: '<S82>/LowerRelop1'
       *  RelationalOperator: '<S82>/UpperRelop'
       *  SignalConversion generated from: '<S233>/id_max'
       *  SignalConversion generated from: '<S6>/r_fieldWeak '
       *  Switch: '<S82>/Switch'
       *  Switch: '<S83>/Switch2'
       */
      if ((int16_t)-rtDW->OutportBufferForr_fieldWeak >
          rtDW->OutportBufferForid_max) {
        rtb_Saturation1 = rtDW->OutportBufferForid_max;
      } else if ((int16_t)-rtDW->OutportBufferForr_fieldWeak < rtDW->Gain4) {
        /* Switch: '<S82>/Switch' incorporates:
         *  Gain: '<S233>/Gain4'
         */
        rtb_Saturation1 = rtDW->Gain4;
      } else {
        rtb_Saturation1 = (int16_t)-rtDW->OutportBufferForr_fieldWeak;
      }

      /* Outputs for Atomic SubSystem: '<S75>/lpf_tgt1' */
      rtb_Abs5 = Low_Pass_Filter(rtb_Saturation1, rtP->cf_lpf_d, &rtDW->lpf_tgt1);

      /* End of Outputs for SubSystem: '<S75>/lpf_tgt1' */

      /* Outputs for Enabled SubSystem: '<S75>/Voltage_Mode' incorporates:
       *  EnablePort: '<S87>/Enable'
       */
      if (rtb_k == 1) {
        /* MinMax: '<S87>/MinMax' incorporates:
         *  Abs: '<S5>/Abs1'
         *  Switch: '<S304>/Switch2'
         *  Switch: '<S306>/Switch2'
         */
        if (rtb_Sum1_fa > rtDW->Switch2_b) {
          rtb_Sum1_fa = rtDW->Switch2_b;
        }

        if (rtb_Sum1_fa > rtDW->Switch2) {
          rtb_Sum1_fa = rtDW->Switch2;
        }

        /* Signum: '<S87>/SignDeltaU2' incorporates:
         *  Merge: '<S45>/Merge1'
         */
        if (rtDW->Merge1_b < 0) {
          rtb_Saturation1 = -1;
        } else {
          rtb_Saturation1 = (int16_t)(rtDW->Merge1_b > 0);
        }

        /* Product: '<S87>/Divide1' incorporates:
         *  MinMax: '<S87>/MinMax'
         *  Signum: '<S87>/SignDeltaU2'
         */
        rtb_Sum1_fa *= rtb_Saturation1;

        /* Switch: '<S232>/Switch2' incorporates:
         *  Product: '<S87>/Divide1'
         *  RelationalOperator: '<S232>/LowerRelop1'
         *  RelationalOperator: '<S232>/UpperRelop'
         *  Switch: '<S232>/Switch'
         *  VariantMerge generated from: '<S239>/Vq_max'
         *  VariantMerge generated from: '<S239>/Vq_min'
         */
        if (rtb_Sum1_fa > rtDW->VariantMergeForOutportVq_max) {
          /* Merge: '<S75>/Merge' */
          rtDW->Merge = rtDW->VariantMergeForOutportVq_max;
        } else if (rtb_Sum1_fa < rtDW->VariantMergeForOutportVq_min) {
          /* Switch: '<S232>/Switch' incorporates:
           *  Merge: '<S75>/Merge'
           *  VariantMerge generated from: '<S239>/Vq_min'
           */
          rtDW->Merge = rtDW->VariantMergeForOutportVq_min;
        } else {
          /* Merge: '<S75>/Merge' incorporates:
           *  Switch: '<S232>/Switch'
           */
          rtDW->Merge = rtb_Sum1_fa;
        }
      }

      /* End of Outputs for SubSystem: '<S75>/Voltage_Mode' */

      /* Outputs for Enabled SubSystem: '<S75>/Torque_Mode' incorporates:
       *  EnablePort: '<S85>/Enable'
       */
      if (Merge4 || (rtb_k == 3)) {
        /* Gain: '<S85>/Gain4' incorporates:
         *  Switch: '<S286>/Switch2'
         */
        rtb_Sum1_fa = (int16_t)-rtDW->Switch2_m;

        /* MinMax: '<S85>/MinMax2' incorporates:
         *  Gain: '<S85>/Gain4'
         *  Switch: '<S286>/Switch2'
         *  VariantMerge generated from: '<S239>/Vq_min'
         */
        if ((int16_t)-rtDW->Switch2_m < rtDW->VariantMergeForOutportVq_min) {
          rtb_Sum1_fa = rtDW->VariantMergeForOutportVq_min;
        }

        /* MinMax: '<S85>/MinMax1' incorporates:
         *  Switch: '<S286>/Switch2'
         *  VariantMerge generated from: '<S239>/Vq_max'
         */
        if (rtDW->VariantMergeForOutportVq_max <= rtDW->Switch2_m) {
          rtb_Switch2_p = rtDW->VariantMergeForOutportVq_max;
        } else {
          rtb_Switch2_p = rtDW->Switch2_m;
        }

        /* Outputs for Atomic SubSystem: '<S85>/Pi Variant' */
#if FeedForwardEnable == 0

        /* Outputs for Atomic SubSystem: '<S94>/FFoff' */
        /* Sum: '<S95>/Sum2' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5_m - rtY->iq;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S133>/IProd Out' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Sum: '<S95>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_iqKi) >> 14;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* DiscreteIntegrator: '<S136>/Integrator' incorporates:
         *  UnitDelay: '<S8>/UnitDelay4'
         */
        if (rtDW->Integrator_IC_LOADING != 0) {
          rtDW->Integrator_DSTATE_i = rtDW->UnitDelay4_DSTATE_a;
        }

        /* Product: '<S141>/PProd Out' incorporates:
         *  Constant: '<S85>/cf_iqKp1'
         *  Sum: '<S95>/Sum2'
         */
        rtDW->i3 = (rtDW->i3 * rtP->cf_iqKp) >> 8;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Sum: '<S146>/Sum' incorporates:
         *  DiscreteIntegrator: '<S136>/Integrator'
         *  Product: '<S141>/PProd Out'
         */
        rtDW->i3 += rtDW->Integrator_DSTATE_i;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Switch: '<S128>/Switch' incorporates:
         *  MinMax: '<S85>/MinMax1'
         *  MinMax: '<S85>/MinMax2'
         *  RelationalOperator: '<S128>/u_GTE_up'
         *  RelationalOperator: '<S128>/u_GT_lo'
         *  Sum: '<S146>/Sum'
         *  Switch: '<S128>/Switch1'
         */
        if (rtDW->i3 >= rtb_Switch2_p) {
          rtb_Saturation1 = rtb_Switch2_p;
        } else if (rtDW->i3 > rtb_Sum1_fa) {
          /* Switch: '<S128>/Switch1' */
          rtb_Saturation1 = (int16_t)rtDW->i3;
        } else {
          rtb_Saturation1 = rtb_Sum1_fa;
        }

        /* Sum: '<S128>/Diff' incorporates:
         *  Sum: '<S146>/Sum'
         *  Switch: '<S128>/Switch'
         */
        rtb_Saturation1 = (int16_t)(rtDW->i3 - rtb_Saturation1);

        /* Switch: '<S144>/Switch2' incorporates:
         *  MinMax: '<S85>/MinMax1'
         *  MinMax: '<S85>/MinMax2'
         *  RelationalOperator: '<S144>/LowerRelop1'
         *  RelationalOperator: '<S144>/UpperRelop'
         *  Sum: '<S146>/Sum'
         *  Switch: '<S144>/Switch'
         */
        if (rtDW->i3 > rtb_Switch2_p) {
          /* VariantMerge generated from: '<S94>/Vq_Trq' */
          rtb_VariantMergeForOutportVq_Tr = rtb_Switch2_p;
        } else if (rtDW->i3 < rtb_Sum1_fa) {
          /* Switch: '<S144>/Switch' incorporates:
           *  MinMax: '<S85>/MinMax2'
           *  VariantMerge generated from: '<S94>/Vq_Trq'
           */
          rtb_VariantMergeForOutportVq_Tr = rtb_Sum1_fa;
        } else {
          /* VariantMerge generated from: '<S94>/Vq_Trq' */
          rtb_VariantMergeForOutportVq_Tr = (int16_t)rtDW->i3;
        }

        /* Update for DiscreteIntegrator: '<S136>/Integrator' */
        rtDW->Integrator_IC_LOADING = 0U;

        /* Switch: '<S125>/Switch1' incorporates:
         *  Constant: '<S125>/Constant'
         *  Constant: '<S125>/Constant2'
         *  RelationalOperator: '<S125>/fix for DT propagation issue'
         *  Sum: '<S128>/Diff'
         */
        if (rtb_Saturation1 > 0) {
          rtb_Sum2_ny = 1;
        } else {
          rtb_Sum2_ny = -1;
        }

        /* Switch: '<S125>/Switch2' incorporates:
         *  Constant: '<S125>/Constant3'
         *  Constant: '<S125>/Constant4'
         *  Product: '<S133>/IProd Out'
         *  RelationalOperator: '<S125>/fix for DT propagation issue1'
         */
        if (rtDW->i5 > 0) {
          UnitDelay3 = 1;
        } else {
          UnitDelay3 = -1;
        }

        /* Switch: '<S125>/Switch' incorporates:
         *  Constant: '<S125>/Constant1'
         *  Logic: '<S125>/AND3'
         *  Product: '<S133>/IProd Out'
         *  RelationalOperator: '<S125>/Equal1'
         *  RelationalOperator: '<S125>/Relational Operator'
         *  Sum: '<S128>/Diff'
         *  Switch: '<S125>/Switch1'
         *  Switch: '<S125>/Switch2'
         */
        if ((rtb_Saturation1 != 0) && (rtb_Sum2_ny == UnitDelay3)) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Update for DiscreteIntegrator: '<S136>/Integrator' incorporates:
         *  Switch: '<S125>/Switch'
         */
        rtDW->i3 = rtDW->Integrator_DSTATE_i + rtb_Saturation1;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        rtDW->Integrator_DSTATE_i = (int16_t)rtDW->i3;

        /* End of Outputs for SubSystem: '<S94>/FFoff' */
#elif FeedForwardEnable == 1

        /* Outputs for Atomic SubSystem: '<S94>/FFon' */
        /* Gain: '<S96>/bemf_gain' incorporates:
         *  Merge: '<S3>/Merge2'
         */
        rtDW->i2 = ((int64_t)rtP->ff_gain_bemf_rpm * Merge2 + 2097152LL) >> 22;
        if (rtDW->i2 > 32767LL) {
          rtDW->i2 = 32767LL;
        } else if (rtDW->i2 < -32768LL) {
          rtDW->i2 = -32768LL;
        }

        /* Gain: '<S96>/Gain' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         */
        rtDW->i3 = rtP->ff_gain * rtb_Abs5_m;

        /* Gain: '<S96>/dL_gain' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  Sum: '<S96>/dIref'
         *  UnitDelay: '<S96>/iref_prev'
         */
        rtDW->i = ((int64_t)(rtb_Abs5_m - rtDW->iref_prev_DSTATE_d) *
                   rtP->ff_gain_Ls + 524288LL) >> 20;
        if (rtDW->i > 2097151LL) {
          rtDW->i = 2097151LL;
        } else if (rtDW->i < -2097152LL) {
          rtDW->i = -2097152LL;
        }

        /* Gain: '<S96>/dec_Ld_gain' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Merge: '<S3>/Merge2'
         *  Product: '<S96>/Prod_dec'
         */
        rtDW->i1 = ((int64_t)(Merge2 * rtb_Abs5) * rtP->ff_gain_dec_Ld_rpm +
                    2097152LL) >> 22;
        if (rtDW->i1 > 524287LL) {
          rtDW->i1 = 524287LL;
        } else if (rtDW->i1 < -524288LL) {
          rtDW->i1 = -524288LL;
        }

        /* Sum: '<S96>/Add' incorporates:
         *  Gain: '<S96>/Gain'
         *  Gain: '<S96>/bemf_gain'
         *  Gain: '<S96>/dL_gain'
         *  Gain: '<S96>/dec_Ld_gain'
         */
        rtDW->i3 = (((((((((uint32_t)rtDW->i3 & 512U) != 0U) + (rtDW->i3 >> 10))
                        << 2) + ((int32_t)rtDW->i << 2)) + ((int32_t)rtDW->i2 <<
          4)) + (int32_t)rtDW->i1) + 2) >> 2;
        if (rtDW->i3 > 2097151) {
          rtDW->i3 = 2097151;
        } else if (rtDW->i3 < -2097152) {
          rtDW->i3 = -2097152;
        }

        /* Sum: '<S96>/Sum2' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  SignalConversion generated from: '<S60>/iq_raw'
         */
        rtDW->i5 = rtb_Abs5_m - rtDW->OutportBufferForiq_raw;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Outputs for Atomic SubSystem: '<S96>/lpf_error' */
        rtb_Saturation1 = Low_Pass_Filter((int16_t)rtDW->i5, rtP->cf_currFilt_q,
          &rtDW->lpf_error);

        /* End of Outputs for SubSystem: '<S96>/lpf_error' */

        /* Outputs for Atomic SubSystem: '<S96>/PI_clamp_fixdtFF' */
        rtb_VariantMergeForOutportVq_Tr = PI_clamp_fixdtFF(rtb_Saturation1,
          rtDW->i3, rtP->cf_iqKp, rtP->cf_iqKi, rtDW->UnitDelay4_DSTATE_a,
          rtb_Switch2_p, rtb_Sum1_fa, &rtDW->PI_clamp_fixdtFF_ci);

        /* End of Outputs for SubSystem: '<S96>/PI_clamp_fixdtFF' */

        /* Update for UnitDelay: '<S96>/iref_prev' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Constant: '<S85>/cf_iqKp1'
         *  Constant: '<S96>/cf_currFilt_q'
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  Sum: '<S96>/Add'
         *  Sum: '<S96>/Sum2'
         *  UnitDelay: '<S8>/UnitDelay4'
         */
        rtDW->iref_prev_DSTATE_d = rtb_Abs5_m;

        /* End of Outputs for SubSystem: '<S94>/FFon' */
#elif FeedForwardEnable == 2

        /* Outputs for Atomic SubSystem: '<S94>/TMClassic' */
        /* Sum: '<S97>/Sum2' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5_m - rtY->iq;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S97>/Divide5' incorporates:
         *  Constant: '<S85>/cf_iqKp1'
         *  Sum: '<S97>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_iqKp) >> 8;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Delay: '<S161>/Resettable Delay' incorporates:
         *  UnitDelay: '<S8>/UnitDelay4'
         */
        if (rtDW->icLoad_h) {
          rtDW->ResettableDelay_DSTATE_b = rtDW->UnitDelay4_DSTATE_a << 14;
        }

        /* Switch: '<S97>/Switch1' incorporates:
         *  Constant: '<S97>/Constant'
         *  Product: '<S97>/Divide5'
         *  UnitDelay: '<S97>/UnitDelay1'
         */
        if (rtDW->UnitDelay1_DSTATE_p) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Sum: '<S161>/Sum1' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Delay: '<S161>/Resettable Delay'
         *  Product: '<S97>/Product'
         *  Switch: '<S97>/Switch1'
         */
        rtDW->Add_l = rtb_Saturation1 * rtP->cf_iqKi +
          rtDW->ResettableDelay_DSTATE_b;

        /* Sum: '<S97>/Sum1' incorporates:
         *  DataTypeConversion: '<S161>/Data Type Conversion1'
         *  Product: '<S97>/Divide5'
         *  Sum: '<S161>/Sum1'
         */
        rtDW->i5 += (int16_t)(rtDW->Add_l >> 14);
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* RelationalOperator: '<S162>/LowerRelop1' incorporates:
         *  MinMax: '<S85>/MinMax1'
         *  Sum: '<S97>/Sum1'
         */
        Merge4 = (rtDW->i5 > rtb_Switch2_p);

        /* RelationalOperator: '<S162>/UpperRelop' incorporates:
         *  MinMax: '<S85>/MinMax2'
         *  Sum: '<S97>/Sum1'
         */
        rtb_UpperRelop_py = (rtDW->i5 < rtb_Sum1_fa);

        /* Switch: '<S162>/Switch1' incorporates:
         *  Switch: '<S162>/Switch3'
         */
        if (Merge4) {
          /* VariantMerge generated from: '<S94>/Vq_Trq' incorporates:
           *  MinMax: '<S85>/MinMax1'
           */
          rtb_VariantMergeForOutportVq_Tr = rtb_Switch2_p;
        } else if (rtb_UpperRelop_py) {
          /* Switch: '<S162>/Switch3' incorporates:
           *  MinMax: '<S85>/MinMax2'
           *  VariantMerge generated from: '<S94>/Vq_Trq'
           */
          rtb_VariantMergeForOutportVq_Tr = rtb_Sum1_fa;
        } else {
          /* VariantMerge generated from: '<S94>/Vq_Trq' incorporates:
           *  Sum: '<S97>/Sum1'
           */
          rtb_VariantMergeForOutportVq_Tr = (int16_t)rtDW->i5;
        }

        /* Signum: '<S160>/SignDeltaU2' incorporates:
         *  Sum: '<S97>/Sum2'
         */
        if (rtDW->i3 < 0) {
          rtb_Saturation1 = -1;
        } else {
          rtb_Saturation1 = (int16_t)(rtDW->i3 > 0);
        }

        /* Signum: '<S160>/SignDeltaU3' incorporates:
         *  Sum: '<S97>/Sum1'
         */
        if (rtDW->i5 < 0) {
          rtb_Sum1_fa = -1;
        } else {
          rtb_Sum1_fa = (int16_t)(rtDW->i5 > 0);
        }

        /* Update for UnitDelay: '<S97>/UnitDelay1' incorporates:
         *  Logic: '<S160>/AND1'
         *  Logic: '<S97>/AND1'
         *  RelationalOperator: '<S160>/Equal1'
         *  Signum: '<S160>/SignDeltaU2'
         *  Signum: '<S160>/SignDeltaU3'
         */
        rtDW->UnitDelay1_DSTATE_p = ((rtb_Saturation1 == rtb_Sum1_fa) && (Merge4
          || rtb_UpperRelop_py));

        /* Update for Delay: '<S161>/Resettable Delay' incorporates:
         *  Sum: '<S161>/Sum1'
         */
        rtDW->icLoad_h = false;
        rtDW->ResettableDelay_DSTATE_b = rtDW->Add_l;

        /* End of Outputs for SubSystem: '<S94>/TMClassic' */
#endif

        /* End of Outputs for SubSystem: '<S85>/Pi Variant' */

        /* Merge: '<S75>/Merge' incorporates:
         *  Constant: '<S85>/cf_iqKi1'
         *  Constant: '<S85>/cf_iqKp1'
         *  Constant: '<S96>/cf_currFilt_q'
         *  SignalConversion: '<S85>/Signal Conversion2'
         *  Sum: '<S96>/Add'
         *  Sum: '<S96>/Sum2'
         *  UnitDelay: '<S8>/UnitDelay4'
         *  VariantMerge generated from: '<S94>/Vq_Trq'
         */
        rtDW->Merge = rtb_VariantMergeForOutportVq_Tr;
      }

      /* End of Outputs for SubSystem: '<S75>/Torque_Mode' */

      /* Outputs for Enabled SubSystem: '<S75>/Open_Mode' incorporates:
       *  EnablePort: '<S81>/Enable'
       */
      if (rtb_k == 0) {
        /* Merge: '<S75>/Merge' incorporates:
         *  Merge: '<S45>/Merge1'
         *  SignalConversion generated from: '<S81>/r_inpTgtSca'
         */
        rtDW->Merge = rtDW->Merge1_b;
      }

      /* End of Outputs for SubSystem: '<S75>/Open_Mode' */

      /* Outputs for Enabled SubSystem: '<S75>/Vd_Calculation' incorporates:
       *  EnablePort: '<S86>/Enable'
       */
      if (rtb_LogicalOperator2_o1) {
        /* Outputs for Atomic SubSystem: '<S86>/Pi Variant' */
#if FeedForwardEnable == 0

        /* Outputs for Atomic SubSystem: '<S163>/FFoff' */
        /* Sum: '<S164>/Sum2' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5 - rtY->id;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S202>/IProd Out' incorporates:
         *  Constant: '<S86>/cf_idKi2'
         *  Sum: '<S164>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_idKi) >> 14;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Product: '<S210>/PProd Out' incorporates:
         *  Constant: '<S86>/cf_idKp2'
         *  Sum: '<S164>/Sum2'
         */
        rtDW->i3 = (rtDW->i3 * rtP->cf_idKp) >> 8;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Sum: '<S215>/Sum' incorporates:
         *  DiscreteIntegrator: '<S205>/Integrator'
         *  Product: '<S210>/PProd Out'
         */
        rtDW->i3 += rtDW->Integrator_DSTATE;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Switch: '<S197>/Switch' incorporates:
         *  RelationalOperator: '<S197>/u_GTE_up'
         *  RelationalOperator: '<S197>/u_GT_lo'
         *  Sum: '<S215>/Sum'
         *  Switch: '<S197>/Switch1'
         *  VariantMerge generated from: '<S239>/Vd_max'
         *  VariantMerge generated from: '<S239>/Vd_min'
         */
        if (rtDW->i3 >= rtDW->VariantMergeForOutportVd_max) {
          rtb_Saturation1 = rtDW->VariantMergeForOutportVd_max;
        } else if (rtDW->i3 > rtDW->VariantMergeForOutportVd_min) {
          /* Switch: '<S197>/Switch1' */
          rtb_Saturation1 = (int16_t)rtDW->i3;
        } else {
          rtb_Saturation1 = rtDW->VariantMergeForOutportVd_min;
        }

        /* Sum: '<S197>/Diff' incorporates:
         *  Sum: '<S215>/Sum'
         *  Switch: '<S197>/Switch'
         */
        rtb_Saturation1 = (int16_t)(rtDW->i3 - rtb_Saturation1);

        /* Switch: '<S213>/Switch2' incorporates:
         *  RelationalOperator: '<S213>/LowerRelop1'
         *  RelationalOperator: '<S213>/UpperRelop'
         *  Sum: '<S215>/Sum'
         *  Switch: '<S213>/Switch'
         *  VariantMerge generated from: '<S239>/Vd_max'
         *  VariantMerge generated from: '<S239>/Vd_min'
         */
        if (rtDW->i3 > rtDW->VariantMergeForOutportVd_max) {
          /* VariantMerge generated from: '<S163>/Vd_Trq' */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_max;
        } else if (rtDW->i3 < rtDW->VariantMergeForOutportVd_min) {
          /* Switch: '<S213>/Switch' incorporates:
           *  VariantMerge generated from: '<S163>/Vd_Trq'
           *  VariantMerge generated from: '<S239>/Vd_min'
           */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_min;
        } else {
          /* VariantMerge generated from: '<S163>/Vd_Trq' */
          rtDW->VariantMergeForOutportVd_Trq = (int16_t)rtDW->i3;
        }

        /* Switch: '<S194>/Switch1' incorporates:
         *  Constant: '<S194>/Constant'
         *  Constant: '<S194>/Constant2'
         *  RelationalOperator: '<S194>/fix for DT propagation issue'
         *  Sum: '<S197>/Diff'
         */
        if (rtb_Saturation1 > 0) {
          rtb_Sum2_ny = 1;
        } else {
          rtb_Sum2_ny = -1;
        }

        /* Switch: '<S194>/Switch2' incorporates:
         *  Constant: '<S194>/Constant3'
         *  Constant: '<S194>/Constant4'
         *  Product: '<S202>/IProd Out'
         *  RelationalOperator: '<S194>/fix for DT propagation issue1'
         */
        if (rtDW->i5 > 0) {
          UnitDelay3 = 1;
        } else {
          UnitDelay3 = -1;
        }

        /* Switch: '<S194>/Switch' incorporates:
         *  Constant: '<S194>/Constant1'
         *  Logic: '<S194>/AND3'
         *  Product: '<S202>/IProd Out'
         *  RelationalOperator: '<S194>/Equal1'
         *  RelationalOperator: '<S194>/Relational Operator'
         *  Sum: '<S197>/Diff'
         *  Switch: '<S194>/Switch1'
         *  Switch: '<S194>/Switch2'
         */
        if ((rtb_Saturation1 != 0) && (rtb_Sum2_ny == UnitDelay3)) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Update for DiscreteIntegrator: '<S205>/Integrator' incorporates:
         *  Switch: '<S194>/Switch'
         */
        rtDW->i3 = rtDW->Integrator_DSTATE + rtb_Saturation1;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        rtDW->Integrator_DSTATE = (int16_t)rtDW->i3;

        /* End of Outputs for SubSystem: '<S163>/FFoff' */
#elif FeedForwardEnable == 1

        /* Outputs for Atomic SubSystem: '<S163>/FFon' */
        /* Sum: '<S165>/Sum3' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  SignalConversion generated from: '<S60>/id_raw'
         */
        rtDW->i3 = rtb_Abs5 - rtDW->OutportBufferForid_raw;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Outputs for Atomic SubSystem: '<S165>/lpf_error' */
        rtb_Sum1_fa = Low_Pass_Filter((int16_t)rtDW->i3, rtP->cf_currFilt_d,
          &rtDW->lpf_error_i);

        /* End of Outputs for SubSystem: '<S165>/lpf_error' */

        /* Gain: '<S165>/Gain' incorporates:
         *  Constant: '<S165>/cf_currFilt_d'
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Sum: '<S165>/Sum3'
         */
        rtDW->i3 = rtP->ff_gain * rtb_Abs5;

        /* Gain: '<S165>/dL_gain' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Sum: '<S165>/dIref'
         *  UnitDelay: '<S165>/iref_prev'
         */
        rtDW->i2 = ((int64_t)(rtb_Abs5 - rtDW->iref_prev_DSTATE) *
                    rtP->ff_gain_Ls_d + 524288LL) >> 20;
        if (rtDW->i2 > 2097151LL) {
          rtDW->i2 = 2097151LL;
        } else if (rtDW->i2 < -2097152LL) {
          rtDW->i2 = -2097152LL;
        }

        /* Gain: '<S165>/dec_Lq_gain' incorporates:
         *  DataTypeConversion: '<S88>/Data Type Conversion'
         *  Merge: '<S3>/Merge2'
         *  Product: '<S165>/Prod_dec'
         */
        rtDW->i = ((int64_t)(Merge2 * rtb_Abs5_m) * rtP->ff_gain_dec_Lq_rpm +
                   2097152LL) >> 22;
        if (rtDW->i > 524287LL) {
          rtDW->i = 524287LL;
        } else if (rtDW->i < -524288LL) {
          rtDW->i = -524288LL;
        }

        /* Sum: '<S165>/Add' incorporates:
         *  Gain: '<S165>/Gain'
         *  Gain: '<S165>/dL_gain'
         *  Gain: '<S165>/dec_Lq_gain'
         */
        rtDW->i3 = ((((((((uint32_t)rtDW->i3 & 512U) != 0U) + (rtDW->i3 >> 10)) <<
                       2) + ((int32_t)rtDW->i2 << 2)) + (int32_t)rtDW->i) + 2) >>
          2;
        if (rtDW->i3 > 2097151) {
          rtDW->i3 = 2097151;
        } else if (rtDW->i3 < -2097152) {
          rtDW->i3 = -2097152;
        }

        /* Outputs for Atomic SubSystem: '<S165>/PI_clamp_fixdtFF' */
        rtDW->VariantMergeForOutportVd_Trq = PI_clamp_fixdtFF_c(rtb_Sum1_fa,
          rtP->cf_idKp, rtP->cf_idKi, 0, rtDW->VariantMergeForOutportVd_max,
          rtDW->VariantMergeForOutportVd_min, rtDW->i3,
          &rtDW->PI_clamp_fixdtFF_c2);

        /* End of Outputs for SubSystem: '<S165>/PI_clamp_fixdtFF' */

        /* Update for UnitDelay: '<S165>/iref_prev' incorporates:
         *  Constant: '<S86>/cf_idKi2'
         *  Constant: '<S86>/cf_idKp2'
         *  Constant: '<S86>/constant2'
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         *  Sum: '<S165>/Add'
         */
        rtDW->iref_prev_DSTATE = rtb_Abs5;

        /* End of Outputs for SubSystem: '<S163>/FFon' */
#elif FeedForwardEnable == 2

        /* Outputs for Atomic SubSystem: '<S163>/TMClassic' */
        /* Sum: '<S166>/Sum2' incorporates:
         *  DataTypeConversion: '<S89>/Data Type Conversion'
         */
        rtDW->i3 = rtb_Abs5 - rtY->id;
        if (rtDW->i3 > 32767) {
          rtDW->i3 = 32767;
        } else if (rtDW->i3 < -32768) {
          rtDW->i3 = -32768;
        }

        /* Product: '<S166>/Divide5' incorporates:
         *  Constant: '<S86>/cf_idKp2'
         *  Sum: '<S166>/Sum2'
         */
        rtDW->i5 = (rtDW->i3 * rtP->cf_idKp) >> 8;
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* Delay: '<S230>/Resettable Delay' incorporates:
         *  Constant: '<S86>/constant2'
         */
        if (rtDW->icLoad) {
          rtDW->ResettableDelay_DSTATE = 0;
        }

        /* Switch: '<S166>/Switch1' incorporates:
         *  Constant: '<S166>/Constant'
         *  Product: '<S166>/Divide5'
         *  UnitDelay: '<S166>/UnitDelay1'
         */
        if (rtDW->UnitDelay1_DSTATE_i) {
          rtb_Saturation1 = 0;
        } else {
          rtb_Saturation1 = (int16_t)rtDW->i5;
        }

        /* Sum: '<S230>/Sum1' incorporates:
         *  Constant: '<S86>/cf_idKi2'
         *  Delay: '<S230>/Resettable Delay'
         *  Product: '<S166>/Product'
         *  Switch: '<S166>/Switch1'
         */
        rtDW->Add_l = rtb_Saturation1 * rtP->cf_idKi +
          rtDW->ResettableDelay_DSTATE;

        /* Sum: '<S166>/Sum1' incorporates:
         *  DataTypeConversion: '<S230>/Data Type Conversion1'
         *  Product: '<S166>/Divide5'
         *  Sum: '<S230>/Sum1'
         */
        rtDW->i5 += (int16_t)(rtDW->Add_l >> 14);
        if (rtDW->i5 > 32767) {
          rtDW->i5 = 32767;
        } else if (rtDW->i5 < -32768) {
          rtDW->i5 = -32768;
        }

        /* RelationalOperator: '<S231>/LowerRelop1' incorporates:
         *  Sum: '<S166>/Sum1'
         *  VariantMerge generated from: '<S239>/Vd_max'
         */
        Merge4 = (rtDW->i5 > rtDW->VariantMergeForOutportVd_max);

        /* RelationalOperator: '<S231>/UpperRelop' incorporates:
         *  Sum: '<S166>/Sum1'
         *  VariantMerge generated from: '<S239>/Vd_min'
         */
        rtb_UpperRelop_py = (rtDW->i5 < rtDW->VariantMergeForOutportVd_min);

        /* Switch: '<S231>/Switch1' incorporates:
         *  Switch: '<S231>/Switch3'
         */
        if (Merge4) {
          /* VariantMerge generated from: '<S163>/Vd_Trq' incorporates:
           *  VariantMerge generated from: '<S239>/Vd_max'
           */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_max;
        } else if (rtb_UpperRelop_py) {
          /* Switch: '<S231>/Switch3' incorporates:
           *  VariantMerge generated from: '<S163>/Vd_Trq'
           *  VariantMerge generated from: '<S239>/Vd_min'
           */
          rtDW->VariantMergeForOutportVd_Trq =
            rtDW->VariantMergeForOutportVd_min;
        } else {
          /* VariantMerge generated from: '<S163>/Vd_Trq' incorporates:
           *  Sum: '<S166>/Sum1'
           */
          rtDW->VariantMergeForOutportVd_Trq = (int16_t)rtDW->i5;
        }

        /* Signum: '<S229>/SignDeltaU2' incorporates:
         *  Sum: '<S166>/Sum2'
         */
        if (rtDW->i3 < 0) {
          rtb_Saturation1 = -1;
        } else {
          rtb_Saturation1 = (int16_t)(rtDW->i3 > 0);
        }

        /* Signum: '<S229>/SignDeltaU3' incorporates:
         *  Sum: '<S166>/Sum1'
         */
        if (rtDW->i5 < 0) {
          rtb_Sum1_fa = -1;
        } else {
          rtb_Sum1_fa = (int16_t)(rtDW->i5 > 0);
        }

        /* Update for UnitDelay: '<S166>/UnitDelay1' incorporates:
         *  Logic: '<S166>/AND1'
         *  Logic: '<S229>/AND1'
         *  RelationalOperator: '<S229>/Equal1'
         *  Signum: '<S229>/SignDeltaU2'
         *  Signum: '<S229>/SignDeltaU3'
         */
        rtDW->UnitDelay1_DSTATE_i = ((rtb_Saturation1 == rtb_Sum1_fa) && (Merge4
          || rtb_UpperRelop_py));

        /* Update for Delay: '<S230>/Resettable Delay' incorporates:
         *  Sum: '<S230>/Sum1'
         */
        rtDW->icLoad = false;
        rtDW->ResettableDelay_DSTATE = rtDW->Add_l;

        /* End of Outputs for SubSystem: '<S163>/TMClassic' */
#endif

        /* End of Outputs for SubSystem: '<S86>/Pi Variant' */
      }

      /* End of Outputs for SubSystem: '<S75>/Vd_Calculation' */
      /* End of Outputs for SubSystem: '<S62>/FOC_Enabled' */
    }

    /* End of Outputs for SubSystem: '<S7>/FOC' */
  }

  /* End of Chart: '<S1>/Task_Scheduler' */

  /* If: '<S7>/If2' incorporates:
   *  Constant: '<S1>/z_ctrlTypSel'
   *  Constant: '<S8>/CTRL_COMM1'
   *  Merge: '<S45>/Merge1'
   *  Merge: '<S75>/Merge'
   *  RelationalOperator: '<S8>/Relational Operator6'
   *  Switch: '<S8>/Switch2'
   */
  rtb_Sum2_ny = rtDW->If2_ActiveSubsystem;
  UnitDelay3 = -1;
  if (rtP->z_ctrlTypSel == 2) {
    rtb_Abs5_m = rtDW->Merge;
    UnitDelay3 = 0;
  } else {
    rtb_Abs5_m = rtDW->Merge1_b;
  }

  rtDW->If2_ActiveSubsystem = UnitDelay3;
  if ((rtb_Sum2_ny != UnitDelay3) && (rtb_Sum2_ny == 0)) {
    /* Disable for Gain: '<S73>/Gain4' incorporates:
     *  Outport: '<S61>/V_phaABC_FOC'
     */
    rtDW->Gain4_o[0] = 0;
    rtDW->Gain4_o[1] = 0;
    rtDW->Gain4_o[2] = 0;
  }

  if (UnitDelay3 == 0) {
    /* Outputs for IfAction SubSystem: '<S7>/Clarke_Park_Transform_Inverse' incorporates:
     *  ActionPort: '<S61>/Action Port'
     */
    /* Sum: '<S74>/Sum6' incorporates:
     *  Interpolation_n-D generated from: '<S67>/r_cos_M1'
     *  Interpolation_n-D generated from: '<S67>/r_sin_M1'
     *  Merge: '<S75>/Merge'
     *  Product: '<S74>/Divide1'
     *  Product: '<S74>/Divide4'
     *  VariantMerge generated from: '<S163>/Vd_Trq'
     */
    rtDW->i3 = (int16_t)((rtDW->VariantMergeForOutportVd_Trq * rtDW->r_cos_M1_1)
                         >> 14) - (int16_t)((rtDW->Merge * rtDW->r_sin_M1_1) >>
      14);
    if (rtDW->i3 > 32767) {
      rtDW->i3 = 32767;
    } else if (rtDW->i3 < -32768) {
      rtDW->i3 = -32768;
    }

    /* Sum: '<S74>/Sum1' incorporates:
     *  Interpolation_n-D generated from: '<S67>/r_cos_M1'
     *  Interpolation_n-D generated from: '<S67>/r_sin_M1'
     *  Merge: '<S75>/Merge'
     *  Product: '<S74>/Divide2'
     *  Product: '<S74>/Divide3'
     *  VariantMerge generated from: '<S163>/Vd_Trq'
     */
    rtDW->i5 = (int16_t)((rtDW->VariantMergeForOutportVd_Trq * rtDW->r_sin_M1_1)
                         >> 14) + (int16_t)((rtDW->Merge * rtDW->r_cos_M1_1) >>
      14);
    if (rtDW->i5 > 32767) {
      rtDW->i5 = 32767;
    } else if (rtDW->i5 < -32768) {
      rtDW->i5 = -32768;
    }

    /* Gain: '<S73>/Gain1' incorporates:
     *  Sum: '<S74>/Sum1'
     */
    rtDW->i5 *= 14189;

    /* Sum: '<S73>/Sum6' incorporates:
     *  Gain: '<S73>/Gain1'
     *  Gain: '<S73>/Gain3'
     *  Sum: '<S74>/Sum6'
     */
    rtDW->i5 = (((rtDW->i5 < 0 ? 16383 : 0) + rtDW->i5) >> 14) - ((int16_t)
      ((rtDW->i3 < 0) + rtDW->i3) >> 1);
    if (rtDW->i5 > 32767) {
      rtDW->i5 = 32767;
    } else if (rtDW->i5 < -32768) {
      rtDW->i5 = -32768;
    }

    /* Sum: '<S73>/Sum2' incorporates:
     *  Sum: '<S73>/Sum6'
     *  Sum: '<S74>/Sum6'
     */
    rtDW->Add_l = -rtDW->i3 - rtDW->i5;
    if (rtDW->Add_l > 32767) {
      rtDW->Add_l = 32767;
    } else if (rtDW->Add_l < -32768) {
      rtDW->Add_l = -32768;
    }

    /* MinMax: '<S73>/MinMax1' incorporates:
     *  Sum: '<S74>/Sum6'
     */
    rtb_Sum1_fa = (int16_t)rtDW->i3;

    /* MinMax: '<S73>/MinMax2' incorporates:
     *  MinMax: '<S73>/MinMax1'
     *  Sum: '<S74>/Sum6'
     */
    rtb_Abs5 = (int16_t)rtDW->i3;

    /* MinMax: '<S73>/MinMax1' incorporates:
     *  Sum: '<S73>/Sum6'
     *  Sum: '<S74>/Sum6'
     */
    if (rtDW->i3 > rtDW->i5) {
      rtb_Sum1_fa = (int16_t)rtDW->i5;
    }

    /* MinMax: '<S73>/MinMax2' incorporates:
     *  Sum: '<S73>/Sum6'
     *  Sum: '<S74>/Sum6'
     */
    if (rtDW->i3 < rtDW->i5) {
      rtb_Abs5 = (int16_t)rtDW->i5;
    }

    /* MinMax: '<S73>/MinMax1' incorporates:
     *  Sum: '<S73>/Sum2'
     */
    if (rtb_Sum1_fa > rtDW->Add_l) {
      rtb_Sum1_fa = (int16_t)rtDW->Add_l;
    }

    /* MinMax: '<S73>/MinMax2' incorporates:
     *  Sum: '<S73>/Sum2'
     */
    if (rtb_Abs5 < rtDW->Add_l) {
      rtb_Abs5 = (int16_t)rtDW->Add_l;
    }

    /* Sum: '<S73>/Add' incorporates:
     *  MinMax: '<S73>/MinMax1'
     *  MinMax: '<S73>/MinMax2'
     */
    rtDW->i4 = rtb_Sum1_fa + rtb_Abs5;
    if (rtDW->i4 > 32767) {
      rtDW->i4 = 32767;
    } else if (rtDW->i4 < -32768) {
      rtDW->i4 = -32768;
    }

    /* Gain: '<S73>/Gain2' incorporates:
     *  Sum: '<S73>/Add'
     */
    rtb_Saturation1 = (int16_t)(rtDW->i4 >> 1);

    /* Sum: '<S73>/Add1' incorporates:
     *  Gain: '<S73>/Gain2'
     *  Sum: '<S74>/Sum6'
     */
    rtDW->i3 -= rtb_Saturation1;
    if (rtDW->i3 > 32767) {
      rtDW->i3 = 32767;
    } else if (rtDW->i3 < -32768) {
      rtDW->i3 = -32768;
    }

    /* Gain: '<S73>/Gain4' incorporates:
     *  Sum: '<S73>/Add1'
     */
    rtDW->Gain4_o[0] = (int16_t)((18919 * rtDW->i3) >> 14);

    /* Sum: '<S73>/Add1' incorporates:
     *  Gain: '<S73>/Gain2'
     *  Sum: '<S73>/Sum6'
     */
    rtDW->i3 = rtDW->i5 - rtb_Saturation1;
    if (rtDW->i3 > 32767) {
      rtDW->i3 = 32767;
    } else if (rtDW->i3 < -32768) {
      rtDW->i3 = -32768;
    }

    /* Gain: '<S73>/Gain4' incorporates:
     *  Sum: '<S73>/Add1'
     */
    rtDW->Gain4_o[1] = (int16_t)((18919 * rtDW->i3) >> 14);

    /* Sum: '<S73>/Add1' incorporates:
     *  Gain: '<S73>/Gain2'
     *  Sum: '<S73>/Sum2'
     */
    rtDW->i3 = rtDW->Add_l - rtb_Saturation1;
    if (rtDW->i3 > 32767) {
      rtDW->i3 = 32767;
    } else if (rtDW->i3 < -32768) {
      rtDW->i3 = -32768;
    }

    /* Gain: '<S73>/Gain4' incorporates:
     *  Sum: '<S73>/Add1'
     */
    rtDW->Gain4_o[2] = (int16_t)((18919 * rtDW->i3) >> 14);

    /* End of Outputs for SubSystem: '<S7>/Clarke_Park_Transform_Inverse' */
  }

  /* End of If: '<S7>/If2' */

  /* If: '<S8>/If' incorporates:
   *  Constant: '<S1>/z_ctrlTypSel'
   *  Constant: '<S8>/CTRL_COMM2'
   *  Constant: '<S8>/CTRL_COMM3'
   *  Logic: '<S8>/Logical Operator1'
   *  Logic: '<S8>/Logical Operator2'
   *  LookupNDDirect: '<S307>/z_commutMap_M1'
   *  RelationalOperator: '<S8>/Relational Operator1'
   *  RelationalOperator: '<S8>/Relational Operator2'
   *  Selector: '<S24>/Selector'
   *
   * About '<S307>/z_commutMap_M1':
   *  2-dimensional Direct Look-Up returning a Column,
   *  which is contiguous for column-major array
   *     Remove protection against out-of-range input in generated code: 'off'
   *   */
  if (rtb_LogicalOperator2_o1 && (rtP->z_ctrlTypSel == 2)) {
    /* Outputs for IfAction SubSystem: '<S8>/FOC_Method' incorporates:
     *  ActionPort: '<S309>/Action Port'
     */
    /* SignalConversion generated from: '<S309>/V_phaABC_FOC_in' incorporates:
     *  Gain: '<S73>/Gain4'
     *  Merge: '<S8>/Merge'
     */
    rtb_Sum1_fa = rtDW->Gain4_o[0];
    rtb_Abs5 = rtDW->Gain4_o[1];
    rtb_Switch2_p = rtDW->Gain4_o[2];

    /* End of Outputs for SubSystem: '<S8>/FOC_Method' */
  } else if (rtb_LogicalOperator2_o1 && (rtP->z_ctrlTypSel == 1)) {
    /* Outputs for IfAction SubSystem: '<S8>/SIN_Method' incorporates:
     *  ActionPort: '<S310>/Action Port'
     */
    /* Switch: '<S313>/Switch_PhaAdv' incorporates:
     *  Constant: '<S313>/a_elecPeriod2'
     *  Constant: '<S313>/b_fieldWeakEna'
     *  Merge: '<S3>/Merge'
     *  Product: '<S314>/Divide2'
     *  Product: '<S314>/Divide3'
     *  Sum: '<S313>/Sum3'
     *  Sum: '<S314>/Sum3'
     */
    if (rtP->b_fieldWeakEna) {
      /* Sum: '<S313>/Sum3' incorporates:
       *  Merge: '<S3>/Merge'
       *  Product: '<S313>/Product2'
       *  SignalConversion generated from: '<S6>/r_fieldWeak '
       */
      rtb_PositionToCount = (uint16_t)((uint16_t)((uint16_t)
        (rtDW->OutportBufferForr_fieldWeak * rtDW->Switch2_d) << 3) +
        rtb_Product_p);
      rtb_PositionToCount = (uint16_t)(rtb_PositionToCount - (uint32_t)
        (((int32_t)(rtb_PositionToCount / 46080U) * 360) << 7));
    } else {
      rtb_PositionToCount = rtb_Product_p;
    }

    /* End of Switch: '<S313>/Switch_PhaAdv' */

    /* PreLookup: '<S310>/a_elecAngle_XA' incorporates:
     *  Switch: '<S313>/Switch_PhaAdv'
     */
    rtb_k = plook_u8u16_evencka(rtb_PositionToCount, 0U, 256U, 180U);

    /* Product: '<S310>/Divide2' incorporates:
     *  Interpolation_n-D: '<S310>/r_sin3PhaA_M1'
     *  Interpolation_n-D: '<S310>/r_sin3PhaB_M1'
     *  Interpolation_n-D: '<S310>/r_sin3PhaC_M1'
     *  Merge: '<S8>/Merge'
     *  Switch: '<S8>/Switch2'
     */
    rtb_Sum1_fa = (int16_t)((rtb_Abs5_m * rtConstP.r_sin3PhaA_M1_Table[rtb_k]) >>
      14);
    rtb_Abs5 = (int16_t)((rtb_Abs5_m * rtConstP.r_sin3PhaB_M1_Table[rtb_k]) >>
                         14);
    rtb_Switch2_p = (int16_t)((rtb_Abs5_m * rtConstP.r_sin3PhaC_M1_Table[rtb_k])
      >> 14);

    /* End of Outputs for SubSystem: '<S8>/SIN_Method' */
  } else {
    /* Outputs for IfAction SubSystem: '<S8>/COM_Method' incorporates:
     *  ActionPort: '<S307>/Action Port'
     */
    if (rtDW->Selector > 5) {
      /* LookupNDDirect: '<S307>/z_commutMap_M1'
       *
       * About '<S307>/z_commutMap_M1':
       *  2-dimensional Direct Look-Up returning a Column,
       *  which is contiguous for column-major array
       *     Remove protection against out-of-range input in generated code: 'off'
       *   */
      rtb_Sum2_ny = 5;
    } else if (rtDW->Selector < 0) {
      /* LookupNDDirect: '<S307>/z_commutMap_M1'
       *
       * About '<S307>/z_commutMap_M1':
       *  2-dimensional Direct Look-Up returning a Column,
       *  which is contiguous for column-major array
       *     Remove protection against out-of-range input in generated code: 'off'
       *   */
      rtb_Sum2_ny = 0;
    } else {
      /* LookupNDDirect: '<S307>/z_commutMap_M1' incorporates:
       *  Selector: '<S24>/Selector'
       *
       * About '<S307>/z_commutMap_M1':
       *  2-dimensional Direct Look-Up returning a Column,
       *  which is contiguous for column-major array
       *     Remove protection against out-of-range input in generated code: 'off'
       *   */
      rtb_Sum2_ny = rtDW->Selector;
    }

    /* LookupNDDirect: '<S307>/z_commutMap_M1' incorporates:
     *  Selector: '<S24>/Selector'
     *
     * About '<S307>/z_commutMap_M1':
     *  2-dimensional Direct Look-Up returning a Column,
     *  which is contiguous for column-major array
     *     Remove protection against out-of-range input in generated code: 'off'
     *   */
    rtDW->Add_l = rtb_Sum2_ny * 3;

    /* Product: '<S307>/Divide2' incorporates:
     *  LookupNDDirect: '<S307>/z_commutMap_M1'
     *  Merge: '<S8>/Merge'
     *  Switch: '<S8>/Switch2'
     *
     * About '<S307>/z_commutMap_M1':
     *  2-dimensional Direct Look-Up returning a Column,
     *  which is contiguous for column-major array
     *     Remove protection against out-of-range input in generated code: 'off'
     *   */
    rtb_Sum1_fa = (int16_t)(rtb_Abs5_m * rtConstP.z_commutMap_M1_table
      [rtDW->Add_l]);
    rtb_Abs5 = (int16_t)(rtConstP.z_commutMap_M1_table[rtDW->Add_l + 1] *
                         rtb_Abs5_m);
    rtb_Switch2_p = (int16_t)(rtConstP.z_commutMap_M1_table[rtDW->Add_l + 2] *
      rtb_Abs5_m);

    /* End of Outputs for SubSystem: '<S8>/COM_Method' */
  }

  /* End of If: '<S8>/If' */

  /* Outputs for Atomic SubSystem: '<S8>/DutyOffset_VS' */
#if mcu_model == 1

  /* Outputs for Atomic SubSystem: '<S308>/GD32F103' */
  /* Constant: '<S311>/Vd_max1' */
  rtb_VariantMergeForOutportDuty_ = 1618;

  /* End of Outputs for SubSystem: '<S308>/GD32F103' */
#elif mcu_model == 0

  /* Outputs for Atomic SubSystem: '<S308>/STM32F103' */
  /* Constant: '<S312>/Vd_max3' */
  rtb_VariantMergeForOutportDuty_ = 1000;

  /* End of Outputs for SubSystem: '<S308>/STM32F103' */
#endif

  /* End of Outputs for SubSystem: '<S8>/DutyOffset_VS' */

  /* Update for UnitDelay: '<S2>/UnitDelay2' incorporates:
   *  UnitDelay: '<S2>/UnitDelay6'
   */
  rtDW->UnitDelay2_DSTATE_g = rtDW->UnitDelay6_DSTATE;

  /* Update for UnitDelay: '<S2>/UnitDelay5' */
  rtDW->UnitDelay5_DSTATE_l = rtb_LogicalOperator;

  /* Update for UnitDelay: '<S2>/UnitDelay6' */
  rtDW->UnitDelay6_DSTATE = rtb_RelationalOperator4;

  /* Update for UnitDelay: '<S8>/UnitDelay4' incorporates:
   *  Switch: '<S8>/Switch2'
   */
  rtDW->UnitDelay4_DSTATE_a = rtb_Abs5_m;

  /* Outport: '<Root>/DC_phaA' incorporates:
   *  DataTypeConversion: '<S8>/Data Type Conversion6'
   *  DataTypeConversion: '<S8>/Duty_u16'
   *  Merge: '<S8>/Merge'
   *  Sum: '<S8>/Duty_Sum'
   */
  rtY->DC_phaA = (uint16_t)((rtb_Sum1_fa >> 4) + rtb_VariantMergeForOutportDuty_);

  /* Outport: '<Root>/DC_phaB' incorporates:
   *  DataTypeConversion: '<S8>/Data Type Conversion6'
   *  DataTypeConversion: '<S8>/Duty_u16'
   *  Merge: '<S8>/Merge'
   *  Sum: '<S8>/Duty_Sum'
   */
  rtY->DC_phaB = (uint16_t)((rtb_Abs5 >> 4) + rtb_VariantMergeForOutportDuty_);

  /* Outport: '<Root>/DC_phaC' incorporates:
   *  DataTypeConversion: '<S8>/Data Type Conversion6'
   *  DataTypeConversion: '<S8>/Duty_u16'
   *  Merge: '<S8>/Merge'
   *  Sum: '<S8>/Duty_Sum'
   */
  rtY->DC_phaC = (uint16_t)((rtb_Switch2_p >> 4) +
    rtb_VariantMergeForOutportDuty_);

  /* Outport: '<Root>/n_mot' incorporates:
   *  DataTypeConversion: '<S1>/Data Type Conversion1'
   *  Merge: '<S3>/Merge2'
   */
  rtY->n_mot = (int16_t)((((uint16_t)((uint16_t)Merge2 & 8) != 0) && (((uint16_t)
    ((uint16_t)Merge2 & 7) != 0) || (Merge2 > 0))) + (Merge2 >> 4));

  /* Outport: '<Root>/a_elecAngle' incorporates:
   *  DataTypeConversion: '<S1>/Data Type Conversion3'
   *  Merge: '<S3>/Merge'
   */
  rtY->a_elecAngle = (int16_t)(rtb_Product_p >> 7);

  /* End of Outputs for SubSystem: '<Root>/BLDC_controller' */
}

/* Model initialize function */
void BLDC_controller_initialize(RT_MODEL *const rtM)
{
  P *rtP = ((P *) rtM->defaultParam);
  DW *rtDW = rtM->dwork;
  ExtU *rtU = (ExtU *) rtM->inputs;
  ExtY *rtY = (ExtY *) rtM->outputs;

  /* Registration code */

  /* states (dwork) */
  (void) memset((void *)rtDW, 0,
                sizeof(DW));

  /* external inputs */
  (void)memset(rtU, 0, sizeof(ExtU));

  /* external outputs */
  (void)memset(rtY, 0, sizeof(ExtY));

  {
    uint8_t z_ctrlMod;

    /* SystemInitialize for Atomic SubSystem: '<Root>/BLDC_controller' */
    /* Start for If: '<S7>/If1' */
    rtDW->If1_ActiveSubsystem = -1;

    /* Start for If: '<S7>/If2' */
    rtDW->If2_ActiveSubsystem = -1;

    /* InitializeConditions for UnitDelay: '<S2>/UnitDelay2' */
    rtDW->UnitDelay2_DSTATE_g = true;

    /* SystemInitialize for IfAction SubSystem: '<S3>/Hall_Position_Tracking' */
    /* InitializeConditions for UnitDelay: '<S26>/UnitDelay3' */
    rtDW->UnitDelay3_DSTATE = rtP->z_maxCntRst;

    /* SystemInitialize for IfAction SubSystem: '<S29>/Raw_Motor_Speed_Estimation' */
    /* SystemInitialize for SignalConversion generated from: '<S31>/z_counterRawPrev' incorporates:
     *  Outport: '<S31>/z_counter'
     */
    rtDW->z_counterRawPrev = rtP->z_maxCntRst;

    /* End of SystemInitialize for SubSystem: '<S29>/Raw_Motor_Speed_Estimation' */

    /* SystemInitialize for Atomic SubSystem: '<S26>/Counter' */
    Counter_Init(0, &rtDW->Counter_b);

    /* End of SystemInitialize for SubSystem: '<S26>/Counter' */
    /* End of SystemInitialize for SubSystem: '<S3>/Hall_Position_Tracking' */

    /* SystemInitialize for IfAction SubSystem: '<S3>/F01_06_Electrical_Angle_Measurement' */
    /* InitializeConditions for Delay: '<S14>/Delay' */
    rtDW->CircBufIdx = 0U;

    /* End of SystemInitialize for SubSystem: '<S3>/F01_06_Electrical_Angle_Measurement' */

    /* SystemInitialize for IfAction SubSystem: '<S7>/Clarke_Park_Transform_Forward' */
    /* Start for If: '<S60>/If2' */
    rtDW->If2_ActiveSubsystem_a = -1;

    /* SystemInitialize for IfAction SubSystem: '<S60>/Current_Filtering' */
    /* SystemInitialize for Atomic SubSystem: '<S65>/Low_Pass_Filter_iq' */
    Low_Pass_Filter_Init(&rtDW->Low_Pass_Filter_iq);

    /* End of SystemInitialize for SubSystem: '<S65>/Low_Pass_Filter_iq' */

    /* SystemInitialize for Atomic SubSystem: '<S65>/Low_Pass_Filter_Id' */
    Low_Pass_Filter_Init(&rtDW->Low_Pass_Filter_Id);

    /* End of SystemInitialize for SubSystem: '<S65>/Low_Pass_Filter_Id' */
    /* End of SystemInitialize for SubSystem: '<S60>/Current_Filtering' */
    /* End of SystemInitialize for SubSystem: '<S7>/Clarke_Park_Transform_Forward' */

    /* SystemInitialize for Chart: '<S1>/Task_Scheduler' incorporates:
     *  SubSystem: '<S1>/F02_Diagnostics'
     */
    /* SystemInitialize for IfAction SubSystem: '<S4>/Diagnostics_Enabled' */
    /* SystemInitialize for Atomic SubSystem: '<S32>/Debounce_Filter' */
    Debounce_Filter_Init(&rtDW->Merge_a, &rtDW->Debounce_Filter_e);

    /* End of SystemInitialize for SubSystem: '<S32>/Debounce_Filter' */
    /* End of SystemInitialize for SubSystem: '<S4>/Diagnostics_Enabled' */

    /* SystemInitialize for Chart: '<S1>/Task_Scheduler' incorporates:
     *  SubSystem: '<S1>/F03_Control_Mode_Manager'
     */
    F03_Control_Mode_Manager_Init(&z_ctrlMod, &rtDW->Merge1_b,
      &rtDW->F03_Control_Mode_Manager_f);

    /* SystemInitialize for Chart: '<S1>/Task_Scheduler' incorporates:
     *  SubSystem: '<S7>/Motor_Limitations'
     */
    /* SystemInitialize for IfAction SubSystem: '<S63>/Motor_Limitations_Enabled' */
    /* SystemInitialize for Enabled SubSystem: '<S233>/Torque_Mode_Protection' */
    /* InitializeConditions for DiscreteIntegrator: '<S278>/Integrator' */
    rtDW->Integrator_IC_LOADING_p = 1U;

    /* End of SystemInitialize for SubSystem: '<S233>/Torque_Mode_Protection' */

    /* SystemInitialize for Enabled SubSystem: '<S233>/Voltage_Mode_Protection' */
    /* SystemInitialize for Atomic SubSystem: '<S240>/I_backCalc_fixdt' */
    I_backCalc_fixdt_Init(65536000, &rtDW->I_backCalc_fixdt_c);

    /* End of SystemInitialize for SubSystem: '<S240>/I_backCalc_fixdt' */

    /* SystemInitialize for Atomic SubSystem: '<S240>/I_backCalc_fixdt1' */
    I_backCalc_fixdt_Init(65536000, &rtDW->I_backCalc_fixdt1);

    /* End of SystemInitialize for SubSystem: '<S240>/I_backCalc_fixdt1' */
    /* End of SystemInitialize for SubSystem: '<S233>/Voltage_Mode_Protection' */

    /* SystemInitialize for VariantMerge generated from: '<S239>/Vd_max' incorporates:
     *  Outport: '<S233>/Vd_max'
     */
    rtDW->VariantMergeForOutportVd_max = 14400;

    /* SystemInitialize for VariantMerge generated from: '<S239>/Vd_min' incorporates:
     *  Outport: '<S233>/Vd_min'
     */
    rtDW->VariantMergeForOutportVd_min = -14400;

    /* SystemInitialize for VariantMerge generated from: '<S239>/Vq_max' incorporates:
     *  Outport: '<S233>/Vq_max'
     */
    rtDW->VariantMergeForOutportVq_max = 14400;

    /* SystemInitialize for VariantMerge generated from: '<S239>/Vq_min' incorporates:
     *  Outport: '<S233>/Vq_min'
     */
    rtDW->VariantMergeForOutportVq_min = -14400;

    /* SystemInitialize for SignalConversion generated from: '<S233>/id_max' incorporates:
     *  Outport: '<S233>/id_max'
     */
    rtDW->OutportBufferForid_max = 12000;

    /* SystemInitialize for Gain: '<S233>/Gain4' incorporates:
     *  Outport: '<S233>/id_min'
     */
    rtDW->Gain4 = -12000;

    /* SystemInitialize for Product: '<S233>/Divide1' incorporates:
     *  Outport: '<S233>/iq_max'
     */
    rtDW->Divide1_d = 12000;

    /* SystemInitialize for Gain: '<S233>/Gain1' incorporates:
     *  Outport: '<S233>/iq_min'
     */
    rtDW->Gain1 = -12000;

    /* End of SystemInitialize for SubSystem: '<S63>/Motor_Limitations_Enabled' */

    /* SystemInitialize for Chart: '<S1>/Task_Scheduler' incorporates:
     *  SubSystem: '<S7>/FOC'
     */
    /* SystemInitialize for IfAction SubSystem: '<S62>/FOC_Enabled' */
    /* SystemInitialize for Enabled SubSystem: '<S75>/Speed_Mode' */
    /* SystemInitialize for Atomic SubSystem: '<S84>/PI_clamp_fixdt' */
    PI_clamp_fixdt_Init(&rtDW->PI_clamp_fixdt_j);

    /* End of SystemInitialize for SubSystem: '<S84>/PI_clamp_fixdt' */
    /* End of SystemInitialize for SubSystem: '<S75>/Speed_Mode' */

    /* SystemInitialize for Atomic SubSystem: '<S75>/lpf_tgt' */
    Low_Pass_Filter_Init(&rtDW->lpf_tgt);

    /* End of SystemInitialize for SubSystem: '<S75>/lpf_tgt' */

    /* SystemInitialize for Atomic SubSystem: '<S75>/lpf_tgt1' */
    Low_Pass_Filter_Init(&rtDW->lpf_tgt1);

    /* End of SystemInitialize for SubSystem: '<S75>/lpf_tgt1' */

    /* SystemInitialize for Enabled SubSystem: '<S75>/Torque_Mode' */
    /* SystemInitialize for Atomic SubSystem: '<S85>/Pi Variant' */
#if FeedForwardEnable == 0

    /* SystemInitialize for Atomic SubSystem: '<S94>/FFoff' */
    /* InitializeConditions for DiscreteIntegrator: '<S136>/Integrator' */
    rtDW->Integrator_IC_LOADING = 1U;

    /* End of SystemInitialize for SubSystem: '<S94>/FFoff' */
#elif FeedForwardEnable == 1

    /* SystemInitialize for Atomic SubSystem: '<S94>/FFon' */
    /* SystemInitialize for Atomic SubSystem: '<S96>/lpf_error' */
    Low_Pass_Filter_Init(&rtDW->lpf_error);

    /* End of SystemInitialize for SubSystem: '<S96>/lpf_error' */

    /* SystemInitialize for Atomic SubSystem: '<S96>/PI_clamp_fixdtFF' */
    PI_clamp_fixdtFF_Init(&rtDW->PI_clamp_fixdtFF_ci);

    /* End of SystemInitialize for SubSystem: '<S96>/PI_clamp_fixdtFF' */
    /* End of SystemInitialize for SubSystem: '<S94>/FFon' */
#elif FeedForwardEnable == 2

    /* SystemInitialize for Atomic SubSystem: '<S94>/TMClassic' */
    /* InitializeConditions for Delay: '<S161>/Resettable Delay' */
    rtDW->icLoad_h = true;

    /* End of SystemInitialize for SubSystem: '<S94>/TMClassic' */
#endif

    /* End of SystemInitialize for SubSystem: '<S85>/Pi Variant' */
    /* End of SystemInitialize for SubSystem: '<S75>/Torque_Mode' */

    /* SystemInitialize for Enabled SubSystem: '<S75>/Vd_Calculation' */
    /* SystemInitialize for Atomic SubSystem: '<S86>/Pi Variant' */
#if FeedForwardEnable == 0

    /* SystemInitialize for Atomic SubSystem: '<S163>/FFoff' */
    /* InitializeConditions for DiscreteIntegrator: '<S205>/Integrator' incorporates:
     *  Constant: '<S86>/constant2'
     */
    rtDW->Integrator_DSTATE = 0;

    /* End of SystemInitialize for SubSystem: '<S163>/FFoff' */
#elif FeedForwardEnable == 1

    /* SystemInitialize for Atomic SubSystem: '<S163>/FFon' */
    /* SystemInitialize for Atomic SubSystem: '<S165>/lpf_error' */
    Low_Pass_Filter_Init(&rtDW->lpf_error_i);

    /* End of SystemInitialize for SubSystem: '<S165>/lpf_error' */

    /* SystemInitialize for Atomic SubSystem: '<S165>/PI_clamp_fixdtFF' */
    PI_clamp_fixdtFF_p_Init(&rtDW->PI_clamp_fixdtFF_c2);

    /* End of SystemInitialize for SubSystem: '<S165>/PI_clamp_fixdtFF' */
    /* End of SystemInitialize for SubSystem: '<S163>/FFon' */
#elif FeedForwardEnable == 2

    /* SystemInitialize for Atomic SubSystem: '<S163>/TMClassic' */
    /* InitializeConditions for Delay: '<S230>/Resettable Delay' */
    rtDW->icLoad = true;

    /* End of SystemInitialize for SubSystem: '<S163>/TMClassic' */
#endif

    /* End of SystemInitialize for SubSystem: '<S86>/Pi Variant' */
    /* End of SystemInitialize for SubSystem: '<S75>/Vd_Calculation' */

    /* SystemInitialize for Merge: '<S75>/Merge' */
    rtDW->Merge = 0;

    /* End of SystemInitialize for SubSystem: '<S62>/FOC_Enabled' */
    /* End of SystemInitialize for SubSystem: '<Root>/BLDC_controller' */
  }
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
