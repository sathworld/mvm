// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop_double_mult_one_dsp.h"

VL_ATTR_COLD void Vtop_double_mult_one_dsp___eval_static__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___eval_static__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst\n"); );
    // Body
    vlSelf->inst__DOT__ping_opmode_drc_check = 0U;
    vlSelf->inst__DOT__the_mask = 0ULL;
    vlSelf->inst__DOT__carrycascout_o_reg = 0U;
    vlSelf->inst__DOT__carrycascout_o_mux = 0U;
    vlSelf->inst__DOT__carryout_o_reg = 0U;
    vlSelf->inst__DOT__carryout_o_mux = 0U;
}

VL_ATTR_COLD void Vtop_double_mult_one_dsp___eval_initial__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___eval_initial__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst\n"); );
    // Body
    vlSelf->signal_is_negative_a1 = 0U;
    vlSelf->inst__DOT__opmode_valid_flag = 1U;
    vlSelf->inst__DOT__invalid_opmode = 1U;
    vlSelf->inst__DOT__ping_opmode_drc_check = 1U;
    vlSelf->inst__DOT__the_pattern = 0ULL;
    vlSelf->inst__DOT__ACIN = 0U;
    vlSelf->inst__DOT__ALUMODE = 0U;
    vlSelf->inst__DOT__BCIN = 0U;
    vlSelf->inst__DOT__CARRYCASCIN = 0U;
    vlSelf->inst__DOT__CARRYIN = 0U;
    vlSelf->inst__DOT__CARRYINSEL = 0U;
    vlSelf->inst__DOT__CEALUMODE = 0U;
    vlSelf->inst__DOT__CECARRYIN = 0U;
    vlSelf->inst__DOT__CECTRL = 0U;
    vlSelf->inst__DOT__CEINMODE = 0U;
    vlSelf->inst__DOT__INMODE = 5U;
    vlSelf->inst__DOT__MULTSIGNIN = 0U;
    vlSelf->inst__DOT__OPMODE = 0x35U;
    vlSelf->inst__DOT__PCIN = 0ULL;
    vlSelf->inst__DOT__RSTALLCARRYIN = 0U;
    vlSelf->inst__DOT__RSTALUMODE = 0U;
    vlSelf->inst__DOT__RSTCTRL = 0U;
    vlSelf->inst__DOT__RSTINMODE = 0U;
    vlSelf->inst__DOT__qinmode_o_mux = 5U;
    vlSelf->inst__DOT__qcarryinsel_o_mux = 0U;
    vlSelf->inst__DOT__qopmode_o_mux = 0x35U;
    vlSelf->inst__DOT__qalumode_o_mux = 0U;
    vlSelf->inst__DOT__qcarryin_o_mux0 = 0U;
}

VL_ATTR_COLD void Vtop_double_mult_one_dsp___stl_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___stl_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0\n"); );
    // Init
    CData/*0:0*/ inst__DOT____VdfgTmp_h1c46a0e9__0;
    inst__DOT____VdfgTmp_h1c46a0e9__0 = 0;
    // Body
    vlSelf->check_a0__DOT__i_signal = vlSelf->i_a0_pipelined;
    vlSelf->check_b__DOT__i_signal = vlSelf->i_b_pipelined;
    vlSelf->pipeline_M_invert_adder__DOT__clk_en = vlSelf->clk_en;
    vlSelf->pipeline_M_invert_out__DOT__clk_en = vlSelf->clk_en;
    vlSelf->pipeline_M_invert_out__DOT__i_signal = 
        vlSelf->pipeline_M_invert_adder__DOT__signal_reg
        [1U];
    vlSelf->pipeline_o_valid__DOT__clk_en = vlSelf->clk_en;
    vlSelf->pipeline_o_valid__DOT__i_signal = vlSelf->i_valid;
    vlSelf->inst__DOT__CEA1 = vlSelf->clk_en;
    vlSelf->inst__DOT__CEA2 = vlSelf->clk_en;
    vlSelf->inst__DOT__CEAD = vlSelf->clk_en;
    vlSelf->inst__DOT__CEB1 = vlSelf->clk_en;
    vlSelf->inst__DOT__CEB2 = vlSelf->clk_en;
    vlSelf->inst__DOT__CEC = vlSelf->clk_en;
    vlSelf->inst__DOT__CED = vlSelf->clk_en;
    vlSelf->inst__DOT__CEM = vlSelf->clk_en;
    vlSelf->inst__DOT__CEP = vlSelf->clk_en;
    vlSelf->a1_star = vlSelf->i_a1_pipelined;
    vlSelf->M0_needs_invert_pipelined_out = (1U & vlSelf->pipeline_M_invert_out__DOT__signal_reg
                                             [1U]);
    vlSelf->M1_needs_invert_pipelined_out = (1U & (
                                                   vlSelf->pipeline_M_invert_out__DOT__signal_reg
                                                   [1U] 
                                                   >> 1U));
    vlSelf->pipeline_M_invert_out__DOT__o_signal = 
        vlSelf->pipeline_M_invert_out__DOT__signal_reg
        [1U];
    vlSelf->inst__DOT__mult_cout = (1U & (~ (IData)(
                                                    (vlSelf->inst__DOT__qp_o_mux 
                                                     >> 0x2aU))));
    vlSelf->pipeline_M_invert_adder__DOT__o_signal 
        = vlSelf->pipeline_M_invert_adder__DOT__signal_reg
        [1U];
    vlSelf->inst__DOT__CARRYCASCOUT = vlSelf->inst__DOT__carrycascout_o_mux;
    vlSelf->inst__DOT__y_mac_cascd = ((4U == (7U & 
                                              ((IData)(vlSelf->inst__DOT__qopmode_o_mux) 
                                               >> 4U)))
                                       ? 0ULL : 0xffffffffffffULL);
    vlSelf->inst__DOT__ad_mult = vlSelf->inst__DOT__qad_o_mux;
    vlSelf->inst__DOT__ACOUT = vlSelf->inst__DOT__qacout_o_mux;
    vlSelf->inst__DOT__BCOUT = vlSelf->inst__DOT__qbcout_o_mux;
    vlSelf->inst__DOT__MULTSIGNOUT = vlSelf->inst__DOT__multsignout_o_mux;
    vlSelf->inst__DOT__multsignout_o_opmode = ((4U 
                                                != 
                                                (7U 
                                                 & ((IData)(vlSelf->inst__DOT__qopmode_o_mux) 
                                                    >> 4U))) 
                                               & (IData)(
                                                         (vlSelf->inst__DOT__qmult_o_mux 
                                                          >> 0x2aU)));
    vlSelf->o_valid = vlSelf->pipeline_o_valid__DOT__signal_reg
        [5U];
    vlSelf->inst__DOT__CARRYOUT = (0xfffffff8U & ((
                                                   (5U 
                                                    != 
                                                    (0xfU 
                                                     & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) 
                                                   << 3U) 
                                                  & (IData)(vlSelf->inst__DOT__carryout_o_mux)));
    vlSelf->inst__DOT__PATTERNBDETECT = ((IData)(vlSelf->inst__DOT__opmode_valid_flag) 
                                         & (IData)(vlSelf->inst__DOT__pdetb_o_reg1));
    vlSelf->inst__DOT__PATTERNDETECT = ((IData)(vlSelf->inst__DOT__opmode_valid_flag) 
                                        & (IData)(vlSelf->inst__DOT__pdet_o_reg1));
    vlSelf->inst__DOT__P = vlSelf->inst__DOT__qp_o_mux;
    vlSelf->inst__DOT__b_mult = ((0x10U & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                  ? vlSelf->inst__DOT__qb_o_reg1
                                  : vlSelf->inst__DOT__qb_o_mux);
    vlSelf->inst__DOT____VdfgTmp_he8c6bcf9__0 = ((4U 
                                                  & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                                  ? vlSelf->inst__DOT__qd_o_mux
                                                  : 0U);
    vlSelf->M1_needs_invert_pipelined_adder = (1U & 
                                               (vlSelf->pipeline_M_invert_adder__DOT__signal_reg
                                                [1U] 
                                                >> 1U));
    vlSelf->M0_needs_invert_pipelined_adder = (1U & 
                                               vlSelf->pipeline_M_invert_adder__DOT__signal_reg
                                               [1U]);
    vlSelf->inst__DOT__a_preaddsub = ((2U & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                       ? 0U : (0x1ffffffU 
                                               & ((1U 
                                                   & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                                   ? vlSelf->inst__DOT__qa_o_reg1
                                                   : vlSelf->inst__DOT__qa_o_mux)));
    vlSelf->check_b__DOT__o_signal = (0xffU & ((0x80U 
                                                & (IData)(vlSelf->i_b_pipelined))
                                                ? (- (IData)(vlSelf->i_b_pipelined))
                                                : (IData)(vlSelf->i_b_pipelined)));
    vlSelf->inst__DOT____VdfgTmp_h52be7c85__0 = (vlSelf->inst__DOT__alu_o 
                                                 ^ vlSelf->inst__DOT__the_pattern);
    vlSelf->check_a0__DOT__o_signal = (0xffU & ((0x80U 
                                                 & (IData)(vlSelf->i_a0_pipelined))
                                                 ? 
                                                (~ (IData)(vlSelf->i_a0_pipelined))
                                                 : (IData)(vlSelf->i_a0_pipelined)));
    inst__DOT____VdfgTmp_h1c46a0e9__0 = (1U & ((~ (IData)(vlSelf->inst__DOT__pdet_o_reg1)) 
                                               & (~ (IData)(vlSelf->inst__DOT__pdetb_o_reg1))));
    vlSelf->check_a0__DOT__signal_is_negative = (1U 
                                                 & ((IData)(vlSelf->i_a0_pipelined) 
                                                    >> 7U));
    vlSelf->check_b__DOT__signal_is_negative = (1U 
                                                & ((IData)(vlSelf->i_b_pipelined) 
                                                   >> 7U));
    if ((1U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))) {
        vlSelf->inst__DOT__s = (0xffffffffffffULL & 
                                (((~ vlSelf->inst__DOT__qz_o_mux) 
                                  ^ vlSelf->inst__DOT__qx_o_mux) 
                                 ^ vlSelf->inst__DOT__qy_o_mux));
        vlSelf->inst__DOT__co = (((vlSelf->inst__DOT__qx_o_mux 
                                   | (~ vlSelf->inst__DOT__qz_o_mux)) 
                                  & vlSelf->inst__DOT__qy_o_mux) 
                                 | (vlSelf->inst__DOT__qx_o_mux 
                                    & (~ vlSelf->inst__DOT__qz_o_mux)));
    } else {
        vlSelf->inst__DOT__s = (0xffffffffffffULL & 
                                ((vlSelf->inst__DOT__qz_o_mux 
                                  ^ vlSelf->inst__DOT__qx_o_mux) 
                                 ^ vlSelf->inst__DOT__qy_o_mux));
        vlSelf->inst__DOT__co = (((vlSelf->inst__DOT__qx_o_mux 
                                   | vlSelf->inst__DOT__qz_o_mux) 
                                  & vlSelf->inst__DOT__qy_o_mux) 
                                 | (vlSelf->inst__DOT__qx_o_mux 
                                    & vlSelf->inst__DOT__qz_o_mux));
    }
    vlSelf->pipeline_M_invert_adder__DOT__clk = vlSelf->clk;
    vlSelf->pipeline_M_invert_out__DOT__clk = vlSelf->clk;
    vlSelf->pipeline_o_valid__DOT__clk = vlSelf->clk;
    vlSelf->inst__DOT__CLK = vlSelf->clk;
    vlSelf->inst__DOT__CLK_in = vlSelf->clk;
    vlSelf->pipeline_M_invert_adder__DOT__rst = vlSelf->rst;
    vlSelf->pipeline_M_invert_out__DOT__rst = vlSelf->rst;
    vlSelf->pipeline_o_valid__DOT__rst = vlSelf->rst;
    vlSelf->inst__DOT__RSTA = vlSelf->rst;
    vlSelf->inst__DOT__RSTB = vlSelf->rst;
    vlSelf->inst__DOT__RSTC = vlSelf->rst;
    vlSelf->inst__DOT__RSTD = vlSelf->rst;
    vlSelf->inst__DOT__RSTM = vlSelf->rst;
    vlSelf->inst__DOT__RSTP = vlSelf->rst;
    vlSelf->pipeline_o_valid__DOT__o_signal = vlSelf->o_valid;
    vlSelf->inst__DOT__carryout_x_o = vlSelf->inst__DOT__CARRYOUT;
    vlSelf->inst__DOT__pdetb_o_mux = vlSelf->inst__DOT__PATTERNBDETECT;
    vlSelf->inst__DOT__pdet_o_mux = vlSelf->inst__DOT__PATTERNDETECT;
    vlSelf->DSP_P = vlSelf->inst__DOT__P;
    vlSelf->inst__DOT__PCOUT = vlSelf->inst__DOT__P;
    vlSelf->inst__DOT__mult_o = (0x7ffffffffffULL & 
                                 ((((QData)((IData)(
                                                    (0x3ffffU 
                                                     & (- (IData)(
                                                                  (1U 
                                                                   & (vlSelf->inst__DOT__qad_o_mux 
                                                                      >> 0x18U))))))) 
                                    << 0x19U) | (QData)((IData)(vlSelf->inst__DOT__qad_o_mux))) 
                                  * (((QData)((IData)(
                                                      (0x1ffffffU 
                                                       & (- (IData)(
                                                                    (1U 
                                                                     & (vlSelf->inst__DOT__b_mult 
                                                                        >> 0x11U))))))) 
                                      << 0x12U) | (QData)((IData)(vlSelf->inst__DOT__b_mult)))));
    vlSelf->DSP_C = (((QData)((IData)((0xffffU & (- (IData)((IData)(vlSelf->M1_needs_invert_pipelined_adder)))))) 
                      << 0x11U) | (QData)((IData)((0xffffU 
                                                   & (- (IData)((IData)(vlSelf->M0_needs_invert_pipelined_adder)))))));
    vlSelf->inst__DOT__ad_addsub = (0x1ffffffU & ((8U 
                                                   & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                                   ? 
                                                  ((- vlSelf->inst__DOT__a_preaddsub) 
                                                   + vlSelf->inst__DOT____VdfgTmp_he8c6bcf9__0)
                                                   : 
                                                  (vlSelf->inst__DOT__a_preaddsub 
                                                   + vlSelf->inst__DOT____VdfgTmp_he8c6bcf9__0)));
    vlSelf->b_star = vlSelf->check_b__DOT__o_signal;
    vlSelf->DSP_B = vlSelf->check_b__DOT__o_signal;
    vlSelf->inst__DOT__pdet_o = (0xffffffffffffULL 
                                 == (0xffffffffffffULL 
                                     & ((~ vlSelf->inst__DOT____VdfgTmp_h52be7c85__0) 
                                        | vlSelf->inst__DOT__the_mask)));
    vlSelf->inst__DOT__pdetb_o = (0xffffffffffffULL 
                                  == (vlSelf->inst__DOT____VdfgTmp_h52be7c85__0 
                                      | vlSelf->inst__DOT__the_mask));
    vlSelf->a0_star = vlSelf->check_a0__DOT__o_signal;
    vlSelf->DSP_A = (((IData)(vlSelf->i_a1_pipelined) 
                      << 0x11U) | (0x7fU & (IData)(vlSelf->check_a0__DOT__o_signal)));
    vlSelf->inst__DOT__OVERFLOW = ((IData)(vlSelf->inst__DOT__pdet_o_reg2) 
                                   & (IData)(inst__DOT____VdfgTmp_h1c46a0e9__0));
    vlSelf->inst__DOT__UNDERFLOW = ((IData)(vlSelf->inst__DOT__pdetb_o_reg2) 
                                    & (IData)(inst__DOT____VdfgTmp_h1c46a0e9__0));
    vlSelf->signal_is_negative_a0 = vlSelf->check_a0__DOT__signal_is_negative;
    vlSelf->DSP_D = (((IData)(vlSelf->signal_is_negative_a1) 
                      << 0x11U) | (IData)(vlSelf->check_a0__DOT__signal_is_negative));
    vlSelf->signal_is_negative_b = vlSelf->check_b__DOT__signal_is_negative;
    vlSelf->M0_needs_invert = ((IData)(vlSelf->check_a0__DOT__signal_is_negative) 
                               ^ (IData)(vlSelf->check_b__DOT__signal_is_negative));
    vlSelf->M1_needs_invert = ((IData)(vlSelf->check_b__DOT__signal_is_negative) 
                               ^ (IData)(vlSelf->signal_is_negative_a1));
    vlSelf->inst__DOT__comux = ((4U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))
                                 ? 0ULL : vlSelf->inst__DOT__co);
    vlSelf->inst__DOT__co11_lsb = (1U & ((~ ((IData)(vlSelf->inst__DOT__qalumode_o_mux) 
                                             >> 2U)) 
                                         & (IData)(
                                                   (vlSelf->inst__DOT__co 
                                                    >> 0xbU))));
    vlSelf->inst__DOT__co23_lsb = (1U & ((~ ((IData)(vlSelf->inst__DOT__qalumode_o_mux) 
                                             >> 2U)) 
                                         & (IData)(
                                                   (vlSelf->inst__DOT__co 
                                                    >> 0x17U))));
    vlSelf->inst__DOT__co35_lsb = (1U & ((~ ((IData)(vlSelf->inst__DOT__qalumode_o_mux) 
                                             >> 2U)) 
                                         & (IData)(
                                                   (vlSelf->inst__DOT__co 
                                                    >> 0x23U))));
    vlSelf->inst__DOT__smux = ((8U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))
                                ? vlSelf->inst__DOT__co
                                : vlSelf->inst__DOT__s);
    vlSelf->inst__DOT__C = vlSelf->DSP_C;
    vlSelf->inst__DOT__B = vlSelf->DSP_B;
    vlSelf->inst__DOT__A = vlSelf->DSP_A;
    vlSelf->inst__DOT__overflow_o = vlSelf->inst__DOT__OVERFLOW;
    vlSelf->inst__DOT__underflow_o = vlSelf->inst__DOT__UNDERFLOW;
    vlSelf->inst__DOT__D = vlSelf->DSP_D;
    vlSelf->__Vcellinp__pipeline_M_invert_adder__i_signal 
        = (((IData)(vlSelf->M1_needs_invert) << 1U) 
           | (IData)(vlSelf->M0_needs_invert));
    vlSelf->inst__DOT__s0 = (0x1fffU & (((((4U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))
                                            ? 0U : 
                                           (0x7ffU 
                                            & (IData)(vlSelf->inst__DOT__co))) 
                                          << 1U) | (IData)(vlSelf->inst__DOT__qcarryin_o_mux)) 
                                        + (0xfffU & (IData)(vlSelf->inst__DOT__smux))));
    vlSelf->pipeline_M_invert_adder__DOT__i_signal 
        = vlSelf->__Vcellinp__pipeline_M_invert_adder__i_signal;
    vlSelf->inst__DOT__C1 = (1U & ((IData)(vlSelf->inst__DOT__s0) 
                                   >> 0xcU));
    vlSelf->inst__DOT__s1 = (0x1fffU & (((4U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))
                                          ? 0U : (0xfffU 
                                                  & (IData)(
                                                            (vlSelf->inst__DOT__co 
                                                             >> 0xbU)))) 
                                        + ((0xfffU 
                                            & (IData)(
                                                      (vlSelf->inst__DOT__smux 
                                                       >> 0xcU))) 
                                           + VL_SHIFTR_III(13,13,32, (IData)(vlSelf->inst__DOT__s0), 0xcU))));
    vlSelf->inst__DOT__cout0 = (1U & ((IData)(vlSelf->inst__DOT__co11_lsb) 
                                      + (IData)(vlSelf->inst__DOT__C1)));
    vlSelf->inst__DOT__C2 = (1U & ((IData)(vlSelf->inst__DOT__s1) 
                                   >> 0xcU));
    vlSelf->inst__DOT__s2 = (0x1fffU & (((4U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))
                                          ? 0U : (0xfffU 
                                                  & (IData)(
                                                            (vlSelf->inst__DOT__co 
                                                             >> 0x17U)))) 
                                        + ((0xfffU 
                                            & (IData)(
                                                      (vlSelf->inst__DOT__smux 
                                                       >> 0x18U))) 
                                           + VL_SHIFTR_III(13,13,32, (IData)(vlSelf->inst__DOT__s1), 0xcU))));
    vlSelf->inst__DOT__cout1 = (1U & ((IData)(vlSelf->inst__DOT__co23_lsb) 
                                      + (IData)(vlSelf->inst__DOT__C2)));
    vlSelf->inst__DOT__C3 = (1U & ((IData)(vlSelf->inst__DOT__s2) 
                                   >> 0xcU));
    vlSelf->inst__DOT__cout2 = (1U & ((IData)(vlSelf->inst__DOT__co35_lsb) 
                                      + (IData)(vlSelf->inst__DOT__C3)));
    vlSelf->inst__DOT__s3 = (0x3fffU & (((4U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))
                                          ? 0U : (0x1fffU 
                                                  & (IData)(
                                                            (vlSelf->inst__DOT__co 
                                                             >> 0x23U)))) 
                                        + ((0xfffU 
                                            & (IData)(
                                                      (vlSelf->inst__DOT__smux 
                                                       >> 0x24U))) 
                                           + (IData)(vlSelf->inst__DOT__C3))));
    vlSelf->inst__DOT__cout3 = (1U & ((IData)(vlSelf->inst__DOT__s3) 
                                      >> 0xcU));
    vlSelf->inst__DOT__cout4 = (1U & ((IData)(vlSelf->inst__DOT__s3) 
                                      >> 0xdU));
}

VL_ATTR_COLD void Vtop_double_mult_one_dsp___ctor_var_reset(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->clk_en = VL_RAND_RESET_I(1);
    vlSelf->i_valid = VL_RAND_RESET_I(1);
    vlSelf->i_a0 = VL_RAND_RESET_I(8);
    vlSelf->i_a1 = VL_RAND_RESET_I(8);
    vlSelf->i_b = VL_RAND_RESET_I(8);
    vlSelf->o_out0 = VL_RAND_RESET_I(16);
    vlSelf->o_out1 = VL_RAND_RESET_I(16);
    vlSelf->o_valid = VL_RAND_RESET_I(1);
    vlSelf->i_a0_pipelined = VL_RAND_RESET_I(8);
    vlSelf->i_a1_pipelined = VL_RAND_RESET_I(8);
    vlSelf->i_b_pipelined = VL_RAND_RESET_I(8);
    vlSelf->a0_star = VL_RAND_RESET_I(8);
    vlSelf->a1_star = VL_RAND_RESET_I(8);
    vlSelf->b_star = VL_RAND_RESET_I(8);
    vlSelf->signal_is_negative_a0 = VL_RAND_RESET_I(1);
    vlSelf->signal_is_negative_a1 = VL_RAND_RESET_I(1);
    vlSelf->signal_is_negative_b = VL_RAND_RESET_I(1);
    vlSelf->M0_needs_invert = VL_RAND_RESET_I(1);
    vlSelf->M1_needs_invert = VL_RAND_RESET_I(1);
    vlSelf->M0_needs_invert_pipelined_adder = VL_RAND_RESET_I(1);
    vlSelf->M1_needs_invert_pipelined_adder = VL_RAND_RESET_I(1);
    vlSelf->M0_needs_invert_pipelined_out = VL_RAND_RESET_I(1);
    vlSelf->M1_needs_invert_pipelined_out = VL_RAND_RESET_I(1);
    vlSelf->DSP_A = VL_RAND_RESET_I(30);
    vlSelf->DSP_B = VL_RAND_RESET_I(18);
    vlSelf->DSP_C = VL_RAND_RESET_Q(48);
    vlSelf->DSP_D = VL_RAND_RESET_I(25);
    vlSelf->DSP_P = VL_RAND_RESET_Q(48);
    vlSelf->__Vcellinp__pipeline_M_invert_adder__i_signal = VL_RAND_RESET_I(2);
    vlSelf->check_a0__DOT__i_signal = VL_RAND_RESET_I(8);
    vlSelf->check_a0__DOT__o_signal = VL_RAND_RESET_I(8);
    vlSelf->check_a0__DOT__signal_is_negative = VL_RAND_RESET_I(1);
    vlSelf->check_b__DOT__i_signal = VL_RAND_RESET_I(8);
    vlSelf->check_b__DOT__o_signal = VL_RAND_RESET_I(8);
    vlSelf->check_b__DOT__signal_is_negative = VL_RAND_RESET_I(1);
    vlSelf->pipeline_M_invert_adder__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->pipeline_M_invert_adder__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->pipeline_M_invert_adder__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->pipeline_M_invert_adder__DOT__i_signal = VL_RAND_RESET_I(2);
    vlSelf->pipeline_M_invert_adder__DOT__o_signal = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->pipeline_M_invert_adder__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->pipeline_M_invert_adder__DOT__genblk1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->pipeline_M_invert_adder__DOT__genblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->pipeline_M_invert_out__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->pipeline_M_invert_out__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->pipeline_M_invert_out__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->pipeline_M_invert_out__DOT__i_signal = VL_RAND_RESET_I(2);
    vlSelf->pipeline_M_invert_out__DOT__o_signal = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->pipeline_M_invert_out__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->pipeline_M_invert_out__DOT__genblk1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->pipeline_M_invert_out__DOT__genblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->pipeline_o_valid__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->pipeline_o_valid__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->pipeline_o_valid__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->pipeline_o_valid__DOT__i_signal = VL_RAND_RESET_I(1);
    vlSelf->pipeline_o_valid__DOT__o_signal = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->pipeline_o_valid__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__ACOUT = VL_RAND_RESET_I(30);
    vlSelf->inst__DOT__BCOUT = VL_RAND_RESET_I(18);
    vlSelf->inst__DOT__CARRYCASCOUT = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CARRYOUT = VL_RAND_RESET_I(4);
    vlSelf->inst__DOT__MULTSIGNOUT = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__OVERFLOW = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__P = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__PATTERNBDETECT = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__PATTERNDETECT = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__PCOUT = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__UNDERFLOW = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__A = VL_RAND_RESET_I(30);
    vlSelf->inst__DOT__ACIN = VL_RAND_RESET_I(30);
    vlSelf->inst__DOT__ALUMODE = VL_RAND_RESET_I(4);
    vlSelf->inst__DOT__B = VL_RAND_RESET_I(18);
    vlSelf->inst__DOT__BCIN = VL_RAND_RESET_I(18);
    vlSelf->inst__DOT__C = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__CARRYCASCIN = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CARRYIN = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CARRYINSEL = VL_RAND_RESET_I(3);
    vlSelf->inst__DOT__CEA1 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CEA2 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CEAD = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CEALUMODE = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CEB1 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CEB2 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CEC = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CECARRYIN = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CECTRL = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CED = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CEINMODE = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CEM = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CEP = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__CLK = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__D = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__INMODE = VL_RAND_RESET_I(5);
    vlSelf->inst__DOT__MULTSIGNIN = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__OPMODE = VL_RAND_RESET_I(7);
    vlSelf->inst__DOT__PCIN = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__RSTA = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__RSTALLCARRYIN = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__RSTALUMODE = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__RSTB = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__RSTC = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__RSTCTRL = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__RSTD = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__RSTINMODE = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__RSTM = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__RSTP = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__a_o_mux = VL_RAND_RESET_I(30);
    vlSelf->inst__DOT__qa_o_mux = VL_RAND_RESET_I(30);
    vlSelf->inst__DOT__qa_o_reg1 = VL_RAND_RESET_I(30);
    vlSelf->inst__DOT__qa_o_reg2 = VL_RAND_RESET_I(30);
    vlSelf->inst__DOT__qacout_o_mux = VL_RAND_RESET_I(30);
    vlSelf->inst__DOT__qinmode_o_mux = VL_RAND_RESET_I(5);
    vlSelf->inst__DOT__qinmode_o_reg = VL_RAND_RESET_I(5);
    vlSelf->inst__DOT__a_preaddsub = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__b_o_mux = VL_RAND_RESET_I(18);
    vlSelf->inst__DOT__qb_o_mux = VL_RAND_RESET_I(18);
    vlSelf->inst__DOT__qb_o_reg1 = VL_RAND_RESET_I(18);
    vlSelf->inst__DOT__qb_o_reg2 = VL_RAND_RESET_I(18);
    vlSelf->inst__DOT__qbcout_o_mux = VL_RAND_RESET_I(18);
    vlSelf->inst__DOT__qcarryinsel_o_mux = VL_RAND_RESET_I(3);
    vlSelf->inst__DOT__qcarryinsel_o_reg1 = VL_RAND_RESET_I(3);
    vlSelf->inst__DOT__d_o_mux = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__qd_o_mux = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__qd_o_reg1 = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__qmult_o_mux = VL_RAND_RESET_Q(43);
    vlSelf->inst__DOT__qmult_o_reg = VL_RAND_RESET_Q(43);
    vlSelf->inst__DOT__qc_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__qc_o_reg1 = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__qp_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__qp_o_reg1 = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__qx_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__qy_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__qz_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__qopmode_o_mux = VL_RAND_RESET_I(7);
    vlSelf->inst__DOT__qopmode_o_reg1 = VL_RAND_RESET_I(7);
    vlSelf->inst__DOT__qcarryin_o_mux0 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__qcarryin_o_reg0 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__qcarryin_o_mux7 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__qcarryin_o_reg7 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__qcarryin_o_mux = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__qcarryin_o_reg = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__qalumode_o_mux = VL_RAND_RESET_I(4);
    vlSelf->inst__DOT__qalumode_o_reg1 = VL_RAND_RESET_I(4);
    vlSelf->inst__DOT__invalid_opmode = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__opmode_valid_flag = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__ping_opmode_drc_check = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__qmultsignout_o_reg = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__multsignout_o_mux = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__multsignout_o_opmode = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__alu_full_tmp = VL_RAND_RESET_Q(49);
    vlSelf->inst__DOT__alu_hlf1_tmp = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__alu_hlf2_tmp = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__alu_qrt1_tmp = VL_RAND_RESET_I(13);
    vlSelf->inst__DOT__alu_qrt2_tmp = VL_RAND_RESET_I(13);
    vlSelf->inst__DOT__alu_qrt3_tmp = VL_RAND_RESET_I(13);
    vlSelf->inst__DOT__alu_qrt4_tmp = VL_RAND_RESET_I(13);
    vlSelf->inst__DOT__pdet_o_mux = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__pdetb_o_mux = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__the_pattern = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__the_mask = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__carrycascout_o_reg = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__carrycascout_o_mux = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__carryout_o_reg = VL_RAND_RESET_I(4);
    vlSelf->inst__DOT__carryout_o_mux = VL_RAND_RESET_I(4);
    vlSelf->inst__DOT__carryout_x_o = VL_RAND_RESET_I(4);
    vlSelf->inst__DOT__pdet_o = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__pdetb_o = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__pdet_o_reg1 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__pdet_o_reg2 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__pdetb_o_reg1 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__pdetb_o_reg2 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__overflow_o = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__underflow_o = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__mult_o = VL_RAND_RESET_Q(43);
    vlSelf->inst__DOT__ad_addsub = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__ad_mult = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__qad_o_reg1 = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__qad_o_mux = VL_RAND_RESET_I(25);
    vlSelf->inst__DOT__b_mult = VL_RAND_RESET_I(18);
    vlSelf->inst__DOT__CLK_in = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__y_mac_cascd = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__mult_cout = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__co = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__s = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__comux = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__smux = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__tmp_carrycascout_in = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__alu_o = VL_RAND_RESET_Q(48);
    vlSelf->inst__DOT__carrycascout_o = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__carryout_o = VL_RAND_RESET_I(4);
    vlSelf->inst__DOT__s0 = VL_RAND_RESET_I(13);
    vlSelf->inst__DOT__cout0 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__C1 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__co11_lsb = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__s1 = VL_RAND_RESET_I(13);
    vlSelf->inst__DOT__cout1 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__C2 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__co23_lsb = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__s2 = VL_RAND_RESET_I(13);
    vlSelf->inst__DOT__cout2 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__C3 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__co35_lsb = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__s3 = VL_RAND_RESET_I(14);
    vlSelf->inst__DOT__cout3 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__cout4 = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT__qcarryin_o_mux_tmp = VL_RAND_RESET_I(1);
    vlSelf->inst__DOT____VdfgTmp_h52be7c85__0 = 0;
    vlSelf->inst__DOT____VdfgTmp_he8c6bcf9__0 = 0;
}
