// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtop___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    bufp->chgBit(oldp+0,(vlSelf->clk));
    bufp->chgBit(oldp+1,(vlSelf->rst));
    bufp->chgBit(oldp+2,(vlSelf->clk_en));
    bufp->chgSData(oldp+3,(vlSelf->i_in[0]),16);
    bufp->chgSData(oldp+4,(vlSelf->i_in[1]),16);
    bufp->chgSData(oldp+5,(vlSelf->i_in[2]),16);
    bufp->chgSData(oldp+6,(vlSelf->i_in[3]),16);
    bufp->chgSData(oldp+7,(vlSelf->i_in[4]),16);
    bufp->chgSData(oldp+8,(vlSelf->i_in[5]),16);
    bufp->chgSData(oldp+9,(vlSelf->i_in[6]),16);
    bufp->chgSData(oldp+10,(vlSelf->i_in[7]),16);
    bufp->chgBit(oldp+11,(vlSelf->i_valid));
    bufp->chgIData(oldp+12,(vlSelf->o_out),19);
    bufp->chgBit(oldp+13,(vlSelf->o_valid));
    bufp->chgBit(oldp+14,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__clk));
    bufp->chgBit(oldp+15,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__rst));
    bufp->chgBit(oldp+16,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__clk_en));
    bufp->chgSData(oldp+17,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[0]),16);
    bufp->chgSData(oldp+18,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[1]),16);
    bufp->chgSData(oldp+19,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[2]),16);
    bufp->chgSData(oldp+20,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[3]),16);
    bufp->chgSData(oldp+21,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[4]),16);
    bufp->chgSData(oldp+22,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[5]),16);
    bufp->chgSData(oldp+23,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[6]),16);
    bufp->chgSData(oldp+24,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[7]),16);
    bufp->chgBit(oldp+25,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_valid));
    bufp->chgIData(oldp+26,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__o_out),19);
    bufp->chgBit(oldp+27,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__o_valid));
    bufp->chgSData(oldp+28,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[0]),16);
    bufp->chgSData(oldp+29,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[1]),16);
    bufp->chgSData(oldp+30,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[2]),16);
    bufp->chgSData(oldp+31,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[3]),16);
    bufp->chgSData(oldp+32,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[4]),16);
    bufp->chgSData(oldp+33,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[5]),16);
    bufp->chgSData(oldp+34,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[6]),16);
    bufp->chgSData(oldp+35,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[7]),16);
    bufp->chgIData(oldp+36,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__layer_0_sum[0]),18);
    bufp->chgIData(oldp+37,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__layer_0_sum[1]),18);
    bufp->chgIData(oldp+38,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__layer_0_sum[2]),18);
    bufp->chgIData(oldp+39,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__layer_1_sum),19);
    bufp->chgIData(oldp+40,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__unnamedblk1__DOT__i),32);
    bufp->chgIData(oldp+41,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__unnamedblk2__DOT__i),32);
    bufp->chgBit(oldp+42,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__clk));
    bufp->chgBit(oldp+43,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__rst));
    bufp->chgBit(oldp+44,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__clk_en));
    bufp->chgBit(oldp+45,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__i_signal));
    bufp->chgBit(oldp+46,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__o_signal));
    bufp->chgBit(oldp+47,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__signal_reg[0]));
    bufp->chgBit(oldp+48,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__signal_reg[1]));
    bufp->chgBit(oldp+49,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__signal_reg[2]));
    bufp->chgIData(oldp+50,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i),32);
    bufp->chgIData(oldp+51,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i),32);
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VlUnpacked<CData/*0:0*/, 1> __Vm_traceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __Vm_traceActivity[__Vi0] = 0;
    }
    // Body
    vlSymsp->__Vm_activity = false;
    __Vm_traceActivity[0U] = 0U;
}
