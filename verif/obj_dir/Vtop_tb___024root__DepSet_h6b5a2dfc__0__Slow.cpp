// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_tb.h for the primary calling header

#include "Vtop_tb__pch.h"
#include "Vtop_tb___024root.h"

VL_ATTR_COLD void Vtop_tb___024root___eval_static__TOP(Vtop_tb___024root* vlSelf);
VL_ATTR_COLD void Vtop_tb___024root____Vm_traceActivitySetAll(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_static(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop_tb___024root___eval_static__TOP(vlSelf);
    Vtop_tb___024root____Vm_traceActivitySetAll(vlSelf);
}

VL_ATTR_COLD void Vtop_tb___024root___eval_static__TOP(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top_tb__DOT__clk = 0U;
    vlSelfRef.top_tb__DOT__rst = 1U;
    vlSelfRef.top_tb__DOT__is_program = 0U;
    vlSelfRef.top_tb__DOT__ecall_delay_cnt = 0U;
    vlSelfRef.top_tb__DOT__program_delay_cnt = 0U;
    vlSelfRef.top_tb__DOT__counter = 0U;
    vlSelfRef.top_tb__DOT__total_cycles = 0U;
    vlSelfRef.top_tb__DOT__insn_exe = 0U;
    vlSelfRef.top_tb__DOT__stalls = 0U;
    vlSelfRef.top_tb__DOT__squashes = 0U;
    vlSelfRef.top_tb__DOT__cpi = 0.0;
    vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc = 0x1000000U;
}

VL_ATTR_COLD void Vtop_tb___024root___eval_final(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__stl(Vtop_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop_tb___024root___eval_phase__stl(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_settle(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtop_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/top_tb.sv", 14, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtop_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__stl(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop_tb___024root___stl_sequent__TOP__0(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_stl(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop_tb___024root___stl_sequent__TOP__0(vlSelf);
        Vtop_tb___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD void Vtop_tb___024root___stl_sequent__TOP__0(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top_tb__DOT__hut__DOT__f_insn = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__pc = ((IData)(vlSelfRef.top_tb__DOT__rst)
                                            ? 0U : vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc);
    if (vlSelfRef.top_tb__DOT__rst) {
        vlSelfRef.top_tb__DOT__hut__DOT__f_insn = 0U;
    } else if (VL_LIKELY(((0x1000000U <= vlSelfRef.top_tb__DOT__hut__DOT__pc) 
                          & (0x1100000U > ((IData)(3U) 
                                           + vlSelfRef.top_tb__DOT__hut__DOT__pc))))) {
        vlSelfRef.top_tb__DOT__hut__DOT__f_insn = vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffffU & ((vlSelfRef.top_tb__DOT__hut__DOT__pc 
                           - (IData)(0x1000000U)) >> 2U))];
    } else {
        vlSelfRef.top_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
        VL_WRITEF_NX("IMEMORY: 00B read @0x%08x (mapped 0x%08x)\n",0,
                     32,vlSelfRef.top_tb__DOT__hut__DOT__pc,
                     32,VL_SHIFTR_III(32,32,32, (vlSelfRef.top_tb__DOT__hut__DOT__pc 
                                                 - (IData)(0x1000000U)), 2U));
    }
    vlSelfRef.top_tb__DOT__hut__DOT__d_rd = (((0x23U 
                                               != (0x7fU 
                                                   & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                              & (0x63U 
                                                 != 
                                                 (0x7fU 
                                                  & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)))
                                              ? (0x1fU 
                                                 & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                    >> 7U))
                                              : 0U);
    if ((0x40U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
        if ((0x20U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
            if ((0x10U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
            } else if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                    if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                        if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 2U;
                            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0U;
                            vlSelfRef.top_tb__DOT__hut__DOT__igen_imm 
                                = ((((- (IData)((vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                 >> 0x1fU))) 
                                     << 0x15U) | (0x100000U 
                                                  & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                     >> 0xbU))) 
                                   | (((0xff000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn) 
                                       | (0x800U & 
                                          (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                           >> 9U))) 
                                      | (0x7feU & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                   >> 0x14U))));
                        } else {
                            vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                            vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                        }
                    } else {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                    if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 2U;
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0U;
                        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm 
                            = (((- (IData)((vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                            >> 0x14U));
                    } else {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                    if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0U;
                        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm 
                            = (((- (IData)((vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                            >> 0x1fU))) 
                                << 0xdU) | (((0x1000U 
                                              & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                 >> 0x13U)) 
                                             | (0x800U 
                                                & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                   << 4U))) 
                                            | ((0x7e0U 
                                                & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                   >> 0x14U)) 
                                               | (0x1eU 
                                                  & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                     >> 7U)))));
                    } else {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            }
        } else {
            vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
            vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
        }
    } else if ((0x20U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
        if ((0x10U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
            if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
            } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                    if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 3U;
                        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm 
                            = (0xfffff000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn);
                    } else {
                        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                }
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else {
                vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                        ? ((1U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                            ? ((0x4000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                ? ((0x2000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                    ? ((0x1000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                        ? 2U : 3U) : 
                                   ((0x1000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                     ? ((0x20U == (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                   >> 0x19U))
                                         ? 7U : 6U)
                                     : 4U)) : ((0x2000U 
                                                & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                                ? (
                                                   (0x1000U 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                                    ? 9U
                                                    : 8U)
                                                : (
                                                   (0x1000U 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                                    ? 5U
                                                    : 
                                                   ((0x20U 
                                                     == 
                                                     (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                      >> 0x19U))
                                                     ? 1U
                                                     : 0U))))
                            : 0xfU) : 0xfU);
                vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
            }
        } else {
            vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
            if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
            } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
            } else if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__igen_imm 
                        = (((- (IData)((vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0xfe0U & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                   >> 0x14U)) 
                                        | (0x1fU & 
                                           (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                            >> 7U))));
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
            }
        }
    } else if ((0x10U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
        if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
            vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
        } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
            if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0U;
                    vlSelfRef.top_tb__DOT__hut__DOT__igen_imm 
                        = (0xfffff000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn);
                } else {
                    vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
            }
        } else if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
            if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel 
                    = ((0x4000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                        ? ((0x2000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                            ? ((0x1000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                ? 2U : 3U) : ((0x1000U 
                                               & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                               ? ((0x20U 
                                                   == 
                                                   (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                    >> 0x19U))
                                                   ? 7U
                                                   : 6U)
                                               : 4U))
                        : ((0x2000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                            ? ((0x1000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                ? 9U : 8U) : ((0x1000U 
                                               & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                               ? 5U
                                               : 0U)));
                vlSelfRef.top_tb__DOT__hut__DOT__igen_imm 
                    = (((- (IData)((vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                    >> 0x1fU))) << 0xcU) 
                       | (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                          >> 0x14U));
            } else {
                vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
            }
        } else {
            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
            vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
        }
    } else if ((8U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
    } else if ((4U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
    } else if ((2U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
        if ((1U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) {
            vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 1U;
            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0U;
            vlSelfRef.top_tb__DOT__hut__DOT__igen_imm 
                = (((- (IData)((vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                >> 0x1fU))) << 0xcU) 
                   | (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                      >> 0x14U));
        } else {
            vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
            vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
            vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
        }
    } else {
        vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel = 0U;
        vlSelfRef.top_tb__DOT__hut__DOT__c_alusel = 0xfU;
        vlSelfRef.top_tb__DOT__hut__DOT__igen_imm = 0U;
    }
    vlSelfRef.top_tb__DOT__hut__DOT__c_regwren = ((0x33U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                                  | ((0x13U 
                                                      == 
                                                      (0x7fU 
                                                       & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                                     | ((3U 
                                                         == 
                                                         (0x7fU 
                                                          & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                                        | ((0x67U 
                                                            == 
                                                            (0x7fU 
                                                             & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                                           | ((0x6fU 
                                                               == 
                                                               (0x7fU 
                                                                & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                                              | ((0x37U 
                                                                  == 
                                                                  (0x7fU 
                                                                   & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                                                 | (0x17U 
                                                                    == 
                                                                    (0x7fU 
                                                                     & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))))))));
    vlSelfRef.top_tb__DOT__hut__DOT__r_rs1data = vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x
        [(((((((0x33U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
               | (0x13U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
              | (3U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
             | (0x67U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
            | (0x23U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
           | (0x63U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)))
           ? (0x1fU & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                       >> 0xfU)) : 0U)];
    vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data = vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x
        [((((0x33U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
            | (0x23U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
           | (0x63U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)))
           ? (0x1fU & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                       >> 0x14U)) : 0U)];
    vlSelfRef.top_tb__DOT__hut__DOT__alu_A = (((0x63U 
                                                == 
                                                (0x7fU 
                                                 & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                               | ((0x6fU 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                                  | (0x17U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))))
                                               ? vlSelfRef.top_tb__DOT__hut__DOT__pc
                                               : vlSelfRef.top_tb__DOT__hut__DOT__r_rs1data);
    vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__breq 
        = ((0x63U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
           && (vlSelfRef.top_tb__DOT__hut__DOT__r_rs1data 
               == vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data));
    vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__brlt 
        = ((0x63U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
           && (((6U == (7U & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                              >> 0xcU))) | (7U == (7U 
                                                   & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                                      >> 0xcU))))
                ? (vlSelfRef.top_tb__DOT__hut__DOT__r_rs1data 
                   < vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data)
                : (((vlSelfRef.top_tb__DOT__hut__DOT__r_rs1data 
                     >> 0x1fU) > (vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data 
                                  >> 0x1fU)) | (((vlSelfRef.top_tb__DOT__hut__DOT__r_rs1data 
                                                  >> 0x1fU) 
                                                 >= 
                                                 (vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data 
                                                  >> 0x1fU)) 
                                                & ((0x7fffffffU 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__r_rs1data) 
                                                   < 
                                                   (0x7fffffffU 
                                                    & vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data))))));
    vlSelfRef.top_tb__DOT__hut__DOT__alu_B = ((0x33U 
                                               != (0x7fU 
                                                   & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))
                                               ? vlSelfRef.top_tb__DOT__hut__DOT__igen_imm
                                               : vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data);
    vlSelfRef.top_tb__DOT__hut__DOT__e_brtaken = 0U;
    if ((0x63U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) {
        vlSelfRef.top_tb__DOT__hut__DOT__e_brtaken 
            = (1U & ((0x4000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                      ? ((0x2000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                          ? ((0x1000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                              ? (~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__brlt))
                              : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__brlt))
                          : ((0x1000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                              ? (~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__brlt))
                              : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__brlt)))
                      : ((1U & (~ (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                   >> 0xdU))) && (1U 
                                                  & ((0x1000U 
                                                      & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                                                      ? 
                                                     (~ (IData)(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__breq))
                                                      : (IData)(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__breq))))));
    } else if (((0x6fU == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                | (0x67U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)))) {
        vlSelfRef.top_tb__DOT__hut__DOT__e_brtaken = 1U;
    }
    vlSelfRef.top_tb__DOT__hut__DOT__e_res = ((8U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                               ? ((4U 
                                                   & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                   ? 0U
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                     ? 
                                                    ((vlSelfRef.top_tb__DOT__hut__DOT__alu_A 
                                                      < vlSelfRef.top_tb__DOT__hut__DOT__alu_B)
                                                      ? 1U
                                                      : 0U)
                                                     : 
                                                    (VL_LTS_III(32, vlSelfRef.top_tb__DOT__hut__DOT__alu_A, vlSelfRef.top_tb__DOT__hut__DOT__alu_B)
                                                      ? 1U
                                                      : 0U))))
                                               : ((4U 
                                                   & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                   ? 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                     ? 
                                                    VL_SHIFTRS_III(32,32,5, vlSelfRef.top_tb__DOT__hut__DOT__alu_A, 
                                                                   (0x1fU 
                                                                    & vlSelfRef.top_tb__DOT__hut__DOT__alu_B))
                                                     : 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__alu_A 
                                                     >> 
                                                     (0x1fU 
                                                      & vlSelfRef.top_tb__DOT__hut__DOT__alu_B)))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                     ? 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__alu_A 
                                                     << 
                                                     (0x1fU 
                                                      & vlSelfRef.top_tb__DOT__hut__DOT__alu_B))
                                                     : 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__alu_A 
                                                     ^ vlSelfRef.top_tb__DOT__hut__DOT__alu_B)))
                                                   : 
                                                  ((2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                     ? 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__alu_A 
                                                     | vlSelfRef.top_tb__DOT__hut__DOT__alu_B)
                                                     : 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__alu_A 
                                                     & vlSelfRef.top_tb__DOT__hut__DOT__alu_B))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel))
                                                     ? 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__alu_A 
                                                     - vlSelfRef.top_tb__DOT__hut__DOT__alu_B)
                                                     : 
                                                    (vlSelfRef.top_tb__DOT__hut__DOT__alu_A 
                                                     + vlSelfRef.top_tb__DOT__hut__DOT__alu_B)))));
    if ((0x67U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) {
        vlSelfRef.top_tb__DOT__hut__DOT__e_res = (0xfffffffeU 
                                                  & vlSelfRef.top_tb__DOT__hut__DOT__e_res);
    }
    vlSelfRef.top_tb__DOT__hut__DOT__jump_branch = 
        ((((0x6fU == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
           | (0x67U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
          | (0x63U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
         & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__e_brtaken));
    vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if ((0x23U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) {
        if ((0U == (7U & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                          >> 0xcU)))) {
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data 
                    << 0x18U) | ((0xff0000U & (vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data 
                                               << 0x10U)) 
                                 | ((0xff00U & (vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data 
                                                << 8U)) 
                                    | (0xffU & vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data))));
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(1U) << (3U & vlSelfRef.top_tb__DOT__hut__DOT__e_res)));
        } else if ((1U == (7U & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                 >> 0xcU)))) {
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data 
                    << 0x10U) | (0xffffU & vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data));
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(3U) << (3U & vlSelfRef.top_tb__DOT__hut__DOT__e_res)));
        } else if ((2U == (7U & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                 >> 0xcU)))) {
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data;
            vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(0xfU) << (3U & vlSelfRef.top_tb__DOT__hut__DOT__e_res)));
        }
    }
    vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__f_pc = ((IData)(vlSelfRef.top_tb__DOT__hut__DOT__jump_branch)
                                              ? vlSelfRef.top_tb__DOT__hut__DOT__e_res
                                              : vlSelfRef.top_tb__DOT__hut__DOT__pc);
    vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.top_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelfRef.top_tb__DOT__rst) {
        vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.top_tb__DOT__hut__DOT__m_data_o = 0U;
    } else if ((3U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) {
        vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
            = vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffffU & ((vlSelfRef.top_tb__DOT__hut__DOT__e_res 
                           - (IData)(0x1000000U)) >> 2U))];
        vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
            = VL_SHIFTR_III(32,32,32, vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                            VL_SHIFTL_III(32,32,32, 
                                          (3U & vlSelfRef.top_tb__DOT__hut__DOT__e_res), 3U));
        vlSelfRef.top_tb__DOT__hut__DOT__m_data_o = 
            ((0x4000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
              ? ((0x2000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                  ? vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                  : ((0x1000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                      ? (0xffffU & vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                      : (0xffU & vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
              : ((0x2000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                  ? vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                  : ((0x1000U & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)
                      ? (((- (IData)((1U & (vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                            >> 0xfU)))) 
                          << 0x10U) | (0xffffU & vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                      : (((- (IData)((1U & (vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                            >> 7U)))) 
                          << 8U) | (0xffU & vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
    }
}

VL_ATTR_COLD void Vtop_tb___024root___eval_triggers__stl(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD bool Vtop_tb___024root___eval_phase__stl(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtop_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__act(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(negedge top_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge top_tb.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @([changed] (~ top_tb.rst))\n");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__nba(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(negedge top_tb.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge top_tb.clk)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @([changed] (~ top_tb.rst))\n");
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop_tb___024root____Vm_traceActivitySetAll(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root____Vm_traceActivitySetAll\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
}

VL_ATTR_COLD void Vtop_tb___024root___ctor_var_reset(Vtop_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->top_tb__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__is_program = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__ecall_delay_cnt = 0;
    vlSelf->top_tb__DOT__program_delay_cnt = 0;
    vlSelf->top_tb__DOT__counter = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__total_cycles = 0;
    vlSelf->top_tb__DOT__insn_exe = 0;
    vlSelf->top_tb__DOT__stalls = 0;
    vlSelf->top_tb__DOT__squashes = 0;
    vlSelf->top_tb__DOT__cpi = 0;
    vlSelf->top_tb__DOT__hut__DOT__f_pc = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__f_insn = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__pc_en = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__hut__DOT__stall = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__hut__DOT__flush = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__hut__DOT__jump_branch = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__hut__DOT__d_rd = VL_RAND_RESET_I(5);
    vlSelf->top_tb__DOT__hut__DOT__igen_imm = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__c_regwren = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__hut__DOT__c_wbsel = VL_RAND_RESET_I(2);
    vlSelf->top_tb__DOT__hut__DOT__c_alusel = VL_RAND_RESET_I(4);
    vlSelf->top_tb__DOT__hut__DOT__alu_A = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__alu_B = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__e_res = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__e_brtaken = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__hut__DOT__m_data_o = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__r_rs1data = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__r_rs2data = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__fetch1__DOT__insn_o = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__fetch1__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__e_alu1__DOT__breq = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__hut__DOT__e_alu1__DOT__brlt = VL_RAND_RESET_I(1);
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = VL_RAND_RESET_I(32);
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = VL_RAND_RESET_I(4);
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 262144; ++__Vi0) {
        vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 1000; ++__Vi0) {
        vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top_tb__DOT__hut__DOT__register_file1__DOT__x[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->top_tb__DOT__hut__DOT__register_file1__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->__Vtrigprevexpr___TOP__top_tb__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr_h21a2739e__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
