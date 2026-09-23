// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VSTAGE1_ALU_TB__SYMS_H_
#define VERILATED_VSTAGE1_ALU_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vstage1_alu_tb.h"

// INCLUDE MODULE CLASSES
#include "Vstage1_alu_tb___024root.h"
#include "Vstage1_alu_tb___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vstage1_alu_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vstage1_alu_tb* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vstage1_alu_tb___024root       TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_stage1_alu_tb;

    // CONSTRUCTORS
    Vstage1_alu_tb__Syms(VerilatedContext* contextp, const char* namep, Vstage1_alu_tb* modelp);
    ~Vstage1_alu_tb__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
