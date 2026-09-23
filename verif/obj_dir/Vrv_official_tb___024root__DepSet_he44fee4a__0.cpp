// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vrv_official_tb.h for the primary calling header

#include "Vrv_official_tb__pch.h"
#include "Vrv_official_tb___024root.h"

VL_ATTR_COLD void Vrv_official_tb___024root___eval_initial__TOP(Vrv_official_tb___024root* vlSelf);
VlCoroutine Vrv_official_tb___024root___eval_initial__TOP__Vtiming__0(Vrv_official_tb___024root* vlSelf);
VlCoroutine Vrv_official_tb___024root___eval_initial__TOP__Vtiming__1(Vrv_official_tb___024root* vlSelf);

void Vrv_official_tb___024root___eval_initial(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vrv_official_tb___024root___eval_initial__TOP(vlSelf);
    Vrv_official_tb___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vrv_official_tb___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__rv_official_tb__DOT__clk__0 
        = vlSelfRef.rv_official_tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr_hdea1f0c1__0 = (1U & 
                                              (~ (IData)(vlSelfRef.rv_official_tb__DOT__rst)));
}

VL_INLINE_OPT VlCoroutine Vrv_official_tb___024root___eval_initial__TOP__Vtiming__1(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                             nullptr, 
                                             "rv_official_tb.sv", 
                                             18);
        vlSelfRef.rv_official_tb__DOT__clk = (1U & 
                                              (~ (IData)(vlSelfRef.rv_official_tb__DOT__clk)));
    }
}

void Vrv_official_tb___024root___eval_act(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vrv_official_tb___024root___nba_sequent__TOP__0(Vrv_official_tb___024root* vlSelf);
void Vrv_official_tb___024root___nba_sequent__TOP__1(Vrv_official_tb___024root* vlSelf);

void Vrv_official_tb___024root___eval_nba(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vrv_official_tb___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vrv_official_tb___024root___nba_sequent__TOP__1(vlSelf);
    }
}

VL_INLINE_OPT void Vrv_official_tb___024root___nba_sequent__TOP__0(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ rv_official_tb__DOT__hut__DOT__c_alusel;
    rv_official_tb__DOT__hut__DOT__c_alusel = 0;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__alu_A;
    rv_official_tb__DOT__hut__DOT__alu_A = 0;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__alu_B;
    rv_official_tb__DOT__hut__DOT__alu_B = 0;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__e_brtaken;
    rv_official_tb__DOT__hut__DOT__e_brtaken = 0;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__r_rs1data;
    rv_official_tb__DOT__hut__DOT__r_rs1data = 0;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__r_rs2data;
    rv_official_tb__DOT__hut__DOT__r_rs2data = 0;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__e_alu1__DOT__breq;
    rv_official_tb__DOT__hut__DOT__e_alu1__DOT__breq = 0;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__e_alu1__DOT__brlt;
    rv_official_tb__DOT__hut__DOT__e_alu1__DOT__brlt = 0;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
    rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0;
    IData/*31:0*/ __Vdly__rv_official_tb__DOT__counter;
    __Vdly__rv_official_tb__DOT__counter = 0;
    CData/*7:0*/ __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    IData/*17:0*/ __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*0:0*/ __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0;
    __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0;
    CData/*7:0*/ __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    IData/*17:0*/ __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*0:0*/ __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1;
    __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0;
    CData/*7:0*/ __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    IData/*17:0*/ __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*0:0*/ __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2;
    __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0;
    CData/*7:0*/ __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    IData/*17:0*/ __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3;
    __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0;
    CData/*0:0*/ __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v0;
    __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0;
    IData/*31:0*/ __VdlyVal__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    __VdlyVal__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    CData/*4:0*/ __VdlyDim0__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    __VdlyDim0__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    CData/*0:0*/ __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0;
    // Body
    __Vdly__rv_official_tb__DOT__counter = vlSelfRef.rv_official_tb__DOT__counter;
    __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 0U;
    __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 0U;
    __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 0U;
    __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 0U;
    __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 0U;
    __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 0U;
    if (vlSelfRef.rv_official_tb__DOT__rst) {
        __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v0 = 1U;
    } else if ((((0x33U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                 | ((0x13U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                    | ((3U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                       | ((0x67U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                          | ((0x6fU == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                             | ((0x37U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                | (0x17U == (0x7fU 
                                             & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))))))) 
                & (0U != (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__d_rd)))) {
        __VdlyVal__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
            = ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel))
                ? ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel))
                    ? vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm
                    : ((IData)(4U) + vlSelfRef.rv_official_tb__DOT__hut__DOT__pc))
                : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel))
                    ? vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o
                    : vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res));
        __VdlyDim0__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 
            = vlSelfRef.rv_official_tb__DOT__hut__DOT__d_rd;
        __VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33 = 1U;
    }
    if (__VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v0) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[1U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[3U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[4U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[5U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[6U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[7U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[8U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[9U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0xaU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0xbU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0xcU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0xdU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0xeU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0xfU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x10U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x11U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x12U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x13U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x14U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x15U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x16U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x17U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x18U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x19U] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x1aU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x1bU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x1cU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x1dU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x1eU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0x1fU] = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[2U] = 0x1100000U;
    }
    if (__VdlySet__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[__VdlyDim0__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33] 
            = __VdlyVal__rv_official_tb__DOT__hut__DOT__register_file1__DOT__x__v33;
    }
    if ((0x23U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) {
        if ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0xffU & vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data);
            __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 
                = (0x3ffffU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
                                - (IData)(0x1000000U)) 
                               >> 2U));
            __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0xffU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                            >> 8U));
            __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 
                = (0x3ffffU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
                                - (IData)(0x1000000U)) 
                               >> 2U));
            __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0xffU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                            >> 0x10U));
            __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 
                = (0x3ffffU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
                                - (IData)(0x1000000U)) 
                               >> 2U));
            __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane))) {
            __VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                   >> 0x18U);
            __VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 
                = (0x3ffffU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
                                - (IData)(0x1000000U)) 
                               >> 2U));
            __VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3 = 1U;
        }
    }
    if (__VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0] 
            = ((0xffffff00U & vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0]) 
               | (IData)(__VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v0));
    }
    if (__VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1] 
            = ((0xffff00ffU & vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1]) 
               | ((IData)(__VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v1) 
                  << 8U));
    }
    if (__VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2] 
            = ((0xff00ffffU & vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2]) 
               | ((IData)(__VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v2) 
                  << 0x10U));
    }
    if (__VdlySet__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory[__VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3] 
            = ((0xffffffU & vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
                [__VdlyDim0__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3]) 
               | ((IData)(__VdlyVal__rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory__v3) 
                  << 0x18U));
    }
    __Vdly__rv_official_tb__DOT__counter = ((IData)(1U) 
                                            + vlSelfRef.rv_official_tb__DOT__counter);
    vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc 
        = ((IData)(vlSelfRef.rv_official_tb__DOT__rst)
            ? 0x1000000U : ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__jump_branch)
                             ? vlSelfRef.rv_official_tb__DOT__hut__DOT__f_pc
                             : ((IData)(4U) + vlSelfRef.rv_official_tb__DOT__hut__DOT__f_pc)));
    vlSelfRef.rv_official_tb__DOT__rst = VL_GTS_III(32, 2U, vlSelfRef.rv_official_tb__DOT__counter);
    if (VL_UNLIKELY((0x2710U <= vlSelfRef.rv_official_tb__DOT__counter))) {
        VL_WRITEF_NX("========== Simulation TIMEOUT!!! ==========\n",0);
        VL_FINISH_MT("rv_official_tb.sv", 96, "");
    }
    vlSelfRef.rv_official_tb__DOT__counter = __Vdly__rv_official_tb__DOT__counter;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__pc = ((IData)(vlSelfRef.rv_official_tb__DOT__rst)
                                                    ? 0U
                                                    : vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc);
    if (vlSelfRef.rv_official_tb__DOT__rst) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn = 0U;
    } else if (VL_LIKELY(((0x1000000U <= vlSelfRef.rv_official_tb__DOT__hut__DOT__pc) 
                          & (0x1100000U > ((IData)(3U) 
                                           + vlSelfRef.rv_official_tb__DOT__hut__DOT__pc))))) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
            = vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffffU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__pc 
                           - (IData)(0x1000000U)) >> 2U))];
    } else {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn = 0xdeadbeefU;
        VL_WRITEF_NX("IMEMORY: 00B read @0x%08x (mapped 0x%08x)\n",0,
                     32,vlSelfRef.rv_official_tb__DOT__hut__DOT__pc,
                     32,VL_SHIFTR_III(32,32,32, (vlSelfRef.rv_official_tb__DOT__hut__DOT__pc 
                                                 - (IData)(0x1000000U)), 2U));
    }
    vlSelfRef.rv_official_tb__DOT__hut__DOT__d_rd = 
        (((0x23U != (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
          & (0x63U != (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))
          ? (0x1fU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                      >> 7U)) : 0U);
    if ((0x40U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
        if ((0x20U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
            if ((0x10U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
            } else if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                    if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                        if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 2U;
                            rv_official_tb__DOT__hut__DOT__c_alusel = 0U;
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm 
                                = ((((- (IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                 >> 0x1fU))) 
                                     << 0x15U) | (0x100000U 
                                                  & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                     >> 0xbU))) 
                                   | (((0xff000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn) 
                                       | (0x800U & 
                                          (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                           >> 9U))) 
                                      | (0x7feU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                   >> 0x14U))));
                        } else {
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                            rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                            vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                        }
                    } else {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                        rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                    if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 2U;
                        rv_official_tb__DOT__hut__DOT__c_alusel = 0U;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm 
                            = (((- (IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                            >> 0x14U));
                    } else {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                        rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            } else {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                    if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                        rv_official_tb__DOT__hut__DOT__c_alusel = 0U;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm 
                            = (((- (IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                            >> 0x1fU))) 
                                << 0xdU) | (((0x1000U 
                                              & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                 >> 0x13U)) 
                                             | (0x800U 
                                                & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                   << 4U))) 
                                            | ((0x7e0U 
                                                & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                   >> 0x14U)) 
                                               | (0x1eU 
                                                  & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                     >> 7U)))));
                    } else {
                        rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                    }
                } else {
                    rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            }
        } else {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
            rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
            vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
        }
    } else if ((0x20U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
        if ((0x10U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
            if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
            } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                    if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 3U;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm 
                            = (0xfffff000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn);
                    } else {
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                    }
                } else {
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                }
                rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
            } else {
                vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
                rv_official_tb__DOT__hut__DOT__c_alusel 
                    = ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                        ? ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                            ? ((0x4000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                ? ((0x2000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                    ? ((0x1000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                        ? 2U : 3U) : 
                                   ((0x1000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                     ? ((0x20U == (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                   >> 0x19U))
                                         ? 7U : 6U)
                                     : 4U)) : ((0x2000U 
                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                                ? (
                                                   (0x1000U 
                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                                    ? 9U
                                                    : 8U)
                                                : (
                                                   (0x1000U 
                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                                    ? 5U
                                                    : 
                                                   ((0x20U 
                                                     == 
                                                     (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                      >> 0x19U))
                                                     ? 1U
                                                     : 0U))))
                            : 0xfU) : 0xfU);
                vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
            }
        } else {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
            if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
            } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
            } else if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                    rv_official_tb__DOT__hut__DOT__c_alusel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm 
                        = (((- (IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0xfe0U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                   >> 0x14U)) 
                                        | (0x1fU & 
                                           (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                            >> 7U))));
                } else {
                    rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            } else {
                rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
            }
        }
    } else if ((0x10U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
        if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
            rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
            vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
        } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
            if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                    rv_official_tb__DOT__hut__DOT__c_alusel = 0U;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm 
                        = (0xfffff000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn);
                } else {
                    rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                    vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
                }
            } else {
                rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
            }
        } else if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
            if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
                rv_official_tb__DOT__hut__DOT__c_alusel 
                    = ((0x4000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                        ? ((0x2000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                            ? ((0x1000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                ? 2U : 3U) : ((0x1000U 
                                               & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                               ? ((0x20U 
                                                   == 
                                                   (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                    >> 0x19U))
                                                   ? 7U
                                                   : 6U)
                                               : 4U))
                        : ((0x2000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                            ? ((0x1000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                ? 9U : 8U) : ((0x1000U 
                                               & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                               ? 5U
                                               : 0U)));
                vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm 
                    = (((- (IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                    >> 0x1fU))) << 0xcU) 
                       | (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                          >> 0x14U));
            } else {
                rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
                vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
            }
        } else {
            rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
            vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
        }
    } else if ((8U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
        rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
    } else if ((4U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
        rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
    } else if ((2U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
        if ((1U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 1U;
            rv_official_tb__DOT__hut__DOT__c_alusel = 0U;
            vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm 
                = (((- (IData)((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                >> 0x1fU))) << 0xcU) 
                   | (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                      >> 0x14U));
        } else {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
            rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
            vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
        }
    } else {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel = 0U;
        rv_official_tb__DOT__hut__DOT__c_alusel = 0xfU;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm = 0U;
    }
    rv_official_tb__DOT__hut__DOT__r_rs1data = vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
        [(((((((0x33U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
               | (0x13U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
              | (3U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
             | (0x67U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
            | (0x23U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
           | (0x63U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))
           ? (0x1fU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                       >> 0xfU)) : 0U)];
    rv_official_tb__DOT__hut__DOT__r_rs2data = vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
        [((((0x33U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
            | (0x23U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
           | (0x63U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))
           ? (0x1fU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                       >> 0x14U)) : 0U)];
    rv_official_tb__DOT__hut__DOT__alu_A = (((0x63U 
                                              == (0x7fU 
                                                  & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                             | ((0x6fU 
                                                 == 
                                                 (0x7fU 
                                                  & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                                | (0x17U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))))
                                             ? vlSelfRef.rv_official_tb__DOT__hut__DOT__pc
                                             : rv_official_tb__DOT__hut__DOT__r_rs1data);
    vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data = 0U;
    rv_official_tb__DOT__hut__DOT__e_alu1__DOT__breq 
        = ((0x63U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
           && (rv_official_tb__DOT__hut__DOT__r_rs1data 
               == rv_official_tb__DOT__hut__DOT__r_rs2data));
    rv_official_tb__DOT__hut__DOT__e_alu1__DOT__brlt 
        = ((0x63U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
           && (((6U == (7U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                              >> 0xcU))) | (7U == (7U 
                                                   & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                                      >> 0xcU))))
                ? (rv_official_tb__DOT__hut__DOT__r_rs1data 
                   < rv_official_tb__DOT__hut__DOT__r_rs2data)
                : (((rv_official_tb__DOT__hut__DOT__r_rs1data 
                     >> 0x1fU) > (rv_official_tb__DOT__hut__DOT__r_rs2data 
                                  >> 0x1fU)) | (((rv_official_tb__DOT__hut__DOT__r_rs1data 
                                                  >> 0x1fU) 
                                                 >= 
                                                 (rv_official_tb__DOT__hut__DOT__r_rs2data 
                                                  >> 0x1fU)) 
                                                & ((0x7fffffffU 
                                                    & rv_official_tb__DOT__hut__DOT__r_rs1data) 
                                                   < 
                                                   (0x7fffffffU 
                                                    & rv_official_tb__DOT__hut__DOT__r_rs2data))))));
    rv_official_tb__DOT__hut__DOT__alu_B = ((0x33U 
                                             != (0x7fU 
                                                 & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))
                                             ? vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm
                                             : rv_official_tb__DOT__hut__DOT__r_rs2data);
    rv_official_tb__DOT__hut__DOT__e_brtaken = 0U;
    if ((0x63U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) {
        rv_official_tb__DOT__hut__DOT__e_brtaken = 
            (1U & ((0x4000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                    ? ((0x2000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                        ? ((0x1000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                            ? (~ (IData)(rv_official_tb__DOT__hut__DOT__e_alu1__DOT__brlt))
                            : (IData)(rv_official_tb__DOT__hut__DOT__e_alu1__DOT__brlt))
                        : ((0x1000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                            ? (~ (IData)(rv_official_tb__DOT__hut__DOT__e_alu1__DOT__brlt))
                            : (IData)(rv_official_tb__DOT__hut__DOT__e_alu1__DOT__brlt)))
                    : ((1U & (~ (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                 >> 0xdU))) && (1U 
                                                & ((0x1000U 
                                                    & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                                                    ? 
                                                   (~ (IData)(rv_official_tb__DOT__hut__DOT__e_alu1__DOT__breq))
                                                    : (IData)(rv_official_tb__DOT__hut__DOT__e_alu1__DOT__breq))))));
    } else if (((0x6fU == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                | (0x67U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))) {
        rv_official_tb__DOT__hut__DOT__e_brtaken = 1U;
    }
    vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
        = ((8U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
            ? ((4U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
                ? 0U : ((2U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
                         ? 0U : ((1U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
                                  ? ((rv_official_tb__DOT__hut__DOT__alu_A 
                                      < rv_official_tb__DOT__hut__DOT__alu_B)
                                      ? 1U : 0U) : 
                                 (VL_LTS_III(32, rv_official_tb__DOT__hut__DOT__alu_A, rv_official_tb__DOT__hut__DOT__alu_B)
                                   ? 1U : 0U)))) : 
           ((4U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
             ? ((2U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
                 ? ((1U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
                     ? VL_SHIFTRS_III(32,32,5, rv_official_tb__DOT__hut__DOT__alu_A, 
                                      (0x1fU & rv_official_tb__DOT__hut__DOT__alu_B))
                     : (rv_official_tb__DOT__hut__DOT__alu_A 
                        >> (0x1fU & rv_official_tb__DOT__hut__DOT__alu_B)))
                 : ((1U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
                     ? (rv_official_tb__DOT__hut__DOT__alu_A 
                        << (0x1fU & rv_official_tb__DOT__hut__DOT__alu_B))
                     : (rv_official_tb__DOT__hut__DOT__alu_A 
                        ^ rv_official_tb__DOT__hut__DOT__alu_B)))
             : ((2U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
                 ? ((1U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
                     ? (rv_official_tb__DOT__hut__DOT__alu_A 
                        | rv_official_tb__DOT__hut__DOT__alu_B)
                     : (rv_official_tb__DOT__hut__DOT__alu_A 
                        & rv_official_tb__DOT__hut__DOT__alu_B))
                 : ((1U & (IData)(rv_official_tb__DOT__hut__DOT__c_alusel))
                     ? (rv_official_tb__DOT__hut__DOT__alu_A 
                        - rv_official_tb__DOT__hut__DOT__alu_B)
                     : (rv_official_tb__DOT__hut__DOT__alu_A 
                        + rv_official_tb__DOT__hut__DOT__alu_B)))));
    if ((0x67U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) {
        vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
            = (0xfffffffeU & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res);
    }
    vlSelfRef.rv_official_tb__DOT__hut__DOT__jump_branch 
        = (((0x6fU == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
            | ((0x67U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
               | (0x63U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))) 
           & (IData)(rv_official_tb__DOT__hut__DOT__e_brtaken));
    vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane = 0U;
    if ((0x23U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) {
        if ((0U == (7U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                          >> 0xcU)))) {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((rv_official_tb__DOT__hut__DOT__r_rs2data 
                    << 0x18U) | ((0xff0000U & (rv_official_tb__DOT__hut__DOT__r_rs2data 
                                               << 0x10U)) 
                                 | ((0xff00U & (rv_official_tb__DOT__hut__DOT__r_rs2data 
                                                << 8U)) 
                                    | (0xffU & rv_official_tb__DOT__hut__DOT__r_rs2data))));
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(1U) << (3U & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res)));
        } else if ((1U == (7U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                 >> 0xcU)))) {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = ((rv_official_tb__DOT__hut__DOT__r_rs2data 
                    << 0x10U) | (0xffffU & rv_official_tb__DOT__hut__DOT__r_rs2data));
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(3U) << (3U & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res)));
        } else if ((2U == (7U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                 >> 0xcU)))) {
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data 
                = rv_official_tb__DOT__hut__DOT__r_rs2data;
            vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane 
                = (0xfU & ((IData)(0xfU) << (3U & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res)));
        }
    }
    rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__f_pc = 
        ((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__jump_branch)
          ? vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res
          : vlSelfRef.rv_official_tb__DOT__hut__DOT__pc);
    rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data = 0U;
    vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o = 0U;
    if (vlSelfRef.rv_official_tb__DOT__rst) {
        rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data = 0U;
        vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o = 0U;
    } else if ((3U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) {
        rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data 
            = vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory
            [(0x3ffffU & ((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
                           - (IData)(0x1000000U)) >> 2U))];
        rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
            = VL_SHIFTR_III(32,32,32, rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data, 
                            VL_SHIFTL_III(32,32,32, 
                                          (3U & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res), 3U));
        vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o 
            = ((0x4000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                ? ((0x2000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                    ? rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((0x1000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                        ? (0xffffU & rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)
                        : (0xffU & rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))
                : ((0x2000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                    ? rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data
                    : ((0x1000U & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)
                        ? (((- (IData)((1U & (rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 0xfU)))) 
                            << 0x10U) | (0xffffU & rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data))
                        : (((- (IData)((1U & (rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data 
                                              >> 7U)))) 
                            << 8U) | (0xffU & rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data)))));
    }
}

VL_INLINE_OPT void Vrv_official_tb___024root___nba_sequent__TOP__1(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vdly__rv_official_tb__DOT__ecall_delay_cnt;
    __Vdly__rv_official_tb__DOT__ecall_delay_cnt = 0;
    IData/*31:0*/ __Vdly__rv_official_tb__DOT__program_delay_cnt;
    __Vdly__rv_official_tb__DOT__program_delay_cnt = 0;
    // Body
    __Vdly__rv_official_tb__DOT__ecall_delay_cnt = vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt;
    __Vdly__rv_official_tb__DOT__program_delay_cnt 
        = vlSelfRef.rv_official_tb__DOT__program_delay_cnt;
    if (((0x73U == vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn) 
         & (0U == vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt))) {
        __Vdly__rv_official_tb__DOT__ecall_delay_cnt = 5U;
    } else if (VL_LTS_III(32, 1U, vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt)) {
        __Vdly__rv_official_tb__DOT__ecall_delay_cnt 
            = (vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt 
               - (IData)(1U));
    } else if (VL_UNLIKELY((1U == vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt))) {
        VL_WRITEF_NX("========== Simulation Completed! ==========\n",0);
        __Vdly__rv_official_tb__DOT__ecall_delay_cnt = 0U;
        if (VL_UNLIKELY((1U == vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
                         [3U]))) {
            VL_WRITEF_NX("Test Passed\n",0);
            vlSelfRef.rv_official_tb__DOT__cpi = (VL_LTS_III(32, 0U, 
                                                             ((vlSelfRef.rv_official_tb__DOT__total_cycles 
                                                               - vlSelfRef.rv_official_tb__DOT__stalls) 
                                                              - vlSelfRef.rv_official_tb__DOT__squashes))
                                                   ? 
                                                  (VL_ISTOR_D_I(32, vlSelfRef.rv_official_tb__DOT__total_cycles) 
                                                   / 
                                                   VL_ISTOR_D_I(32, vlSelfRef.rv_official_tb__DOT__insn_exe))
                                                   : 0.0);
            VL_WRITEF_NX("\n===========================================\n       PIPELINE PERFORMANCE METRICS       \n===========================================\nTotal Cycles : %0d\nStalls       : %0d\nSquashes     : %0d\nFinal CPI    : %0.2f\n===========================================\n\n",0,
                         32,vlSelfRef.rv_official_tb__DOT__total_cycles,
                         32,vlSelfRef.rv_official_tb__DOT__stalls,
                         32,vlSelfRef.rv_official_tb__DOT__squashes,
                         64,vlSelfRef.rv_official_tb__DOT__cpi);
        } else {
            VL_WRITEF_NX("Test Failed\n",0);
        }
        VL_WRITEF_NX("========== Terminating Simulation due to ecall ==========\n",0);
        VL_FINISH_MT("rv_official_tb.sv", 61, "");
    }
    if ((((IData)(vlSelfRef.rv_official_tb__DOT__is_program) 
          & (0x1100000U == vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
             [2U])) & (0U == vlSelfRef.rv_official_tb__DOT__program_delay_cnt))) {
        __Vdly__rv_official_tb__DOT__program_delay_cnt = 5U;
    } else if (VL_LTS_III(32, 1U, vlSelfRef.rv_official_tb__DOT__program_delay_cnt)) {
        __Vdly__rv_official_tb__DOT__program_delay_cnt 
            = (vlSelfRef.rv_official_tb__DOT__program_delay_cnt 
               - (IData)(1U));
    } else if (VL_UNLIKELY((1U == vlSelfRef.rv_official_tb__DOT__program_delay_cnt))) {
        VL_WRITEF_NX("========== Simulation Completed! ==========\n",0);
        __Vdly__rv_official_tb__DOT__program_delay_cnt = 0U;
        if (VL_UNLIKELY((1U == vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
                         [3U]))) {
            VL_WRITEF_NX("Test Passed\n",0);
            vlSelfRef.rv_official_tb__DOT__cpi = (VL_LTS_III(32, 0U, 
                                                             ((vlSelfRef.rv_official_tb__DOT__total_cycles 
                                                               - vlSelfRef.rv_official_tb__DOT__stalls) 
                                                              - vlSelfRef.rv_official_tb__DOT__squashes))
                                                   ? 
                                                  (VL_ISTOR_D_I(32, vlSelfRef.rv_official_tb__DOT__total_cycles) 
                                                   / 
                                                   VL_ISTOR_D_I(32, vlSelfRef.rv_official_tb__DOT__insn_exe))
                                                   : 0.0);
            VL_WRITEF_NX("\n===========================================\n       PIPELINE PERFORMANCE METRICS       \n===========================================\nTotal Cycles : %0d\nStalls       : %0d\nSquashes     : %0d\nFinal CPI    : %0.2f\n===========================================\n\n",0,
                         32,vlSelfRef.rv_official_tb__DOT__total_cycles,
                         32,vlSelfRef.rv_official_tb__DOT__stalls,
                         32,vlSelfRef.rv_official_tb__DOT__squashes,
                         64,vlSelfRef.rv_official_tb__DOT__cpi);
        } else {
            VL_WRITEF_NX("Test Failed\n",0);
        }
        VL_WRITEF_NX("========== Terminating Simulation due to program completion ==========\n",0);
        VL_FINISH_MT("rv_official_tb.sv", 81, "");
    }
    vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt 
        = __Vdly__rv_official_tb__DOT__ecall_delay_cnt;
    vlSelfRef.rv_official_tb__DOT__program_delay_cnt 
        = __Vdly__rv_official_tb__DOT__program_delay_cnt;
    if ((0x8067U == vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) {
        vlSelfRef.rv_official_tb__DOT__is_program = 1U;
    }
}

void Vrv_official_tb___024root___timing_resume(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h469636f3__0.resume(
                                                   "@([changed] (~ rv_official_tb.rst))");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h456f7989__0.resume(
                                                   "@(posedge rv_official_tb.clk)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vrv_official_tb___024root___timing_commit(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (4ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h469636f3__0.commit(
                                                   "@([changed] (~ rv_official_tb.rst))");
    }
    if ((! (2ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h456f7989__0.commit(
                                                   "@(posedge rv_official_tb.clk)");
    }
}

void Vrv_official_tb___024root___eval_triggers__act(Vrv_official_tb___024root* vlSelf);

bool Vrv_official_tb___024root___eval_phase__act(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vrv_official_tb___024root___eval_triggers__act(vlSelf);
    Vrv_official_tb___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vrv_official_tb___024root___timing_resume(vlSelf);
        Vrv_official_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vrv_official_tb___024root___eval_phase__nba(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vrv_official_tb___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vrv_official_tb___024root___dump_triggers__nba(Vrv_official_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vrv_official_tb___024root___dump_triggers__act(Vrv_official_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vrv_official_tb___024root___eval(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval\n"); );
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
            Vrv_official_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("rv_official_tb.sv", 14, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vrv_official_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("rv_official_tb.sv", 14, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vrv_official_tb___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vrv_official_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vrv_official_tb___024root___eval_debug_assertions(Vrv_official_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
