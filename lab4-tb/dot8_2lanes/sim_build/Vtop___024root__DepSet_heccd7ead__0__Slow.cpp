// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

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
            VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/dot8_2lanes.sv", 5, "", "Settle region did not converge.");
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

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf);
VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf);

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
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge dot8_2lanes.mult_gen[0].mult_inst.clk)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.DSP_A)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(posedge dot8_2lanes.mult_gen[0].mult_inst.inst.CLK_in)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 6 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.DSP_B)\n");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 7 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x100ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 8 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x200ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 9 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x400ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 10 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x800ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 11 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x1000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 12 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x2000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 13 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x4000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 14 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x8000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 15 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x10000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 16 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x20000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 17 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x40000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 18 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x80000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 19 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x100000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 20 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x200000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 21 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x400000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 22 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x800000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 23 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x1000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 24 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x2000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 25 is active: @(posedge dot8_2lanes.mult_gen[1].mult_inst.clk)\n");
    }
    if ((0x4000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 26 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.DSP_A)\n");
    }
    if ((0x8000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 27 is active: @(posedge dot8_2lanes.mult_gen[1].mult_inst.inst.CLK_in)\n");
    }
    if ((0x10000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 28 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x20000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 29 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x40000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 30 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.DSP_B)\n");
    }
    if ((0x80000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 31 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x100000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 32 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x200000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 33 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x400000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 34 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x800000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 35 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x1000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 36 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x2000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 37 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x4000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 38 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x8000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 39 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x10000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 40 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x20000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 41 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x40000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 42 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x80000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 43 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x100000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 44 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x200000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 45 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x400000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 46 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x800000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 47 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x1000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 48 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x2000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 49 is active: @(posedge dot8_2lanes.mult_gen[2].mult_inst.clk)\n");
    }
    if ((0x4000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 50 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.DSP_A)\n");
    }
    if ((0x8000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 51 is active: @(posedge dot8_2lanes.mult_gen[2].mult_inst.inst.CLK_in)\n");
    }
    if ((0x10000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 52 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x20000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 53 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x40000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 54 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.DSP_B)\n");
    }
    if ((0x80000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 55 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x100000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 56 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x200000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 57 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x400000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 58 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x800000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 59 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x1000000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 60 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x2000000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 61 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x4000000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 62 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x8000000000000000ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 63 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 64 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qz_o_mux)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 65 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.b_mult[17])\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 66 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 67 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 68 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 69 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 70 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 71 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x100ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 72 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x200ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 73 is active: @(posedge dot8_2lanes.mult_gen[3].mult_inst.clk)\n");
    }
    if ((0x400ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 74 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.DSP_A)\n");
    }
    if ((0x800ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 75 is active: @(posedge dot8_2lanes.mult_gen[3].mult_inst.inst.CLK_in)\n");
    }
    if ((0x1000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 76 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x2000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 77 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x4000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 78 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.DSP_B)\n");
    }
    if ((0x8000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 79 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x10000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 80 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x20000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 81 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x40000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 82 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x80000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 83 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x100000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 84 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x200000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 85 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x400000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 86 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x800000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 87 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x1000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 88 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x2000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 89 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x4000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 90 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x8000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 91 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x10000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 92 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x20000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 93 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x40000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 94 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x80000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 95 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x100000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 96 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x200000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 97 is active: @(posedge dot8_2lanes.mult_gen[4].mult_inst.clk)\n");
    }
    if ((0x400000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 98 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.DSP_A)\n");
    }
    if ((0x800000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 99 is active: @(posedge dot8_2lanes.mult_gen[4].mult_inst.inst.CLK_in)\n");
    }
    if ((0x1000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 100 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x2000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 101 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x4000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 102 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.DSP_B)\n");
    }
    if ((0x8000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 103 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x10000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 104 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x20000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 105 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x40000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 106 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x80000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 107 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x100000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 108 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x200000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 109 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x400000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 110 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x800000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 111 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x1000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 112 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x2000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 113 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x4000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 114 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x8000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 115 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x10000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 116 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x20000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 117 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x40000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 118 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x80000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 119 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x100000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 120 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x200000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 121 is active: @(posedge dot8_2lanes.mult_gen[5].mult_inst.clk)\n");
    }
    if ((0x400000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 122 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.DSP_A)\n");
    }
    if ((0x800000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 123 is active: @(posedge dot8_2lanes.mult_gen[5].mult_inst.inst.CLK_in)\n");
    }
    if ((0x1000000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 124 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x2000000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 125 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x4000000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 126 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.DSP_B)\n");
    }
    if ((0x8000000000000000ULL & vlSelf->__VactTriggered.word(1U))) {
        VL_DBG_MSGF("         'act' region trigger index 127 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 128 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 129 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 130 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 131 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x10ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 132 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x20ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 133 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x40ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 134 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x80ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 135 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x100ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 136 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x200ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 137 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x400ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 138 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x800ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 139 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x1000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 140 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x2000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 141 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x4000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 142 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x8000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 143 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x10000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 144 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x20000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 145 is active: @(posedge dot8_2lanes.mult_gen[6].mult_inst.clk)\n");
    }
    if ((0x40000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 146 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.DSP_A)\n");
    }
    if ((0x80000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 147 is active: @(posedge dot8_2lanes.mult_gen[6].mult_inst.inst.CLK_in)\n");
    }
    if ((0x100000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 148 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x200000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 149 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x400000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 150 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.DSP_B)\n");
    }
    if ((0x800000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 151 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x1000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 152 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x2000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 153 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x4000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 154 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x8000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 155 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x10000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 156 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x20000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 157 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x40000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 158 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x80000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 159 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x100000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 160 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x200000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 161 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x400000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 162 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x800000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 163 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x1000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 164 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x2000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 165 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x4000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 166 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x8000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 167 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x10000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 168 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x20000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 169 is active: @(posedge dot8_2lanes.mult_gen[7].mult_inst.clk)\n");
    }
    if ((0x40000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 170 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.DSP_A)\n");
    }
    if ((0x80000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 171 is active: @(posedge dot8_2lanes.mult_gen[7].mult_inst.inst.CLK_in)\n");
    }
    if ((0x100000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 172 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x200000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 173 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x400000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 174 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.DSP_B)\n");
    }
    if ((0x800000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 175 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x1000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 176 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x2000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 177 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x4000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 178 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x8000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 179 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x10000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 180 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x20000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 181 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x40000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 182 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x80000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 183 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x100000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 184 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x200000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 185 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x400000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 186 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x800000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 187 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x1000000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 188 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x2000000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 189 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x4000000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 190 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x8000000000000000ULL & vlSelf->__VactTriggered.word(2U))) {
        VL_DBG_MSGF("         'act' region trigger index 191 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(3U))) {
        VL_DBG_MSGF("         'act' region trigger index 192 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qc_o_mux)\n");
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
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge dot8_2lanes.mult_gen[0].mult_inst.clk)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.DSP_A)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(posedge dot8_2lanes.mult_gen[0].mult_inst.inst.CLK_in)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 6 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.DSP_B)\n");
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 7 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 8 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 9 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x400ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 10 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 11 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x1000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 12 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x2000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 13 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x4000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 14 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x8000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 15 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x10000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 16 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 17 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x40000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 18 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 19 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x100000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 20 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x200000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 21 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x400000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 22 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x800000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 23 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x1000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 24 is active: @([changed] dot8_2lanes.mult_gen[0].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x2000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 25 is active: @(posedge dot8_2lanes.mult_gen[1].mult_inst.clk)\n");
    }
    if ((0x4000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 26 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.DSP_A)\n");
    }
    if ((0x8000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 27 is active: @(posedge dot8_2lanes.mult_gen[1].mult_inst.inst.CLK_in)\n");
    }
    if ((0x10000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 28 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x20000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 29 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x40000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 30 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.DSP_B)\n");
    }
    if ((0x80000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 31 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x100000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 32 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x200000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 33 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x400000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 34 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x800000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 35 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x1000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 36 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x2000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 37 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x4000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 38 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x8000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 39 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x10000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 40 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x20000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 41 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x40000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 42 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x80000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 43 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x100000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 44 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x200000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 45 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x400000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 46 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x800000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 47 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x1000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 48 is active: @([changed] dot8_2lanes.mult_gen[1].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x2000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 49 is active: @(posedge dot8_2lanes.mult_gen[2].mult_inst.clk)\n");
    }
    if ((0x4000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 50 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.DSP_A)\n");
    }
    if ((0x8000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 51 is active: @(posedge dot8_2lanes.mult_gen[2].mult_inst.inst.CLK_in)\n");
    }
    if ((0x10000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 52 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x20000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 53 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x40000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 54 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.DSP_B)\n");
    }
    if ((0x80000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 55 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x100000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 56 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x200000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 57 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x400000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 58 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x800000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 59 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x1000000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 60 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x2000000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 61 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x4000000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 62 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x8000000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 63 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 64 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qz_o_mux)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 65 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.b_mult[17])\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 66 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 67 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 68 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 69 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 70 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 71 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 72 is active: @([changed] dot8_2lanes.mult_gen[2].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 73 is active: @(posedge dot8_2lanes.mult_gen[3].mult_inst.clk)\n");
    }
    if ((0x400ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 74 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.DSP_A)\n");
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 75 is active: @(posedge dot8_2lanes.mult_gen[3].mult_inst.inst.CLK_in)\n");
    }
    if ((0x1000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 76 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x2000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 77 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x4000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 78 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.DSP_B)\n");
    }
    if ((0x8000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 79 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x10000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 80 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 81 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x40000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 82 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 83 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x100000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 84 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x200000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 85 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x400000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 86 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x800000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 87 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x1000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 88 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x2000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 89 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x4000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 90 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x8000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 91 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x10000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 92 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x20000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 93 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x40000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 94 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x80000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 95 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x100000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 96 is active: @([changed] dot8_2lanes.mult_gen[3].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x200000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 97 is active: @(posedge dot8_2lanes.mult_gen[4].mult_inst.clk)\n");
    }
    if ((0x400000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 98 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.DSP_A)\n");
    }
    if ((0x800000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 99 is active: @(posedge dot8_2lanes.mult_gen[4].mult_inst.inst.CLK_in)\n");
    }
    if ((0x1000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 100 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x2000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 101 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x4000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 102 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.DSP_B)\n");
    }
    if ((0x8000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 103 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x10000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 104 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x20000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 105 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x40000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 106 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x80000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 107 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x100000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 108 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x200000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 109 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x400000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 110 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x800000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 111 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x1000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 112 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x2000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 113 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x4000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 114 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x8000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 115 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x10000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 116 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x20000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 117 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x40000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 118 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x80000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 119 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x100000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 120 is active: @([changed] dot8_2lanes.mult_gen[4].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x200000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 121 is active: @(posedge dot8_2lanes.mult_gen[5].mult_inst.clk)\n");
    }
    if ((0x400000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 122 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.DSP_A)\n");
    }
    if ((0x800000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 123 is active: @(posedge dot8_2lanes.mult_gen[5].mult_inst.inst.CLK_in)\n");
    }
    if ((0x1000000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 124 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x2000000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 125 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x4000000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 126 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.DSP_B)\n");
    }
    if ((0x8000000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        VL_DBG_MSGF("         'nba' region trigger index 127 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 128 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 129 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 130 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 131 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 132 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 133 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 134 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 135 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 136 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 137 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x400ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 138 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 139 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x1000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 140 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x2000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 141 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x4000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 142 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x8000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 143 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x10000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 144 is active: @([changed] dot8_2lanes.mult_gen[5].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 145 is active: @(posedge dot8_2lanes.mult_gen[6].mult_inst.clk)\n");
    }
    if ((0x40000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 146 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.DSP_A)\n");
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 147 is active: @(posedge dot8_2lanes.mult_gen[6].mult_inst.inst.CLK_in)\n");
    }
    if ((0x100000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 148 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x200000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 149 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x400000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 150 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.DSP_B)\n");
    }
    if ((0x800000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 151 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x1000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 152 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x2000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 153 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x4000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 154 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x8000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 155 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x10000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 156 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x20000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 157 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x40000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 158 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x80000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 159 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x100000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 160 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x200000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 161 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x400000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 162 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x800000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 163 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x1000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 164 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x2000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 165 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x4000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 166 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x8000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 167 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((0x10000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 168 is active: @([changed] dot8_2lanes.mult_gen[6].mult_inst.inst.qc_o_mux)\n");
    }
    if ((0x20000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 169 is active: @(posedge dot8_2lanes.mult_gen[7].mult_inst.clk)\n");
    }
    if ((0x40000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 170 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.DSP_A)\n");
    }
    if ((0x80000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 171 is active: @(posedge dot8_2lanes.mult_gen[7].mult_inst.inst.CLK_in)\n");
    }
    if ((0x100000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 172 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qa_o_reg2)\n");
    }
    if ((0x200000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 173 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qa_o_reg1)\n");
    }
    if ((0x400000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 174 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.DSP_B)\n");
    }
    if ((0x800000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 175 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qb_o_reg2)\n");
    }
    if ((0x1000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 176 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qb_o_reg1)\n");
    }
    if ((0x2000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 177 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qc_o_reg1)\n");
    }
    if ((0x4000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 178 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qd_o_reg1)\n");
    }
    if ((0x8000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 179 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qad_o_reg1)\n");
    }
    if ((0x10000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 180 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qmult_o_reg)\n");
    }
    if ((0x20000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 181 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qa_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qb_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qmult_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qopmode_o_mux[1:0])\n");
    }
    if ((0x40000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 182 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.y_mac_cascd or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qopmode_o_mux[3:2])\n");
    }
    if ((0x80000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 183 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qc_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qp_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qopmode_o_mux[6:4])\n");
    }
    if ((0x100000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 184 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qalumode_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qopmode_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qx_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qy_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qz_o_mux)\n");
    }
    if ((0x200000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 185 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_reg7 or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.ad_mult[24] or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.b_mult[17])\n");
    }
    if ((0x400000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 186 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.carrycascout_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_mux0 or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_mux7 or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryinsel_o_mux or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qp_o_mux[47])\n");
    }
    if ((0x800000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 187 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qcarryin_o_mux_tmp or [changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qalumode_o_mux[3:2])\n");
    }
    if ((0x1000000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 188 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.carryout_o_reg)\n");
    }
    if ((0x2000000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 189 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.carrycascout_o_reg)\n");
    }
    if ((0x4000000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 190 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qmultsignout_o_reg)\n");
    }
    if ((0x8000000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        VL_DBG_MSGF("         'nba' region trigger index 191 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qp_o_reg1)\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(3U))) {
        VL_DBG_MSGF("         'nba' region trigger index 192 is active: @([changed] dot8_2lanes.mult_gen[7].mult_inst.inst.qc_o_mux)\n");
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
    vlSelf->vec0_lane0 = VL_RAND_RESET_Q(64);
    vlSelf->vec0_lane1 = VL_RAND_RESET_Q(64);
    vlSelf->vec1 = VL_RAND_RESET_Q(64);
    vlSelf->ivalid_lane0 = VL_RAND_RESET_I(1);
    vlSelf->ivalid_lane1 = VL_RAND_RESET_I(1);
    vlSelf->result_lane0 = VL_RAND_RESET_I(32);
    vlSelf->result_lane1 = VL_RAND_RESET_I(32);
    vlSelf->ovalid_lane0 = VL_RAND_RESET_I(1);
    vlSelf->ovalid_lane1 = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__vec0_lane0 = VL_RAND_RESET_Q(64);
    vlSelf->dot8_2lanes__DOT__vec0_lane1 = VL_RAND_RESET_Q(64);
    vlSelf->dot8_2lanes__DOT__vec1 = VL_RAND_RESET_Q(64);
    vlSelf->dot8_2lanes__DOT__ivalid_lane0 = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__ivalid_lane1 = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__result_lane0 = VL_RAND_RESET_I(32);
    vlSelf->dot8_2lanes__DOT__result_lane1 = VL_RAND_RESET_I(32);
    vlSelf->dot8_2lanes__DOT__ovalid_lane0 = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__ovalid_lane1 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__vec0_lane0_split[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__vec0_lane1_split[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__vec1_split[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__mult_out_lane0[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__mult_out_lane1[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->dot8_2lanes__DOT__ovalid_lane0_internal = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__ovalid_lane1_internal = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__i_signal = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__o_signal = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0 = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__i_signal = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__o_signal = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0 = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__clk_en = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_valid = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__o_out = VL_RAND_RESET_I(19);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__o_valid = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum[__Vi0] = VL_RAND_RESET_I(18);
    }
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_1_sum = VL_RAND_RESET_I(19);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__i_signal = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__o_signal = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0 = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__clk_en = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_valid = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__o_out = VL_RAND_RESET_I(19);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__o_valid = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[__Vi0] = VL_RAND_RESET_I(16);
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum[__Vi0] = VL_RAND_RESET_I(18);
    }
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_1_sum = VL_RAND_RESET_I(19);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__i_signal = VL_RAND_RESET_I(1);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__o_signal = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__DSP_A__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__CLK_in__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__DSP_B__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h23aaf9d7__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h23ab75e0__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr_h33ff6e1b__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 = VL_RAND_RESET_I(7);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hf236c5bc__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h0977f969__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h9612fc1d__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h9c8770bc__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__DSP_A__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__CLK_in__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__DSP_B__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h56a44984__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h56a3e622__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr_h2f1108af__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 = VL_RAND_RESET_I(7);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h59bfec4d__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h17db388e__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hf78e8bb5__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hc6c167be__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__DSP_A__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__CLK_in__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__DSP_B__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_hfcf4afa8__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_hfcf50c41__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr_hf3bc174b__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 = VL_RAND_RESET_I(7);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h481d5cfd__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hf2dfeee7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h1e330cd4__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h8268f97f__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__DSP_A__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__CLK_in__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__DSP_B__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h25138f80__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h2513af99__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr_h560a763a__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 = VL_RAND_RESET_I(7);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h90517e77__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h0effa91e__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h76048c1b__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hab2f8bc2__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__DSP_A__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__CLK_in__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__DSP_B__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h929ec939__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h929ea95b__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr_h9fca0bc0__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 = VL_RAND_RESET_I(7);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h8a073d03__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hf9fecee6__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h170ac85c__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h2a894a2b__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__DSP_A__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__CLK_in__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__DSP_B__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_ha7f507a3__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_ha7f525c6__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr_ha837322f__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 = VL_RAND_RESET_I(7);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h9abfa1b8__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_he86d9973__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hde743e5c__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h08d6026f__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__DSP_A__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__CLK_in__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__DSP_B__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_hb1300ebc__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_hb130eeda__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr_h9fa46e07__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 = VL_RAND_RESET_I(7);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h2f021295__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hfe7a7468__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h28c01586__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hb44df114__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__DSP_A__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__CLK_in__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__DSP_B__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 = VL_RAND_RESET_I(18);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 = VL_RAND_RESET_I(25);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 = VL_RAND_RESET_Q(43);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h91ba2b76__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr_h91ba0c49__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr_h9ae134e1__0 = VL_RAND_RESET_I(3);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 = VL_RAND_RESET_I(7);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 = VL_RAND_RESET_Q(48);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h5f6a1ba3__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h1d558e4b__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_hbc98fad2__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h9daa9040__0 = VL_RAND_RESET_I(2);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 = VL_RAND_RESET_I(4);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 = VL_RAND_RESET_Q(48);
    vlSelf->__VactDidInit = 0;
}
