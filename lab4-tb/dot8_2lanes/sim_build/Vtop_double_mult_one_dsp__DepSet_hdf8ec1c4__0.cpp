// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop_double_mult_one_dsp.h"

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__17\n"); );
    // Body
    if ((2U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)))) {
            VL_WRITEF("OPMODE Input Warning : The OPMODE[1:0] %b to DSP48E1 instance %Ndot8_2lanes.mult_gen[0].mult_inst.inst is invalid when using attributes USE_MULT = MULTIPLY at %.3f ns. Please set USE_MULT to either NONE or DYNAMIC.\n",
                      2,(3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)),
                      vlSymsp->name(),64,(VL_ITOR_D_Q(64, VL_TIME_UNITED_Q(1)) 
                                          / 1.00000000000000000e+03));
            vlSelf->inst__DOT__qx_o_mux = 0ULL;
        } else {
            vlSelf->inst__DOT__qx_o_mux = vlSelf->inst__DOT__qp_o_mux;
        }
    } else {
        vlSelf->inst__DOT__qx_o_mux = ((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? (((QData)((IData)(
                                                            (0x1fU 
                                                             & (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->inst__DOT__qmult_o_mux 
                                                                                >> 0x2aU)))))))) 
                                            << 0x2bU) 
                                           | vlSelf->inst__DOT__qmult_o_mux)
                                        : 0ULL);
    }
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__17\n"); );
    // Body
    if ((2U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)))) {
            VL_WRITEF("OPMODE Input Warning : The OPMODE[1:0] %b to DSP48E1 instance %Ndot8_2lanes.mult_gen[1].mult_inst.inst is invalid when using attributes USE_MULT = MULTIPLY at %.3f ns. Please set USE_MULT to either NONE or DYNAMIC.\n",
                      2,(3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)),
                      vlSymsp->name(),64,(VL_ITOR_D_Q(64, VL_TIME_UNITED_Q(1)) 
                                          / 1.00000000000000000e+03));
            vlSelf->inst__DOT__qx_o_mux = 0ULL;
        } else {
            vlSelf->inst__DOT__qx_o_mux = vlSelf->inst__DOT__qp_o_mux;
        }
    } else {
        vlSelf->inst__DOT__qx_o_mux = ((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? (((QData)((IData)(
                                                            (0x1fU 
                                                             & (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->inst__DOT__qmult_o_mux 
                                                                                >> 0x2aU)))))))) 
                                            << 0x2bU) 
                                           | vlSelf->inst__DOT__qmult_o_mux)
                                        : 0ULL);
    }
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__17\n"); );
    // Body
    if ((2U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)))) {
            VL_WRITEF("OPMODE Input Warning : The OPMODE[1:0] %b to DSP48E1 instance %Ndot8_2lanes.mult_gen[2].mult_inst.inst is invalid when using attributes USE_MULT = MULTIPLY at %.3f ns. Please set USE_MULT to either NONE or DYNAMIC.\n",
                      2,(3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)),
                      vlSymsp->name(),64,(VL_ITOR_D_Q(64, VL_TIME_UNITED_Q(1)) 
                                          / 1.00000000000000000e+03));
            vlSelf->inst__DOT__qx_o_mux = 0ULL;
        } else {
            vlSelf->inst__DOT__qx_o_mux = vlSelf->inst__DOT__qp_o_mux;
        }
    } else {
        vlSelf->inst__DOT__qx_o_mux = ((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? (((QData)((IData)(
                                                            (0x1fU 
                                                             & (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->inst__DOT__qmult_o_mux 
                                                                                >> 0x2aU)))))))) 
                                            << 0x2bU) 
                                           | vlSelf->inst__DOT__qmult_o_mux)
                                        : 0ULL);
    }
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__17\n"); );
    // Body
    if ((2U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)))) {
            VL_WRITEF("OPMODE Input Warning : The OPMODE[1:0] %b to DSP48E1 instance %Ndot8_2lanes.mult_gen[3].mult_inst.inst is invalid when using attributes USE_MULT = MULTIPLY at %.3f ns. Please set USE_MULT to either NONE or DYNAMIC.\n",
                      2,(3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)),
                      vlSymsp->name(),64,(VL_ITOR_D_Q(64, VL_TIME_UNITED_Q(1)) 
                                          / 1.00000000000000000e+03));
            vlSelf->inst__DOT__qx_o_mux = 0ULL;
        } else {
            vlSelf->inst__DOT__qx_o_mux = vlSelf->inst__DOT__qp_o_mux;
        }
    } else {
        vlSelf->inst__DOT__qx_o_mux = ((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? (((QData)((IData)(
                                                            (0x1fU 
                                                             & (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->inst__DOT__qmult_o_mux 
                                                                                >> 0x2aU)))))))) 
                                            << 0x2bU) 
                                           | vlSelf->inst__DOT__qmult_o_mux)
                                        : 0ULL);
    }
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__17\n"); );
    // Body
    if ((2U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)))) {
            VL_WRITEF("OPMODE Input Warning : The OPMODE[1:0] %b to DSP48E1 instance %Ndot8_2lanes.mult_gen[4].mult_inst.inst is invalid when using attributes USE_MULT = MULTIPLY at %.3f ns. Please set USE_MULT to either NONE or DYNAMIC.\n",
                      2,(3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)),
                      vlSymsp->name(),64,(VL_ITOR_D_Q(64, VL_TIME_UNITED_Q(1)) 
                                          / 1.00000000000000000e+03));
            vlSelf->inst__DOT__qx_o_mux = 0ULL;
        } else {
            vlSelf->inst__DOT__qx_o_mux = vlSelf->inst__DOT__qp_o_mux;
        }
    } else {
        vlSelf->inst__DOT__qx_o_mux = ((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? (((QData)((IData)(
                                                            (0x1fU 
                                                             & (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->inst__DOT__qmult_o_mux 
                                                                                >> 0x2aU)))))))) 
                                            << 0x2bU) 
                                           | vlSelf->inst__DOT__qmult_o_mux)
                                        : 0ULL);
    }
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__17\n"); );
    // Body
    if ((2U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)))) {
            VL_WRITEF("OPMODE Input Warning : The OPMODE[1:0] %b to DSP48E1 instance %Ndot8_2lanes.mult_gen[5].mult_inst.inst is invalid when using attributes USE_MULT = MULTIPLY at %.3f ns. Please set USE_MULT to either NONE or DYNAMIC.\n",
                      2,(3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)),
                      vlSymsp->name(),64,(VL_ITOR_D_Q(64, VL_TIME_UNITED_Q(1)) 
                                          / 1.00000000000000000e+03));
            vlSelf->inst__DOT__qx_o_mux = 0ULL;
        } else {
            vlSelf->inst__DOT__qx_o_mux = vlSelf->inst__DOT__qp_o_mux;
        }
    } else {
        vlSelf->inst__DOT__qx_o_mux = ((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? (((QData)((IData)(
                                                            (0x1fU 
                                                             & (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->inst__DOT__qmult_o_mux 
                                                                                >> 0x2aU)))))))) 
                                            << 0x2bU) 
                                           | vlSelf->inst__DOT__qmult_o_mux)
                                        : 0ULL);
    }
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__17\n"); );
    // Body
    if ((2U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)))) {
            VL_WRITEF("OPMODE Input Warning : The OPMODE[1:0] %b to DSP48E1 instance %Ndot8_2lanes.mult_gen[6].mult_inst.inst is invalid when using attributes USE_MULT = MULTIPLY at %.3f ns. Please set USE_MULT to either NONE or DYNAMIC.\n",
                      2,(3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)),
                      vlSymsp->name(),64,(VL_ITOR_D_Q(64, VL_TIME_UNITED_Q(1)) 
                                          / 1.00000000000000000e+03));
            vlSelf->inst__DOT__qx_o_mux = 0ULL;
        } else {
            vlSelf->inst__DOT__qx_o_mux = vlSelf->inst__DOT__qp_o_mux;
        }
    } else {
        vlSelf->inst__DOT__qx_o_mux = ((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? (((QData)((IData)(
                                                            (0x1fU 
                                                             & (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->inst__DOT__qmult_o_mux 
                                                                                >> 0x2aU)))))))) 
                                            << 0x2bU) 
                                           | vlSelf->inst__DOT__qmult_o_mux)
                                        : 0ULL);
    }
}

VL_INLINE_OPT void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__17\n"); );
    // Body
    if ((2U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)))) {
            VL_WRITEF("OPMODE Input Warning : The OPMODE[1:0] %b to DSP48E1 instance %Ndot8_2lanes.mult_gen[7].mult_inst.inst is invalid when using attributes USE_MULT = MULTIPLY at %.3f ns. Please set USE_MULT to either NONE or DYNAMIC.\n",
                      2,(3U & (IData)(vlSelf->inst__DOT__qopmode_o_mux)),
                      vlSymsp->name(),64,(VL_ITOR_D_Q(64, VL_TIME_UNITED_Q(1)) 
                                          / 1.00000000000000000e+03));
            vlSelf->inst__DOT__qx_o_mux = 0ULL;
        } else {
            vlSelf->inst__DOT__qx_o_mux = vlSelf->inst__DOT__qp_o_mux;
        }
    } else {
        vlSelf->inst__DOT__qx_o_mux = ((1U & (IData)(vlSelf->inst__DOT__qopmode_o_mux))
                                        ? (((QData)((IData)(
                                                            (0x1fU 
                                                             & (- (IData)(
                                                                          (1U 
                                                                           & (IData)(
                                                                                (vlSelf->inst__DOT__qmult_o_mux 
                                                                                >> 0x2aU)))))))) 
                                            << 0x2bU) 
                                           | vlSelf->inst__DOT__qmult_o_mux)
                                        : 0ULL);
    }
}
