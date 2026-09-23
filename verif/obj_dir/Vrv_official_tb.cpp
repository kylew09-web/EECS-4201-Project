// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vrv_official_tb__pch.h"

//============================================================
// Constructors

Vrv_official_tb::Vrv_official_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vrv_official_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vrv_official_tb::Vrv_official_tb(const char* _vcname__)
    : Vrv_official_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vrv_official_tb::~Vrv_official_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vrv_official_tb___024root___eval_debug_assertions(Vrv_official_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vrv_official_tb___024root___eval_static(Vrv_official_tb___024root* vlSelf);
void Vrv_official_tb___024root___eval_initial(Vrv_official_tb___024root* vlSelf);
void Vrv_official_tb___024root___eval_settle(Vrv_official_tb___024root* vlSelf);
void Vrv_official_tb___024root___eval(Vrv_official_tb___024root* vlSelf);

void Vrv_official_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vrv_official_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vrv_official_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vrv_official_tb___024root___eval_static(&(vlSymsp->TOP));
        Vrv_official_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vrv_official_tb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vrv_official_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vrv_official_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vrv_official_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vrv_official_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vrv_official_tb___024root___eval_final(Vrv_official_tb___024root* vlSelf);

VL_ATTR_COLD void Vrv_official_tb::final() {
    Vrv_official_tb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vrv_official_tb::hierName() const { return vlSymsp->name(); }
const char* Vrv_official_tb::modelName() const { return "Vrv_official_tb"; }
unsigned Vrv_official_tb::threads() const { return 1; }
void Vrv_official_tb::prepareClone() const { contextp()->prepareClone(); }
void Vrv_official_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
