// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_IN8(start,0,0);
    VL_IN8(vec_start_addr,7,0);
    VL_OUT8(vec_raddr,7,0);
    VL_OUT8(accum_first,0,0);
    VL_OUT8(accum_last,0,0);
    VL_OUT8(ovalid,0,0);
    VL_OUT8(busy,0,0);
    CData/*0:0*/ ctrl__DOT__clk;
    CData/*0:0*/ ctrl__DOT__rst;
    CData/*0:0*/ ctrl__DOT__start;
    CData/*7:0*/ ctrl__DOT__vec_start_addr;
    CData/*7:0*/ ctrl__DOT__vec_raddr;
    CData/*0:0*/ ctrl__DOT__accum_first;
    CData/*0:0*/ ctrl__DOT__accum_last;
    CData/*0:0*/ ctrl__DOT__ovalid;
    CData/*0:0*/ ctrl__DOT__busy;
    CData/*7:0*/ ctrl__DOT__vec_raddr_reg;
    CData/*0:0*/ ctrl__DOT__start_reg;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_IN16(vec_num_words,8,0);
    VL_IN16(mat_start_addr,8,0);
    VL_IN16(mat_num_rows_per_olane,9,0);
    VL_OUT16(mat_raddr,8,0);
    SData/*8:0*/ ctrl__DOT__vec_num_words;
    SData/*8:0*/ ctrl__DOT__mat_start_addr;
    SData/*9:0*/ ctrl__DOT__mat_num_rows_per_olane;
    SData/*8:0*/ ctrl__DOT__mat_raddr;
    SData/*8:0*/ ctrl__DOT__down_counter_vec;
    SData/*9:0*/ ctrl__DOT__down_counter_mat;
    SData/*8:0*/ ctrl__DOT__mat_raddr_reg;
    IData/*31:0*/ ctrl__DOT__state;
    IData/*31:0*/ ctrl__DOT__next_state;
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr IData/*31:0*/ ctrl__DOT__VEC_ADDRW = 8U;
    static constexpr IData/*31:0*/ ctrl__DOT__MAT_ADDRW = 9U;
    static constexpr IData/*31:0*/ ctrl__DOT__VEC_SIZEW = 9U;
    static constexpr IData/*31:0*/ ctrl__DOT__MAT_SIZEW = 0x0000000aU;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
