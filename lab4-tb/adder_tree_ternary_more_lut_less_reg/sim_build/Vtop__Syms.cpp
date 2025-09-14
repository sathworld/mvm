// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{

    // Tear down scope hierarchy
    __Vhier.remove(0, &__Vscope_adder_tree_ternary_more_lut_less_reg);
    __Vhier.remove(&__Vscope_adder_tree_ternary_more_lut_less_reg, &__Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline);

}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_TOP.configure(this, name(), "TOP", "TOP", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_adder_tree_ternary_more_lut_less_reg.configure(this, name(), "adder_tree_ternary_more_lut_less_reg", "adder_tree_ternary_more_lut_less_reg", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_adder_tree_ternary_more_lut_less_reg__unnamedblk1.configure(this, name(), "adder_tree_ternary_more_lut_less_reg.unnamedblk1", "unnamedblk1", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_adder_tree_ternary_more_lut_less_reg__unnamedblk2.configure(this, name(), "adder_tree_ternary_more_lut_less_reg.unnamedblk2", "unnamedblk2", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline.configure(this, name(), "adder_tree_ternary_more_lut_less_reg.valid_pipeline", "valid_pipeline", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline__genblk1.configure(this, name(), "adder_tree_ternary_more_lut_less_reg.valid_pipeline.genblk1", "genblk1", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline__genblk1__unnamedblk1.configure(this, name(), "adder_tree_ternary_more_lut_less_reg.valid_pipeline.genblk1.unnamedblk1", "unnamedblk1", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline__genblk1__unnamedblk2.configure(this, name(), "adder_tree_ternary_more_lut_less_reg.valid_pipeline.genblk1.unnamedblk2", "unnamedblk2", -9, VerilatedScope::SCOPE_OTHER);

    // Set up scope hierarchy
    __Vhier.add(0, &__Vscope_adder_tree_ternary_more_lut_less_reg);
    __Vhier.add(&__Vscope_adder_tree_ternary_more_lut_less_reg, &__Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline);

    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"clk", &(TOP.clk), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"clk_en", &(TOP.clk_en), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"i_in", &(TOP.i_in), false, VLVT_UINT16,VLVD_IN|VLVF_PUB_RW,2 ,15,0 ,7,0);
        __Vscope_TOP.varInsert(__Vfinal,"i_valid", &(TOP.i_valid), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"o_out", &(TOP.o_out), false, VLVT_UINT32,VLVD_OUT|VLVF_PUB_RW,1 ,18,0);
        __Vscope_TOP.varInsert(__Vfinal,"o_valid", &(TOP.o_valid), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"rst", &(TOP.rst), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"DATAWIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.adder_tree_ternary_more_lut_less_reg__DOT__DATAWIDTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"clk", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"clk_en", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__clk_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"i_in", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__i_in), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,2 ,15,0 ,7,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"i_in_pipelined", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__i_in_pipelined), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,2 ,15,0 ,7,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"i_valid", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__i_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"layer_0_sum", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__layer_0_sum), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,2 ,17,0 ,2,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"layer_1_sum", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__layer_1_sum), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,18,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"o_out", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__o_out), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,18,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"o_valid", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__o_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg.varInsert(__Vfinal,"rst", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__rst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__unnamedblk2.varInsert(__Vfinal,"i", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__unnamedblk2__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline.varInsert(__Vfinal,"DEPTH", const_cast<void*>(static_cast<const void*>(&(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__DEPTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline.varInsert(__Vfinal,"WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__WIDTH))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline.varInsert(__Vfinal,"clk", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline.varInsert(__Vfinal,"clk_en", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__clk_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline.varInsert(__Vfinal,"i_signal", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__i_signal), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,0,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline.varInsert(__Vfinal,"o_signal", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__o_signal), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,0,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline.varInsert(__Vfinal,"rst", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__rst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline.varInsert(__Vfinal,"signal_reg", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__signal_reg), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,2 ,0,0 ,2,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline__genblk1__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_adder_tree_ternary_more_lut_less_reg__valid_pipeline__genblk1__unnamedblk2.varInsert(__Vfinal,"i", &(TOP.adder_tree_ternary_more_lut_less_reg__DOT__valid_pipeline__DOT__genblk1__DOT__unnamedblk2__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
    }
}
