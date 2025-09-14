// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__vec0_lane0 = vlSelf->vec0_lane0;
    vlSelf->dot8_2lanes__DOT__vec0_lane1 = vlSelf->vec0_lane1;
    vlSelf->dot8_2lanes__DOT__vec1 = vlSelf->vec1;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.i_b 
        = (0xffU & (IData)(vlSelf->vec1));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.i_a1 
        = (0xffU & (IData)(vlSelf->vec0_lane1));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.i_a0 
        = (0xffU & (IData)(vlSelf->vec0_lane0));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.i_b 
        = (0xffU & (IData)((vlSelf->vec1 >> 8U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.i_a1 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 8U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.i_a0 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 8U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.i_b 
        = (0xffU & (IData)((vlSelf->vec1 >> 0x10U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.i_a1 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x10U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.i_a0 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x10U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.i_b 
        = (0xffU & (IData)((vlSelf->vec1 >> 0x18U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.i_a1 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x18U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.i_a0 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x18U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.i_b 
        = (0xffU & (IData)((vlSelf->vec1 >> 0x20U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.i_a1 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x20U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.i_a0 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x20U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.i_b 
        = (0xffU & (IData)((vlSelf->vec1 >> 0x28U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.i_a1 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x28U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.i_a0 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x28U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.i_b 
        = (0xffU & (IData)((vlSelf->vec1 >> 0x30U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.i_a1 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x30U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.i_a0 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x30U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.i_b 
        = (0xffU & (IData)((vlSelf->vec1 >> 0x38U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.i_a1 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x38U)));
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.i_a0 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x38U)));
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__clk_en 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__clk_en;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__clk_en 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__clk_en;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__o_out 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_1_sum;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__o_out 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_1_sum;
    vlSelf->dot8_2lanes__DOT__ivalid_lane0 = vlSelf->ivalid_lane0;
    vlSelf->dot8_2lanes__DOT__ivalid_lane1 = vlSelf->ivalid_lane1;
    vlSelf->result_lane0 = VL_EXTENDS_II(32,19, vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__layer_1_sum);
    vlSelf->result_lane1 = VL_EXTENDS_II(32,19, vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__layer_1_sum);
    vlSelf->dot8_2lanes__DOT__vec0_lane0_split[0U] 
        = (0xffU & (IData)(vlSelf->vec0_lane0));
    vlSelf->dot8_2lanes__DOT__vec0_lane0_split[1U] 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 8U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane0_split[2U] 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x10U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane0_split[3U] 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x18U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane0_split[4U] 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x20U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane0_split[5U] 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x28U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane0_split[6U] 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x30U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane0_split[7U] 
        = (0xffU & (IData)((vlSelf->vec0_lane0 >> 0x38U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane1_split[0U] 
        = (0xffU & (IData)(vlSelf->vec0_lane1));
    vlSelf->dot8_2lanes__DOT__vec0_lane1_split[1U] 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 8U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane1_split[2U] 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x10U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane1_split[3U] 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x18U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane1_split[4U] 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x20U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane1_split[5U] 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x28U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane1_split[6U] 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x30U)));
    vlSelf->dot8_2lanes__DOT__vec0_lane1_split[7U] 
        = (0xffU & (IData)((vlSelf->vec0_lane1 >> 0x38U)));
    vlSelf->dot8_2lanes__DOT__vec1_split[0U] = (0xffU 
                                                & (IData)(vlSelf->vec1));
    vlSelf->dot8_2lanes__DOT__vec1_split[1U] = (0xffU 
                                                & (IData)(
                                                          (vlSelf->vec1 
                                                           >> 8U)));
    vlSelf->dot8_2lanes__DOT__vec1_split[2U] = (0xffU 
                                                & (IData)(
                                                          (vlSelf->vec1 
                                                           >> 0x10U)));
    vlSelf->dot8_2lanes__DOT__vec1_split[3U] = (0xffU 
                                                & (IData)(
                                                          (vlSelf->vec1 
                                                           >> 0x18U)));
    vlSelf->dot8_2lanes__DOT__vec1_split[4U] = (0xffU 
                                                & (IData)(
                                                          (vlSelf->vec1 
                                                           >> 0x20U)));
    vlSelf->dot8_2lanes__DOT__vec1_split[5U] = (0xffU 
                                                & (IData)(
                                                          (vlSelf->vec1 
                                                           >> 0x28U)));
    vlSelf->dot8_2lanes__DOT__vec1_split[6U] = (0xffU 
                                                & (IData)(
                                                          (vlSelf->vec1 
                                                           >> 0x30U)));
    vlSelf->dot8_2lanes__DOT__vec1_split[7U] = (0xffU 
                                                & (IData)(
                                                          (vlSelf->vec1 
                                                           >> 0x38U)));
    vlSelf->ovalid_lane0 = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__signal_reg
        [2U];
    vlSelf->ovalid_lane1 = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__signal_reg
        [2U];
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__o_signal 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__signal_reg
        [5U];
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__o_signal 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__signal_reg
        [5U];
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.clk 
        = vlSelf->clk;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.clk 
        = vlSelf->clk;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.clk 
        = vlSelf->clk;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.clk 
        = vlSelf->clk;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.clk 
        = vlSelf->clk;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.clk 
        = vlSelf->clk;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.clk 
        = vlSelf->clk;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.clk 
        = vlSelf->clk;
    vlSelf->dot8_2lanes__DOT__clk = vlSelf->clk;
    vlSelf->dot8_2lanes__DOT__rst = vlSelf->rst;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.rst 
        = vlSelf->rst;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.rst 
        = vlSelf->rst;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.rst 
        = vlSelf->rst;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.rst 
        = vlSelf->rst;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.rst 
        = vlSelf->rst;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.rst 
        = vlSelf->rst;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.rst 
        = vlSelf->rst;
    vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.rst 
        = vlSelf->rst;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[0U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.o_out0;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[1U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.o_out0;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[2U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.o_out0;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[3U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.o_out0;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[4U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.o_out0;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[5U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.o_out0;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[6U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.o_out0;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[7U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.o_out0;
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[0U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[1U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[2U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[3U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[4U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[5U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[6U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[7U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__i_signal 
        = vlSelf->dot8_2lanes__DOT__ivalid_lane0;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__i_signal 
        = vlSelf->dot8_2lanes__DOT__ivalid_lane1;
    vlSelf->dot8_2lanes__DOT__result_lane0 = vlSelf->result_lane0;
    vlSelf->dot8_2lanes__DOT__result_lane1 = vlSelf->result_lane1;
    vlSelf->dot8_2lanes__DOT__ovalid_lane0 = vlSelf->ovalid_lane0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__o_valid 
        = vlSelf->ovalid_lane0;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__o_signal 
        = vlSelf->ovalid_lane0;
    vlSelf->dot8_2lanes__DOT__ovalid_lane1 = vlSelf->ovalid_lane1;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__o_valid 
        = vlSelf->ovalid_lane1;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__o_signal 
        = vlSelf->ovalid_lane1;
    vlSelf->dot8_2lanes__DOT__ovalid_lane0_internal 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__o_signal;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_valid 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__o_signal;
    vlSelf->dot8_2lanes__DOT__ovalid_lane1_internal 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__o_signal;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_valid 
        = vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__o_signal;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__clk 
        = vlSelf->dot8_2lanes__DOT__clk;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__clk 
        = vlSelf->dot8_2lanes__DOT__clk;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__clk 
        = vlSelf->dot8_2lanes__DOT__clk;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__clk 
        = vlSelf->dot8_2lanes__DOT__clk;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane0__DOT__rst 
        = vlSelf->dot8_2lanes__DOT__rst;
    vlSelf->dot8_2lanes__DOT__valid_pipeline_lane1__DOT__rst 
        = vlSelf->dot8_2lanes__DOT__rst;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__rst 
        = vlSelf->dot8_2lanes__DOT__rst;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__rst 
        = vlSelf->dot8_2lanes__DOT__rst;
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
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__i_signal 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__i_valid;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__i_signal 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__i_valid;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__clk 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__clk;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__clk 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__clk;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__rst 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane0__DOT__rst;
    vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__rst 
        = vlSelf->dot8_2lanes__DOT__adder_inst_lane1__DOT__rst;
}

void Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1(Vtop_double_mult_one_dsp* vlSelf);

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
        Vtop_double_mult_one_dsp___ico_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__clk__0))));
    vlSelf->__VactTriggered.set(2U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.DSP_A 
                                     != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__DSP_A__0));
    vlSelf->__VactTriggered.set(3U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__CLK_in) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__CLK_in__0))));
    vlSelf->__VactTriggered.set(4U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qa_o_reg2 
                                     != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0));
    vlSelf->__VactTriggered.set(5U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                      != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                     | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qa_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0)));
    vlSelf->__VactTriggered.set(6U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.DSP_B 
                                     != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__DSP_B__0));
    vlSelf->__VactTriggered.set(7U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qb_o_reg2 
                                     != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0));
    vlSelf->__VactTriggered.set(8U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                      != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0) 
                                     | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qb_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0)));
    vlSelf->__VactTriggered.set(9U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qc_o_reg1 
                                     != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0));
    vlSelf->__VactTriggered.set(0xaU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qd_o_reg1 
                                       != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0));
    vlSelf->__VactTriggered.set(0xbU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qad_o_reg1 
                                       != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0));
    vlSelf->__VactTriggered.set(0xcU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qmult_o_reg 
                                       != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0));
    vlSelf->__VactTriggered.set(0xdU, ((((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                           | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                              != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0)) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qmult_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0)) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                       | ((3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux)) 
                                          != (IData)(vlSelf->__Vtrigprevexpr_h23aaf9d7__0))));
    vlSelf->__VactTriggered.set(0xeU, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                          != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__y_mac_cascd 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0)) 
                                       | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                 >> 2U)) 
                                          != (IData)(vlSelf->__Vtrigprevexpr_h23ab75e0__0))));
    vlSelf->__VactTriggered.set(0xfU, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                          != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                       | ((7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                 >> 4U)) 
                                          != (IData)(vlSelf->__Vtrigprevexpr_h33ff6e1b__0))));
    vlSelf->__VactTriggered.set(0x10U, (((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0)) 
                                            | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux) 
                                               != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0))) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qx_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qy_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0)) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qz_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0)));
    vlSelf->__VactTriggered.set(0x11U, ((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7) 
                                          != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0)) 
                                         | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                   >> 0x18U)) 
                                            != (IData)(vlSelf->__Vtrigprevexpr_hf236c5bc__0))) 
                                        | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h0977f969__0))));
    vlSelf->__VactTriggered.set(0x12U, ((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0))) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0))) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | ((1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU))) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h9612fc1d__0))));
    vlSelf->__VactTriggered.set(0x13U, (((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp) 
                                         != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h9c8770bc__0))));
    vlSelf->__VactTriggered.set(0x14U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__carryout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x15U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x16U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x17U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qp_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0));
    vlSelf->__VactTriggered.set(0x18U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0));
    vlSelf->__VactTriggered.set(0x19U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.clk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__clk__0))));
    vlSelf->__VactTriggered.set(0x1aU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.DSP_A 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__DSP_A__0));
    vlSelf->__VactTriggered.set(0x1bU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__CLK_in) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__CLK_in__0))));
    vlSelf->__VactTriggered.set(0x1cU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qa_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0));
    vlSelf->__VactTriggered.set(0x1dU, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qa_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x1eU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.DSP_B 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__DSP_B__0));
    vlSelf->__VactTriggered.set(0x1fU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qb_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0));
    vlSelf->__VactTriggered.set(0x20U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qb_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x21U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qc_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0));
    vlSelf->__VactTriggered.set(0x22U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qd_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0));
    vlSelf->__VactTriggered.set(0x23U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qad_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0));
    vlSelf->__VactTriggered.set(0x24U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qmult_o_reg 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0));
    vlSelf->__VactTriggered.set(0x25U, ((((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                            | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                               != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qmult_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h56a44984__0))));
    vlSelf->__VactTriggered.set(0x26U, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__y_mac_cascd 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h56a3e622__0))));
    vlSelf->__VactTriggered.set(0x27U, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h2f1108af__0))));
    vlSelf->__VactTriggered.set(0x28U, (((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0)) 
                                            | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux) 
                                               != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0))) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qx_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qy_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0)) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qz_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0)));
    vlSelf->__VactTriggered.set(0x29U, ((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7) 
                                          != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0)) 
                                         | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                   >> 0x18U)) 
                                            != (IData)(vlSelf->__Vtrigprevexpr_h59bfec4d__0))) 
                                        | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h17db388e__0))));
    vlSelf->__VactTriggered.set(0x2aU, ((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0))) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0))) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | ((1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU))) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hf78e8bb5__0))));
    vlSelf->__VactTriggered.set(0x2bU, (((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp) 
                                         != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hc6c167be__0))));
    vlSelf->__VactTriggered.set(0x2cU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__carryout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x2dU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x2eU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x2fU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qp_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0));
    vlSelf->__VactTriggered.set(0x30U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0));
    vlSelf->__VactTriggered.set(0x31U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.clk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__clk__0))));
    vlSelf->__VactTriggered.set(0x32U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.DSP_A 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__DSP_A__0));
    vlSelf->__VactTriggered.set(0x33U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__CLK_in) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__CLK_in__0))));
    vlSelf->__VactTriggered.set(0x34U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qa_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0));
    vlSelf->__VactTriggered.set(0x35U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qa_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x36U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.DSP_B 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__DSP_B__0));
    vlSelf->__VactTriggered.set(0x37U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qb_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0));
    vlSelf->__VactTriggered.set(0x38U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qb_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x39U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qc_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0));
    vlSelf->__VactTriggered.set(0x3aU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qd_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0));
    vlSelf->__VactTriggered.set(0x3bU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qad_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0));
    vlSelf->__VactTriggered.set(0x3cU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qmult_o_reg 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0));
    vlSelf->__VactTriggered.set(0x3dU, ((((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                            | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                               != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qmult_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hfcf4afa8__0))));
    vlSelf->__VactTriggered.set(0x3eU, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__y_mac_cascd 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hfcf50c41__0))));
    vlSelf->__VactTriggered.set(0x3fU, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hf3bc174b__0))));
    vlSelf->__VactTriggered.set(0x40U, (((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0)) 
                                            | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux) 
                                               != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0))) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qx_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qy_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0)) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qz_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0)));
    vlSelf->__VactTriggered.set(0x41U, ((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7) 
                                          != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0)) 
                                         | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                   >> 0x18U)) 
                                            != (IData)(vlSelf->__Vtrigprevexpr_h481d5cfd__0))) 
                                        | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hf2dfeee7__0))));
    vlSelf->__VactTriggered.set(0x42U, ((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0))) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0))) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | ((1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU))) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h1e330cd4__0))));
    vlSelf->__VactTriggered.set(0x43U, (((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp) 
                                         != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h8268f97f__0))));
    vlSelf->__VactTriggered.set(0x44U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__carryout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x45U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x46U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x47U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qp_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0));
    vlSelf->__VactTriggered.set(0x48U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0));
    vlSelf->__VactTriggered.set(0x49U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.clk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__clk__0))));
    vlSelf->__VactTriggered.set(0x4aU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.DSP_A 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__DSP_A__0));
    vlSelf->__VactTriggered.set(0x4bU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__CLK_in) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__CLK_in__0))));
    vlSelf->__VactTriggered.set(0x4cU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qa_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0));
    vlSelf->__VactTriggered.set(0x4dU, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qa_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x4eU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.DSP_B 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__DSP_B__0));
    vlSelf->__VactTriggered.set(0x4fU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qb_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0));
    vlSelf->__VactTriggered.set(0x50U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qb_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x51U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qc_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0));
    vlSelf->__VactTriggered.set(0x52U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qd_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0));
    vlSelf->__VactTriggered.set(0x53U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qad_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0));
    vlSelf->__VactTriggered.set(0x54U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qmult_o_reg 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0));
    vlSelf->__VactTriggered.set(0x55U, ((((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                            | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                               != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qmult_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h25138f80__0))));
    vlSelf->__VactTriggered.set(0x56U, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__y_mac_cascd 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h2513af99__0))));
    vlSelf->__VactTriggered.set(0x57U, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h560a763a__0))));
    vlSelf->__VactTriggered.set(0x58U, (((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0)) 
                                            | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux) 
                                               != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0))) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qx_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qy_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0)) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qz_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0)));
    vlSelf->__VactTriggered.set(0x59U, ((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7) 
                                          != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0)) 
                                         | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                   >> 0x18U)) 
                                            != (IData)(vlSelf->__Vtrigprevexpr_h90517e77__0))) 
                                        | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h0effa91e__0))));
    vlSelf->__VactTriggered.set(0x5aU, ((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0))) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0))) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | ((1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU))) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h76048c1b__0))));
    vlSelf->__VactTriggered.set(0x5bU, (((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp) 
                                         != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hab2f8bc2__0))));
    vlSelf->__VactTriggered.set(0x5cU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__carryout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x5dU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x5eU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x5fU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qp_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0));
    vlSelf->__VactTriggered.set(0x60U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0));
    vlSelf->__VactTriggered.set(0x61U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.clk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__clk__0))));
    vlSelf->__VactTriggered.set(0x62U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.DSP_A 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__DSP_A__0));
    vlSelf->__VactTriggered.set(0x63U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__CLK_in) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__CLK_in__0))));
    vlSelf->__VactTriggered.set(0x64U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qa_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0));
    vlSelf->__VactTriggered.set(0x65U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qa_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x66U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.DSP_B 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__DSP_B__0));
    vlSelf->__VactTriggered.set(0x67U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qb_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0));
    vlSelf->__VactTriggered.set(0x68U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qb_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x69U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qc_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0));
    vlSelf->__VactTriggered.set(0x6aU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qd_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0));
    vlSelf->__VactTriggered.set(0x6bU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qad_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0));
    vlSelf->__VactTriggered.set(0x6cU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qmult_o_reg 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0));
    vlSelf->__VactTriggered.set(0x6dU, ((((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                            | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                               != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qmult_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h929ec939__0))));
    vlSelf->__VactTriggered.set(0x6eU, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__y_mac_cascd 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h929ea95b__0))));
    vlSelf->__VactTriggered.set(0x6fU, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h9fca0bc0__0))));
    vlSelf->__VactTriggered.set(0x70U, (((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0)) 
                                            | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux) 
                                               != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0))) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qx_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qy_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0)) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qz_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0)));
    vlSelf->__VactTriggered.set(0x71U, ((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7) 
                                          != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0)) 
                                         | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                   >> 0x18U)) 
                                            != (IData)(vlSelf->__Vtrigprevexpr_h8a073d03__0))) 
                                        | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hf9fecee6__0))));
    vlSelf->__VactTriggered.set(0x72U, ((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0))) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0))) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | ((1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU))) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h170ac85c__0))));
    vlSelf->__VactTriggered.set(0x73U, (((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp) 
                                         != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h2a894a2b__0))));
    vlSelf->__VactTriggered.set(0x74U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__carryout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x75U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x76U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x77U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qp_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0));
    vlSelf->__VactTriggered.set(0x78U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0));
    vlSelf->__VactTriggered.set(0x79U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.clk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__clk__0))));
    vlSelf->__VactTriggered.set(0x7aU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.DSP_A 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__DSP_A__0));
    vlSelf->__VactTriggered.set(0x7bU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__CLK_in) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__CLK_in__0))));
    vlSelf->__VactTriggered.set(0x7cU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qa_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0));
    vlSelf->__VactTriggered.set(0x7dU, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qa_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x7eU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.DSP_B 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__DSP_B__0));
    vlSelf->__VactTriggered.set(0x7fU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qb_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0));
    vlSelf->__VactTriggered.set(0x80U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qb_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x81U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qc_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0));
    vlSelf->__VactTriggered.set(0x82U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qd_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0));
    vlSelf->__VactTriggered.set(0x83U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qad_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0));
    vlSelf->__VactTriggered.set(0x84U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qmult_o_reg 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0));
    vlSelf->__VactTriggered.set(0x85U, ((((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                            | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                               != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qmult_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_ha7f507a3__0))));
    vlSelf->__VactTriggered.set(0x86U, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__y_mac_cascd 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_ha7f525c6__0))));
    vlSelf->__VactTriggered.set(0x87U, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_ha837322f__0))));
    vlSelf->__VactTriggered.set(0x88U, (((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0)) 
                                            | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux) 
                                               != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0))) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qx_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qy_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0)) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qz_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0)));
    vlSelf->__VactTriggered.set(0x89U, ((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7) 
                                          != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0)) 
                                         | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                   >> 0x18U)) 
                                            != (IData)(vlSelf->__Vtrigprevexpr_h9abfa1b8__0))) 
                                        | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_he86d9973__0))));
    vlSelf->__VactTriggered.set(0x8aU, ((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0))) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0))) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | ((1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU))) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hde743e5c__0))));
    vlSelf->__VactTriggered.set(0x8bU, (((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp) 
                                         != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h08d6026f__0))));
    vlSelf->__VactTriggered.set(0x8cU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__carryout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x8dU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x8eU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x8fU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qp_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0));
    vlSelf->__VactTriggered.set(0x90U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0));
    vlSelf->__VactTriggered.set(0x91U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.clk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__clk__0))));
    vlSelf->__VactTriggered.set(0x92U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.DSP_A 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__DSP_A__0));
    vlSelf->__VactTriggered.set(0x93U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__CLK_in) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__CLK_in__0))));
    vlSelf->__VactTriggered.set(0x94U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qa_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0));
    vlSelf->__VactTriggered.set(0x95U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qa_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x96U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.DSP_B 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__DSP_B__0));
    vlSelf->__VactTriggered.set(0x97U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qb_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0));
    vlSelf->__VactTriggered.set(0x98U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qb_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0)));
    vlSelf->__VactTriggered.set(0x99U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qc_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0));
    vlSelf->__VactTriggered.set(0x9aU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qd_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0));
    vlSelf->__VactTriggered.set(0x9bU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qad_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0));
    vlSelf->__VactTriggered.set(0x9cU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qmult_o_reg 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0));
    vlSelf->__VactTriggered.set(0x9dU, ((((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                            | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                               != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qmult_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hb1300ebc__0))));
    vlSelf->__VactTriggered.set(0x9eU, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__y_mac_cascd 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hb130eeda__0))));
    vlSelf->__VactTriggered.set(0x9fU, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h9fa46e07__0))));
    vlSelf->__VactTriggered.set(0xa0U, (((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0)) 
                                            | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux) 
                                               != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0))) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qx_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qy_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0)) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qz_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0)));
    vlSelf->__VactTriggered.set(0xa1U, ((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7) 
                                          != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0)) 
                                         | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                   >> 0x18U)) 
                                            != (IData)(vlSelf->__Vtrigprevexpr_h2f021295__0))) 
                                        | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hfe7a7468__0))));
    vlSelf->__VactTriggered.set(0xa2U, ((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0))) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0))) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | ((1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU))) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h28c01586__0))));
    vlSelf->__VactTriggered.set(0xa3U, (((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp) 
                                         != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hb44df114__0))));
    vlSelf->__VactTriggered.set(0xa4U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__carryout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0)));
    vlSelf->__VactTriggered.set(0xa5U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0)));
    vlSelf->__VactTriggered.set(0xa6U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0)));
    vlSelf->__VactTriggered.set(0xa7U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qp_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0));
    vlSelf->__VactTriggered.set(0xa8U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0));
    vlSelf->__VactTriggered.set(0xa9U, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.clk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__clk__0))));
    vlSelf->__VactTriggered.set(0xaaU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.DSP_A 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__DSP_A__0));
    vlSelf->__VactTriggered.set(0xabU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__CLK_in) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__CLK_in__0))));
    vlSelf->__VactTriggered.set(0xacU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qa_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0));
    vlSelf->__VactTriggered.set(0xadU, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qa_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0)));
    vlSelf->__VactTriggered.set(0xaeU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.DSP_B 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__DSP_B__0));
    vlSelf->__VactTriggered.set(0xafU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qb_o_reg2 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0));
    vlSelf->__VactTriggered.set(0xb0U, ((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                         != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qb_o_reg1 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0)));
    vlSelf->__VactTriggered.set(0xb1U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qc_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0));
    vlSelf->__VactTriggered.set(0xb2U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qd_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0));
    vlSelf->__VactTriggered.set(0xb3U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qad_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0));
    vlSelf->__VactTriggered.set(0xb4U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qmult_o_reg 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0));
    vlSelf->__VactTriggered.set(0xb5U, ((((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qa_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0) 
                                            | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qb_o_mux 
                                               != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qmult_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h91ba2b76__0))));
    vlSelf->__VactTriggered.set(0xb6U, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__y_mac_cascd 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h91ba0c49__0))));
    vlSelf->__VactTriggered.set(0xb7U, ((((vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0)) 
                                        | ((7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h9ae134e1__0))));
    vlSelf->__VactTriggered.set(0xb8U, (((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0)) 
                                            | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux) 
                                               != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0))) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0))) 
                                          | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qx_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0)) 
                                         | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qy_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0)) 
                                        | (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qz_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0)));
    vlSelf->__VactTriggered.set(0xb9U, ((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7) 
                                          != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0)) 
                                         | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                   >> 0x18U)) 
                                            != (IData)(vlSelf->__Vtrigprevexpr_h5f6a1ba3__0))) 
                                        | ((1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h1d558e4b__0))));
    vlSelf->__VactTriggered.set(0xbaU, ((((((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0)) 
                                           | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0))) 
                                          | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0))) 
                                         | ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | ((1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU))) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hbc98fad2__0))));
    vlSelf->__VactTriggered.set(0xbbU, (((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp) 
                                         != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0)) 
                                        | ((3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_h9daa9040__0))));
    vlSelf->__VactTriggered.set(0xbcU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__carryout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0)));
    vlSelf->__VactTriggered.set(0xbdU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0)));
    vlSelf->__VactTriggered.set(0xbeU, ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0)));
    vlSelf->__VactTriggered.set(0xbfU, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qp_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0));
    vlSelf->__VactTriggered.set(0xc0U, (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qc_o_mux 
                                        != vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0));
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__clk__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.clk;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__DSP_A__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__CLK_in__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__DSP_B__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_h23aaf9d7__0 = (3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_h23ab75e0__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_h33ff6e1b__0 = (7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_hf236c5bc__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_h0977f969__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_h9612fc1d__0 = (1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_h9c8770bc__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.inst__DOT__qp_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__clk__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.clk;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__DSP_A__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__CLK_in__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__DSP_B__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_h56a44984__0 = (3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_h56a3e622__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_h2f1108af__0 = (7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_h59bfec4d__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_h17db388e__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_hf78e8bb5__0 = (1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_hc6c167be__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.inst__DOT__qp_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__clk__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.clk;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__DSP_A__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__CLK_in__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__DSP_B__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_hfcf4afa8__0 = (3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_hfcf50c41__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_hf3bc174b__0 = (7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_h481d5cfd__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_hf2dfeee7__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_h1e330cd4__0 = (1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_h8268f97f__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.inst__DOT__qp_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__clk__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.clk;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__DSP_A__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__CLK_in__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__DSP_B__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_h25138f80__0 = (3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_h2513af99__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_h560a763a__0 = (7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_h90517e77__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_h0effa91e__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_h76048c1b__0 = (1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_hab2f8bc2__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.inst__DOT__qp_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__clk__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.clk;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__DSP_A__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__CLK_in__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__DSP_B__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_h929ec939__0 = (3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_h929ea95b__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_h9fca0bc0__0 = (7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_h8a073d03__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_hf9fecee6__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_h170ac85c__0 = (1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_h2a894a2b__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.inst__DOT__qp_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__clk__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.clk;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__DSP_A__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__CLK_in__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__DSP_B__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_ha7f507a3__0 = (3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_ha7f525c6__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_ha837322f__0 = (7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_h9abfa1b8__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_he86d9973__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_hde743e5c__0 = (1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_h08d6026f__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.inst__DOT__qp_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__clk__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.clk;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__DSP_A__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__CLK_in__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__DSP_B__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_hb1300ebc__0 = (3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_hb130eeda__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_h9fa46e07__0 = (7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_h2f021295__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_hfe7a7468__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_h28c01586__0 = (1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_hb44df114__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.inst__DOT__qp_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__clk__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.clk;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__DSP_A__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__CLK_in__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qa_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__DSP_B__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_reg2__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qb_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qc_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qd_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qad_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qmult_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryinsel_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qmult_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qp_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_h91ba2b76__0 = (3U & (IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qc_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__y_mac_cascd__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_h91ba0c49__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_h9ae134e1__0 = (7U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qalumode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qopmode_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qx_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qy_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qz_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_reg7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_h5f6a1ba3__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_h1d558e4b__0 = (1U & (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__carrycascout_o_mux__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux0__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux7__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_hbc98fad2__0 = (1U & (IData)(
                                                         (vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_h9daa9040__0 = (3U & ((IData)(vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__carryout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__carrycascout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qmultsignout_o_reg__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__inst__DOT__qp_o_reg1__0 
        = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.inst__DOT__qp_o_reg1;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(2U, 1U);
        vlSelf->__VactTriggered.set(4U, 1U);
        vlSelf->__VactTriggered.set(5U, 1U);
        vlSelf->__VactTriggered.set(6U, 1U);
        vlSelf->__VactTriggered.set(7U, 1U);
        vlSelf->__VactTriggered.set(8U, 1U);
        vlSelf->__VactTriggered.set(9U, 1U);
        vlSelf->__VactTriggered.set(0xaU, 1U);
        vlSelf->__VactTriggered.set(0xbU, 1U);
        vlSelf->__VactTriggered.set(0xcU, 1U);
        vlSelf->__VactTriggered.set(0xdU, 1U);
        vlSelf->__VactTriggered.set(0xeU, 1U);
        vlSelf->__VactTriggered.set(0xfU, 1U);
        vlSelf->__VactTriggered.set(0x10U, 1U);
        vlSelf->__VactTriggered.set(0x11U, 1U);
        vlSelf->__VactTriggered.set(0x12U, 1U);
        vlSelf->__VactTriggered.set(0x13U, 1U);
        vlSelf->__VactTriggered.set(0x14U, 1U);
        vlSelf->__VactTriggered.set(0x15U, 1U);
        vlSelf->__VactTriggered.set(0x16U, 1U);
        vlSelf->__VactTriggered.set(0x17U, 1U);
        vlSelf->__VactTriggered.set(0x18U, 1U);
        vlSelf->__VactTriggered.set(0x1aU, 1U);
        vlSelf->__VactTriggered.set(0x1cU, 1U);
        vlSelf->__VactTriggered.set(0x1dU, 1U);
        vlSelf->__VactTriggered.set(0x1eU, 1U);
        vlSelf->__VactTriggered.set(0x1fU, 1U);
        vlSelf->__VactTriggered.set(0x20U, 1U);
        vlSelf->__VactTriggered.set(0x21U, 1U);
        vlSelf->__VactTriggered.set(0x22U, 1U);
        vlSelf->__VactTriggered.set(0x23U, 1U);
        vlSelf->__VactTriggered.set(0x24U, 1U);
        vlSelf->__VactTriggered.set(0x25U, 1U);
        vlSelf->__VactTriggered.set(0x26U, 1U);
        vlSelf->__VactTriggered.set(0x27U, 1U);
        vlSelf->__VactTriggered.set(0x28U, 1U);
        vlSelf->__VactTriggered.set(0x29U, 1U);
        vlSelf->__VactTriggered.set(0x2aU, 1U);
        vlSelf->__VactTriggered.set(0x2bU, 1U);
        vlSelf->__VactTriggered.set(0x2cU, 1U);
        vlSelf->__VactTriggered.set(0x2dU, 1U);
        vlSelf->__VactTriggered.set(0x2eU, 1U);
        vlSelf->__VactTriggered.set(0x2fU, 1U);
        vlSelf->__VactTriggered.set(0x30U, 1U);
        vlSelf->__VactTriggered.set(0x32U, 1U);
        vlSelf->__VactTriggered.set(0x34U, 1U);
        vlSelf->__VactTriggered.set(0x35U, 1U);
        vlSelf->__VactTriggered.set(0x36U, 1U);
        vlSelf->__VactTriggered.set(0x37U, 1U);
        vlSelf->__VactTriggered.set(0x38U, 1U);
        vlSelf->__VactTriggered.set(0x39U, 1U);
        vlSelf->__VactTriggered.set(0x3aU, 1U);
        vlSelf->__VactTriggered.set(0x3bU, 1U);
        vlSelf->__VactTriggered.set(0x3cU, 1U);
        vlSelf->__VactTriggered.set(0x3dU, 1U);
        vlSelf->__VactTriggered.set(0x3eU, 1U);
        vlSelf->__VactTriggered.set(0x3fU, 1U);
        vlSelf->__VactTriggered.set(0x40U, 1U);
        vlSelf->__VactTriggered.set(0x41U, 1U);
        vlSelf->__VactTriggered.set(0x42U, 1U);
        vlSelf->__VactTriggered.set(0x43U, 1U);
        vlSelf->__VactTriggered.set(0x44U, 1U);
        vlSelf->__VactTriggered.set(0x45U, 1U);
        vlSelf->__VactTriggered.set(0x46U, 1U);
        vlSelf->__VactTriggered.set(0x47U, 1U);
        vlSelf->__VactTriggered.set(0x48U, 1U);
        vlSelf->__VactTriggered.set(0x4aU, 1U);
        vlSelf->__VactTriggered.set(0x4cU, 1U);
        vlSelf->__VactTriggered.set(0x4dU, 1U);
        vlSelf->__VactTriggered.set(0x4eU, 1U);
        vlSelf->__VactTriggered.set(0x4fU, 1U);
        vlSelf->__VactTriggered.set(0x50U, 1U);
        vlSelf->__VactTriggered.set(0x51U, 1U);
        vlSelf->__VactTriggered.set(0x52U, 1U);
        vlSelf->__VactTriggered.set(0x53U, 1U);
        vlSelf->__VactTriggered.set(0x54U, 1U);
        vlSelf->__VactTriggered.set(0x55U, 1U);
        vlSelf->__VactTriggered.set(0x56U, 1U);
        vlSelf->__VactTriggered.set(0x57U, 1U);
        vlSelf->__VactTriggered.set(0x58U, 1U);
        vlSelf->__VactTriggered.set(0x59U, 1U);
        vlSelf->__VactTriggered.set(0x5aU, 1U);
        vlSelf->__VactTriggered.set(0x5bU, 1U);
        vlSelf->__VactTriggered.set(0x5cU, 1U);
        vlSelf->__VactTriggered.set(0x5dU, 1U);
        vlSelf->__VactTriggered.set(0x5eU, 1U);
        vlSelf->__VactTriggered.set(0x5fU, 1U);
        vlSelf->__VactTriggered.set(0x60U, 1U);
        vlSelf->__VactTriggered.set(0x62U, 1U);
        vlSelf->__VactTriggered.set(0x64U, 1U);
        vlSelf->__VactTriggered.set(0x65U, 1U);
        vlSelf->__VactTriggered.set(0x66U, 1U);
        vlSelf->__VactTriggered.set(0x67U, 1U);
        vlSelf->__VactTriggered.set(0x68U, 1U);
        vlSelf->__VactTriggered.set(0x69U, 1U);
        vlSelf->__VactTriggered.set(0x6aU, 1U);
        vlSelf->__VactTriggered.set(0x6bU, 1U);
        vlSelf->__VactTriggered.set(0x6cU, 1U);
        vlSelf->__VactTriggered.set(0x6dU, 1U);
        vlSelf->__VactTriggered.set(0x6eU, 1U);
        vlSelf->__VactTriggered.set(0x6fU, 1U);
        vlSelf->__VactTriggered.set(0x70U, 1U);
        vlSelf->__VactTriggered.set(0x71U, 1U);
        vlSelf->__VactTriggered.set(0x72U, 1U);
        vlSelf->__VactTriggered.set(0x73U, 1U);
        vlSelf->__VactTriggered.set(0x74U, 1U);
        vlSelf->__VactTriggered.set(0x75U, 1U);
        vlSelf->__VactTriggered.set(0x76U, 1U);
        vlSelf->__VactTriggered.set(0x77U, 1U);
        vlSelf->__VactTriggered.set(0x78U, 1U);
        vlSelf->__VactTriggered.set(0x7aU, 1U);
        vlSelf->__VactTriggered.set(0x7cU, 1U);
        vlSelf->__VactTriggered.set(0x7dU, 1U);
        vlSelf->__VactTriggered.set(0x7eU, 1U);
        vlSelf->__VactTriggered.set(0x7fU, 1U);
        vlSelf->__VactTriggered.set(0x80U, 1U);
        vlSelf->__VactTriggered.set(0x81U, 1U);
        vlSelf->__VactTriggered.set(0x82U, 1U);
        vlSelf->__VactTriggered.set(0x83U, 1U);
        vlSelf->__VactTriggered.set(0x84U, 1U);
        vlSelf->__VactTriggered.set(0x85U, 1U);
        vlSelf->__VactTriggered.set(0x86U, 1U);
        vlSelf->__VactTriggered.set(0x87U, 1U);
        vlSelf->__VactTriggered.set(0x88U, 1U);
        vlSelf->__VactTriggered.set(0x89U, 1U);
        vlSelf->__VactTriggered.set(0x8aU, 1U);
        vlSelf->__VactTriggered.set(0x8bU, 1U);
        vlSelf->__VactTriggered.set(0x8cU, 1U);
        vlSelf->__VactTriggered.set(0x8dU, 1U);
        vlSelf->__VactTriggered.set(0x8eU, 1U);
        vlSelf->__VactTriggered.set(0x8fU, 1U);
        vlSelf->__VactTriggered.set(0x90U, 1U);
        vlSelf->__VactTriggered.set(0x92U, 1U);
        vlSelf->__VactTriggered.set(0x94U, 1U);
        vlSelf->__VactTriggered.set(0x95U, 1U);
        vlSelf->__VactTriggered.set(0x96U, 1U);
        vlSelf->__VactTriggered.set(0x97U, 1U);
        vlSelf->__VactTriggered.set(0x98U, 1U);
        vlSelf->__VactTriggered.set(0x99U, 1U);
        vlSelf->__VactTriggered.set(0x9aU, 1U);
        vlSelf->__VactTriggered.set(0x9bU, 1U);
        vlSelf->__VactTriggered.set(0x9cU, 1U);
        vlSelf->__VactTriggered.set(0x9dU, 1U);
        vlSelf->__VactTriggered.set(0x9eU, 1U);
        vlSelf->__VactTriggered.set(0x9fU, 1U);
        vlSelf->__VactTriggered.set(0xa0U, 1U);
        vlSelf->__VactTriggered.set(0xa1U, 1U);
        vlSelf->__VactTriggered.set(0xa2U, 1U);
        vlSelf->__VactTriggered.set(0xa3U, 1U);
        vlSelf->__VactTriggered.set(0xa4U, 1U);
        vlSelf->__VactTriggered.set(0xa5U, 1U);
        vlSelf->__VactTriggered.set(0xa6U, 1U);
        vlSelf->__VactTriggered.set(0xa7U, 1U);
        vlSelf->__VactTriggered.set(0xa8U, 1U);
        vlSelf->__VactTriggered.set(0xaaU, 1U);
        vlSelf->__VactTriggered.set(0xacU, 1U);
        vlSelf->__VactTriggered.set(0xadU, 1U);
        vlSelf->__VactTriggered.set(0xaeU, 1U);
        vlSelf->__VactTriggered.set(0xafU, 1U);
        vlSelf->__VactTriggered.set(0xb0U, 1U);
        vlSelf->__VactTriggered.set(0xb1U, 1U);
        vlSelf->__VactTriggered.set(0xb2U, 1U);
        vlSelf->__VactTriggered.set(0xb3U, 1U);
        vlSelf->__VactTriggered.set(0xb4U, 1U);
        vlSelf->__VactTriggered.set(0xb5U, 1U);
        vlSelf->__VactTriggered.set(0xb6U, 1U);
        vlSelf->__VactTriggered.set(0xb7U, 1U);
        vlSelf->__VactTriggered.set(0xb8U, 1U);
        vlSelf->__VactTriggered.set(0xb9U, 1U);
        vlSelf->__VactTriggered.set(0xbaU, 1U);
        vlSelf->__VactTriggered.set(0xbbU, 1U);
        vlSelf->__VactTriggered.set(0xbcU, 1U);
        vlSelf->__VactTriggered.set(0xbdU, 1U);
        vlSelf->__VactTriggered.set(0xbeU, 1U);
        vlSelf->__VactTriggered.set(0xbfU, 1U);
        vlSelf->__VactTriggered.set(0xc0U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__1(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[0U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[0U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst.o_out0;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__2(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[1U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[1U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst.o_out0;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__3(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__3\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[2U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[2U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst.o_out0;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__4(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__4\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[3U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[3U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst.o_out0;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__5(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__5\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[4U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[4U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst.o_out0;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__6(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__6\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[5U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[5U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst.o_out0;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__7(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__7\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[6U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[6U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst.o_out0;
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__8(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__8\n"); );
    // Body
    vlSelf->dot8_2lanes__DOT__mult_out_lane1[7U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.o_out1;
    vlSelf->dot8_2lanes__DOT__mult_out_lane0[7U] = vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst.o_out0;
}

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10(Vtop_double_mult_one_dsp* vlSelf);
void Vtop___024root___nba_comb__TOP__0(Vtop___024root* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__17(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5(Vtop_double_mult_one_dsp* vlSelf);
void Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6(Vtop_double_mult_one_dsp* vlSelf);

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
        Vtop___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((0x2000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
        Vtop___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((0x2000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
        Vtop___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
        Vtop___024root___nba_sequent__TOP__4(vlSelf);
    }
    if ((0x200000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
        Vtop___024root___nba_sequent__TOP__5(vlSelf);
    }
    if ((0x200000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
        Vtop___024root___nba_sequent__TOP__6(vlSelf);
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
        Vtop___024root___nba_sequent__TOP__7(vlSelf);
    }
    if ((0x20000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
        Vtop___024root___nba_sequent__TOP__8(vlSelf);
    }
    if ((0x1000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x1000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x100000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x100000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x10000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x10000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(3U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x400000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x400000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x40000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x40000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x4000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x4000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x4000000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x100000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x100000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x10000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x10000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x1000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x1000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x1000000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x800000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x800000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x80000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x8000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x8000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x400ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x400000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x400000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x40000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x40000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x4000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x4000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x8000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x8000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x800000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x800000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x80000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x100000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x100000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x10000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x10000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x1000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x1000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__7((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x20000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x20000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x2000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x2000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x2000000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x200000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x200000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__8((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x80000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x80000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x8000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x8000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x8000000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x800000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x800000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__9((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x10000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x10000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x1000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x1000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x100ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x100000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x100000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__10((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((((0x2000002000002ULL & vlSelf->__VnbaTriggered.word(0U)) 
          | (0x200000200000200ULL & vlSelf->__VnbaTriggered.word(1U))) 
         | (0x20000020000ULL & vlSelf->__VnbaTriggered.word(2U)))) {
        Vtop___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x2000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x2000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x200000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x200000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x20000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__11((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x10000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x10000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x1000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x1000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x1000000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x100000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x100000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__12((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x8000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x8000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x800000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x800000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x80000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__13((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x4000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x8000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x2000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__17((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x1010000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x80000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x4000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x8000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x2000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst__17((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x1010000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x4000000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x8000000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x2000000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst__17((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x101ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x8000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x400000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x800000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x200000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst__17((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x101000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x8000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x400000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x800000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x200000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst__17((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x101000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst__17((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x10100ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x800000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x40000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x80000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x20000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst__17((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x10100000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x800000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__14((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x40000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__15((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x80000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__16((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x20000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst__17((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if (((0x100000000000000ULL & vlSelf->__VnbaTriggered.word(2U)) 
         | (1ULL & vlSelf->__VnbaTriggered.word(3U)))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__0((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x18ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x18000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x18000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x1800ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x1800000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x1800000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x180000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x180000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__1((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x40ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x4000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x40000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x4000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x40000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x400ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x4000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x400000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x4000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x400000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x4000000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x40000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x400000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x40000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__18((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x400000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__19((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x40000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x1000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0xe000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x40000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x200000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x1000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0xe000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x200000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x1000000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0xe000000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x4000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x100000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0xe00000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x4000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x20000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x100000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0xe00000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x400ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x10ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0xe0ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x400000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x2000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x10000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0xe0000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x400000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__20((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x2000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__21((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x10000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__22((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0xe0000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__2((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x418ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x418000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x418000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x41800ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x41800000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if (((0x1800000000000000ULL & vlSelf->__VnbaTriggered.word(1U)) 
         | (4ULL & vlSelf->__VnbaTriggered.word(2U)))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x4180000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x4180000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__3((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x2000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x2000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x200000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x200000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x20000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__23((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x200000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x800000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x8e000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x20000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x200000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x800000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x8000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x8e000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x20ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x80ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x8000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if (((0xe000000000000000ULL & vlSelf->__VnbaTriggered.word(0U)) 
         | (8ULL & vlSelf->__VnbaTriggered.word(1U)))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x2000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x20000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x80000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x8e00000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x2000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x20000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x80000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x800000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x8e00000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x2000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x8000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x800000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x8e0ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x200000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x2000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x8000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x8e0000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x200000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__24((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x2000000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__25((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x8000000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__26((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x80000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__27((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x8e0000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__4((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x800ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x88ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x2000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x800000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x88000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x2000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x800000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x88000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x200ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x80000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x8800ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x200000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x80000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x8800000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if ((0x200000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((8ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x8800000000000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x20000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x8000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x880000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x20000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__28((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x8000000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_sequent__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__29((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x880000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__5((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
    if ((0x888ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst));
    }
    if ((0x888000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__1__KET____DOT__mult_inst));
    }
    if ((0x888000000000000ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__2__KET____DOT__mult_inst));
    }
    if ((0x88800ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__3__KET____DOT__mult_inst));
    }
    if ((0x88800000000ULL & vlSelf->__VnbaTriggered.word(1U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__4__KET____DOT__mult_inst));
    }
    if (((0x8800000000000000ULL & vlSelf->__VnbaTriggered.word(1U)) 
         | (8ULL & vlSelf->__VnbaTriggered.word(2U)))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__5__KET____DOT__mult_inst));
    }
    if ((0x8880000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__6__KET____DOT__mult_inst));
    }
    if ((0x8880000000000ULL & vlSelf->__VnbaTriggered.word(2U))) {
        Vtop_double_mult_one_dsp___nba_comb__TOP__dot8_2lanes__DOT__mult_gen__BRA__0__KET____DOT__mult_inst__6((&vlSymsp->TOP__dot8_2lanes__DOT__mult_gen__BRA__7__KET____DOT__mult_inst));
    }
}
