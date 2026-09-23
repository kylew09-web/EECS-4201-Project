// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vstage1_alu_tb.h for the primary calling header

#include "Vstage1_alu_tb__pch.h"
#include "Vstage1_alu_tb__Syms.h"
#include "Vstage1_alu_tb___024root.h"

void Vstage1_alu_tb___024root___ctor_var_reset(Vstage1_alu_tb___024root* vlSelf);

Vstage1_alu_tb___024root::Vstage1_alu_tb___024root(Vstage1_alu_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vstage1_alu_tb___024root___ctor_var_reset(this);
}

void Vstage1_alu_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vstage1_alu_tb___024root::~Vstage1_alu_tb___024root() {
}
