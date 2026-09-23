// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_tb.h for the primary calling header

#include "Vtop_tb__pch.h"
#include "Vtop_tb__Syms.h"
#include "Vtop_tb___024root.h"

VL_INLINE_OPT VlCoroutine Vtop_tb___024root___eval_initial__TOP__Vtiming__0(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x705f7462U;
    __Vtemp_1[2U] = 0x746fU;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(3, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    (void)VL_SYSTEM_II(0x64617465U);
    while (vlSelfRef.top_tb__DOT__rst) {
        co_await vlSelfRef.__VtrigSched_h8595bbc6__0.trigger(1U, 
                                                             nullptr, 
                                                             "@([changed] (~ top_tb.rst))", 
                                                             "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/top_tb.sv", 
                                                             123);
    }
    while (1U) {
        co_await vlSelfRef.__VtrigSched_h5710a71e__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge top_tb.clk)", 
                                                             "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/top_tb.sv", 
                                                             125);
        vlSelfRef.top_tb__DOT__total_cycles = ((IData)(1U) 
                                               + vlSelfRef.top_tb__DOT__total_cycles);
        if (vlSelfRef.top_tb__DOT__hut__DOT__flush) {
            vlSelfRef.top_tb__DOT__squashes = ((IData)(1U) 
                                               + vlSelfRef.top_tb__DOT__squashes);
        } else if (vlSelfRef.top_tb__DOT__hut__DOT__stall) {
            vlSelfRef.top_tb__DOT__stalls = ((IData)(1U) 
                                             + vlSelfRef.top_tb__DOT__stalls);
        }
        if ((0U != vlSelfRef.top_tb__DOT__hut__DOT__pc)) {
            vlSelfRef.top_tb__DOT__insn_exe = ((IData)(1U) 
                                               + vlSelfRef.top_tb__DOT__insn_exe);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__act(Vtop_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop_tb___024root___eval_triggers__act(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    CData/*0:0*/ __Vtrigcurrexpr_h21a2739e__0;
    __Vtrigcurrexpr_h21a2739e__0 = 0;
    __Vtrigcurrexpr_h21a2739e__0 = (1U & (~ (IData)(vlSelfRef.top_tb__DOT__rst)));
    vlSelfRef.__VactTriggered.set(0U, ((~ (IData)(vlSelfRef.top_tb__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(1U, ((IData)(vlSelfRef.top_tb__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(2U, ((IData)(__Vtrigcurrexpr_h21a2739e__0) 
                                       != (IData)(vlSelfRef.__Vtrigprevexpr_h21a2739e__0)));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__clk__0 
        = vlSelfRef.top_tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr_h21a2739e__0 = __Vtrigcurrexpr_h21a2739e__0;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.__VactDidInit))))) {
        vlSelfRef.__VactDidInit = 1U;
        vlSelfRef.__VactTriggered.set(2U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
