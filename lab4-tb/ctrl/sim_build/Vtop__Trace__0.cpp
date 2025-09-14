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
    bufp->chgBit(oldp+2,(vlSelf->start));
    bufp->chgCData(oldp+3,(vlSelf->vec_start_addr),8);
    bufp->chgSData(oldp+4,(vlSelf->vec_num_words),9);
    bufp->chgSData(oldp+5,(vlSelf->mat_start_addr),9);
    bufp->chgSData(oldp+6,(vlSelf->mat_num_rows_per_olane),10);
    bufp->chgCData(oldp+7,(vlSelf->vec_raddr),8);
    bufp->chgSData(oldp+8,(vlSelf->mat_raddr),9);
    bufp->chgBit(oldp+9,(vlSelf->accum_first));
    bufp->chgBit(oldp+10,(vlSelf->accum_last));
    bufp->chgBit(oldp+11,(vlSelf->ovalid));
    bufp->chgBit(oldp+12,(vlSelf->busy));
    bufp->chgBit(oldp+13,(vlSelf->ctrl__DOT__clk));
    bufp->chgBit(oldp+14,(vlSelf->ctrl__DOT__rst));
    bufp->chgBit(oldp+15,(vlSelf->ctrl__DOT__start));
    bufp->chgCData(oldp+16,(vlSelf->ctrl__DOT__vec_start_addr),8);
    bufp->chgSData(oldp+17,(vlSelf->ctrl__DOT__vec_num_words),9);
    bufp->chgSData(oldp+18,(vlSelf->ctrl__DOT__mat_start_addr),9);
    bufp->chgSData(oldp+19,(vlSelf->ctrl__DOT__mat_num_rows_per_olane),10);
    bufp->chgCData(oldp+20,(vlSelf->ctrl__DOT__vec_raddr),8);
    bufp->chgSData(oldp+21,(vlSelf->ctrl__DOT__mat_raddr),9);
    bufp->chgBit(oldp+22,(vlSelf->ctrl__DOT__accum_first));
    bufp->chgBit(oldp+23,(vlSelf->ctrl__DOT__accum_last));
    bufp->chgBit(oldp+24,(vlSelf->ctrl__DOT__ovalid));
    bufp->chgBit(oldp+25,(vlSelf->ctrl__DOT__busy));
    bufp->chgIData(oldp+26,(vlSelf->ctrl__DOT__state),32);
    bufp->chgIData(oldp+27,(vlSelf->ctrl__DOT__next_state),32);
    bufp->chgSData(oldp+28,(vlSelf->ctrl__DOT__down_counter_vec),9);
    bufp->chgSData(oldp+29,(vlSelf->ctrl__DOT__down_counter_mat),10);
    bufp->chgCData(oldp+30,(vlSelf->ctrl__DOT__vec_raddr_reg),8);
    bufp->chgSData(oldp+31,(vlSelf->ctrl__DOT__mat_raddr_reg),9);
    bufp->chgBit(oldp+32,(vlSelf->ctrl__DOT__start_reg));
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
