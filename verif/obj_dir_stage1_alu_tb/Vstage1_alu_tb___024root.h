// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vstage1_alu_tb.h for the primary calling header

#ifndef VERILATED_VSTAGE1_ALU_TB___024ROOT_H_
#define VERILATED_VSTAGE1_ALU_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vstage1_alu_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vstage1_alu_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*3:0*/ stage1_alu_tb__DOT__alusel;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ stage1_alu_tb__DOT__rs1;
    IData/*31:0*/ stage1_alu_tb__DOT__rs2;
    IData/*31:0*/ stage1_alu_tb__DOT__result;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vstage1_alu_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vstage1_alu_tb___024root(Vstage1_alu_tb__Syms* symsp, const char* v__name);
    ~Vstage1_alu_tb___024root();
    VL_UNCOPYABLE(Vstage1_alu_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
