// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))));
    vlSelf->__VactTriggered.set(1U, (((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))) 
                                     | ((IData)(vlSelf->rst) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__rst__0)))));
    vlSelf->__VactTriggered.set(2U, (vlSelf->double_mult_one_dsp__DOT__DSP_A 
                                     != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__DSP_A__0));
    vlSelf->__VactTriggered.set(3U, ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__CLK_in) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__CLK_in__0))));
    vlSelf->__VactTriggered.set(4U, (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2 
                                     != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2__0));
    vlSelf->__VactTriggered.set(5U, ((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_mux 
                                      != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_mux__0) 
                                     | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1__0)));
    vlSelf->__VactTriggered.set(6U, (vlSelf->double_mult_one_dsp__DOT__DSP_B 
                                     != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__DSP_B__0));
    vlSelf->__VactTriggered.set(7U, (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2 
                                     != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2__0));
    vlSelf->__VactTriggered.set(8U, ((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_mux 
                                      != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_mux__0) 
                                     | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1__0)));
    vlSelf->__VactTriggered.set(9U, (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1 
                                     != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1__0));
    vlSelf->__VactTriggered.set(0xaU, (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1 
                                       != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1__0));
    vlSelf->__VactTriggered.set(0xbU, (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1 
                                       != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1__0));
    vlSelf->__VactTriggered.set(0xcU, (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg 
                                       != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg__0));
    vlSelf->__VactTriggered.set(0xdU, ((((((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_mux__0) 
                                           | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_mux 
                                              != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_mux__0)) 
                                          | ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux__0))) 
                                         | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux__0)) 
                                        | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qp_o_mux__0)) 
                                       | ((3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux)) 
                                          != (IData)(vlSelf->__Vtrigprevexpr_hf1ca7a2a__0))));
    vlSelf->__VactTriggered.set(0xeU, ((((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_mux 
                                          != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_mux__0) 
                                         | ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd 
                                           != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd__0)) 
                                       | ((3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                                 >> 2U)) 
                                          != (IData)(vlSelf->__Vtrigprevexpr_hf1ca9b4f__0))));
    vlSelf->__VactTriggered.set(0xfU, ((((vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_mux 
                                          != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_mux__0) 
                                         | ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qp_o_mux__0)) 
                                       | ((7U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                                 >> 4U)) 
                                          != (IData)(vlSelf->__Vtrigprevexpr_h0cec2dae__0))));
    vlSelf->__VactTriggered.set(0x10U, (((((((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux__0)) 
                                            | ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux) 
                                               != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux__0))) 
                                           | ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux__0))) 
                                          | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                                             != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qx_o_mux__0)) 
                                         | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux 
                                            != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qy_o_mux__0)) 
                                        | (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux 
                                           != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qz_o_mux__0)));
    vlSelf->__VactTriggered.set(0x11U, ((((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7) 
                                          != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7__0)) 
                                         | ((1U & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_mult 
                                                   >> 0x18U)) 
                                            != (IData)(vlSelf->__Vtrigprevexpr_hac06f174__0))) 
                                        | ((1U & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult 
                                                  >> 0x11U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hbf4ffa18__0))));
    vlSelf->__VactTriggered.set(0x12U, ((((((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux__0)) 
                                           | ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0) 
                                              != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0__0))) 
                                          | ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7) 
                                             != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7__0))) 
                                         | ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux) 
                                            != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux__0))) 
                                        | ((1U & (IData)(
                                                         (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                                                          >> 0x2fU))) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_ha2b2cbcb__0))));
    vlSelf->__VactTriggered.set(0x13U, (((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp) 
                                         != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp__0)) 
                                        | ((3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                                                  >> 2U)) 
                                           != (IData)(vlSelf->__Vtrigprevexpr_hdb8f1fdc__0))));
    vlSelf->__VactTriggered.set(0x14U, ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x15U, ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x16U, ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg) 
                                        != (IData)(vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg__0)));
    vlSelf->__VactTriggered.set(0x17U, (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1 
                                        != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1__0));
    vlSelf->__VactTriggered.set(0x18U, (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_mux 
                                        != vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_mux__0));
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__rst__0 = vlSelf->rst;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__DSP_A__0 
        = vlSelf->double_mult_one_dsp__DOT__DSP_A;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__CLK_in__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__CLK_in;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qa_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__DSP_B__0 
        = vlSelf->double_mult_one_dsp__DOT__DSP_B;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg2;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qb_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qd_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qad_o_reg1;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryinsel_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qp_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux;
    vlSelf->__Vtrigprevexpr_hf1ca7a2a__0 = (3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qc_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qc_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__y_mac_cascd;
    vlSelf->__Vtrigprevexpr_hf1ca9b4f__0 = (3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr_h0cec2dae__0 = (7U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux) 
                                                  >> 4U));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qx_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qy_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qy_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qz_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qz_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_reg7;
    vlSelf->__Vtrigprevexpr_hac06f174__0 = (1U & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__ad_mult 
                                                  >> 0x18U));
    vlSelf->__Vtrigprevexpr_hbf4ffa18__0 = (1U & (vlSelf->double_mult_one_dsp__DOT__inst__DOT__b_mult 
                                                  >> 0x11U));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_mux;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux0;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux7;
    vlSelf->__Vtrigprevexpr_ha2b2cbcb__0 = (1U & (IData)(
                                                         (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux 
                                                          >> 0x2fU)));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qcarryin_o_mux_tmp;
    vlSelf->__Vtrigprevexpr_hdb8f1fdc__0 = (3U & ((IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qalumode_o_mux) 
                                                  >> 2U));
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carryout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__carrycascout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmultsignout_o_reg;
    vlSelf->__Vtrigprevexpr___TOP__double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1__0 
        = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_reg1;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(2U, 1U);
        vlSelf->__VactTriggered.set(4U, 1U);
        vlSelf->__VactTriggered.set(5U, 1U);
        vlSelf->__VactTriggered.set(6U, 1U);
        vlSelf->__VactTriggered.set(7U, 1U);
        vlSelf->__VactTriggered.set(8U, 1U);
        vlSelf->__VactTriggered.set(9U, 1U);
        vlSelf->__VactTriggered.set(0xaU, 1U);
        vlSelf->__VactTriggered.set(0xbU, 1U);
        vlSelf->__VactTriggered.set(0xcU, 1U);
        vlSelf->__VactTriggered.set(0xdU, 1U);
        vlSelf->__VactTriggered.set(0xeU, 1U);
        vlSelf->__VactTriggered.set(0xfU, 1U);
        vlSelf->__VactTriggered.set(0x10U, 1U);
        vlSelf->__VactTriggered.set(0x11U, 1U);
        vlSelf->__VactTriggered.set(0x12U, 1U);
        vlSelf->__VactTriggered.set(0x13U, 1U);
        vlSelf->__VactTriggered.set(0x14U, 1U);
        vlSelf->__VactTriggered.set(0x15U, 1U);
        vlSelf->__VactTriggered.set(0x16U, 1U);
        vlSelf->__VactTriggered.set(0x17U, 1U);
        vlSelf->__VactTriggered.set(0x18U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__19(Vtop___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__19\n"); );
    // Body
    if ((2U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))) {
        if (VL_UNLIKELY((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux)))) {
            VL_WRITEF("OPMODE Input Warning : The OPMODE[1:0] %b to DSP48E1 instance %Ndouble_mult_one_dsp.inst is invalid when using attributes USE_MULT = MULTIPLY at %.3f ns. Please set USE_MULT to either NONE or DYNAMIC.\n",
                      2,(3U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux)),
                      vlSymsp->name(),64,(VL_ITOR_D_Q(64, VL_TIME_UNITED_Q(1)) 
                                          / 1.00000000000000000e+03));
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux = 0ULL;
        } else {
            vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
                = vlSelf->double_mult_one_dsp__DOT__inst__DOT__qp_o_mux;
        }
    } else {
        vlSelf->double_mult_one_dsp__DOT__inst__DOT__qx_o_mux 
            = ((1U & (IData)(vlSelf->double_mult_one_dsp__DOT__inst__DOT__qopmode_o_mux))
                ? (((QData)((IData)((0x1fU & (- (IData)(
                                                        (1U 
                                                         & (IData)(
                                                                   (vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux 
                                                                    >> 0x2aU)))))))) 
                    << 0x2bU) | vlSelf->double_mult_one_dsp__DOT__inst__DOT__qmult_o_mux)
                : 0ULL);
    }
}
