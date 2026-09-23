// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vstage1_alu_tb__pch.h"
#include "Vstage1_alu_tb.h"
#include "Vstage1_alu_tb___024root.h"
#include "Vstage1_alu_tb___024unit.h"

// FUNCTIONS
Vstage1_alu_tb__Syms::~Vstage1_alu_tb__Syms()
{
}

Vstage1_alu_tb__Syms::Vstage1_alu_tb__Syms(VerilatedContext* contextp, const char* namep, Vstage1_alu_tb* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(18);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_stage1_alu_tb.configure(this, name(), "stage1_alu_tb", "stage1_alu_tb", "<null>", -9, VerilatedScope::SCOPE_OTHER);
}
