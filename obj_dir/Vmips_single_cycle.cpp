// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vmips_single_cycle__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vmips_single_cycle::Vmips_single_cycle(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vmips_single_cycle__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , reset{vlSymsp->TOP.reset}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vmips_single_cycle::Vmips_single_cycle(const char* _vcname__)
    : Vmips_single_cycle(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vmips_single_cycle::~Vmips_single_cycle() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vmips_single_cycle___024root___eval_debug_assertions(Vmips_single_cycle___024root* vlSelf);
#endif  // VL_DEBUG
void Vmips_single_cycle___024root___eval_static(Vmips_single_cycle___024root* vlSelf);
void Vmips_single_cycle___024root___eval_initial(Vmips_single_cycle___024root* vlSelf);
void Vmips_single_cycle___024root___eval_settle(Vmips_single_cycle___024root* vlSelf);
void Vmips_single_cycle___024root___eval(Vmips_single_cycle___024root* vlSelf);

void Vmips_single_cycle::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vmips_single_cycle::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vmips_single_cycle___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vmips_single_cycle___024root___eval_static(&(vlSymsp->TOP));
        Vmips_single_cycle___024root___eval_initial(&(vlSymsp->TOP));
        Vmips_single_cycle___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vmips_single_cycle___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vmips_single_cycle::eventsPending() { return false; }

uint64_t Vmips_single_cycle::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vmips_single_cycle::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vmips_single_cycle___024root___eval_final(Vmips_single_cycle___024root* vlSelf);

VL_ATTR_COLD void Vmips_single_cycle::final() {
    Vmips_single_cycle___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vmips_single_cycle::hierName() const { return vlSymsp->name(); }
const char* Vmips_single_cycle::modelName() const { return "Vmips_single_cycle"; }
unsigned Vmips_single_cycle::threads() const { return 1; }
void Vmips_single_cycle::prepareClone() const { contextp()->prepareClone(); }
void Vmips_single_cycle::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vmips_single_cycle::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vmips_single_cycle___024root__trace_decl_types(VerilatedVcd* tracep);

void Vmips_single_cycle___024root__trace_init_top(Vmips_single_cycle___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vmips_single_cycle___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmips_single_cycle___024root*>(voidSelf);
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vmips_single_cycle___024root__trace_decl_types(tracep);
    Vmips_single_cycle___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_register(Vmips_single_cycle___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vmips_single_cycle::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vmips_single_cycle::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vmips_single_cycle___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
