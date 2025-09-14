// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->ctrl__DOT__clk = vlSelf->clk;
    vlSelf->ctrl__DOT__rst = vlSelf->rst;
    vlSelf->ctrl__DOT__start = vlSelf->start;
    vlSelf->ctrl__DOT__vec_start_addr = vlSelf->vec_start_addr;
    vlSelf->ctrl__DOT__vec_num_words = vlSelf->vec_num_words;
    vlSelf->ctrl__DOT__mat_start_addr = vlSelf->mat_start_addr;
    vlSelf->ctrl__DOT__mat_num_rows_per_olane = vlSelf->mat_num_rows_per_olane;
    vlSelf->ctrl__DOT__next_state = ((0U == vlSelf->ctrl__DOT__state)
                                      ? ((IData)(vlSelf->ctrl__DOT__start_reg)
                                          ? 1U : 0U)
                                      : ((1U == vlSelf->ctrl__DOT__state)
                                          ? 2U : ((2U 
                                                   == vlSelf->ctrl__DOT__state)
                                                   ? 3U
                                                   : 
                                                  ((3U 
                                                    == vlSelf->ctrl__DOT__state)
                                                    ? 
                                                   ((1U 
                                                     == (IData)(vlSelf->ctrl__DOT__down_counter_vec))
                                                     ? 4U
                                                     : 3U)
                                                    : 
                                                   ((4U 
                                                     == vlSelf->ctrl__DOT__state)
                                                     ? 
                                                    ((0U 
                                                      == (IData)(vlSelf->ctrl__DOT__down_counter_mat))
                                                      ? 0U
                                                      : 2U)
                                                     : 0U)))));
    vlSelf->vec_raddr = vlSelf->ctrl__DOT__vec_raddr_reg;
    vlSelf->mat_raddr = vlSelf->ctrl__DOT__mat_raddr_reg;
    vlSelf->accum_first = (2U == vlSelf->ctrl__DOT__state);
    vlSelf->accum_last = (4U == vlSelf->ctrl__DOT__state);
    vlSelf->busy = (0U != vlSelf->ctrl__DOT__state);
    vlSelf->ctrl__DOT__vec_raddr = vlSelf->vec_raddr;
    vlSelf->ctrl__DOT__mat_raddr = vlSelf->mat_raddr;
    vlSelf->ctrl__DOT__accum_first = vlSelf->accum_first;
    vlSelf->ctrl__DOT__accum_last = vlSelf->accum_last;
    vlSelf->ctrl__DOT__busy = vlSelf->busy;
    vlSelf->ovalid = ((IData)(vlSelf->busy) & (1U != vlSelf->ctrl__DOT__state));
    vlSelf->ctrl__DOT__ovalid = vlSelf->ovalid;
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
    SData/*8:0*/ __Vdly__ctrl__DOT__down_counter_vec;
    __Vdly__ctrl__DOT__down_counter_vec = 0;
    SData/*9:0*/ __Vdly__ctrl__DOT__down_counter_mat;
    __Vdly__ctrl__DOT__down_counter_mat = 0;
    CData/*7:0*/ __Vdly__ctrl__DOT__vec_raddr_reg;
    __Vdly__ctrl__DOT__vec_raddr_reg = 0;
    SData/*8:0*/ __Vdly__ctrl__DOT__mat_raddr_reg;
    __Vdly__ctrl__DOT__mat_raddr_reg = 0;
    // Body
    __Vdly__ctrl__DOT__mat_raddr_reg = vlSelf->ctrl__DOT__mat_raddr_reg;
    __Vdly__ctrl__DOT__vec_raddr_reg = vlSelf->ctrl__DOT__vec_raddr_reg;
    __Vdly__ctrl__DOT__down_counter_mat = vlSelf->ctrl__DOT__down_counter_mat;
    __Vdly__ctrl__DOT__down_counter_vec = vlSelf->ctrl__DOT__down_counter_vec;
    if (vlSelf->rst) {
        __Vdly__ctrl__DOT__down_counter_vec = 0U;
        __Vdly__ctrl__DOT__down_counter_mat = 0U;
        __Vdly__ctrl__DOT__vec_raddr_reg = 0U;
        __Vdly__ctrl__DOT__mat_raddr_reg = 0U;
        vlSelf->ctrl__DOT__state = 0U;
    } else {
        if (vlSelf->ctrl__DOT__start_reg) {
            __Vdly__ctrl__DOT__mat_raddr_reg = vlSelf->mat_start_addr;
            __Vdly__ctrl__DOT__vec_raddr_reg = vlSelf->vec_start_addr;
            __Vdly__ctrl__DOT__down_counter_vec = (0x1ffU 
                                                   & ((IData)(vlSelf->vec_num_words) 
                                                      - (IData)(1U)));
            __Vdly__ctrl__DOT__down_counter_mat = (0x3ffU 
                                                   & ((IData)(vlSelf->mat_num_rows_per_olane) 
                                                      - (IData)(1U)));
        } else if (((0U != vlSelf->ctrl__DOT__state) 
                    & (1U != vlSelf->ctrl__DOT__state))) {
            __Vdly__ctrl__DOT__mat_raddr_reg = (0x1ffU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelf->ctrl__DOT__mat_raddr_reg)));
            __Vdly__ctrl__DOT__down_counter_vec = (0x1ffU 
                                                   & ((IData)(vlSelf->ctrl__DOT__down_counter_vec) 
                                                      - (IData)(1U)));
            __Vdly__ctrl__DOT__vec_raddr_reg = (0xffU 
                                                & ((IData)(1U) 
                                                   + (IData)(vlSelf->ctrl__DOT__vec_raddr_reg)));
            if ((0U == (IData)(vlSelf->ctrl__DOT__down_counter_vec))) {
                __Vdly__ctrl__DOT__down_counter_mat 
                    = (0x3ffU & ((IData)(vlSelf->ctrl__DOT__down_counter_mat) 
                                 - (IData)(1U)));
                __Vdly__ctrl__DOT__down_counter_vec 
                    = vlSelf->vec_num_words;
                __Vdly__ctrl__DOT__vec_raddr_reg = vlSelf->vec_start_addr;
            }
        }
        vlSelf->ctrl__DOT__state = vlSelf->ctrl__DOT__next_state;
    }
    vlSelf->ctrl__DOT__down_counter_vec = __Vdly__ctrl__DOT__down_counter_vec;
    vlSelf->ctrl__DOT__down_counter_mat = __Vdly__ctrl__DOT__down_counter_mat;
    vlSelf->ctrl__DOT__vec_raddr_reg = __Vdly__ctrl__DOT__vec_raddr_reg;
    vlSelf->ctrl__DOT__mat_raddr_reg = __Vdly__ctrl__DOT__mat_raddr_reg;
    vlSelf->vec_raddr = vlSelf->ctrl__DOT__vec_raddr_reg;
    vlSelf->mat_raddr = vlSelf->ctrl__DOT__mat_raddr_reg;
    vlSelf->ctrl__DOT__start_reg = ((1U & (~ (IData)(vlSelf->rst))) 
                                    && (IData)(vlSelf->start));
    vlSelf->ctrl__DOT__vec_raddr = vlSelf->vec_raddr;
    vlSelf->ctrl__DOT__mat_raddr = vlSelf->mat_raddr;
    vlSelf->ctrl__DOT__next_state = ((0U == vlSelf->ctrl__DOT__state)
                                      ? ((IData)(vlSelf->ctrl__DOT__start_reg)
                                          ? 1U : 0U)
                                      : ((1U == vlSelf->ctrl__DOT__state)
                                          ? 2U : ((2U 
                                                   == vlSelf->ctrl__DOT__state)
                                                   ? 3U
                                                   : 
                                                  ((3U 
                                                    == vlSelf->ctrl__DOT__state)
                                                    ? 
                                                   ((1U 
                                                     == (IData)(vlSelf->ctrl__DOT__down_counter_vec))
                                                     ? 4U
                                                     : 3U)
                                                    : 
                                                   ((4U 
                                                     == vlSelf->ctrl__DOT__state)
                                                     ? 
                                                    ((0U 
                                                      == (IData)(vlSelf->ctrl__DOT__down_counter_mat))
                                                      ? 0U
                                                      : 2U)
                                                     : 0U)))));
    vlSelf->accum_first = (2U == vlSelf->ctrl__DOT__state);
    vlSelf->accum_last = (4U == vlSelf->ctrl__DOT__state);
    vlSelf->busy = (0U != vlSelf->ctrl__DOT__state);
    vlSelf->ctrl__DOT__accum_first = vlSelf->accum_first;
    vlSelf->ctrl__DOT__accum_last = vlSelf->accum_last;
    vlSelf->ctrl__DOT__busy = vlSelf->busy;
    vlSelf->ovalid = ((IData)(vlSelf->busy) & (1U != vlSelf->ctrl__DOT__state));
    vlSelf->ctrl__DOT__ovalid = vlSelf->ovalid;
}

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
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
            VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/ctrl.sv", 7, "", "Input combinational region did not converge.");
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
            VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/ctrl.sv", 7, "", "NBA region did not converge.");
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
                VL_FATAL_MT("/mnt/d/Labs/327/lab-starters/lab4/src/ctrl.sv", 7, "", "Active region did not converge.");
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
    if (VL_UNLIKELY((vlSelf->start & 0xfeU))) {
        Verilated::overWidthError("start");}
    if (VL_UNLIKELY((vlSelf->vec_num_words & 0xfe00U))) {
        Verilated::overWidthError("vec_num_words");}
    if (VL_UNLIKELY((vlSelf->mat_start_addr & 0xfe00U))) {
        Verilated::overWidthError("mat_start_addr");}
    if (VL_UNLIKELY((vlSelf->mat_num_rows_per_olane 
                     & 0xfc00U))) {
        Verilated::overWidthError("mat_num_rows_per_olane");}
}
#endif  // VL_DEBUG
