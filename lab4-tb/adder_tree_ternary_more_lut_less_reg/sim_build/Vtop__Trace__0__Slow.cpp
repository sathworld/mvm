// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+3,0,"clk_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("i_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+4+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+12,0,"i_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+13,0,"o_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 18,0);
    tracep->declBit(c+14,0,"o_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("adder_tree_ternary_more_lut_less_reg", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+53,0,"DATAWIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+15,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+16,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"clk_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("i_in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+18+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+26,0,"i_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+27,0,"o_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 18,0);
    tracep->declBit(c+28,0,"o_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("i_in_pipelined", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 8; ++i) {
        tracep->declBus(c+29+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 15,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("layer_0_sum", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 3; ++i) {
        tracep->declBus(c+37+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 17,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+40,0,"layer_1_sum",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 18,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+41,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+42,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("valid_pipeline", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+54,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+43,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"clk_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+46,0,"i_signal",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+47,0,"o_signal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->pushPrefix("signal_reg", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 3; ++i) {
        tracep->declBus(c+48+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 0,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("genblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+51,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+52,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_top\n"); );
    // Body
    Vtop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtop___024root__trace_register(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtop___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtop___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtop___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_const_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+53,(0x10U),32);
    bufp->fullIData(oldp+54,(1U),32);
    bufp->fullIData(oldp+55,(3U),32);
}

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0\n"); );
    // Init
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtop___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(vlSelf->clk));
    bufp->fullBit(oldp+2,(vlSelf->rst));
    bufp->fullBit(oldp+3,(vlSelf->clk_en));
    bufp->fullSData(oldp+4,(vlSelf->i_in[0]),16);
    bufp->fullSData(oldp+5,(vlSelf->i_in[1]),16);
    bufp->fullSData(oldp+6,(vlSelf->i_in[2]),16);
    bufp->fullSData(oldp+7,(vlSelf->i_in[3]),16);
    bufp->fullSData(oldp+8,(vlSelf->i_in[4]),16);
    bufp->fullSData(oldp+9,(vlSelf->i_in[5]),16);
    bufp->fullSData(oldp+10,(vlSelf->i_in[6]),16);
    bufp->fullSData(oldp+11,(vlSelf->i_in[7]),16);
    bufp->fullBit(oldp+12,(vlSelf->i_valid));
    bufp->fullIData(oldp+13,(vlSelf->o_out),19);
    bufp->fullBit(oldp+14,(vlSelf->o_valid));
    bufp->fullBit(oldp+15,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__clk));
    bufp->fullBit(oldp+16,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__rst));
    bufp->fullBit(oldp+17,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__clk_en));
    bufp->fullSData(oldp+18,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[0]),16);
    bufp->fullSData(oldp+19,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[1]),16);
    bufp->fullSData(oldp+20,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[2]),16);
    bufp->fullSData(oldp+21,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[3]),16);
    bufp->fullSData(oldp+22,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[4]),16);
    bufp->fullSData(oldp+23,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[5]),16);
    bufp->fullSData(oldp+24,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[6]),16);
    bufp->fullSData(oldp+25,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in[7]),16);
    bufp->fullBit(oldp+26,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_valid));
    bufp->fullIData(oldp+27,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__o_out),19);
    bufp->fullBit(oldp+28,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__o_valid));
    bufp->fullSData(oldp+29,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[0]),16);
    bufp->fullSData(oldp+30,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[1]),16);
    bufp->fullSData(oldp+31,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[2]),16);
    bufp->fullSData(oldp+32,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[3]),16);
    bufp->fullSData(oldp+33,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[4]),16);
    bufp->fullSData(oldp+34,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[5]),16);
    bufp->fullSData(oldp+35,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[6]),16);
    bufp->fullSData(oldp+36,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined[7]),16);
    bufp->fullIData(oldp+37,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__layer_0_sum[0]),18);
    bufp->fullIData(oldp+38,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__layer_0_sum[1]),18);
    bufp->fullIData(oldp+39,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__layer_0_sum[2]),18);
    bufp->fullIData(oldp+40,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__layer_1_sum),19);
    bufp->fullIData(oldp+41,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+42,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+43,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__clk));
    bufp->fullBit(oldp+44,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__rst));
    bufp->fullBit(oldp+45,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__clk_en));
    bufp->fullBit(oldp+46,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__i_signal));
    bufp->fullBit(oldp+47,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__o_signal));
    bufp->fullBit(oldp+48,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__signal_reg[0]));
    bufp->fullBit(oldp+49,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__signal_reg[1]));
    bufp->fullBit(oldp+50,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__signal_reg[2]));
    bufp->fullIData(oldp+51,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+52,(vlSelf->adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i),32);
}
