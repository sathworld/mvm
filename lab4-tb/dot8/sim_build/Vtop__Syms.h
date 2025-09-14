// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTOP__SYMS_H_
#define VERILATED_VTOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtop.h"

// INCLUDE MODULE CLASSES
#include "Vtop___024root.h"
#include "Vtop_double_mult_one_dsp.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtop__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtop* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtop___024root                 TOP;
    Vtop_double_mult_one_dsp       TOP__dot8__DOT__mult_gen__BRA__0__KET____DOT__mult_inst;
    Vtop_double_mult_one_dsp       TOP__dot8__DOT__mult_gen__BRA__1__KET____DOT__mult_inst;
    Vtop_double_mult_one_dsp       TOP__dot8__DOT__mult_gen__BRA__2__KET____DOT__mult_inst;
    Vtop_double_mult_one_dsp       TOP__dot8__DOT__mult_gen__BRA__3__KET____DOT__mult_inst;
    Vtop_double_mult_one_dsp       TOP__dot8__DOT__mult_gen__BRA__4__KET____DOT__mult_inst;
    Vtop_double_mult_one_dsp       TOP__dot8__DOT__mult_gen__BRA__5__KET____DOT__mult_inst;
    Vtop_double_mult_one_dsp       TOP__dot8__DOT__mult_gen__BRA__6__KET____DOT__mult_inst;
    Vtop_double_mult_one_dsp       TOP__dot8__DOT__mult_gen__BRA__7__KET____DOT__mult_inst;

    // SCOPE NAMES
    VerilatedScope __Vscope_TOP;
    VerilatedScope __Vscope_dot8;
    VerilatedScope __Vscope_dot8__adder_inst;
    VerilatedScope __Vscope_dot8__adder_inst__unnamedblk1;
    VerilatedScope __Vscope_dot8__adder_inst__unnamedblk2;
    VerilatedScope __Vscope_dot8__adder_inst__valid_pipeline;
    VerilatedScope __Vscope_dot8__adder_inst__valid_pipeline__genblk1;
    VerilatedScope __Vscope_dot8__adder_inst__valid_pipeline__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__adder_inst__valid_pipeline__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET__;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__check_a0;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__check_b;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__pipeline_M_invert_adder;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__pipeline_M_invert_out;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__pipeline_o_valid;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__0__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET__;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__check_a0;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__check_b;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__pipeline_M_invert_adder;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__pipeline_M_invert_out;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__pipeline_o_valid;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__1__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET__;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__check_a0;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__check_b;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__pipeline_M_invert_adder;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__pipeline_M_invert_out;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__pipeline_o_valid;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__2__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET__;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__check_a0;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__check_b;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__pipeline_M_invert_adder;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__pipeline_M_invert_out;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__pipeline_o_valid;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__3__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET__;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__check_a0;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__check_b;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__pipeline_M_invert_adder;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__pipeline_M_invert_out;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__pipeline_o_valid;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__4__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET__;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__check_a0;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__check_b;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__pipeline_M_invert_adder;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__pipeline_M_invert_out;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__pipeline_o_valid;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__5__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET__;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__check_a0;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__check_b;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__pipeline_M_invert_adder;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__pipeline_M_invert_out;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__pipeline_o_valid;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__6__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET__;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__check_a0;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__check_b;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__inst;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_M_invert_adder;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_M_invert_adder__genblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_M_invert_adder__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_M_invert_out;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_M_invert_out__genblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_M_invert_out__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_o_valid;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_o_valid__genblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__mult_gen__BRA__7__KET____mult_inst__pipeline_o_valid__genblk1__unnamedblk2;
    VerilatedScope __Vscope_dot8__valid_pipeline;
    VerilatedScope __Vscope_dot8__valid_pipeline__genblk1;
    VerilatedScope __Vscope_dot8__valid_pipeline__genblk1__unnamedblk1;
    VerilatedScope __Vscope_dot8__valid_pipeline__genblk1__unnamedblk2;

    // SCOPE HIERARCHY
    VerilatedHierarchy __Vhier;

    // CONSTRUCTORS
    Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp);
    ~Vtop__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
