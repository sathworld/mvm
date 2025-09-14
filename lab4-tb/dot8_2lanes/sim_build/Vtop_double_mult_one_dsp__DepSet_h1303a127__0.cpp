// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop_double_mult_one_dsp.h"

VL_INLINE_OPT void Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0\n"); );
    // Init
    CData/*0:0*/ inst__DOT____VdfgTmp_h1c46a0e9__0;
    inst__DOT____VdfgTmp_h1c46a0e9__0 = 0;
    // Body
    vlSelf->inst__DOT__y_mac_cascd = ((4U == (7U & 
                                              ((IData)(vlSelf->inst__DOT__qopmode_o_mux) 
                                               >> 4U)))
                                       ? 0ULL : 0xffffffffffffULL);
    vlSelf->inst__DOT__ad_mult = vlSelf->inst__DOT__qad_o_mux;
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
    vlSelf->inst__DOT__b_mult = ((0x10U & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                  ? vlSelf->inst__DOT__qb_o_reg1
                                  : vlSelf->inst__DOT__qb_o_mux);
    vlSelf->inst__DOT__P = vlSelf->inst__DOT__qp_o_mux;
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
    vlSelf->pipeline_o_valid__DOT__o_signal = vlSelf->o_valid;
    vlSelf->inst__DOT__carryout_x_o = vlSelf->inst__DOT__CARRYOUT;
    vlSelf->inst__DOT__pdetb_o_mux = vlSelf->inst__DOT__PATTERNBDETECT;
    vlSelf->inst__DOT__pdet_o_mux = vlSelf->inst__DOT__PATTERNDETECT;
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
    vlSelf->DSP_P = vlSelf->inst__DOT__P;
    vlSelf->inst__DOT__PCOUT = vlSelf->inst__DOT__P;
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

VL_INLINE_OPT void Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1\n"); );
    // Body
    vlSelf->inst__DOT__CLK_in = vlSelf->clk;
    vlSelf->pipeline_M_invert_adder__DOT__clk = vlSelf->clk;
    vlSelf->pipeline_M_invert_out__DOT__clk = vlSelf->clk;
    vlSelf->pipeline_o_valid__DOT__clk = vlSelf->clk;
    vlSelf->inst__DOT__CLK = vlSelf->clk;
    vlSelf->pipeline_M_invert_adder__DOT__rst = vlSelf->rst;
    vlSelf->pipeline_M_invert_out__DOT__rst = vlSelf->rst;
    vlSelf->pipeline_o_valid__DOT__rst = vlSelf->rst;
    vlSelf->inst__DOT__RSTA = vlSelf->rst;
    vlSelf->inst__DOT__RSTB = vlSelf->rst;
    vlSelf->inst__DOT__RSTC = vlSelf->rst;
    vlSelf->inst__DOT__RSTD = vlSelf->rst;
    vlSelf->inst__DOT__RSTM = vlSelf->rst;
    vlSelf->inst__DOT__RSTP = vlSelf->rst;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0\n"); );
    // Init
    CData/*0:0*/ __Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v0;
    __Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v0 = 0;
    CData/*1:0*/ __Vdlyvval__pipeline_M_invert_adder__DOT__signal_reg__v2;
    __Vdlyvval__pipeline_M_invert_adder__DOT__signal_reg__v2 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v2;
    __Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v2 = 0;
    CData/*1:0*/ __Vdlyvval__pipeline_M_invert_adder__DOT__signal_reg__v3;
    __Vdlyvval__pipeline_M_invert_adder__DOT__signal_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v0;
    __Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v0 = 0;
    CData/*1:0*/ __Vdlyvval__pipeline_M_invert_out__DOT__signal_reg__v2;
    __Vdlyvval__pipeline_M_invert_out__DOT__signal_reg__v2 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v2;
    __Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v2 = 0;
    CData/*1:0*/ __Vdlyvval__pipeline_M_invert_out__DOT__signal_reg__v3;
    __Vdlyvval__pipeline_M_invert_out__DOT__signal_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v0;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v0 = 0;
    CData/*0:0*/ __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v6;
    __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v6 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v6;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v6 = 0;
    CData/*0:0*/ __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v7;
    __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v7 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v7;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v7 = 0;
    CData/*0:0*/ __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v8;
    __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v8 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v8;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v8 = 0;
    CData/*0:0*/ __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v9;
    __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v9 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v9;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v9 = 0;
    CData/*0:0*/ __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v10;
    __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v10 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v10;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v10 = 0;
    CData/*0:0*/ __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v11;
    __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v11 = 0;
    CData/*0:0*/ __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v11;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v11 = 0;
    // Body
    __Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v2 = 0U;
    __Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v2 = 0U;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v6 = 0U;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v7 = 0U;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v8 = 0U;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v9 = 0U;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v10 = 0U;
    __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v11 = 0U;
    if (vlSelf->rst) {
        vlSelf->pipeline_M_invert_adder__DOT__genblk1__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->pipeline_M_invert_adder__DOT__genblk1__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->pipeline_M_invert_out__DOT__genblk1__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->pipeline_M_invert_out__DOT__genblk1__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk1__DOT__i = 4U;
        vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk1__DOT__i = 5U;
        vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk1__DOT__i = 6U;
        __Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v0 = 1U;
        __Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v0 = 1U;
        __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v0 = 1U;
        vlSelf->i_a1_pipelined = 0U;
        vlSelf->i_a0_pipelined = 0U;
        vlSelf->i_b_pipelined = 0U;
        vlSelf->o_out1 = 0U;
        vlSelf->o_out0 = 0U;
    } else if (vlSelf->clk_en) {
        __Vdlyvval__pipeline_M_invert_out__DOT__signal_reg__v2 
            = vlSelf->pipeline_M_invert_adder__DOT__signal_reg
            [1U];
        __Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v2 = 1U;
        __Vdlyvval__pipeline_M_invert_out__DOT__signal_reg__v3 
            = vlSelf->pipeline_M_invert_out__DOT__signal_reg
            [0U];
        __Vdlyvval__pipeline_M_invert_adder__DOT__signal_reg__v2 
            = vlSelf->__Vcellinp__pipeline_M_invert_adder__i_signal;
        __Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v2 = 1U;
        __Vdlyvval__pipeline_M_invert_adder__DOT__signal_reg__v3 
            = vlSelf->pipeline_M_invert_adder__DOT__signal_reg
            [0U];
        __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v6 
            = vlSelf->i_valid;
        __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v6 = 1U;
        vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0 
            = vlSelf->pipeline_o_valid__DOT__signal_reg
            [0U];
        __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v7 
            = vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v7 = 1U;
        vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0 
            = vlSelf->pipeline_o_valid__DOT__signal_reg
            [1U];
        __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v8 
            = vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v8 = 1U;
        vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0 
            = vlSelf->pipeline_o_valid__DOT__signal_reg
            [2U];
        __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v9 
            = vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v9 = 1U;
        vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0 
            = vlSelf->pipeline_o_valid__DOT__signal_reg
            [3U];
        __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v10 
            = vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v10 = 1U;
        vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0 
            = vlSelf->pipeline_o_valid__DOT__signal_reg
            [4U];
        __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v11 
            = vlSelf->pipeline_o_valid__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__pipeline_o_valid__DOT__signal_reg__v11 = 1U;
        vlSelf->i_a1_pipelined = vlSelf->i_a1;
        vlSelf->i_a0_pipelined = vlSelf->i_a0;
        vlSelf->i_b_pipelined = vlSelf->i_b;
        vlSelf->o_out1 = (0xffffU & ((IData)(vlSelf->M1_needs_invert_pipelined_out)
                                      ? (~ (IData)(
                                                   (vlSelf->inst__DOT__P 
                                                    >> 0x11U)))
                                      : (IData)((vlSelf->inst__DOT__P 
                                                 >> 0x11U))));
        vlSelf->o_out0 = (0xffffU & ((IData)(vlSelf->M0_needs_invert_pipelined_out)
                                      ? (~ (IData)(vlSelf->inst__DOT__P))
                                      : (IData)(vlSelf->inst__DOT__P)));
    }
    if ((1U & (~ (IData)(vlSelf->rst)))) {
        if (vlSelf->clk_en) {
            vlSelf->pipeline_M_invert_adder__DOT__genblk1__DOT__unnamedblk2__DOT__i = 2U;
            vlSelf->pipeline_M_invert_out__DOT__genblk1__DOT__unnamedblk2__DOT__i = 2U;
            vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk2__DOT__i = 2U;
            vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk2__DOT__i = 3U;
            vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk2__DOT__i = 4U;
            vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk2__DOT__i = 5U;
            vlSelf->pipeline_o_valid__DOT__genblk1__DOT__unnamedblk2__DOT__i = 6U;
        }
    }
    if (__Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v0) {
        vlSelf->pipeline_M_invert_out__DOT__signal_reg[0U] = 0U;
        vlSelf->pipeline_M_invert_out__DOT__signal_reg[1U] = 0U;
    }
    if (__Vdlyvset__pipeline_M_invert_out__DOT__signal_reg__v2) {
        vlSelf->pipeline_M_invert_out__DOT__signal_reg[0U] 
            = __Vdlyvval__pipeline_M_invert_out__DOT__signal_reg__v2;
        vlSelf->pipeline_M_invert_out__DOT__signal_reg[1U] 
            = __Vdlyvval__pipeline_M_invert_out__DOT__signal_reg__v3;
    }
    if (__Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v0) {
        vlSelf->pipeline_M_invert_adder__DOT__signal_reg[0U] = 0U;
        vlSelf->pipeline_M_invert_adder__DOT__signal_reg[1U] = 0U;
    }
    if (__Vdlyvset__pipeline_M_invert_adder__DOT__signal_reg__v2) {
        vlSelf->pipeline_M_invert_adder__DOT__signal_reg[0U] 
            = __Vdlyvval__pipeline_M_invert_adder__DOT__signal_reg__v2;
        vlSelf->pipeline_M_invert_adder__DOT__signal_reg[1U] 
            = __Vdlyvval__pipeline_M_invert_adder__DOT__signal_reg__v3;
    }
    if (__Vdlyvset__pipeline_o_valid__DOT__signal_reg__v0) {
        vlSelf->pipeline_o_valid__DOT__signal_reg[0U] = 0U;
        vlSelf->pipeline_o_valid__DOT__signal_reg[1U] = 0U;
        vlSelf->pipeline_o_valid__DOT__signal_reg[2U] = 0U;
        vlSelf->pipeline_o_valid__DOT__signal_reg[3U] = 0U;
        vlSelf->pipeline_o_valid__DOT__signal_reg[4U] = 0U;
        vlSelf->pipeline_o_valid__DOT__signal_reg[5U] = 0U;
    }
    if (__Vdlyvset__pipeline_o_valid__DOT__signal_reg__v6) {
        vlSelf->pipeline_o_valid__DOT__signal_reg[0U] 
            = __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v6;
    }
    if (__Vdlyvset__pipeline_o_valid__DOT__signal_reg__v7) {
        vlSelf->pipeline_o_valid__DOT__signal_reg[1U] 
            = __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v7;
    }
    if (__Vdlyvset__pipeline_o_valid__DOT__signal_reg__v8) {
        vlSelf->pipeline_o_valid__DOT__signal_reg[2U] 
            = __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v8;
    }
    if (__Vdlyvset__pipeline_o_valid__DOT__signal_reg__v9) {
        vlSelf->pipeline_o_valid__DOT__signal_reg[3U] 
            = __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v9;
    }
    if (__Vdlyvset__pipeline_o_valid__DOT__signal_reg__v10) {
        vlSelf->pipeline_o_valid__DOT__signal_reg[4U] 
            = __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v10;
    }
    if (__Vdlyvset__pipeline_o_valid__DOT__signal_reg__v11) {
        vlSelf->pipeline_o_valid__DOT__signal_reg[5U] 
            = __Vdlyvval__pipeline_o_valid__DOT__signal_reg__v11;
    }
    vlSelf->M0_needs_invert_pipelined_out = (1U & vlSelf->pipeline_M_invert_out__DOT__signal_reg
                                             [1U]);
    vlSelf->M1_needs_invert_pipelined_out = (1U & (
                                                   vlSelf->pipeline_M_invert_out__DOT__signal_reg
                                                   [1U] 
                                                   >> 1U));
    vlSelf->pipeline_M_invert_out__DOT__o_signal = 
        vlSelf->pipeline_M_invert_out__DOT__signal_reg
        [1U];
    vlSelf->pipeline_M_invert_out__DOT__i_signal = 
        vlSelf->pipeline_M_invert_adder__DOT__signal_reg
        [1U];
    vlSelf->pipeline_M_invert_adder__DOT__o_signal 
        = vlSelf->pipeline_M_invert_adder__DOT__signal_reg
        [1U];
    vlSelf->M1_needs_invert_pipelined_adder = (1U & 
                                               (vlSelf->pipeline_M_invert_adder__DOT__signal_reg
                                                [1U] 
                                                >> 1U));
    vlSelf->M0_needs_invert_pipelined_adder = (1U & 
                                               vlSelf->pipeline_M_invert_adder__DOT__signal_reg
                                               [1U]);
    vlSelf->o_valid = vlSelf->pipeline_o_valid__DOT__signal_reg
        [5U];
    vlSelf->a1_star = vlSelf->i_a1_pipelined;
    vlSelf->check_a0__DOT__i_signal = vlSelf->i_a0_pipelined;
    vlSelf->check_a0__DOT__o_signal = (0xffU & ((0x80U 
                                                 & (IData)(vlSelf->i_a0_pipelined))
                                                 ? 
                                                (~ (IData)(vlSelf->i_a0_pipelined))
                                                 : (IData)(vlSelf->i_a0_pipelined)));
    vlSelf->check_a0__DOT__signal_is_negative = (1U 
                                                 & ((IData)(vlSelf->i_a0_pipelined) 
                                                    >> 7U));
    vlSelf->check_b__DOT__i_signal = vlSelf->i_b_pipelined;
    vlSelf->check_b__DOT__o_signal = (0xffU & ((0x80U 
                                                & (IData)(vlSelf->i_b_pipelined))
                                                ? (- (IData)(vlSelf->i_b_pipelined))
                                                : (IData)(vlSelf->i_b_pipelined)));
    vlSelf->check_b__DOT__signal_is_negative = (1U 
                                                & ((IData)(vlSelf->i_b_pipelined) 
                                                   >> 7U));
    vlSelf->pipeline_o_valid__DOT__o_signal = vlSelf->o_valid;
    vlSelf->a0_star = vlSelf->check_a0__DOT__o_signal;
    vlSelf->signal_is_negative_a0 = vlSelf->check_a0__DOT__signal_is_negative;
    vlSelf->b_star = vlSelf->check_b__DOT__o_signal;
    vlSelf->signal_is_negative_b = vlSelf->check_b__DOT__signal_is_negative;
    vlSelf->M0_needs_invert = ((IData)(vlSelf->check_a0__DOT__signal_is_negative) 
                               ^ (IData)(vlSelf->check_b__DOT__signal_is_negative));
    vlSelf->M1_needs_invert = ((IData)(vlSelf->check_b__DOT__signal_is_negative) 
                               ^ (IData)(vlSelf->signal_is_negative_a1));
    vlSelf->__Vcellinp__pipeline_M_invert_adder__i_signal 
        = (((IData)(vlSelf->M1_needs_invert) << 1U) 
           | (IData)(vlSelf->M0_needs_invert));
    vlSelf->pipeline_M_invert_adder__DOT__i_signal 
        = vlSelf->__Vcellinp__pipeline_M_invert_adder__i_signal;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1\n"); );
    // Body
    vlSelf->inst__DOT__the_mask = 0x3fffffffffffULL;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2\n"); );
    // Body
    vlSelf->inst__DOT__multsignout_o_mux = vlSelf->inst__DOT__qmultsignout_o_reg;
    vlSelf->inst__DOT__MULTSIGNOUT = vlSelf->inst__DOT__multsignout_o_mux;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3\n"); );
    // Body
    vlSelf->inst__DOT__carryout_o_mux = vlSelf->inst__DOT__carryout_o_reg;
    vlSelf->inst__DOT__CARRYOUT = (0xfffffff8U & ((
                                                   (5U 
                                                    != 
                                                    (0xfU 
                                                     & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) 
                                                   << 3U) 
                                                  & (IData)(vlSelf->inst__DOT__carryout_o_mux)));
    vlSelf->inst__DOT__carryout_x_o = vlSelf->inst__DOT__CARRYOUT;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4\n"); );
    // Body
    vlSelf->inst__DOT__qad_o_mux = vlSelf->inst__DOT__qad_o_reg1;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5\n"); );
    // Body
    vlSelf->inst__DOT__qd_o_mux = vlSelf->inst__DOT__qd_o_reg1;
    vlSelf->inst__DOT____VdfgTmp_he8c6bcf9__0 = ((4U 
                                                  & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                                  ? vlSelf->inst__DOT__qd_o_mux
                                                  : 0U);
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6\n"); );
    // Init
    CData/*0:0*/ inst__DOT____VdfgTmp_h1c46a0e9__0;
    inst__DOT____VdfgTmp_h1c46a0e9__0 = 0;
    // Body
    if (vlSelf->rst) {
        vlSelf->inst__DOT__qa_o_reg1 = 0U;
        vlSelf->inst__DOT__pdetb_o_reg2 = 0U;
        vlSelf->inst__DOT__pdet_o_reg2 = 0U;
        vlSelf->inst__DOT__qmultsignout_o_reg = 0U;
        vlSelf->inst__DOT__carryout_o_reg = 0U;
        vlSelf->inst__DOT__qad_o_reg1 = 0U;
        vlSelf->inst__DOT__qd_o_reg1 = 0U;
        vlSelf->inst__DOT__pdetb_o_reg1 = 0U;
        vlSelf->inst__DOT__pdet_o_reg1 = 0U;
    } else if (vlSelf->clk_en) {
        vlSelf->inst__DOT__qa_o_reg1 = vlSelf->inst__DOT__a_o_mux;
        vlSelf->inst__DOT__pdetb_o_reg2 = vlSelf->inst__DOT__pdetb_o_reg1;
        vlSelf->inst__DOT__pdet_o_reg2 = vlSelf->inst__DOT__pdet_o_reg1;
        vlSelf->inst__DOT__qmultsignout_o_reg = vlSelf->inst__DOT__multsignout_o_opmode;
        vlSelf->inst__DOT__carryout_o_reg = vlSelf->inst__DOT__carryout_o;
        vlSelf->inst__DOT__qad_o_reg1 = vlSelf->inst__DOT__ad_addsub;
        vlSelf->inst__DOT__qd_o_reg1 = vlSelf->DSP_D;
        vlSelf->inst__DOT__pdetb_o_reg1 = vlSelf->inst__DOT__pdetb_o;
        vlSelf->inst__DOT__pdet_o_reg1 = vlSelf->inst__DOT__pdet_o;
    }
    vlSelf->inst__DOT__PATTERNBDETECT = ((IData)(vlSelf->inst__DOT__opmode_valid_flag) 
                                         & (IData)(vlSelf->inst__DOT__pdetb_o_reg1));
    vlSelf->inst__DOT__PATTERNDETECT = ((IData)(vlSelf->inst__DOT__opmode_valid_flag) 
                                        & (IData)(vlSelf->inst__DOT__pdet_o_reg1));
    inst__DOT____VdfgTmp_h1c46a0e9__0 = (1U & ((~ (IData)(vlSelf->inst__DOT__pdet_o_reg1)) 
                                               & (~ (IData)(vlSelf->inst__DOT__pdetb_o_reg1))));
    vlSelf->inst__DOT__pdetb_o_mux = vlSelf->inst__DOT__PATTERNBDETECT;
    vlSelf->inst__DOT__pdet_o_mux = vlSelf->inst__DOT__PATTERNDETECT;
    vlSelf->inst__DOT__OVERFLOW = ((IData)(vlSelf->inst__DOT__pdet_o_reg2) 
                                   & (IData)(inst__DOT____VdfgTmp_h1c46a0e9__0));
    vlSelf->inst__DOT__UNDERFLOW = ((IData)(vlSelf->inst__DOT__pdetb_o_reg2) 
                                    & (IData)(inst__DOT____VdfgTmp_h1c46a0e9__0));
    vlSelf->inst__DOT__overflow_o = vlSelf->inst__DOT__OVERFLOW;
    vlSelf->inst__DOT__underflow_o = vlSelf->inst__DOT__UNDERFLOW;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7\n"); );
    // Body
    vlSelf->inst__DOT__qbcout_o_mux = vlSelf->inst__DOT__qb_o_reg1;
    vlSelf->inst__DOT__BCOUT = vlSelf->inst__DOT__qbcout_o_mux;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8\n"); );
    // Body
    vlSelf->inst__DOT__qacout_o_mux = vlSelf->inst__DOT__qa_o_mux;
    vlSelf->inst__DOT__ACOUT = vlSelf->inst__DOT__qacout_o_mux;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9\n"); );
    // Body
    vlSelf->inst__DOT__qb_o_mux = vlSelf->inst__DOT__qb_o_reg2;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10\n"); );
    // Body
    if ((8U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))) {
        vlSelf->inst__DOT__carryout_o = ((0xeU & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                         | (1U & ((IData)(
                                                          (3U 
                                                           == 
                                                           (3U 
                                                            & (IData)(vlSelf->inst__DOT__qalumode_o_mux))))
                                                   ? 
                                                  (~ (IData)(vlSelf->inst__DOT__cout0))
                                                   : (IData)(vlSelf->inst__DOT__cout0))));
        vlSelf->inst__DOT__alu_o = (0xffffffffffffULL 
                                    & ((2U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))
                                        ? (~ (((QData)((IData)(
                                                               (0xfffU 
                                                                & (IData)(vlSelf->inst__DOT__s3)))) 
                                               << 0x24U) 
                                              | (((QData)((IData)(
                                                                  (0xfffU 
                                                                   & (IData)(vlSelf->inst__DOT__s2)))) 
                                                  << 0x18U) 
                                                 | (QData)((IData)(
                                                                   ((0xfff000U 
                                                                     & ((IData)(vlSelf->inst__DOT__s1) 
                                                                        << 0xcU)) 
                                                                    | (0xfffU 
                                                                       & (IData)(vlSelf->inst__DOT__s0))))))))
                                        : (((QData)((IData)(
                                                            (0xfffU 
                                                             & (IData)(vlSelf->inst__DOT__s3)))) 
                                            << 0x24U) 
                                           | (((QData)((IData)(
                                                               (0xfffU 
                                                                & (IData)(vlSelf->inst__DOT__s2)))) 
                                               << 0x18U) 
                                              | (QData)((IData)(
                                                                ((0xfff000U 
                                                                  & ((IData)(vlSelf->inst__DOT__s1) 
                                                                     << 0xcU)) 
                                                                 | (0xfffU 
                                                                    & (IData)(vlSelf->inst__DOT__s0)))))))));
        vlSelf->inst__DOT__carrycascout_o = vlSelf->inst__DOT__cout3;
        vlSelf->inst__DOT__carryout_o = ((0xdU & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                         | (2U & (((IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & (IData)(vlSelf->inst__DOT__qalumode_o_mux))))
                                                    ? 
                                                   (~ (IData)(vlSelf->inst__DOT__cout1))
                                                    : (IData)(vlSelf->inst__DOT__cout1)) 
                                                  << 1U)));
        vlSelf->inst__DOT__carryout_o = ((0xbU & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                         | (4U & (((IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & (IData)(vlSelf->inst__DOT__qalumode_o_mux))))
                                                    ? 
                                                   (~ (IData)(vlSelf->inst__DOT__cout2))
                                                    : (IData)(vlSelf->inst__DOT__cout2)) 
                                                  << 2U)));
        vlSelf->inst__DOT__carryout_o = ((7U & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                         | (8U & (((IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & (IData)(vlSelf->inst__DOT__qalumode_o_mux))))
                                                    ? 
                                                   (~ (IData)(vlSelf->inst__DOT__cout3))
                                                    : (IData)(vlSelf->inst__DOT__cout3)) 
                                                  << 3U)));
    } else if ((4U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))) {
        vlSelf->inst__DOT__carryout_o = ((0xeU & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                         | (1U & ((IData)(
                                                          (3U 
                                                           == 
                                                           (3U 
                                                            & (IData)(vlSelf->inst__DOT__qalumode_o_mux))))
                                                   ? 
                                                  (~ (IData)(vlSelf->inst__DOT__cout0))
                                                   : (IData)(vlSelf->inst__DOT__cout0))));
        vlSelf->inst__DOT__alu_o = (0xffffffffffffULL 
                                    & ((2U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))
                                        ? (~ (((QData)((IData)(
                                                               (0xfffU 
                                                                & (IData)(vlSelf->inst__DOT__s3)))) 
                                               << 0x24U) 
                                              | (((QData)((IData)(
                                                                  (0xfffU 
                                                                   & (IData)(vlSelf->inst__DOT__s2)))) 
                                                  << 0x18U) 
                                                 | (QData)((IData)(
                                                                   ((0xfff000U 
                                                                     & ((IData)(vlSelf->inst__DOT__s1) 
                                                                        << 0xcU)) 
                                                                    | (0xfffU 
                                                                       & (IData)(vlSelf->inst__DOT__s0))))))))
                                        : (((QData)((IData)(
                                                            (0xfffU 
                                                             & (IData)(vlSelf->inst__DOT__s3)))) 
                                            << 0x24U) 
                                           | (((QData)((IData)(
                                                               (0xfffU 
                                                                & (IData)(vlSelf->inst__DOT__s2)))) 
                                               << 0x18U) 
                                              | (QData)((IData)(
                                                                ((0xfff000U 
                                                                  & ((IData)(vlSelf->inst__DOT__s1) 
                                                                     << 0xcU)) 
                                                                 | (0xfffU 
                                                                    & (IData)(vlSelf->inst__DOT__s0)))))))));
        vlSelf->inst__DOT__carrycascout_o = vlSelf->inst__DOT__cout3;
        vlSelf->inst__DOT__carryout_o = ((0xdU & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                         | (2U & (((IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & (IData)(vlSelf->inst__DOT__qalumode_o_mux))))
                                                    ? 
                                                   (~ (IData)(vlSelf->inst__DOT__cout1))
                                                    : (IData)(vlSelf->inst__DOT__cout1)) 
                                                  << 1U)));
        vlSelf->inst__DOT__carryout_o = ((0xbU & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                         | (4U & (((IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & (IData)(vlSelf->inst__DOT__qalumode_o_mux))))
                                                    ? 
                                                   (~ (IData)(vlSelf->inst__DOT__cout2))
                                                    : (IData)(vlSelf->inst__DOT__cout2)) 
                                                  << 2U)));
        vlSelf->inst__DOT__carryout_o = ((7U & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                         | (8U & (((IData)(
                                                           (3U 
                                                            == 
                                                            (3U 
                                                             & (IData)(vlSelf->inst__DOT__qalumode_o_mux))))
                                                    ? 
                                                   (~ (IData)(vlSelf->inst__DOT__cout3))
                                                    : (IData)(vlSelf->inst__DOT__cout3)) 
                                                  << 3U)));
    } else if ((2U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))) {
        if ((1U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))) {
            vlSelf->inst__DOT__alu_full_tmp = (0x1ffffffffffffULL 
                                               & (vlSelf->inst__DOT__qz_o_mux 
                                                  - 
                                                  ((vlSelf->inst__DOT__qx_o_mux 
                                                    + vlSelf->inst__DOT__qy_o_mux) 
                                                   + (QData)((IData)(vlSelf->inst__DOT__qcarryin_o_mux)))));
            vlSelf->inst__DOT__alu_o = (0xffffffffffffULL 
                                        & vlSelf->inst__DOT__alu_full_tmp);
            vlSelf->inst__DOT__carrycascout_o = (1U 
                                                 & (IData)(
                                                           (vlSelf->inst__DOT__alu_full_tmp 
                                                            >> 0x30U)));
            if (((1U == (3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) 
                 | (1U == (3U & ((IData)(vlSelf->inst__DOT__qopmode_o_mux) 
                                 >> 2U))))) {
                vlSelf->inst__DOT__carryout_o = 0U;
            } else {
                vlSelf->inst__DOT__carryout_o = ((3U 
                                                  & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                                 | (8U 
                                                    & ((~ (IData)(
                                                                  (vlSelf->inst__DOT__alu_full_tmp 
                                                                   >> 0x30U))) 
                                                       << 3U)));
                vlSelf->inst__DOT__carryout_o = (0xcU 
                                                 & (IData)(vlSelf->inst__DOT__carryout_o));
            }
        } else {
            vlSelf->inst__DOT__alu_full_tmp = (0x1ffffffffffffULL 
                                               & (~ 
                                                  (vlSelf->inst__DOT__qz_o_mux 
                                                   + 
                                                   ((vlSelf->inst__DOT__qx_o_mux 
                                                     + vlSelf->inst__DOT__qy_o_mux) 
                                                    + (QData)((IData)(vlSelf->inst__DOT__qcarryin_o_mux))))));
            vlSelf->inst__DOT__alu_o = (0xffffffffffffULL 
                                        & vlSelf->inst__DOT__alu_full_tmp);
            vlSelf->inst__DOT__carrycascout_o = (1U 
                                                 & (~ (IData)(
                                                              (vlSelf->inst__DOT__alu_full_tmp 
                                                               >> 0x30U))));
            if (((1U == (3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) 
                 | (1U == (3U & ((IData)(vlSelf->inst__DOT__qopmode_o_mux) 
                                 >> 2U))))) {
                vlSelf->inst__DOT__carryout_o = 0U;
            } else {
                vlSelf->inst__DOT__carryout_o = ((3U 
                                                  & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                                 | (8U 
                                                    & ((~ (IData)(
                                                                  (vlSelf->inst__DOT__alu_full_tmp 
                                                                   >> 0x30U))) 
                                                       << 3U)));
                vlSelf->inst__DOT__carryout_o = (0xcU 
                                                 & (IData)(vlSelf->inst__DOT__carryout_o));
            }
        }
    } else if ((1U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))) {
        vlSelf->inst__DOT__alu_full_tmp = (0x1ffffffffffffULL 
                                           & ((~ vlSelf->inst__DOT__qz_o_mux) 
                                              + ((vlSelf->inst__DOT__qx_o_mux 
                                                  + vlSelf->inst__DOT__qy_o_mux) 
                                                 + (QData)((IData)(vlSelf->inst__DOT__qcarryin_o_mux)))));
        vlSelf->inst__DOT__alu_o = (0xffffffffffffULL 
                                    & vlSelf->inst__DOT__alu_full_tmp);
        vlSelf->inst__DOT__carrycascout_o = (1U & (~ (IData)(
                                                             (vlSelf->inst__DOT__alu_full_tmp 
                                                              >> 0x30U))));
        if (((1U == (3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) 
             | (1U == (3U & ((IData)(vlSelf->inst__DOT__qopmode_o_mux) 
                             >> 2U))))) {
            vlSelf->inst__DOT__carryout_o = 0U;
        } else {
            vlSelf->inst__DOT__carryout_o = ((3U & (IData)(vlSelf->inst__DOT__carryout_o)) 
                                             | (8U 
                                                & ((~ (IData)(
                                                              (vlSelf->inst__DOT__alu_full_tmp 
                                                               >> 0x30U))) 
                                                   << 3U)));
            vlSelf->inst__DOT__carryout_o = (0xcU & (IData)(vlSelf->inst__DOT__carryout_o));
        }
    } else {
        vlSelf->inst__DOT__alu_full_tmp = (0x1ffffffffffffULL 
                                           & (vlSelf->inst__DOT__qz_o_mux 
                                              + ((vlSelf->inst__DOT__qx_o_mux 
                                                  + vlSelf->inst__DOT__qy_o_mux) 
                                                 + (QData)((IData)(vlSelf->inst__DOT__qcarryin_o_mux)))));
        vlSelf->inst__DOT__alu_o = (0xffffffffffffULL 
                                    & vlSelf->inst__DOT__alu_full_tmp);
        vlSelf->inst__DOT__carrycascout_o = (1U & (IData)(
                                                          (vlSelf->inst__DOT__alu_full_tmp 
                                                           >> 0x30U)));
        vlSelf->inst__DOT__carryout_o = (((1U == (3U 
                                                  & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) 
                                          | (1U == 
                                             (3U & 
                                              ((IData)(vlSelf->inst__DOT__qopmode_o_mux) 
                                               >> 2U))))
                                          ? 0U : (8U 
                                                  & ((IData)(
                                                             (vlSelf->inst__DOT__alu_full_tmp 
                                                              >> 0x30U)) 
                                                     << 3U)));
    }
    vlSelf->inst__DOT____VdfgTmp_h52be7c85__0 = (vlSelf->inst__DOT__alu_o 
                                                 ^ vlSelf->inst__DOT__the_pattern);
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11\n"); );
    // Body
    vlSelf->DSP_D = (((IData)(vlSelf->signal_is_negative_a1) 
                      << 0x11U) | (IData)(vlSelf->check_a0__DOT__signal_is_negative));
    vlSelf->inst__DOT__D = vlSelf->DSP_D;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12\n"); );
    // Body
    vlSelf->inst__DOT__qa_o_mux = vlSelf->inst__DOT__qa_o_reg2;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13\n"); );
    // Body
    if (vlSelf->rst) {
        vlSelf->inst__DOT__qb_o_reg2 = 0U;
        vlSelf->inst__DOT__qa_o_reg2 = 0U;
        vlSelf->inst__DOT__qb_o_reg1 = 0U;
    } else if (vlSelf->clk_en) {
        vlSelf->inst__DOT__qb_o_reg2 = vlSelf->inst__DOT__qb_o_reg1;
        vlSelf->inst__DOT__qa_o_reg2 = vlSelf->inst__DOT__a_o_mux;
        vlSelf->inst__DOT__qb_o_reg1 = vlSelf->inst__DOT__b_o_mux;
    }
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14\n"); );
    // Body
    vlSelf->inst__DOT__qcarryin_o_mux = ((~ (IData)(
                                                    (0U 
                                                     != 
                                                     (0xcU 
                                                      & (IData)(vlSelf->inst__DOT__qalumode_o_mux))))) 
                                         & (IData)(vlSelf->inst__DOT__qcarryin_o_mux_tmp));
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15\n"); );
    // Body
    vlSelf->inst__DOT__qy_o_mux = ((8U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                    ? ((4U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? vlSelf->inst__DOT__qc_o_mux
                                        : vlSelf->inst__DOT__y_mac_cascd)
                                    : 0ULL);
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16\n"); );
    // Body
    vlSelf->inst__DOT__qz_o_mux = ((0x40U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                    ? ((0x20U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? (((QData)((IData)(
                                                            (0x1ffffU 
                                                             & (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->inst__DOT__qp_o_mux 
                                                                                >> 0x2fU)))))))) 
                                            << 0x1fU) 
                                           | (QData)((IData)(
                                                             (0x7fffffffU 
                                                              & (IData)(
                                                                        (vlSelf->inst__DOT__qp_o_mux 
                                                                         >> 0x11U))))))
                                        : ((0x10U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                            ? 0ULL : vlSelf->inst__DOT__qp_o_mux))
                                    : ((0x20U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? ((0x10U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                            ? vlSelf->inst__DOT__qc_o_mux
                                            : vlSelf->inst__DOT__qp_o_mux)
                                        : 0ULL));
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0\n"); );
    // Body
    vlSelf->inst__DOT__pdet_o = (0xffffffffffffULL 
                                 == (0xffffffffffffULL 
                                     & ((~ vlSelf->inst__DOT____VdfgTmp_h52be7c85__0) 
                                        | vlSelf->inst__DOT__the_mask)));
    vlSelf->inst__DOT__pdetb_o = (0xffffffffffffULL 
                                  == (vlSelf->inst__DOT____VdfgTmp_h52be7c85__0 
                                      | vlSelf->inst__DOT__the_mask));
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1\n"); );
    // Body
    vlSelf->inst__DOT__a_preaddsub = ((2U & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                       ? 0U : (0x1ffffffU 
                                               & ((1U 
                                                   & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                                   ? vlSelf->inst__DOT__qa_o_reg1
                                                   : vlSelf->inst__DOT__qa_o_mux)));
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18\n"); );
    // Body
    vlSelf->inst__DOT__a_o_mux = vlSelf->DSP_A;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19\n"); );
    // Body
    vlSelf->inst__DOT__b_o_mux = vlSelf->DSP_B;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20\n"); );
    // Body
    vlSelf->inst__DOT__qcarryin_o_mux_tmp = (1U & (
                                                   (4U 
                                                    & (IData)(vlSelf->inst__DOT__qcarryinsel_o_mux))
                                                    ? 
                                                   ((2U 
                                                     & (IData)(vlSelf->inst__DOT__qcarryinsel_o_mux))
                                                     ? 
                                                    ((1U 
                                                      & (IData)(vlSelf->inst__DOT__qcarryinsel_o_mux))
                                                      ? (IData)(
                                                                (vlSelf->inst__DOT__qp_o_mux 
                                                                 >> 0x2fU))
                                                      : (IData)(vlSelf->inst__DOT__qcarryin_o_mux7))
                                                     : 
                                                    ((1U 
                                                      & (IData)(vlSelf->inst__DOT__qcarryinsel_o_mux))
                                                      ? 
                                                     (~ (IData)(
                                                                (vlSelf->inst__DOT__qp_o_mux 
                                                                 >> 0x2fU)))
                                                      : (IData)(vlSelf->inst__DOT__carrycascout_o_mux)))
                                                    : 
                                                   ((1U 
                                                     & (~ 
                                                        ((IData)(vlSelf->inst__DOT__qcarryinsel_o_mux) 
                                                         >> 1U))) 
                                                    && ((1U 
                                                         & (IData)(vlSelf->inst__DOT__qcarryinsel_o_mux)) 
                                                        || (IData)(vlSelf->inst__DOT__qcarryin_o_mux0)))));
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21\n"); );
    // Body
    vlSelf->inst__DOT__qc_o_mux = vlSelf->inst__DOT__qc_o_reg1;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22\n"); );
    // Body
    vlSelf->inst__DOT__qmult_o_mux = vlSelf->inst__DOT__qmult_o_reg;
    vlSelf->inst__DOT__multsignout_o_opmode = ((4U 
                                                != 
                                                (7U 
                                                 & ((IData)(vlSelf->inst__DOT__qopmode_o_mux) 
                                                    >> 4U))) 
                                               & (IData)(
                                                         (vlSelf->inst__DOT__qmult_o_mux 
                                                          >> 0x2aU)));
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2\n"); );
    // Body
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
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3\n"); );
    // Body
    vlSelf->inst__DOT__ad_addsub = (0x1ffffffU & ((8U 
                                                   & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                                   ? 
                                                  ((- vlSelf->inst__DOT__a_preaddsub) 
                                                   + vlSelf->inst__DOT____VdfgTmp_he8c6bcf9__0)
                                                   : 
                                                  (vlSelf->inst__DOT__a_preaddsub 
                                                   + vlSelf->inst__DOT____VdfgTmp_he8c6bcf9__0)));
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23\n"); );
    // Body
    vlSelf->DSP_A = (((IData)(vlSelf->i_a1_pipelined) 
                      << 0x11U) | (0x7fU & (IData)(vlSelf->check_a0__DOT__o_signal)));
    vlSelf->DSP_B = vlSelf->check_b__DOT__o_signal;
    vlSelf->inst__DOT__A = vlSelf->DSP_A;
    vlSelf->inst__DOT__B = vlSelf->DSP_B;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24\n"); );
    // Body
    vlSelf->inst__DOT__qcarryin_o_mux7 = vlSelf->inst__DOT__qcarryin_o_reg7;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25\n"); );
    // Body
    vlSelf->inst__DOT__carrycascout_o_mux = vlSelf->inst__DOT__carrycascout_o_reg;
    vlSelf->inst__DOT__CARRYCASCOUT = vlSelf->inst__DOT__carrycascout_o_mux;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26\n"); );
    // Body
    vlSelf->inst__DOT__qp_o_mux = vlSelf->inst__DOT__qp_o_reg1;
    vlSelf->inst__DOT__mult_cout = (1U & (~ (IData)(
                                                    (vlSelf->inst__DOT__qp_o_mux 
                                                     >> 0x2aU))));
    vlSelf->inst__DOT__P = vlSelf->inst__DOT__qp_o_mux;
    vlSelf->DSP_P = vlSelf->inst__DOT__P;
    vlSelf->inst__DOT__PCOUT = vlSelf->inst__DOT__P;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27\n"); );
    // Body
    if (vlSelf->rst) {
        vlSelf->inst__DOT__qc_o_reg1 = 0ULL;
        vlSelf->inst__DOT__qmult_o_reg = 0ULL;
        vlSelf->inst__DOT__carrycascout_o_reg = 0U;
        vlSelf->inst__DOT__qp_o_reg1 = 0ULL;
    } else if (vlSelf->clk_en) {
        vlSelf->inst__DOT__qc_o_reg1 = vlSelf->DSP_C;
        vlSelf->inst__DOT__qmult_o_reg = vlSelf->inst__DOT__mult_o;
        vlSelf->inst__DOT__carrycascout_o_reg = vlSelf->inst__DOT__carrycascout_o;
        vlSelf->inst__DOT__qp_o_reg1 = vlSelf->inst__DOT__alu_o;
    }
    if (vlSelf->clk_en) {
        vlSelf->inst__DOT__qcarryin_o_reg7 = (1U & 
                                              (~ ((vlSelf->inst__DOT__ad_mult 
                                                   >> 0x18U) 
                                                  ^ 
                                                  (vlSelf->inst__DOT__b_mult 
                                                   >> 0x11U))));
    }
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4\n"); );
    // Body
    vlSelf->inst__DOT__s0 = (0x1fffU & (((((4U & (IData)(vlSelf->inst__DOT__qalumode_o_mux))
                                            ? 0U : 
                                           (0x7ffU 
                                            & (IData)(vlSelf->inst__DOT__co))) 
                                          << 1U) | (IData)(vlSelf->inst__DOT__qcarryin_o_mux)) 
                                        + (0xfffU & (IData)(vlSelf->inst__DOT__smux))));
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

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28\n"); );
    // Body
    vlSelf->DSP_C = (((QData)((IData)((0xffffU & (- (IData)((IData)(vlSelf->M1_needs_invert_pipelined_adder)))))) 
                      << 0x11U) | (QData)((IData)((0xffffU 
                                                   & (- (IData)((IData)(vlSelf->M0_needs_invert_pipelined_adder)))))));
    vlSelf->inst__DOT__C = vlSelf->DSP_C;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29\n"); );
    // Body
    vlSelf->inst__DOT__ad_mult = vlSelf->inst__DOT__qad_o_mux;
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5\n"); );
    // Body
    vlSelf->inst__DOT__b_mult = ((0x10U & (IData)(vlSelf->inst__DOT__qinmode_o_mux))
                                  ? vlSelf->inst__DOT__qb_o_reg1
                                  : vlSelf->inst__DOT__qb_o_mux);
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6\n"); );
    // Body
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
}
