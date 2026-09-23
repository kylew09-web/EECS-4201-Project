// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vstage1_alu_tb.h for the primary calling header

#include "Vstage1_alu_tb__pch.h"
#include "Vstage1_alu_tb__Syms.h"
#include "Vstage1_alu_tb___024root.h"

VL_INLINE_OPT VlCoroutine Vstage1_alu_tb___024root___eval_initial__TOP__Vtiming__0(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.stage1_alu_tb__DOT__rs1 = 0xaU;
    vlSelfRef.stage1_alu_tb__DOT__rs2 = 5U;
    vlSelfRef.stage1_alu_tb__DOT__alusel = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x7d0ULL, 
                                         nullptr, "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 
                                         39);
    if (VL_UNLIKELY((0xfU != vlSelfRef.stage1_alu_tb__DOT__result))) {
        VL_WRITEF_NX("[%0t] %%Fatal: stage1_alu_tb.sv:41: Assertion failed in %Nstage1_alu_tb: ADD failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 41, "", false);
    }
    VL_WRITEF_NX("ADD passed\n",0);
    vlSelfRef.stage1_alu_tb__DOT__rs1 = 0xaU;
    vlSelfRef.stage1_alu_tb__DOT__rs2 = 5U;
    vlSelfRef.stage1_alu_tb__DOT__alusel = 1U;
    co_await vlSelfRef.__VdlySched.delay(0x7d0ULL, 
                                         nullptr, "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 
                                         48);
    if (VL_UNLIKELY((5U != vlSelfRef.stage1_alu_tb__DOT__result))) {
        VL_WRITEF_NX("[%0t] %%Fatal: stage1_alu_tb.sv:50: Assertion failed in %Nstage1_alu_tb: SUB failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 50, "", false);
    }
    VL_WRITEF_NX("SUB passed\n",0);
    vlSelfRef.stage1_alu_tb__DOT__rs1 = 0xcU;
    vlSelfRef.stage1_alu_tb__DOT__rs2 = 0xaU;
    vlSelfRef.stage1_alu_tb__DOT__alusel = 2U;
    co_await vlSelfRef.__VdlySched.delay(0x7d0ULL, 
                                         nullptr, "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 
                                         57);
    if (VL_UNLIKELY((8U != vlSelfRef.stage1_alu_tb__DOT__result))) {
        VL_WRITEF_NX("[%0t] %%Fatal: stage1_alu_tb.sv:59: Assertion failed in %Nstage1_alu_tb: AND failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 59, "", false);
    }
    VL_WRITEF_NX("AND passed\n",0);
    vlSelfRef.stage1_alu_tb__DOT__rs1 = 0xcU;
    vlSelfRef.stage1_alu_tb__DOT__rs2 = 0xaU;
    vlSelfRef.stage1_alu_tb__DOT__alusel = 3U;
    co_await vlSelfRef.__VdlySched.delay(0x7d0ULL, 
                                         nullptr, "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 
                                         66);
    if (VL_UNLIKELY((0xeU != vlSelfRef.stage1_alu_tb__DOT__result))) {
        VL_WRITEF_NX("[%0t] %%Fatal: stage1_alu_tb.sv:68: Assertion failed in %Nstage1_alu_tb: OR failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 68, "", false);
    }
    VL_WRITEF_NX("OR passed\n",0);
    vlSelfRef.stage1_alu_tb__DOT__rs1 = 0xcU;
    vlSelfRef.stage1_alu_tb__DOT__rs2 = 0xaU;
    vlSelfRef.stage1_alu_tb__DOT__alusel = 4U;
    co_await vlSelfRef.__VdlySched.delay(0x7d0ULL, 
                                         nullptr, "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 
                                         75);
    if (VL_UNLIKELY((6U != vlSelfRef.stage1_alu_tb__DOT__result))) {
        VL_WRITEF_NX("[%0t] %%Fatal: stage1_alu_tb.sv:77: Assertion failed in %Nstage1_alu_tb: XOR failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 77, "", false);
    }
    VL_WRITEF_NX("XOR passed\n",0);
    vlSelfRef.stage1_alu_tb__DOT__rs1 = 3U;
    vlSelfRef.stage1_alu_tb__DOT__rs2 = 2U;
    vlSelfRef.stage1_alu_tb__DOT__alusel = 5U;
    co_await vlSelfRef.__VdlySched.delay(0x7d0ULL, 
                                         nullptr, "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 
                                         84);
    if (VL_UNLIKELY((0xcU != vlSelfRef.stage1_alu_tb__DOT__result))) {
        VL_WRITEF_NX("[%0t] %%Fatal: stage1_alu_tb.sv:86: Assertion failed in %Nstage1_alu_tb: SLL failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 86, "", false);
    }
    VL_WRITEF_NX("SLL passed\n",0);
    vlSelfRef.stage1_alu_tb__DOT__rs1 = 0x10U;
    vlSelfRef.stage1_alu_tb__DOT__rs2 = 2U;
    vlSelfRef.stage1_alu_tb__DOT__alusel = 6U;
    co_await vlSelfRef.__VdlySched.delay(0x7d0ULL, 
                                         nullptr, "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 
                                         93);
    if (VL_UNLIKELY((4U != vlSelfRef.stage1_alu_tb__DOT__result))) {
        VL_WRITEF_NX("[%0t] %%Fatal: stage1_alu_tb.sv:95: Assertion failed in %Nstage1_alu_tb: SRL failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 95, "", false);
    }
    VL_WRITEF_NX("SRL passed\n",0);
    vlSelfRef.stage1_alu_tb__DOT__rs1 = 0xfffffffbU;
    vlSelfRef.stage1_alu_tb__DOT__rs2 = 3U;
    vlSelfRef.stage1_alu_tb__DOT__alusel = 8U;
    co_await vlSelfRef.__VdlySched.delay(0x7d0ULL, 
                                         nullptr, "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 
                                         102);
    if (VL_UNLIKELY((1U != vlSelfRef.stage1_alu_tb__DOT__result))) {
        VL_WRITEF_NX("[%0t] %%Fatal: stage1_alu_tb.sv:104: Assertion failed in %Nstage1_alu_tb: SLT failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 104, "", false);
    }
    VL_WRITEF_NX("SLT passed\n",0);
    vlSelfRef.stage1_alu_tb__DOT__rs1 = 5U;
    vlSelfRef.stage1_alu_tb__DOT__rs2 = 3U;
    vlSelfRef.stage1_alu_tb__DOT__alusel = 9U;
    co_await vlSelfRef.__VdlySched.delay(0x7d0ULL, 
                                         nullptr, "/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 
                                         111);
    if (VL_UNLIKELY((0U != vlSelfRef.stage1_alu_tb__DOT__result))) {
        VL_WRITEF_NX("[%0t] %%Fatal: stage1_alu_tb.sv:113: Assertion failed in %Nstage1_alu_tb: SLTU failed\n",0,
                     64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        VL_STOP_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 113, "", false);
    }
    VL_WRITEF_NX("SLTU passed\n==============================\nAll 9 ALU tests passed!\n==============================\n",0);
    VL_FINISH_MT("/mnt/c/Users/rohit/OneDrive/Desktop/EECS4201Project/verif/stage1_alu_tb.sv", 120, "");
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vstage1_alu_tb___024root___dump_triggers__act(Vstage1_alu_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vstage1_alu_tb___024root___eval_triggers__act(Vstage1_alu_tb___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vstage1_alu_tb___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, vlSelfRef.__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vstage1_alu_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
