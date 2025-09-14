// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{

    // Tear down scope hierarchy
    __Vhier.remove(0, &__Vscope_ctrl);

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
    __Vscope_ctrl.configure(this, name(), "ctrl", "ctrl", -9, VerilatedScope::SCOPE_MODULE);

    // Set up scope hierarchy
    __Vhier.add(0, &__Vscope_ctrl);

    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"accum_first", &(TOP.accum_first), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"accum_last", &(TOP.accum_last), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"busy", &(TOP.busy), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"clk", &(TOP.clk), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"mat_num_rows_per_olane", &(TOP.mat_num_rows_per_olane), false, VLVT_UINT16,VLVD_IN|VLVF_PUB_RW,1 ,9,0);
        __Vscope_TOP.varInsert(__Vfinal,"mat_raddr", &(TOP.mat_raddr), false, VLVT_UINT16,VLVD_OUT|VLVF_PUB_RW,1 ,8,0);
        __Vscope_TOP.varInsert(__Vfinal,"mat_start_addr", &(TOP.mat_start_addr), false, VLVT_UINT16,VLVD_IN|VLVF_PUB_RW,1 ,8,0);
        __Vscope_TOP.varInsert(__Vfinal,"ovalid", &(TOP.ovalid), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"rst", &(TOP.rst), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"start", &(TOP.start), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0);
        __Vscope_TOP.varInsert(__Vfinal,"vec_num_words", &(TOP.vec_num_words), false, VLVT_UINT16,VLVD_IN|VLVF_PUB_RW,1 ,8,0);
        __Vscope_TOP.varInsert(__Vfinal,"vec_raddr", &(TOP.vec_raddr), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,1 ,7,0);
        __Vscope_TOP.varInsert(__Vfinal,"vec_start_addr", &(TOP.vec_start_addr), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,1 ,7,0);
        __Vscope_ctrl.varInsert(__Vfinal,"MAT_ADDRW", const_cast<void*>(static_cast<const void*>(&(TOP.ctrl__DOT__MAT_ADDRW))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_ctrl.varInsert(__Vfinal,"MAT_SIZEW", const_cast<void*>(static_cast<const void*>(&(TOP.ctrl__DOT__MAT_SIZEW))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_ctrl.varInsert(__Vfinal,"VEC_ADDRW", const_cast<void*>(static_cast<const void*>(&(TOP.ctrl__DOT__VEC_ADDRW))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_ctrl.varInsert(__Vfinal,"VEC_SIZEW", const_cast<void*>(static_cast<const void*>(&(TOP.ctrl__DOT__VEC_SIZEW))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_ctrl.varInsert(__Vfinal,"accum_first", &(TOP.ctrl__DOT__accum_first), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_ctrl.varInsert(__Vfinal,"accum_last", &(TOP.ctrl__DOT__accum_last), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_ctrl.varInsert(__Vfinal,"busy", &(TOP.ctrl__DOT__busy), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_ctrl.varInsert(__Vfinal,"clk", &(TOP.ctrl__DOT__clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_ctrl.varInsert(__Vfinal,"down_counter_mat", &(TOP.ctrl__DOT__down_counter_mat), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,1 ,9,0);
        __Vscope_ctrl.varInsert(__Vfinal,"down_counter_vec", &(TOP.ctrl__DOT__down_counter_vec), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,1 ,8,0);
        __Vscope_ctrl.varInsert(__Vfinal,"mat_num_rows_per_olane", &(TOP.ctrl__DOT__mat_num_rows_per_olane), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,1 ,9,0);
        __Vscope_ctrl.varInsert(__Vfinal,"mat_raddr", &(TOP.ctrl__DOT__mat_raddr), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,1 ,8,0);
        __Vscope_ctrl.varInsert(__Vfinal,"mat_raddr_reg", &(TOP.ctrl__DOT__mat_raddr_reg), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,1 ,8,0);
        __Vscope_ctrl.varInsert(__Vfinal,"mat_start_addr", &(TOP.ctrl__DOT__mat_start_addr), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,1 ,8,0);
        __Vscope_ctrl.varInsert(__Vfinal,"next_state", &(TOP.ctrl__DOT__next_state), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_ctrl.varInsert(__Vfinal,"ovalid", &(TOP.ctrl__DOT__ovalid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_ctrl.varInsert(__Vfinal,"rst", &(TOP.ctrl__DOT__rst), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_ctrl.varInsert(__Vfinal,"start", &(TOP.ctrl__DOT__start), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_ctrl.varInsert(__Vfinal,"start_reg", &(TOP.ctrl__DOT__start_reg), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_ctrl.varInsert(__Vfinal,"state", &(TOP.ctrl__DOT__state), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,1 ,31,0);
        __Vscope_ctrl.varInsert(__Vfinal,"vec_num_words", &(TOP.ctrl__DOT__vec_num_words), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,1 ,8,0);
        __Vscope_ctrl.varInsert(__Vfinal,"vec_raddr", &(TOP.ctrl__DOT__vec_raddr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,7,0);
        __Vscope_ctrl.varInsert(__Vfinal,"vec_raddr_reg", &(TOP.ctrl__DOT__vec_raddr_reg), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,7,0);
        __Vscope_ctrl.varInsert(__Vfinal,"vec_start_addr", &(TOP.ctrl__DOT__vec_start_addr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1 ,7,0);
    }
}
