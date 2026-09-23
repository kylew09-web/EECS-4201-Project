// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vstage1_alu_tb.h for the primary calling header

#include "Vstage1_alu_tb__pch.h"
#include "Vstage1_alu_tb___024root.h"

VlCoroutine Vstage1_alu_tb___024root___eval_initial__TOP__Vtiming__0(Vstage1_alu_tb___024root* vlSelf);

void Vstage1_alu_tb___024root___eval_initial(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vstage1_alu_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

void Vstage1_alu_tb___024root___act_sequent__TOP__0(Vstage1_alu_tb___024root* vlSelf);

void Vstage1_alu_tb___024root___eval_act(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vstage1_alu_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vstage1_alu_tb___024root___act_sequent__TOP__0(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___act_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.stage1_alu_tb__DOT__result = ((8U & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                             ? ((4U 
                                                 & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                 ? 0U
                                                 : 
                                                ((2U 
                                                  & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                  ? 0U
                                                  : 
                                                 ((1U 
                                                   & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                   ? 
                                                  ((vlSelfRef.stage1_alu_tb__DOT__rs1 
                                                    < vlSelfRef.stage1_alu_tb__DOT__rs2)
                                                    ? 1U
                                                    : 0U)
                                                   : 
                                                  (VL_LTS_III(32, vlSelfRef.stage1_alu_tb__DOT__rs1, vlSelfRef.stage1_alu_tb__DOT__rs2)
                                                    ? 1U
                                                    : 0U))))
                                             : ((4U 
                                                 & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                 ? 
                                                ((2U 
                                                  & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                   ? 
                                                  VL_SHIFTRS_III(32,32,5, vlSelfRef.stage1_alu_tb__DOT__rs1, 
                                                                 (0x1fU 
                                                                  & vlSelfRef.stage1_alu_tb__DOT__rs2))
                                                   : 
                                                  (vlSelfRef.stage1_alu_tb__DOT__rs1 
                                                   >> 
                                                   (0x1fU 
                                                    & vlSelfRef.stage1_alu_tb__DOT__rs2)))
                                                  : 
                                                 ((1U 
                                                   & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                   ? 
                                                  (vlSelfRef.stage1_alu_tb__DOT__rs1 
                                                   << 
                                                   (0x1fU 
                                                    & vlSelfRef.stage1_alu_tb__DOT__rs2))
                                                   : 
                                                  (vlSelfRef.stage1_alu_tb__DOT__rs1 
                                                   ^ vlSelfRef.stage1_alu_tb__DOT__rs2)))
                                                 : 
                                                ((2U 
                                                  & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                   ? 
                                                  (vlSelfRef.stage1_alu_tb__DOT__rs1 
                                                   | vlSelfRef.stage1_alu_tb__DOT__rs2)
                                                   : 
                                                  (vlSelfRef.stage1_alu_tb__DOT__rs1 
                                                   & vlSelfRef.stage1_alu_tb__DOT__rs2))
                                                  : 
                                                 ((1U 
                                                   & (IData)(vlSelfRef.stage1_alu_tb__DOT__alusel))
                                                   ? 
                                                  (vlSelfRef.stage1_alu_tb__DOT__rs1 
                                                   - vlSelfRef.stage1_alu_tb__DOT__rs2)
                                                   : 
                                                  (vlSelfRef.stage1_alu_tb__DOT__rs1 
                                                   + vlSelfRef.stage1_alu_tb__DOT__rs2)))));
}

void Vstage1_alu_tb___024root___eval_nba(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vstage1_alu_tb___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vstage1_alu_tb___024root___timing_resume(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vstage1_alu_tb___024root___eval_triggers__act(Vstage1_alu_tb___024root* vlSelf);

bool Vstage1_alu_tb___024root___eval_phase__act(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vstage1_alu_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vstage1_alu_tb___024root___timing_resume(vlSelf);
        Vstage1_alu_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vstage1_alu_tb___024root___eval_phase__nba(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vstage1_alu_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstage1_alu_tb___024root___dump_triggers__nba(Vstage1_alu_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vstage1_alu_tb___024root___dump_triggers__act(Vstage1_alu_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vstage1_alu_tb___024root___eval(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vstage1_alu_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 6, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vstage1_alu_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 6, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vstage1_alu_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vstage1_alu_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vstage1_alu_tb___024root___eval_debug_assertions(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
