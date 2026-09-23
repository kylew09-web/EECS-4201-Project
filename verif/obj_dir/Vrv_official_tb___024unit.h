// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vrv_official_tb.h for the primary calling header

#ifndef VERILATED_VRV_OFFICIAL_TB___024UNIT_H_
#define VERILATED_VRV_OFFICIAL_TB___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vrv_official_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vrv_official_tb___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vrv_official_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vrv_official_tb___024unit(Vrv_official_tb__Syms* symsp, const char* v__name);
    ~Vrv_official_tb___024unit();
    VL_UNCOPYABLE(Vrv_official_tb___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
