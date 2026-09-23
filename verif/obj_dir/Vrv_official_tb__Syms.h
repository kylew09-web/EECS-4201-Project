// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VRV_OFFICIAL_TB__SYMS_H_
#define VERILATED_VRV_OFFICIAL_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vrv_official_tb.h"

// INCLUDE MODULE CLASSES
#include "Vrv_official_tb___024root.h"
#include "Vrv_official_tb___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vrv_official_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vrv_official_tb* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vrv_official_tb___024root      TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_rv_official_tb__hut__memory1__ram;
    VerilatedScope __Vscope_rv_official_tb__hut__memory1__ram__unnamedblk1;

    // CONSTRUCTORS
    Vrv_official_tb__Syms(VerilatedContext* contextp, const char* namep, Vrv_official_tb* modelp);
    ~Vrv_official_tb__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
