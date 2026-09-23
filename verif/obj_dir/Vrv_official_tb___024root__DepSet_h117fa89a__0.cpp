// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vrv_official_tb.h for the primary calling header

#include "Vrv_official_tb__pch.h"
#include "Vrv_official_tb__Syms.h"
#include "Vrv_official_tb___024root.h"

VL_INLINE_OPT VlCoroutine Vrv_official_tb___024root___eval_initial__TOP__Vtiming__0(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x705f7462U;
    __Vtemp_1[2U] = 0x746fU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(3, __Vtemp_1));
    VL_PRINTF_MT("-Info: rv_official_tb.sv:119: $dumpvar ignored, as Verilated without --trace\n");
    (void)VL_SYSTEM_II(0x64617465U);
    while (vlSelfRef.rv_official_tb__DOT__rst) {
        co_await vlSelfRef.__VtrigSched_h469636f3__0.trigger(1U, 
                                                             nullptr, 
                                                             "@([changed] (~ rv_official_tb.rst))", 
                                                             "rv_official_tb.sv", 
                                                             121);
    }
    while (1U) {
        co_await vlSelfRef.__VtrigSched_h456f7989__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge rv_official_tb.clk)", 
                                                             "rv_official_tb.sv", 
                                                             123);
        vlSelfRef.rv_official_tb__DOT__total_cycles 
            = ((IData)(1U) + vlSelfRef.rv_official_tb__DOT__total_cycles);
        if (vlSelfRef.rv_official_tb__DOT__hut__DOT__flush) {
            vlSelfRef.rv_official_tb__DOT__squashes 
                = ((IData)(1U) + vlSelfRef.rv_official_tb__DOT__squashes);
        } else if (vlSelfRef.rv_official_tb__DOT__hut__DOT__stall) {
            vlSelfRef.rv_official_tb__DOT__stalls = 
                ((IData)(1U) + vlSelfRef.rv_official_tb__DOT__stalls);
        }
        if ((0U != vlSelfRef.rv_official_tb__DOT__hut__DOT__pc)) {
            vlSelfRef.rv_official_tb__DOT__insn_exe 
                = ((IData)(1U) + vlSelfRef.rv_official_tb__DOT__insn_exe);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vrv_official_tb___024root___dump_triggers__act(Vrv_official_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vrv_official_tb___024root___eval_triggers__act(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    CData/*0:0*/ __Vtrigcurrexpr_hdea1f0c1__0;
    __Vtrigcurrexpr_hdea1f0c1__0 = 0;
    __Vtrigcurrexpr_hdea1f0c1__0 = (1U & (~ (IData)(vlSelfRef.rv_official_tb__DOT__rst)));
    vlSelfRef.__VactTriggered.set(0U, ((~ (IData)(vlSelfRef.rv_official_tb__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rv_official_tb__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.rv_official_tb__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rv_official_tb__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(2U, ((IData)(__Vtrigcurrexpr_hdea1f0c1__0) 
                                       != (IData)(vlSelfRef.__Vtrigprevexpr_hdea1f0c1__0)));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__rv_official_tb__DOT__clk__0 
        = vlSelfRef.rv_official_tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr_hdea1f0c1__0 = __Vtrigcurrexpr_hdea1f0c1__0;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.__VactDidInit))))) {
        vlSelfRef.__VactDidInit = 1U;
        vlSelfRef.__VactTriggered.set(2U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vrv_official_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
