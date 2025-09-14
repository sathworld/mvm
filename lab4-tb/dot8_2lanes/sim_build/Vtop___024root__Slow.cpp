// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

// Parameter definitions for Vtop___024root
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__IWIDTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__OWIDTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__valid_pipeline_lane0__DOT__WIDTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__valid_pipeline_lane0__DOT__DEPTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__valid_pipeline_lane1__DOT__WIDTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__valid_pipeline_lane1__DOT__DEPTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__adder_inst_lane0__DOT__DATAWIDTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__WIDTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__adder_inst_lane0__DOT__valid_pipeline__DOT__DEPTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__adder_inst_lane1__DOT__DATAWIDTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__WIDTH;
constexpr IData/*31:0*/ Vtop___024root::dot8_2lanes__DOT__adder_inst_lane1__DOT__valid_pipeline__DOT__DEPTH;


void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf);

Vtop___024root::Vtop___024root(Vtop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtop___024root___ctor_var_reset(this);
}

void Vtop___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtop___024root::~Vtop___024root() {
}
