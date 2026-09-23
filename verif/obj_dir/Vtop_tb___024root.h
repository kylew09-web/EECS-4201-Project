// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop_tb.h for the primary calling header

#ifndef VERILATED_VTOP_TB___024ROOT_H_
#define VERILATED_VTOP_TB___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtop_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ top_tb__DOT__clk;
    CData/*0:0*/ top_tb__DOT__rst;
    CData/*0:0*/ top_tb__DOT__is_program;
    CData/*0:0*/ top_tb__DOT__hut__DOT__pc_en;
    CData/*0:0*/ top_tb__DOT__hut__DOT__stall;
    CData/*0:0*/ top_tb__DOT__hut__DOT__flush;
    CData/*0:0*/ top_tb__DOT__hut__DOT__jump_branch;
    CData/*4:0*/ top_tb__DOT__hut__DOT__d_rd;
    CData/*0:0*/ top_tb__DOT__hut__DOT__c_regwren;
    CData/*1:0*/ top_tb__DOT__hut__DOT__c_wbsel;
    CData/*3:0*/ top_tb__DOT__hut__DOT__c_alusel;
    CData/*0:0*/ top_tb__DOT__hut__DOT__e_brtaken;
    CData/*0:0*/ top_tb__DOT__hut__DOT__e_alu1__DOT__breq;
    CData/*0:0*/ top_tb__DOT__hut__DOT__e_alu1__DOT__brlt;
    CData/*3:0*/ top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__top_tb__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr_h21a2739e__0;
    CData/*0:0*/ __VactDidInit;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ top_tb__DOT__ecall_delay_cnt;
    IData/*31:0*/ top_tb__DOT__program_delay_cnt;
    IData/*31:0*/ top_tb__DOT__counter;
    IData/*31:0*/ top_tb__DOT__total_cycles;
    IData/*31:0*/ top_tb__DOT__insn_exe;
    IData/*31:0*/ top_tb__DOT__stalls;
    IData/*31:0*/ top_tb__DOT__squashes;
    IData/*31:0*/ top_tb__DOT__hut__DOT__f_pc;
    IData/*31:0*/ top_tb__DOT__hut__DOT__pc;
    IData/*31:0*/ top_tb__DOT__hut__DOT__f_insn;
    IData/*31:0*/ top_tb__DOT__hut__DOT__igen_imm;
    IData/*31:0*/ top_tb__DOT__hut__DOT__alu_A;
    IData/*31:0*/ top_tb__DOT__hut__DOT__alu_B;
    IData/*31:0*/ top_tb__DOT__hut__DOT__e_res;
    IData/*31:0*/ top_tb__DOT__hut__DOT__m_data_o;
    IData/*31:0*/ top_tb__DOT__hut__DOT__r_rs1data;
    IData/*31:0*/ top_tb__DOT__hut__DOT__r_rs2data;
    IData/*31:0*/ top_tb__DOT__hut__DOT__fetch1__DOT__insn_o;
    IData/*31:0*/ top_tb__DOT__hut__DOT__fetch1__DOT__pc;
    IData/*31:0*/ top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data;
    IData/*31:0*/ top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data;
    IData/*31:0*/ top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data;
    IData/*31:0*/ top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i;
    IData/*31:0*/ top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i;
    IData/*31:0*/ top_tb__DOT__hut__DOT__register_file1__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 262144> top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__main_memory;
    VlUnpacked<IData/*31:0*/, 1000> top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__temp_memory;
    VlUnpacked<IData/*31:0*/, 32> top_tb__DOT__hut__DOT__register_file1__DOT__x;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    double top_tb__DOT__cpi;
    std::string top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__mem_path;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h8595bbc6__0;
    VlTriggerScheduler __VtrigSched_h5710a71e__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtop_tb___024root(Vtop_tb__Syms* symsp, const char* v__name);
    ~Vtop_tb___024root();
    VL_UNCOPYABLE(Vtop_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
