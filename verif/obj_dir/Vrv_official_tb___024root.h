// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vrv_official_tb.h for the primary calling header

#ifndef VERILATED_VRV_OFFICIAL_TB___024ROOT_H_
#define VERILATED_VRV_OFFICIAL_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vrv_official_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vrv_official_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ rv_official_tb__DOT__clk;
    CData/*0:0*/ rv_official_tb__DOT__rst;
    CData/*0:0*/ rv_official_tb__DOT__is_program;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__stall;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__flush;
    CData/*0:0*/ rv_official_tb__DOT__hut__DOT__jump_branch;
    CData/*4:0*/ rv_official_tb__DOT__hut__DOT__d_rd;
    CData/*1:0*/ rv_official_tb__DOT__hut__DOT__c_wbsel;
    CData/*3:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__rv_official_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr_hdea1f0c1__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ rv_official_tb__DOT__ecall_delay_cnt;
    IData/*31:0*/ rv_official_tb__DOT__program_delay_cnt;
    IData/*31:0*/ rv_official_tb__DOT__counter;
    IData/*31:0*/ rv_official_tb__DOT__total_cycles;
    IData/*31:0*/ rv_official_tb__DOT__insn_exe;
    IData/*31:0*/ rv_official_tb__DOT__stalls;
    IData/*31:0*/ rv_official_tb__DOT__squashes;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__f_pc;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__pc;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__f_insn;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__igen_imm;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__e_res;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__m_data_o;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc;
    IData/*31:0*/ rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 262144> rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory;
    VlUnpacked<IData/*31:0*/, 1000> rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory;
    VlUnpacked<IData/*31:0*/, 32> rv_official_tb__DOT__hut__DOT__register_file1__DOT__x;
    double rv_official_tb__DOT__cpi;
    std::string rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h469636f3__0;
    VlTriggerScheduler __VtrigSched_h456f7989__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vrv_official_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vrv_official_tb___024root(Vrv_official_tb__Syms* symsp, const char* v__name);
    ~Vrv_official_tb___024root();
    VL_UNCOPYABLE(Vrv_official_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
