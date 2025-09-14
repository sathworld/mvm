// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

// Parameter definitions for Vtop___024root
constexpr CData/*7:0*/ Vtop___024root::double_mult_one_dsp__DOT__LOCATION;
constexpr CData/*3:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__IS_ALUMODE_INVERTED;
constexpr CData/*0:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__IS_CARRYIN_INVERTED;
constexpr CData/*0:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__IS_CLK_INVERTED;
constexpr CData/*4:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__IS_INMODE_INVERTED;
constexpr CData/*6:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__IS_OPMODE_INVERTED;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__IWIDTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__OWIDTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__check_a0__DOT__WIDTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__check_b__DOT__WIDTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__WIDTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__pipeline_M_invert_adder__DOT__DEPTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__WIDTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__pipeline_M_invert_out__DOT__DEPTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__pipeline_o_valid__DOT__WIDTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__pipeline_o_valid__DOT__DEPTH;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__ACASCREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__ADREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__ALUMODEREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__AREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__BCASCREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__BREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__CARRYINREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__CARRYINSELREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__CREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__DREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__INMODEREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__OPMODEREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__PREG;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__SEL_MASK;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__USE_DPORT;
constexpr VlWide<3>/*71:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__USE_PATTERN_DETECT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_ACOUT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_BCOUT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_CARRYOUT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_P;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_PCOUT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_A;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_ACIN;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_ALUMODE;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_A_MULT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_B;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_B_MULT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_BCIN;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_C;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_CARRYINSEL;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_D;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_INMODE;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_OPMODE;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_PCIN;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_ALU_FULL;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_ALU_HALF;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MAX_ALU_QUART;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_ACOUT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_BCOUT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_CARRYOUT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_P;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_PCOUT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_A;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_ACIN;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_ALUMODE;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_A_MULT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_B;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_B_MULT;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_BCIN;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_C;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_CARRYINSEL;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_D;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_INMODE;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_OPMODE;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_PCIN;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_ALU_FULL;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_ALU_HALF;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MSB_ALU_QUART;
constexpr IData/*31:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__SHIFT_MUXZ;
constexpr QData/*63:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__AUTORESET_PATDET;
constexpr QData/*47:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__A_INPUT;
constexpr QData/*47:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__B_INPUT;
constexpr QData/*55:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__SEL_PATTERN;
constexpr QData/*63:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__USE_MULT;
constexpr QData/*39:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__USE_SIMD;
constexpr QData/*47:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__MASK;
constexpr QData/*47:0*/ Vtop___024root::double_mult_one_dsp__DOT__inst__DOT__PATTERN;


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
