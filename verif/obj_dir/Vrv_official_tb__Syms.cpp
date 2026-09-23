// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vrv_official_tb__pch.h"
#include "Vrv_official_tb.h"
#include "Vrv_official_tb___024root.h"
#include "Vrv_official_tb___024unit.h"

// FUNCTIONS
Vrv_official_tb__Syms::~Vrv_official_tb__Syms()
{
}

Vrv_official_tb__Syms::Vrv_official_tb__Syms(VerilatedContext* contextp, const char* namep, Vrv_official_tb* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(246);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_rv_official_tb__hut__memory1__ram.configure(this, name(), "rv_official_tb.hut.memory1.ram", "ram", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_rv_official_tb__hut__memory1__ram__unnamedblk1.configure(this, name(), "rv_official_tb.hut.memory1.ram.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER);
}
