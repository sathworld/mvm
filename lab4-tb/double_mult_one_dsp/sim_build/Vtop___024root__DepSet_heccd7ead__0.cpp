// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0;
    double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0 = 0;
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CLK_in 
        = vlSelf->clk;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd 
        = ((4U == (7U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                         >> 4U))) ? 0ULL : 0xffffffffffffULL);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_mult 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_mux;
    vlSelf->double_mult_one_dsp__DOT__i_a0 = vlSelf->i_a0;
    vlSelf->double_mult_one_dsp__DOT__i_a1 = vlSelf->i_a1;
    vlSelf->double_mult_one_dsp__DOT__i_b = vlSelf->i_b;
    vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__i_signal 
        = vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined;
    vlSelf->double_mult_one_dsp__DOT__check_b__DOT__i_signal 
        = vlSelf->double_mult_one_dsp__DOT__i_b_pipelined;
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__i_signal 
        = vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
        [1U];
    vlSelf->o_out0 = vlSelf->double_mult_one_dsp__DOT__o_out0;
    vlSelf->o_out1 = vlSelf->double_mult_one_dsp__DOT__o_out1;
    vlSelf->double_mult_one_dsp__DOT__a1_star = vlSelf->double_mult_one_dsp__DOT__i_a1_pipelined;
    vlSelf->double_mult_one_dsp__DOT__M0_needs_invert_pipelined_out 
        = (1U & vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg
           [1U]);
    vlSelf->double_mult_one_dsp__DOT__M1_needs_invert_pipelined_out 
        = (1U & (vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg
                 [1U] >> 1U));
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__o_signal 
        = vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg
        [1U];
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__mult_cout 
        = (1U & (~ (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                            >> 0x2aU))));
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__o_signal 
        = vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
        [1U];
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYCASCOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ACOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qacout_o_mux;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__BCOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qbcout_o_mux;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__MULTSIGNOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__multsignout_o_mux;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__multsignout_o_opmode 
        = ((4U != (7U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                         >> 4U))) & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux 
                                             >> 0x2aU)));
    vlSelf->double_mult_one_dsp__DOT__i_valid = vlSelf->i_valid;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYOUT 
        = (0xfffffff8U & (((5U != (0xfU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))) 
                           << 3U) & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_mux)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNBDETECT 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__opmode_valid_flag) 
           & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg1));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNDETECT 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__opmode_valid_flag) 
           & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg1));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult 
        = ((0x10U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
            ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1
            : vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_mux);
    vlSelf->o_valid = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg
        [5U];
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__P 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_he8c6bcf9__0 
        = ((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
            ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_mux
            : 0U);
    vlSelf->double_mult_one_dsp__DOT__M1_needs_invert_pipelined_adder 
        = (1U & (vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
                 [1U] >> 1U));
    vlSelf->double_mult_one_dsp__DOT__M0_needs_invert_pipelined_adder 
        = (1U & vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
           [1U]);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_preaddsub 
        = ((2U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
            ? 0U : (0x1ffffffU & ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
                                   ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1
                                   : vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_mux)));
    vlSelf->double_mult_one_dsp__DOT__check_b__DOT__o_signal 
        = (0xffU & ((0x80U & (IData)(vlSelf->double_mult_one_dsp__DOT__i_b_pipelined))
                     ? (- (IData)(vlSelf->double_mult_one_dsp__DOT__i_b_pipelined))
                     : (IData)(vlSelf->double_mult_one_dsp__DOT__i_b_pipelined)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h52be7c85__0 
        = (vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o 
           ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_pattern);
    vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__o_signal 
        = (0xffU & ((0x80U & (IData)(vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined))
                     ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined))
                     : (IData)(vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined)));
    vlSelf->double_mult_one_dsp__DOT__clk = vlSelf->clk;
    double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0 
        = (1U & ((~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg1)) 
                 & (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg1))));
    vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__signal_is_negative 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined) 
                 >> 7U));
    vlSelf->double_mult_one_dsp__DOT__check_b__DOT__signal_is_negative 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__i_b_pipelined) 
                 >> 7U));
    vlSelf->double_mult_one_dsp__DOT__rst = vlSelf->rst;
    vlSelf->double_mult_one_dsp__DOT__clk_en = vlSelf->clk_en;
    if ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__s 
            = (0xffffffffffffULL & (((~ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux) 
                                     ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux) 
                                    ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
            = (((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                 | (~ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux)) 
                & vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux) 
               | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                  & (~ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux)));
    } else {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__s 
            = (0xffffffffffffULL & ((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux 
                                     ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux) 
                                    ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
            = (((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                 | vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux) 
                & vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux) 
               | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                  & vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux));
    }
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__i_signal 
        = vlSelf->double_mult_one_dsp__DOT__i_valid;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_x_o 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYOUT;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNBDETECT;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNDETECT;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__mult_o 
        = (0x7ffffffffffULL & ((((QData)((IData)((0x3ffffU 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_mux 
                                                                   >> 0x18U))))))) 
                                 << 0x19U) | (QData)((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_mux))) 
                               * (((QData)((IData)(
                                                   (0x1ffffffU 
                                                    & (- (IData)(
                                                                 (1U 
                                                                  & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult 
                                                                     >> 0x11U))))))) 
                                   << 0x12U) | (QData)((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult)))));
    vlSelf->double_mult_one_dsp__DOT__o_valid = vlSelf->o_valid;
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__o_signal 
        = vlSelf->o_valid;
    vlSelf->double_mult_one_dsp__DOT__DSP_P = vlSelf->double_mult_one_dsp__DOT__inst__DOT__P;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PCOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__P;
    vlSelf->double_mult_one_dsp__DOT__DSP_C = (((QData)((IData)(
                                                                (0xffffU 
                                                                 & (- (IData)((IData)(vlSelf->double_mult_one_dsp__DOT__M1_needs_invert_pipelined_adder)))))) 
                                                << 0x11U) 
                                               | (QData)((IData)(
                                                                 (0xffffU 
                                                                  & (- (IData)((IData)(vlSelf->double_mult_one_dsp__DOT__M0_needs_invert_pipelined_adder)))))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_addsub 
        = (0x1ffffffU & ((8U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
                          ? ((- vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_preaddsub) 
                             + vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_he8c6bcf9__0)
                          : (vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_preaddsub 
                             + vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_he8c6bcf9__0)));
    vlSelf->double_mult_one_dsp__DOT__b_star = vlSelf->double_mult_one_dsp__DOT__check_b__DOT__o_signal;
    vlSelf->double_mult_one_dsp__DOT__DSP_B = vlSelf->double_mult_one_dsp__DOT__check_b__DOT__o_signal;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o 
        = (0xffffffffffffULL == (0xffffffffffffULL 
                                 & ((~ vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h52be7c85__0) 
                                    | vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_mask)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o 
        = (0xffffffffffffULL == (vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h52be7c85__0 
                                 | vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_mask));
    vlSelf->double_mult_one_dsp__DOT__a0_star = vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__o_signal;
    vlSelf->double_mult_one_dsp__DOT__DSP_A = (((IData)(vlSelf->double_mult_one_dsp__DOT__i_a1_pipelined) 
                                                << 0x11U) 
                                               | (0x7fU 
                                                  & (IData)(vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__o_signal)));
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__clk 
        = vlSelf->double_mult_one_dsp__DOT__clk;
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__clk 
        = vlSelf->double_mult_one_dsp__DOT__clk;
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__clk 
        = vlSelf->double_mult_one_dsp__DOT__clk;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CLK 
        = vlSelf->double_mult_one_dsp__DOT__clk;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__OVERFLOW 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg2) 
           & (IData)(double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__UNDERFLOW 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg2) 
           & (IData)(double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0));
    vlSelf->double_mult_one_dsp__DOT__signal_is_negative_a0 
        = vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__signal_is_negative;
    vlSelf->double_mult_one_dsp__DOT__DSP_D = (((IData)(vlSelf->double_mult_one_dsp__DOT__signal_is_negative_a1) 
                                                << 0x11U) 
                                               | (IData)(vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__signal_is_negative));
    vlSelf->double_mult_one_dsp__DOT__signal_is_negative_b 
        = vlSelf->double_mult_one_dsp__DOT__check_b__DOT__signal_is_negative;
    vlSelf->double_mult_one_dsp__DOT__M0_needs_invert 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__signal_is_negative) 
           ^ (IData)(vlSelf->double_mult_one_dsp__DOT__check_b__DOT__signal_is_negative));
    vlSelf->double_mult_one_dsp__DOT__M1_needs_invert 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__check_b__DOT__signal_is_negative) 
           ^ (IData)(vlSelf->double_mult_one_dsp__DOT__signal_is_negative_a1));
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__rst 
        = vlSelf->double_mult_one_dsp__DOT__rst;
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__rst 
        = vlSelf->double_mult_one_dsp__DOT__rst;
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__rst 
        = vlSelf->double_mult_one_dsp__DOT__rst;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTA 
        = vlSelf->double_mult_one_dsp__DOT__rst;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTB 
        = vlSelf->double_mult_one_dsp__DOT__rst;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTC 
        = vlSelf->double_mult_one_dsp__DOT__rst;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTD 
        = vlSelf->double_mult_one_dsp__DOT__rst;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTM 
        = vlSelf->double_mult_one_dsp__DOT__rst;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTP 
        = vlSelf->double_mult_one_dsp__DOT__rst;
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__clk_en 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__clk_en 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__clk_en 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEA1 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEA2 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEAD 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEB1 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEB2 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEC 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CED 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEM 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEP 
        = vlSelf->double_mult_one_dsp__DOT__clk_en;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__comux 
        = ((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
            ? 0ULL : vlSelf->double_mult_one_dsp__DOT__inst__DOT__co);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co11_lsb 
        = (1U & ((~ ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                     >> 2U)) & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                        >> 0xbU))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co23_lsb 
        = (1U & ((~ ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                     >> 2U)) & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                        >> 0x17U))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co35_lsb 
        = (1U & ((~ ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                     >> 2U)) & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                        >> 0x23U))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux 
        = ((8U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
            ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__co
            : vlSelf->double_mult_one_dsp__DOT__inst__DOT__s);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C 
        = vlSelf->double_mult_one_dsp__DOT__DSP_C;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__B 
        = vlSelf->double_mult_one_dsp__DOT__DSP_B;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__A 
        = vlSelf->double_mult_one_dsp__DOT__DSP_A;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__overflow_o 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__OVERFLOW;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__underflow_o 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__UNDERFLOW;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__D 
        = vlSelf->double_mult_one_dsp__DOT__DSP_D;
    vlSelf->double_mult_one_dsp__DOT____Vcellinp__pipeline_M_invert_adder__i_signal 
        = (((IData)(vlSelf->double_mult_one_dsp__DOT__M1_needs_invert) 
            << 1U) | (IData)(vlSelf->double_mult_one_dsp__DOT__M0_needs_invert));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0 
        = (0x1fffU & (((((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                          ? 0U : (0x7ffU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__co))) 
                        << 1U) | (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux)) 
                      + (0xfffU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux))));
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__i_signal 
        = vlSelf->double_mult_one_dsp__DOT____Vcellinp__pipeline_M_invert_adder__i_signal;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C1 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0) 
                 >> 0xcU));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1 
        = (0x1fffU & (((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                        ? 0U : (0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                                  >> 0xbU)))) 
                      + ((0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux 
                                            >> 0xcU))) 
                         + VL_SHIFTR_III(13,13,32, (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0), 0xcU))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout0 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__co11_lsb) 
                 + (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__C1)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C2 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1) 
                 >> 0xcU));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s2 
        = (0x1fffU & (((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                        ? 0U : (0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                                  >> 0x17U)))) 
                      + ((0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux 
                                            >> 0x18U))) 
                         + VL_SHIFTR_III(13,13,32, (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1), 0xcU))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout1 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__co23_lsb) 
                 + (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__C2)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C3 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s2) 
                 >> 0xcU));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout2 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__co35_lsb) 
                 + (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__C3)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3 
        = (0x3fffU & (((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                        ? 0U : (0x1fffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                                   >> 0x23U)))) 
                      + ((0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux 
                                            >> 0x24U))) 
                         + (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__C3))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout3 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3) 
                 >> 0xcU));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout4 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3) 
                 >> 0xdU));
}

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtop___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        Vtop___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v0;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v0 = 0;
    CData/*1:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v2;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v2 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v2;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v2 = 0;
    CData/*1:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v3;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v0;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v0 = 0;
    CData/*1:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v2;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v2 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v2;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v2 = 0;
    CData/*1:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v3;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v0;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v0 = 0;
    CData/*0:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v6;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v6 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v6;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v6 = 0;
    CData/*0:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v7;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v7 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v7;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v7 = 0;
    CData/*0:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v8;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v8 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v8;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v8 = 0;
    CData/*0:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v9;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v9 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v9;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v9 = 0;
    CData/*0:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v10;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v10 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v10;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v10 = 0;
    CData/*0:0*/ __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v11;
    __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v11 = 0;
    CData/*0:0*/ __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v11;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v11 = 0;
    // Body
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v2 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v2 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v6 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v7 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v8 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v9 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v10 = 0U;
    __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v11 = 0U;
    if (vlSelf->rst) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk1__DOT__i = 4U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk1__DOT__i = 5U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk1__DOT__i = 6U;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v0 = 1U;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v0 = 1U;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v0 = 1U;
    } else if (vlSelf->clk_en) {
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v2 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
            [1U];
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v2 = 1U;
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v3 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg
            [0U];
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v2 
            = vlSelf->double_mult_one_dsp__DOT____Vcellinp__pipeline_M_invert_adder__i_signal;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v2 = 1U;
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v3 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
            [0U];
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v6 
            = vlSelf->i_valid;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v6 = 1U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg
            [0U];
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v7 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v7 = 1U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg
            [1U];
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v8 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v8 = 1U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg
            [2U];
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v9 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v9 = 1U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg
            [3U];
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v10 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v10 = 1U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg
            [4U];
        __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v11 
            = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0;
        __Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v11 = 1U;
    }
    if ((1U & (~ (IData)(vlSelf->rst)))) {
        if (vlSelf->clk_en) {
            vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__unnamedblk2__DOT__i = 2U;
            vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__unnamedblk2__DOT__i = 2U;
            vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk2__DOT__i = 2U;
            vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk2__DOT__i = 3U;
            vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk2__DOT__i = 4U;
            vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk2__DOT__i = 5U;
            vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk2__DOT__i = 6U;
        }
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v0) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg[0U] = 0U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg[1U] = 0U;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v2) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg[0U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v2;
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg[1U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg__v3;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v0) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg[0U] = 0U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg[1U] = 0U;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v2) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg[0U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v2;
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg[1U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg__v3;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v0) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[0U] = 0U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[1U] = 0U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[2U] = 0U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[3U] = 0U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[4U] = 0U;
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[5U] = 0U;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v6) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[0U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v6;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v7) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[1U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v7;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v8) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[2U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v8;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v9) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[3U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v9;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v10) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[4U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v10;
    }
    if (__Vdlyvset__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v11) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[5U] 
            = __Vdlyvval__double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg__v11;
    }
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__o_signal 
        = vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg
        [1U];
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__i_signal 
        = vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
        [1U];
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__o_signal 
        = vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
        [1U];
    vlSelf->double_mult_one_dsp__DOT__M1_needs_invert_pipelined_adder 
        = (1U & (vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
                 [1U] >> 1U));
    vlSelf->double_mult_one_dsp__DOT__M0_needs_invert_pipelined_adder 
        = (1U & vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg
           [1U]);
    vlSelf->o_valid = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg
        [5U];
    vlSelf->double_mult_one_dsp__DOT__o_valid = vlSelf->o_valid;
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__o_signal 
        = vlSelf->o_valid;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_mask = 0x3fffffffffffULL;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__2\n"); );
    // Body
    if (vlSelf->rst) {
        vlSelf->double_mult_one_dsp__DOT__i_a1_pipelined = 0U;
        vlSelf->double_mult_one_dsp__DOT__o_out1 = 0U;
        vlSelf->double_mult_one_dsp__DOT__o_out0 = 0U;
        vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined = 0U;
        vlSelf->double_mult_one_dsp__DOT__i_b_pipelined = 0U;
    } else if (vlSelf->clk_en) {
        vlSelf->double_mult_one_dsp__DOT__i_a1_pipelined 
            = vlSelf->i_a1;
        vlSelf->double_mult_one_dsp__DOT__o_out1 = 
            (0xffffU & ((IData)(vlSelf->double_mult_one_dsp__DOT__M1_needs_invert_pipelined_out)
                         ? (~ (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__P 
                                       >> 0x11U))) : (IData)(
                                                             (vlSelf->double_mult_one_dsp__DOT__inst__DOT__P 
                                                              >> 0x11U))));
        vlSelf->double_mult_one_dsp__DOT__o_out0 = 
            (0xffffU & ((IData)(vlSelf->double_mult_one_dsp__DOT__M0_needs_invert_pipelined_out)
                         ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__P))
                         : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__P)));
        vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined 
            = vlSelf->i_a0;
        vlSelf->double_mult_one_dsp__DOT__i_b_pipelined 
            = vlSelf->i_b;
    }
    vlSelf->double_mult_one_dsp__DOT__a1_star = vlSelf->double_mult_one_dsp__DOT__i_a1_pipelined;
    vlSelf->o_out1 = vlSelf->double_mult_one_dsp__DOT__o_out1;
    vlSelf->o_out0 = vlSelf->double_mult_one_dsp__DOT__o_out0;
    vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__i_signal 
        = vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined;
    vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__o_signal 
        = (0xffU & ((0x80U & (IData)(vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined))
                     ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined))
                     : (IData)(vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined)));
    vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__signal_is_negative 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined) 
                 >> 7U));
    vlSelf->double_mult_one_dsp__DOT__check_b__DOT__i_signal 
        = vlSelf->double_mult_one_dsp__DOT__i_b_pipelined;
    vlSelf->double_mult_one_dsp__DOT__check_b__DOT__o_signal 
        = (0xffU & ((0x80U & (IData)(vlSelf->double_mult_one_dsp__DOT__i_b_pipelined))
                     ? (- (IData)(vlSelf->double_mult_one_dsp__DOT__i_b_pipelined))
                     : (IData)(vlSelf->double_mult_one_dsp__DOT__i_b_pipelined)));
    vlSelf->double_mult_one_dsp__DOT__check_b__DOT__signal_is_negative 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__i_b_pipelined) 
                 >> 7U));
    vlSelf->double_mult_one_dsp__DOT__a0_star = vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__o_signal;
    vlSelf->double_mult_one_dsp__DOT__signal_is_negative_a0 
        = vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__signal_is_negative;
    vlSelf->double_mult_one_dsp__DOT__b_star = vlSelf->double_mult_one_dsp__DOT__check_b__DOT__o_signal;
    vlSelf->double_mult_one_dsp__DOT__signal_is_negative_b 
        = vlSelf->double_mult_one_dsp__DOT__check_b__DOT__signal_is_negative;
    vlSelf->double_mult_one_dsp__DOT__M0_needs_invert 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__signal_is_negative) 
           ^ (IData)(vlSelf->double_mult_one_dsp__DOT__check_b__DOT__signal_is_negative));
    vlSelf->double_mult_one_dsp__DOT__M1_needs_invert 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__check_b__DOT__signal_is_negative) 
           ^ (IData)(vlSelf->double_mult_one_dsp__DOT__signal_is_negative_a1));
    vlSelf->double_mult_one_dsp__DOT____Vcellinp__pipeline_M_invert_adder__i_signal 
        = (((IData)(vlSelf->double_mult_one_dsp__DOT__M1_needs_invert) 
            << 1U) | (IData)(vlSelf->double_mult_one_dsp__DOT__M0_needs_invert));
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__i_signal 
        = vlSelf->double_mult_one_dsp__DOT____Vcellinp__pipeline_M_invert_adder__i_signal;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__3(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__3\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__multsignout_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__MULTSIGNOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__multsignout_o_mux;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__4(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__4\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYOUT 
        = (0xfffffff8U & (((5U != (0xfU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))) 
                           << 3U) & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_mux)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_x_o 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYOUT;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__5(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__5\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__6(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__6\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_he8c6bcf9__0 
        = ((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
            ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_mux
            : 0U);
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__7(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__7\n"); );
    // Init
    CData/*0:0*/ double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0;
    double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0 = 0;
    // Body
    if (vlSelf->rst) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1 = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg2 = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg2 = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1 = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1 = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg1 = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg1 = 0U;
    } else if (vlSelf->clk_en) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_o_mux;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg2 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg1;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg2 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg1;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__multsignout_o_opmode;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_addsub;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1 
            = vlSelf->double_mult_one_dsp__DOT__DSP_D;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg1 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg1 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o;
    }
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNBDETECT 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__opmode_valid_flag) 
           & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg1));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNDETECT 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__opmode_valid_flag) 
           & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg1));
    double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0 
        = (1U & ((~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg1)) 
                 & (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg1))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNBDETECT;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNDETECT;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__OVERFLOW 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg2) 
           & (IData)(double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__UNDERFLOW 
        = ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg2) 
           & (IData)(double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__overflow_o 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__OVERFLOW;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__underflow_o 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__UNDERFLOW;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__8(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__8\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qbcout_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__BCOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qbcout_o_mux;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__9(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__9\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qacout_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_mux;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ACOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qacout_o_mux;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__10(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__10\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__11(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__11\n"); );
    // Body
    if ((8U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
            = ((0xeU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
               | (1U & ((IData)((3U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))))
                         ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout0))
                         : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout0))));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o 
            = (0xffffffffffffULL & ((2U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                                     ? (~ (((QData)((IData)(
                                                            (0xfffU 
                                                             & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3)))) 
                                            << 0x24U) 
                                           | (((QData)((IData)(
                                                               (0xfffU 
                                                                & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s2)))) 
                                               << 0x18U) 
                                              | (QData)((IData)(
                                                                ((0xfff000U 
                                                                  & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1) 
                                                                     << 0xcU)) 
                                                                 | (0xfffU 
                                                                    & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0))))))))
                                     : (((QData)((IData)(
                                                         (0xfffU 
                                                          & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3)))) 
                                         << 0x24U) 
                                        | (((QData)((IData)(
                                                            (0xfffU 
                                                             & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s2)))) 
                                            << 0x18U) 
                                           | (QData)((IData)(
                                                             ((0xfff000U 
                                                               & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1) 
                                                                  << 0xcU)) 
                                                              | (0xfffU 
                                                                 & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0)))))))));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout3;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
            = ((0xdU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
               | (2U & (((IData)((3U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))))
                          ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout1))
                          : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout1)) 
                        << 1U)));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
            = ((0xbU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
               | (4U & (((IData)((3U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))))
                          ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout2))
                          : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout2)) 
                        << 2U)));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
            = ((7U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
               | (8U & (((IData)((3U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))))
                          ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout3))
                          : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout3)) 
                        << 3U)));
    } else if ((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
            = ((0xeU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
               | (1U & ((IData)((3U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))))
                         ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout0))
                         : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout0))));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o 
            = (0xffffffffffffULL & ((2U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                                     ? (~ (((QData)((IData)(
                                                            (0xfffU 
                                                             & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3)))) 
                                            << 0x24U) 
                                           | (((QData)((IData)(
                                                               (0xfffU 
                                                                & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s2)))) 
                                               << 0x18U) 
                                              | (QData)((IData)(
                                                                ((0xfff000U 
                                                                  & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1) 
                                                                     << 0xcU)) 
                                                                 | (0xfffU 
                                                                    & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0))))))))
                                     : (((QData)((IData)(
                                                         (0xfffU 
                                                          & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3)))) 
                                         << 0x24U) 
                                        | (((QData)((IData)(
                                                            (0xfffU 
                                                             & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s2)))) 
                                            << 0x18U) 
                                           | (QData)((IData)(
                                                             ((0xfff000U 
                                                               & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1) 
                                                                  << 0xcU)) 
                                                              | (0xfffU 
                                                                 & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0)))))))));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout3;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
            = ((0xdU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
               | (2U & (((IData)((3U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))))
                          ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout1))
                          : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout1)) 
                        << 1U)));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
            = ((0xbU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
               | (4U & (((IData)((3U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))))
                          ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout2))
                          : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout2)) 
                        << 2U)));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
            = ((7U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
               | (8U & (((IData)((3U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))))
                          ? (~ (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout3))
                          : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout3)) 
                        << 3U)));
    } else if ((2U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))) {
        if ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))) {
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                = (0x1ffffffffffffULL & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux 
                                         - ((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                                             + vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux) 
                                            + (QData)((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux)))));
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o 
                = (0xffffffffffffULL & vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp);
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o 
                = (1U & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                                 >> 0x30U)));
            if (((1U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))) 
                 | (1U == (3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                 >> 2U))))) {
                vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o = 0U;
            } else {
                vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
                    = ((3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
                       | (8U & ((~ (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                                            >> 0x30U))) 
                                << 3U)));
                vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
                    = (0xcU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o));
            }
        } else {
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                = (0x1ffffffffffffULL & (~ (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux 
                                            + ((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                                                + vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux) 
                                               + (QData)((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux))))));
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o 
                = (0xffffffffffffULL & vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp);
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o 
                = (1U & (~ (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                                    >> 0x30U))));
            if (((1U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))) 
                 | (1U == (3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                 >> 2U))))) {
                vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o = 0U;
            } else {
                vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
                    = ((3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
                       | (8U & ((~ (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                                            >> 0x30U))) 
                                << 3U)));
                vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
                    = (0xcU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o));
            }
        }
    } else if ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
            = (0x1ffffffffffffULL & ((~ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux) 
                                     + ((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                                         + vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux) 
                                        + (QData)((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux)))));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o 
            = (0xffffffffffffULL & vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp);
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o 
            = (1U & (~ (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                                >> 0x30U))));
        if (((1U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))) 
             | (1U == (3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                             >> 2U))))) {
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o = 0U;
        } else {
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
                = ((3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o)) 
                   | (8U & ((~ (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                                        >> 0x30U))) 
                            << 3U)));
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
                = (0xcU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o));
        }
    } else {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
            = (0x1ffffffffffffULL & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux 
                                     + ((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                                         + vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux) 
                                        + (QData)((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux)))));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o 
            = (0xffffffffffffULL & vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp);
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o 
            = (1U & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                             >> 0x30U)));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o 
            = (((1U == (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))) 
                | (1U == (3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                >> 2U)))) ? 0U : (8U 
                                                  & ((IData)(
                                                             (vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp 
                                                              >> 0x30U)) 
                                                     << 3U)));
    }
    vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h52be7c85__0 
        = (vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o 
           ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_pattern);
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__12(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__12\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__M1_needs_invert_pipelined_out 
        = (1U & (vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg
                 [1U] >> 1U));
    vlSelf->double_mult_one_dsp__DOT__M0_needs_invert_pipelined_out 
        = (1U & vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg
           [1U]);
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__13(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__13\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__DSP_D = (((IData)(vlSelf->double_mult_one_dsp__DOT__signal_is_negative_a1) 
                                                << 0x11U) 
                                               | (IData)(vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__signal_is_negative));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__D 
        = vlSelf->double_mult_one_dsp__DOT__DSP_D;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__14(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__14\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__15(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__15\n"); );
    // Body
    if (vlSelf->rst) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2 = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2 = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1 = 0U;
    } else if (vlSelf->clk_en) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_o_mux;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_o_mux;
    }
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__16(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__16\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux 
        = ((~ (IData)((0U != (0xcU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))))) 
           & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp));
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__17(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__17\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux 
        = ((8U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))
            ? ((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))
                ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_mux
                : vlSelf->double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd)
            : 0ULL);
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__18(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__18\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux 
        = ((0x40U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))
            ? ((0x20U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))
                ? (((QData)((IData)((0x1ffffU & (- (IData)(
                                                           (1U 
                                                            & (IData)(
                                                                      (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                                                                       >> 0x2fU)))))))) 
                    << 0x1fU) | (QData)((IData)((0x7fffffffU 
                                                 & (IData)(
                                                           (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                                                            >> 0x11U))))))
                : ((0x10U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))
                    ? 0ULL : vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux))
            : ((0x20U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))
                ? ((0x10U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))
                    ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_mux
                    : vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux)
                : 0ULL));
}

VL_INLINE_OPT void Vtop___024root___nba_comb__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o 
        = (0xffffffffffffULL == (0xffffffffffffULL 
                                 & ((~ vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h52be7c85__0) 
                                    | vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_mask)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o 
        = (0xffffffffffffULL == (vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h52be7c85__0 
                                 | vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_mask));
}

VL_INLINE_OPT void Vtop___024root___nba_comb__TOP__1(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__1\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_preaddsub 
        = ((2U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
            ? 0U : (0x1ffffffU & ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
                                   ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1
                                   : vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_mux)));
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__20(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__20\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__DSP_A;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__21(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__21\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__DSP_B;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__22(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__22\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp 
        = (1U & ((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux))
                  ? ((2U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux))
                      ? ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux))
                          ? (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                                     >> 0x2fU)) : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7))
                      : ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux))
                          ? (~ (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                                        >> 0x2fU)))
                          : (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux)))
                  : ((1U & (~ ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux) 
                               >> 1U))) && ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux)) 
                                            || (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0)))));
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__23(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__23\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__24(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__24\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__multsignout_o_opmode 
        = ((4U != (7U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                         >> 4U))) & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux 
                                             >> 0x2aU)));
}

VL_INLINE_OPT void Vtop___024root___nba_comb__TOP__2(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__2\n"); );
    // Body
    if ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__s 
            = (0xffffffffffffULL & (((~ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux) 
                                     ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux) 
                                    ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
            = (((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                 | (~ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux)) 
                & vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux) 
               | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                  & (~ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux)));
    } else {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__s 
            = (0xffffffffffffULL & ((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux 
                                     ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux) 
                                    ^ vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux));
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
            = (((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                 | vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux) 
                & vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux) 
               | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                  & vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux));
    }
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__comux 
        = ((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
            ? 0ULL : vlSelf->double_mult_one_dsp__DOT__inst__DOT__co);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co11_lsb 
        = (1U & ((~ ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                     >> 2U)) & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                        >> 0xbU))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co23_lsb 
        = (1U & ((~ ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                     >> 2U)) & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                        >> 0x17U))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co35_lsb 
        = (1U & ((~ ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                     >> 2U)) & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                        >> 0x23U))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux 
        = ((8U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
            ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__co
            : vlSelf->double_mult_one_dsp__DOT__inst__DOT__s);
}

VL_INLINE_OPT void Vtop___024root___nba_comb__TOP__3(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__3\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_addsub 
        = (0x1ffffffU & ((8U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
                          ? ((- vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_preaddsub) 
                             + vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_he8c6bcf9__0)
                          : (vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_preaddsub 
                             + vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_he8c6bcf9__0)));
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__25(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__25\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__DSP_A = (((IData)(vlSelf->double_mult_one_dsp__DOT__i_a1_pipelined) 
                                                << 0x11U) 
                                               | (0x7fU 
                                                  & (IData)(vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__o_signal)));
    vlSelf->double_mult_one_dsp__DOT__DSP_B = vlSelf->double_mult_one_dsp__DOT__check_b__DOT__o_signal;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__A 
        = vlSelf->double_mult_one_dsp__DOT__DSP_A;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__B 
        = vlSelf->double_mult_one_dsp__DOT__DSP_B;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__26(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__26\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__27(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__27\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYCASCOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__28(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__28\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__mult_cout 
        = (1U & (~ (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                            >> 0x2aU))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__P 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux;
    vlSelf->double_mult_one_dsp__DOT__DSP_P = vlSelf->double_mult_one_dsp__DOT__inst__DOT__P;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PCOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__P;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__29(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__29\n"); );
    // Body
    if (vlSelf->rst) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1 = 0ULL;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg = 0ULL;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg = 0U;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1 = 0ULL;
    } else if (vlSelf->clk_en) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1 
            = vlSelf->double_mult_one_dsp__DOT__DSP_C;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__mult_o;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o;
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1 
            = vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o;
    }
    if (vlSelf->clk_en) {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7 
            = (1U & (~ ((vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_mult 
                         >> 0x18U) ^ (vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult 
                                      >> 0x11U))));
    }
}

VL_INLINE_OPT void Vtop___024root___nba_comb__TOP__4(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__4\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0 
        = (0x1fffU & (((((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                          ? 0U : (0x7ffU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__co))) 
                        << 1U) | (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux)) 
                      + (0xfffU & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C1 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0) 
                 >> 0xcU));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1 
        = (0x1fffU & (((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                        ? 0U : (0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                                  >> 0xbU)))) 
                      + ((0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux 
                                            >> 0xcU))) 
                         + VL_SHIFTR_III(13,13,32, (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0), 0xcU))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout0 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__co11_lsb) 
                 + (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__C1)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C2 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1) 
                 >> 0xcU));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s2 
        = (0x1fffU & (((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                        ? 0U : (0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                                  >> 0x17U)))) 
                      + ((0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux 
                                            >> 0x18U))) 
                         + VL_SHIFTR_III(13,13,32, (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1), 0xcU))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout1 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__co23_lsb) 
                 + (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__C2)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C3 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s2) 
                 >> 0xcU));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout2 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__co35_lsb) 
                 + (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__C3)));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3 
        = (0x3fffU & (((4U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux))
                        ? 0U : (0x1fffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__co 
                                                   >> 0x23U)))) 
                      + ((0xfffU & (IData)((vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux 
                                            >> 0x24U))) 
                         + (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__C3))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout3 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3) 
                 >> 0xcU));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout4 
        = (1U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3) 
                 >> 0xdU));
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__30(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__30\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__DSP_C = (((QData)((IData)(
                                                                (0xffffU 
                                                                 & (- (IData)((IData)(vlSelf->double_mult_one_dsp__DOT__M1_needs_invert_pipelined_adder)))))) 
                                                << 0x11U) 
                                               | (QData)((IData)(
                                                                 (0xffffU 
                                                                  & (- (IData)((IData)(vlSelf->double_mult_one_dsp__DOT__M0_needs_invert_pipelined_adder)))))));
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C 
        = vlSelf->double_mult_one_dsp__DOT__DSP_C;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__31(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__31\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_mult 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_mux;
}

VL_INLINE_OPT void Vtop___024root___nba_comb__TOP__5(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__5\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult 
        = ((0x10U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
            ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1
            : vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_mux);
}

VL_INLINE_OPT void Vtop___024root___nba_comb__TOP__6(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__6\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__mult_o 
        = (0x7ffffffffffULL & ((((QData)((IData)((0x3ffffU 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_mux 
                                                                   >> 0x18U))))))) 
                                 << 0x19U) | (QData)((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_mux))) 
                               * (((QData)((IData)(
                                                   (0x1ffffffU 
                                                    & (- (IData)(
                                                                 (1U 
                                                                  & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult 
                                                                     >> 0x11U))))))) 
                                   << 0x12U) | (QData)((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult)))));
}

void Vtop___024root___nba_sequent__TOP__19(Vtop___024root* vlSelf);

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((0x1000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((0x400000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((0x100000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__4(vlSelf);
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__5(vlSelf);
    }
    if ((0x400ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__6(vlSelf);
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__7(vlSelf);
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__8(vlSelf);
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__9(vlSelf);
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__10(vlSelf);
    }
    if ((0x10000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__11(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__12(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__13(vlSelf);
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__14(vlSelf);
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__15(vlSelf);
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__16(vlSelf);
    }
    if ((0x4000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__17(vlSelf);
    }
    if ((0x8000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__18(vlSelf);
    }
    if ((0x2000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__19(vlSelf);
    }
    if ((0x1010000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((0x18ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_comb__TOP__1(vlSelf);
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__20(vlSelf);
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__21(vlSelf);
    }
    if ((0x40000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__22(vlSelf);
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__23(vlSelf);
    }
    if ((0x1000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__24(vlSelf);
    }
    if ((0xe000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_comb__TOP__2(vlSelf);
    }
    if ((0x418ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_comb__TOP__3(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__25(vlSelf);
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__26(vlSelf);
    }
    if ((0x200000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__27(vlSelf);
    }
    if ((0x800000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__28(vlSelf);
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__29(vlSelf);
    }
    if ((0x8e000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_comb__TOP__4(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__30(vlSelf);
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__31(vlSelf);
    }
    if ((0x88ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_comb__TOP__5(vlSelf);
    }
    if ((0x888ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_comb__TOP__6(vlSelf);
    }
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<25> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtop___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtop___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtop___024root___eval_phase__nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtop___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/double_mult_one_dsp.sv", 6, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vtop___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/double_mult_one_dsp.sv", 6, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/double_mult_one_dsp.sv", 6, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtop___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtop___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
    if (VL_UNLIKELY((vlSelf->clk_en & 0xfeU))) {
        Verilated::overWidthError("clk_en");}
    if (VL_UNLIKELY((vlSelf->i_valid & 0xfeU))) {
        Verilated::overWidthError("i_valid");}
}
#endif  // VL_DEBUG
