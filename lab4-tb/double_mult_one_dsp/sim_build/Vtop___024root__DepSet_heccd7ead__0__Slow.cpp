// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_static__TOP(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    // Body
    Vtop___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtop___024root___eval_static__TOP(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static__TOP\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ping_opmode_drc_check = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_mask = 0ULL;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_mux = 0U;
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    // Body
    Vtop___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__rst__0 = vlSelf->rst;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__DSP_A__0 
        = vlSelf->double_mult_one_dsp__DOT__DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__CLK_in__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__DSP_B__0 
        = vlSelf->double_mult_one_dsp__DOT__DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qp_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_hf1ca7a2a__0 = (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_hf1ca9b4f__0 = (3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_h0cec2dae__0 = (7U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qx_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qy_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qz_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_hac06f174__0 = (1U & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_hbf4ffa18__0 = (1U & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_ha2b2cbcb__0 = (1U & (IData)(
                                                         (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_hdb8f1fdc__0 = (3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1;
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial__TOP\n"); );
    // Body
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux = 5U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux = 0x35U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0 = 0U;
    vlSelf->double_mult_one_dsp__DOT__signal_is_negative_a1 = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__opmode_valid_flag = 1U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__invalid_opmode = 1U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ping_opmode_drc_check = 1U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_pattern = 0ULL;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ACIN = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ALUMODE = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__BCIN = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYCASCIN = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYIN = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYINSEL = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEALUMODE = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CECARRYIN = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CECTRL = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEINMODE = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__INMODE = 5U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__MULTSIGNIN = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__OPMODE = 0x35U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PCIN = 0ULL;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTALLCARRYIN = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTALUMODE = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTCTRL = 0U;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTINMODE = 0U;
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/double_mult_one_dsp.sv", 6, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtop___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0;
    double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h1c46a0e9__0 = 0;
    // Body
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
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CLK_in 
        = vlSelf->clk;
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
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd 
        = ((4U == (7U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                         >> 4U))) ? 0ULL : 0xffffffffffffULL);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_mult 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_mux;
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
    vlSelf->o_valid = vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg
        [5U];
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__P 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult 
        = ((0x10U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux))
            ? vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1
            : vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_mux);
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
    vlSelf->double_mult_one_dsp__DOT__o_valid = vlSelf->o_valid;
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__o_signal 
        = vlSelf->o_valid;
    vlSelf->double_mult_one_dsp__DOT__DSP_P = vlSelf->double_mult_one_dsp__DOT__inst__DOT__P;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PCOUT 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__P;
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

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtop___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge clk or posedge rst)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([changed] double_mult_one_dsp.DSP_A)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(posedge double_mult_one_dsp.inst.CLK_in)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @([changed] double_mult_one_dsp.inst.qa_o_reg2)\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @([changed] double_mult_one_dsp.inst.qa_o_mux or [changed] double_mult_one_dsp.inst.qa_o_reg1)\n");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 6 is active: @([changed] double_mult_one_dsp.DSP_B)\n");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 7 is active: @([changed] double_mult_one_dsp.inst.qb_o_reg2)\n");
    }
    if ((0x100ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 8 is active: @([changed] double_mult_one_dsp.inst.qb_o_mux or [changed] double_mult_one_dsp.inst.qb_o_reg1)\n");
    }
    if ((0x200ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 9 is active: @([changed] double_mult_one_dsp.inst.qc_o_reg1)\n");
    }
    if ((0x400ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 10 is active: @([changed] double_mult_one_dsp.inst.qd_o_reg1)\n");
    }
    if ((0x800ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 11 is active: @([changed] double_mult_one_dsp.inst.qad_o_reg1)\n");
    }
    if ((0x1000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 12 is active: @([changed] double_mult_one_dsp.inst.qmult_o_reg)\n");
    }
    if ((0x2000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 13 is active: @([changed] double_mult_one_dsp.inst.qa_o_mux or [changed] double_mult_one_dsp.inst.qb_o_mux or [changed] double_mult_one_dsp.inst.qcarryinsel_o_mux or [changed] double_mult_one_dsp.inst.qmult_o_mux or [changed] double_mult_one_dsp.inst.qp_o_mux or [changed] double_mult_one_dsp.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x4000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 14 is active: @([changed] double_mult_one_dsp.inst.qc_o_mux or [changed] double_mult_one_dsp.inst.qcarryinsel_o_mux or [changed] double_mult_one_dsp.inst.y_mac_cascd or [changed] double_mult_one_dsp.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x8000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 15 is active: @([changed] double_mult_one_dsp.inst.qc_o_mux or [changed] double_mult_one_dsp.inst.qcarryinsel_o_mux or [changed] double_mult_one_dsp.inst.qp_o_mux or [changed] double_mult_one_dsp.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x10000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 16 is active: @([changed] double_mult_one_dsp.inst.qalumode_o_mux or [changed] double_mult_one_dsp.inst.qcarryin_o_mux or [changed] double_mult_one_dsp.inst.qopmode_o_mux or [changed] double_mult_one_dsp.inst.qx_o_mux or [changed] double_mult_one_dsp.inst.qy_o_mux or [changed] double_mult_one_dsp.inst.qz_o_mux)\n");
    }
    if ((0x20000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 17 is active: @([changed] double_mult_one_dsp.inst.qcarryin_o_reg7 or [changed] double_mult_one_dsp.inst.ad_mult[24] or [changed] double_mult_one_dsp.inst.b_mult[17])\n");
    }
    if ((0x40000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 18 is active: @([changed] double_mult_one_dsp.inst.carrycascout_o_mux or [changed] double_mult_one_dsp.inst.qcarryin_o_mux0 or [changed] double_mult_one_dsp.inst.qcarryin_o_mux7 or [changed] double_mult_one_dsp.inst.qcarryinsel_o_mux or [changed] double_mult_one_dsp.inst.qp_o_mux[47])\n");
    }
    if ((0x80000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 19 is active: @([changed] double_mult_one_dsp.inst.qcarryin_o_mux_tmp or [changed] double_mult_one_dsp.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x100000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 20 is active: @([changed] double_mult_one_dsp.inst.carryout_o_reg)\n");
    }
    if ((0x200000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 21 is active: @([changed] double_mult_one_dsp.inst.carrycascout_o_reg)\n");
    }
    if ((0x400000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 22 is active: @([changed] double_mult_one_dsp.inst.qmultsignout_o_reg)\n");
    }
    if ((0x800000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 23 is active: @([changed] double_mult_one_dsp.inst.qp_o_reg1)\n");
    }
    if ((0x1000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 24 is active: @([changed] double_mult_one_dsp.inst.qc_o_mux)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge clk or posedge rst)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([changed] double_mult_one_dsp.DSP_A)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(posedge double_mult_one_dsp.inst.CLK_in)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @([changed] double_mult_one_dsp.inst.qa_o_reg2)\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @([changed] double_mult_one_dsp.inst.qa_o_mux or [changed] double_mult_one_dsp.inst.qa_o_reg1)\n");
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 6 is active: @([changed] double_mult_one_dsp.DSP_B)\n");
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 7 is active: @([changed] double_mult_one_dsp.inst.qb_o_reg2)\n");
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 8 is active: @([changed] double_mult_one_dsp.inst.qb_o_mux or [changed] double_mult_one_dsp.inst.qb_o_reg1)\n");
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 9 is active: @([changed] double_mult_one_dsp.inst.qc_o_reg1)\n");
    }
    if ((0x400ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 10 is active: @([changed] double_mult_one_dsp.inst.qd_o_reg1)\n");
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 11 is active: @([changed] double_mult_one_dsp.inst.qad_o_reg1)\n");
    }
    if ((0x1000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 12 is active: @([changed] double_mult_one_dsp.inst.qmult_o_reg)\n");
    }
    if ((0x2000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 13 is active: @([changed] double_mult_one_dsp.inst.qa_o_mux or [changed] double_mult_one_dsp.inst.qb_o_mux or [changed] double_mult_one_dsp.inst.qcarryinsel_o_mux or [changed] double_mult_one_dsp.inst.qmult_o_mux or [changed] double_mult_one_dsp.inst.qp_o_mux or [changed] double_mult_one_dsp.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x4000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 14 is active: @([changed] double_mult_one_dsp.inst.qc_o_mux or [changed] double_mult_one_dsp.inst.qcarryinsel_o_mux or [changed] double_mult_one_dsp.inst.y_mac_cascd or [changed] double_mult_one_dsp.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x8000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 15 is active: @([changed] double_mult_one_dsp.inst.qc_o_mux or [changed] double_mult_one_dsp.inst.qcarryinsel_o_mux or [changed] double_mult_one_dsp.inst.qp_o_mux or [changed] double_mult_one_dsp.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x10000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 16 is active: @([changed] double_mult_one_dsp.inst.qalumode_o_mux or [changed] double_mult_one_dsp.inst.qcarryin_o_mux or [changed] double_mult_one_dsp.inst.qopmode_o_mux or [changed] double_mult_one_dsp.inst.qx_o_mux or [changed] double_mult_one_dsp.inst.qy_o_mux or [changed] double_mult_one_dsp.inst.qz_o_mux)\n");
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 17 is active: @([changed] double_mult_one_dsp.inst.qcarryin_o_reg7 or [changed] double_mult_one_dsp.inst.ad_mult[24] or [changed] double_mult_one_dsp.inst.b_mult[17])\n");
    }
    if ((0x40000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 18 is active: @([changed] double_mult_one_dsp.inst.carrycascout_o_mux or [changed] double_mult_one_dsp.inst.qcarryin_o_mux0 or [changed] double_mult_one_dsp.inst.qcarryin_o_mux7 or [changed] double_mult_one_dsp.inst.qcarryinsel_o_mux or [changed] double_mult_one_dsp.inst.qp_o_mux[47])\n");
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 19 is active: @([changed] double_mult_one_dsp.inst.qcarryin_o_mux_tmp or [changed] double_mult_one_dsp.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x100000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 20 is active: @([changed] double_mult_one_dsp.inst.carryout_o_reg)\n");
    }
    if ((0x200000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 21 is active: @([changed] double_mult_one_dsp.inst.carrycascout_o_reg)\n");
    }
    if ((0x400000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 22 is active: @([changed] double_mult_one_dsp.inst.qmultsignout_o_reg)\n");
    }
    if ((0x800000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 23 is active: @([changed] double_mult_one_dsp.inst.qp_o_reg1)\n");
    }
    if ((0x1000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 24 is active: @([changed] double_mult_one_dsp.inst.qc_o_mux)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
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
    vlSelf->double_mult_one_dsp__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__i_valid = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__i_a0 = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__i_a1 = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__i_b = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__o_out0 = VL_RAND_RESET_I(16);
    vlSelf->double_mult_one_dsp__DOT__o_out1 = VL_RAND_RESET_I(16);
    vlSelf->double_mult_one_dsp__DOT__o_valid = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__i_a0_pipelined = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__i_a1_pipelined = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__i_b_pipelined = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__a0_star = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__a1_star = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__b_star = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__signal_is_negative_a0 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__signal_is_negative_a1 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__signal_is_negative_b = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__M0_needs_invert = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__M1_needs_invert = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__M0_needs_invert_pipelined_adder = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__M1_needs_invert_pipelined_adder = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__M0_needs_invert_pipelined_out = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__M1_needs_invert_pipelined_out = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__DSP_A = VL_RAND_RESET_I(30);
    vlSelf->double_mult_one_dsp__DOT__DSP_B = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__DSP_C = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__DSP_D = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__DSP_P = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT____Vcellinp__pipeline_M_invert_adder__i_signal = VL_RAND_RESET_I(2);
    vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__i_signal = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__o_signal = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__check_a0__DOT__signal_is_negative = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__check_b__DOT__i_signal = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__check_b__DOT__o_signal = VL_RAND_RESET_I(8);
    vlSelf->double_mult_one_dsp__DOT__check_b__DOT__signal_is_negative = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__i_signal = VL_RAND_RESET_I(2);
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__o_signal = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__i_signal = VL_RAND_RESET_I(2);
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__o_signal = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__i_signal = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__o_signal = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->double_mult_one_dsp__DOT__pipeline_o_valid__DOT____Vlvbound_ha5976f3a__0 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ACOUT = VL_RAND_RESET_I(30);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__BCOUT = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYCASCOUT = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYOUT = VL_RAND_RESET_I(4);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__MULTSIGNOUT = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__OVERFLOW = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__P = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNBDETECT = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PATTERNDETECT = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PCOUT = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__UNDERFLOW = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__A = VL_RAND_RESET_I(30);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ACIN = VL_RAND_RESET_I(30);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ALUMODE = VL_RAND_RESET_I(4);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__B = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__BCIN = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYCASCIN = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYIN = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CARRYINSEL = VL_RAND_RESET_I(3);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEA1 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEA2 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEAD = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEALUMODE = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEB1 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEB2 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEC = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CECARRYIN = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CECTRL = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CED = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEINMODE = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEM = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CEP = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CLK = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__D = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__INMODE = VL_RAND_RESET_I(5);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__MULTSIGNIN = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__OPMODE = VL_RAND_RESET_I(7);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__PCIN = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTA = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTALLCARRYIN = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTALUMODE = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTB = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTC = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTCTRL = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTD = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTINMODE = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTM = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__RSTP = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_o_mux = VL_RAND_RESET_I(30);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_mux = VL_RAND_RESET_I(30);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1 = VL_RAND_RESET_I(30);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2 = VL_RAND_RESET_I(30);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qacout_o_mux = VL_RAND_RESET_I(30);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_mux = VL_RAND_RESET_I(5);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qinmode_o_reg = VL_RAND_RESET_I(5);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__a_preaddsub = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_o_mux = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_mux = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1 = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2 = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qbcout_o_mux = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux = VL_RAND_RESET_I(3);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_reg1 = VL_RAND_RESET_I(3);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__d_o_mux = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_mux = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1 = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux = VL_RAND_RESET_Q(43);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg = VL_RAND_RESET_Q(43);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1 = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1 = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux = VL_RAND_RESET_I(7);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_reg1 = VL_RAND_RESET_I(7);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg0 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux = VL_RAND_RESET_I(4);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_reg1 = VL_RAND_RESET_I(4);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__invalid_opmode = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__opmode_valid_flag = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ping_opmode_drc_check = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__multsignout_o_mux = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__multsignout_o_opmode = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_full_tmp = VL_RAND_RESET_Q(49);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_hlf1_tmp = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_hlf2_tmp = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_qrt1_tmp = VL_RAND_RESET_I(13);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_qrt2_tmp = VL_RAND_RESET_I(13);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_qrt3_tmp = VL_RAND_RESET_I(13);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_qrt4_tmp = VL_RAND_RESET_I(13);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_mux = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_mux = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_pattern = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__the_mask = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg = VL_RAND_RESET_I(4);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_mux = VL_RAND_RESET_I(4);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_x_o = VL_RAND_RESET_I(4);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg1 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdet_o_reg2 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg1 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__pdetb_o_reg2 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__overflow_o = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__underflow_o = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__mult_o = VL_RAND_RESET_Q(43);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_addsub = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_mult = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1 = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_mux = VL_RAND_RESET_I(25);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult = VL_RAND_RESET_I(18);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__CLK_in = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__mult_cout = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__comux = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__smux = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__tmp_carrycascout_in = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__alu_o = VL_RAND_RESET_Q(48);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o = VL_RAND_RESET_I(4);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s0 = VL_RAND_RESET_I(13);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout0 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C1 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co11_lsb = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s1 = VL_RAND_RESET_I(13);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout1 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C2 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co23_lsb = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s2 = VL_RAND_RESET_I(13);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout2 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__C3 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__co35_lsb = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__s3 = VL_RAND_RESET_I(14);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout3 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__cout4 = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp = VL_RAND_RESET_I(1);
    vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_h52be7c85__0 = 0;
    vlSelf->double_mult_one_dsp__DOT__inst__DOT____VdfgTmp_he8c6bcf9__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__rst__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__DSP_A__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__CLK_in__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_mux__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__DSP_B__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_mux__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qp_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_hf1ca7a2a__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_hf1ca9b4f__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr_h0cec2dae__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux__0 = VL_RAND_RESET_I(7);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qx_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qy_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qz_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hac06f174__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hbf4ffa18__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_ha2b2cbcb__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hdb8f1fdc__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__VactDidInit = 0;
}
