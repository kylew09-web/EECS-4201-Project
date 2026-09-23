// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vstage1_alu_tb.h for the primary calling header

#ifndef VERILATED_VSTAGE1_ALU_TB___024UNIT_H_
#define VERILATED_VSTAGE1_ALU_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vstage1_alu_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vstage1_alu_tb___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vstage1_alu_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vstage1_alu_tb___024unit(Vstage1_alu_tb__Syms* symsp, const char* v__name);
    ~Vstage1_alu_tb___024unit();
    VL_UNCOPYABLE(Vstage1_alu_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
