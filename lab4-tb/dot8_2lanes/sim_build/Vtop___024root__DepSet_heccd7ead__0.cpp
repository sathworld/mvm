// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf);
void Vtop___024root___eval_ico(Vtop___024root* vlSelf);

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
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v0;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v0 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v6;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v6 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v6;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v6 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v7;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v7 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v7;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v7 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v8;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v8 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v8;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v8 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v9;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v9 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v9;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v9 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v10;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v10 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v10;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v10 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v11;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v11 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v11;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v11 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v0;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v0 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v6;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v6 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v6;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v6 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v7;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v7 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v7;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v7 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v8;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v8 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v8;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v8 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v9;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v9 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v9;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v9 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v10;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v10 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v10;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v10 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v11;
    __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v11 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v11;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v11 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v0;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v0 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v8;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v8 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v8;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v8 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v9;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v9 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v10;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v10 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v11;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v11 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v12;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v12 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v13;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v13 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v14;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v14 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v15;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v15 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v0;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v0 = 0;
    IData/*17:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v3;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v3 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v3;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v3 = 0;
    IData/*17:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v4;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v4 = 0;
    IData/*17:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v5;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v5 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v0;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v0 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v3;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v3;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v4;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v4 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v4;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v4 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v5;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v5 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v5;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v5 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v0;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v0 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v8;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v8 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v8;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v8 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v9;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v9 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v10;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v10 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v11;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v11 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v12;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v12 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v13;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v13 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v14;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v14 = 0;
    SData/*15:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v15;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v15 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v0;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v0 = 0;
    IData/*17:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v3;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v3 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v3;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v3 = 0;
    IData/*17:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v4;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v4 = 0;
    IData/*17:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v5;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v5 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v0;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v0 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v3;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v3;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v3 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v4;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v4 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v4;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v4 = 0;
    CData/*0:0*/ __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v5;
    __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v5 = 0;
    CData/*0:0*/ __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v5;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v5 = 0;
    // Body
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v0 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v3 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v0 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v3 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v3 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v4 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v5 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v3 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v4 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v5 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v6 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v7 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v8 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v9 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v10 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v11 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v0 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v6 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v7 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v8 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v9 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v10 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v11 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v0 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v8 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v0 = 0U;
    __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v8 = 0U;
    if (vlSelf->rst) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk1__DOT__i = 4U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk1__DOT__i = 5U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk1__DOT__i = 6U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk1__DOT__i = 4U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk1__DOT__i = 5U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk1__DOT__i = 6U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk1__DOT__i = 4U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk1__DOT__i = 5U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk1__DOT__i = 6U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk1__DOT__i = 7U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk1__DOT__i = 8U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk1__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk1__DOT__i = 4U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk1__DOT__i = 5U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk1__DOT__i = 6U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk1__DOT__i = 7U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk1__DOT__i = 8U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i = 3U;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v0 = 1U;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v0 = 1U;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v0 = 1U;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v0 = 1U;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v0 = 1U;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v0 = 1U;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v0 = 1U;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v0 = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_1_sum = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_1_sum = 0U;
    } else {
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v3 
            = (0x3ffffU & ((VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined
                                          [0U]) + VL_EXTENDS_II(18,16, 
                                                                vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined
                                                                [1U])) 
                           + VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined
                                           [2U])));
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v3 = 1U;
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v4 
            = (0x3ffffU & ((VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined
                                          [3U]) + VL_EXTENDS_II(18,16, 
                                                                vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined
                                                                [4U])) 
                           + VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined
                                           [5U])));
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v5 
            = (0x3ffffU & (VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined
                                         [6U]) + VL_EXTENDS_II(18,16, 
                                                               vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined
                                                               [7U])));
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v3 
            = (0x3ffffU & ((VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined
                                          [0U]) + VL_EXTENDS_II(18,16, 
                                                                vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined
                                                                [1U])) 
                           + VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined
                                           [2U])));
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v3 = 1U;
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v4 
            = (0x3ffffU & ((VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined
                                          [3U]) + VL_EXTENDS_II(18,16, 
                                                                vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined
                                                                [4U])) 
                           + VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined
                                           [5U])));
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v5 
            = (0x3ffffU & (VL_EXTENDS_II(18,16, vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined
                                         [6U]) + VL_EXTENDS_II(18,16, 
                                                               vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined
                                                               [7U])));
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v3 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__o_signal;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v3 = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0 
            = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg
            [0U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v4 
            = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v4 = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0 
            = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg
            [1U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v5 
            = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v5 = 1U;
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v3 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__o_signal;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v3 = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0 
            = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg
            [0U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v4 
            = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v4 = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0 
            = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg
            [1U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v5 
            = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0;
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v5 = 1U;
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v6 
            = vlSelf->ivalid_lane1;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v6 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg
            [0U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v7 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v7 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg
            [1U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v8 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v8 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg
            [2U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v9 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v9 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg
            [3U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v10 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v10 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg
            [4U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v11 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v11 = 1U;
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v6 
            = vlSelf->ivalid_lane0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v6 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg
            [0U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v7 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v7 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg
            [1U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v8 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v8 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg
            [2U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v9 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v9 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg
            [3U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v10 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v10 = 1U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg
            [4U];
        __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v11 
            = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT____Vlvbound_h891690be__0;
        __Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v11 = 1U;
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v8 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane1
            [0U];
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v8 = 1U;
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v9 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane1
            [1U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v10 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane1
            [2U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v11 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane1
            [3U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v12 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane1
            [4U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v13 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane1
            [5U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v14 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane1
            [6U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v15 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane1
            [7U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v8 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane0
            [0U];
        __Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v8 = 1U;
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v9 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane0
            [1U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v10 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane0
            [2U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v11 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane0
            [3U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v12 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane0
            [4U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v13 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane0
            [5U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v14 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane0
            [6U];
        __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v15 
            = vlSelf->dot8_2lanes__DOT__mult_out_lane0
            [7U];
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_1_sum 
            = (0x7ffffU & ((VL_EXTENDS_II(19,18, vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum
                                          [0U]) + VL_EXTENDS_II(19,18, 
                                                                vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum
                                                                [1U])) 
                           + VL_EXTENDS_II(19,18, vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum
                                           [2U])));
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_1_sum 
            = (0x7ffffU & ((VL_EXTENDS_II(19,18, vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum
                                          [0U]) + VL_EXTENDS_II(19,18, 
                                                                vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum
                                                                [1U])) 
                           + VL_EXTENDS_II(19,18, vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum
                                           [2U])));
    }
    if ((1U & (~ (IData)(vlSelf->rst)))) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk2__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk2__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk2__DOT__i = 4U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk2__DOT__i = 5U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__genblk1__DOT__unnamedblk2__DOT__i = 6U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk2__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk2__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk2__DOT__i = 4U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk2__DOT__i = 5U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__genblk1__DOT__unnamedblk2__DOT__i = 6U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk2__DOT__i = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk2__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk2__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk2__DOT__i = 4U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk2__DOT__i = 5U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk2__DOT__i = 6U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk2__DOT__i = 7U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__unnamedblk2__DOT__i = 8U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk2__DOT__i = 1U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk2__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk2__DOT__i = 3U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk2__DOT__i = 4U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk2__DOT__i = 5U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk2__DOT__i = 6U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk2__DOT__i = 7U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__unnamedblk2__DOT__i = 8U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i = 2U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i = 3U;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg[0U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg[1U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg[2U] = 0U;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v3) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg[0U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v3;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v4) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg[1U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v4;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v5) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg[2U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg__v5;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg[0U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg[1U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg[2U] = 0U;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v3) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg[0U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v3;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v4) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg[1U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v4;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v5) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg[2U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg__v5;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v0) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[0U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[1U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[2U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[3U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[4U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[5U] = 0U;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v6) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[0U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v6;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v7) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[1U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v7;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v8) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[2U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v8;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v9) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[3U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v9;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v10) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[4U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v10;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v11) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg[5U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg__v11;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v0) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[0U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[1U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[2U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[3U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[4U] = 0U;
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[5U] = 0U;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v6) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[0U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v6;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v7) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[1U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v7;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v8) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[2U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v8;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v9) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[3U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v9;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v10) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[4U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v10;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v11) {
        vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg[5U] 
            = __Vdlyvval__dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg__v11;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[0U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[1U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[2U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[3U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[4U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[5U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[6U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[7U] = 0U;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v8) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[0U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v8;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[1U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v9;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[2U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v10;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[3U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v11;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[4U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v12;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[5U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v13;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[6U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v14;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined[7U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in_pipelined__v15;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[0U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[1U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[2U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[3U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[4U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[5U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[6U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[7U] = 0U;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v8) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[0U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v8;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[1U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v9;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[2U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v10;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[3U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v11;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[4U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v12;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[5U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v13;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[6U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v14;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined[7U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in_pipelined__v15;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum[0U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum[1U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum[2U] = 0U;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v3) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum[0U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v3;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum[1U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v4;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum[2U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_0_sum__v5;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v0) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum[0U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum[1U] = 0U;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum[2U] = 0U;
    }
    if (__Vdlyvset__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v3) {
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum[0U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v3;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum[1U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v4;
        vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum[2U] 
            = __Vdlyvval__dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_0_sum__v5;
    }
    vlSelf->ovalid_lane1 = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg
        [2U];
    vlSelf->ovalid_lane0 = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg
        [2U];
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__o_signal 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg
        [5U];
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__o_signal 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg
        [5U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__o_out 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_1_sum;
    vlSelf->result_lane1 = VL_EXTENDS_II(32,19, vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_1_sum);
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__o_out 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_1_sum;
    vlSelf->result_lane0 = VL_EXTENDS_II(32,19, vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_1_sum);
    vlSelf->dot8_2lanes__DOT__ovalid_lane1 = vlSelf->ovalid_lane1;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__o_valid 
        = vlSelf->ovalid_lane1;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__o_signal 
        = vlSelf->ovalid_lane1;
    vlSelf->dot8_2lanes__DOT__ovalid_lane0 = vlSelf->ovalid_lane0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__o_valid 
        = vlSelf->ovalid_lane0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__o_signal 
        = vlSelf->ovalid_lane0;
    vlSelf->dot8_2lanes__DOT__ovalid_lane1_internal 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__o_signal;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_valid 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__o_signal;
    vlSelf->dot8_2lanes__DOT__ovalid_lane0_internal 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__o_signal;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_valid 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__o_signal;
    vlSelf->dot8_2lanes__DOT__result_lane1 = vlSelf->result_lane1;
    vlSelf->dot8_2lanes__DOT__result_lane0 = vlSelf->result_lane0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__i_signal 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_valid;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__i_signal 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_valid;
}

VL_INLINE_OPT void Vtop___024root___nba_comb__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in[7U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane1[7U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in[6U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane1[6U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in[5U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane1[5U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in[4U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane1[4U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in[3U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane1[3U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in[2U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane1[2U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in[1U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane1[1U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_in[0U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane1[0U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in[7U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane0[7U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in[6U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane0[6U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in[5U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane0[5U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in[4U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane0[4U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in[3U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane0[3U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in[2U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane0[2U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in[1U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane0[1U];
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_in[0U] 
        = vlSelf->dot8_2lanes__DOT__mult_out_lane0[0U];
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<193> __VpreTriggered;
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

void Vtop___024root___eval_nba(Vtop___024root* vlSelf);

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
            VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/dot8_2lanes.sv", 5, "", "Input combinational region did not converge.");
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
            VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/dot8_2lanes.sv", 5, "", "NBA region did not converge.");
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
                VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/dot8_2lanes.sv", 5, "", "Active region did not converge.");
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
    if (VL_UNLIKELY((vlSelf->ivalid_lane0 & 0xfeU))) {
        Verilated::overWidthError("ivalid_lane0");}
    if (VL_UNLIKELY((vlSelf->ivalid_lane1 & 0xfeU))) {
        Verilated::overWidthError("ivalid_lane1");}
}
#endif  // VL_DEBUG
