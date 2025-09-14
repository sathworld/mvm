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
    VL_IN8(clk_en,0,0);
    VL_IN8(i_valid,0,0);
    VL_OUT8(o_valid,0,0);
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__clk;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__rst;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__clk_en;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__i_valid;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__o_valid;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__clk;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__rst;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__clk_en;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__i_signal;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__o_signal;
    CData/*0:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT____Vlvbound_hbb918e67__0;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_OUT(o_out,18,0);
    IData/*18:0*/ adder_tree_ternary_more_lut_less_reg__DOT__o_out;
    IData/*18:0*/ adder_tree_ternary_more_lut_less_reg__DOT__layer_1_sum;
    IData/*31:0*/ adder_tree_ternary_more_lut_less_reg__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ adder_tree_ternary_more_lut_less_reg__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VL_IN16(i_in[8],15,0);
    VlUnpacked<SData/*15:0*/, 8> adder_tree_ternary_more_lut_less_reg__DOT__i_in;
    VlUnpacked<SData/*15:0*/, 8> adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined;
    VlUnpacked<IData/*17:0*/, 3> adder_tree_ternary_more_lut_less_reg__DOT__layer_0_sum;
    VlUnpacked<CData/*0:0*/, 3> adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__signal_reg;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr IData/*31:0*/ adder_tree_ternary_more_lut_less_reg__DOT__DATAWIDTH = 0x00000010U;
    static constexpr IData/*31:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__WIDTH = 1U;
    static constexpr IData/*31:0*/ adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__DEPTH = 3U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
