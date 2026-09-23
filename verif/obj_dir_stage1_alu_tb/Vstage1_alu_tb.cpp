// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vstage1_alu_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vstage1_alu_tb::Vstage1_alu_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vstage1_alu_tb__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vstage1_alu_tb::Vstage1_alu_tb(const char* _vcname__)
    : Vstage1_alu_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vstage1_alu_tb::~Vstage1_alu_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vstage1_alu_tb___024root___eval_debug_assertions(Vstage1_alu_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vstage1_alu_tb___024root___eval_static(Vstage1_alu_tb___024root* vlSelf);
void Vstage1_alu_tb___024root___eval_initial(Vstage1_alu_tb___024root* vlSelf);
void Vstage1_alu_tb___024root___eval_settle(Vstage1_alu_tb___024root* vlSelf);
void Vstage1_alu_tb___024root___eval(Vstage1_alu_tb___024root* vlSelf);

void Vstage1_alu_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vstage1_alu_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vstage1_alu_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vstage1_alu_tb___024root___eval_static(&(vlSymsp->TOP));
        Vstage1_alu_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vstage1_alu_tb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vstage1_alu_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vstage1_alu_tb::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vstage1_alu_tb::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vstage1_alu_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vstage1_alu_tb___024root___eval_final(Vstage1_alu_tb___024root* vlSelf);

VL_ATTR_COLD void Vstage1_alu_tb::final() {
    Vstage1_alu_tb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vstage1_alu_tb::hierName() const { return vlSymsp->name(); }
const char* Vstage1_alu_tb::modelName() const { return "Vstage1_alu_tb"; }
unsigned Vstage1_alu_tb::threads() const { return 1; }
void Vstage1_alu_tb::prepareClone() const { contextp()->prepareClone(); }
void Vstage1_alu_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vstage1_alu_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vstage1_alu_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vstage1_alu_tb___024root__trace_init_top(Vstage1_alu_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vstage1_alu_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vstage1_alu_tb___024root*>(voidSelf);
    Vstage1_alu_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vstage1_alu_tb___024root__trace_decl_types(tracep);
    Vstage1_alu_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vstage1_alu_tb___024root__trace_register(Vstage1_alu_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vstage1_alu_tb::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedVcdC* const stfp = dynamic_cast<VerilatedVcdC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vstage1_alu_tb::trace()' called on non-VerilatedVcdC object;"
            " use --trace-fst with VerilatedFst object, and --trace with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vstage1_alu_tb___024root__trace_register(&(vlSymsp->TOP), stfp->spTrace());
}
