// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vrv_official_tb.h for the primary calling header

#include "Vrv_official_tb__pch.h"
#include "Vrv_official_tb__Syms.h"
#include "Vrv_official_tb___024root.h"

void Vrv_official_tb___024root___ctor_var_reset(Vrv_official_tb___024root* vlSelf);

Vrv_official_tb___024root::Vrv_official_tb___024root(Vrv_official_tb__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vrv_official_tb___024root___ctor_var_reset(this);
}

void Vrv_official_tb___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vrv_official_tb___024root::~Vrv_official_tb___024root() {
}
