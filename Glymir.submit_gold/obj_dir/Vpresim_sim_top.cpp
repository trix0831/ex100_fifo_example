// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vpresim_sim_top__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vpresim_sim_top::Vpresim_sim_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vpresim_sim_top__Syms(contextp(), _vcname__, this)}
    , presim_sim_top{vlSymsp->TOP.presim_sim_top}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vpresim_sim_top::Vpresim_sim_top(const char* _vcname__)
    : Vpresim_sim_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vpresim_sim_top::~Vpresim_sim_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vpresim_sim_top___024root___eval_debug_assertions(Vpresim_sim_top___024root* vlSelf);
#endif  // VL_DEBUG
void Vpresim_sim_top___024root___eval_static(Vpresim_sim_top___024root* vlSelf);
void Vpresim_sim_top___024root___eval_initial(Vpresim_sim_top___024root* vlSelf);
void Vpresim_sim_top___024root___eval_settle(Vpresim_sim_top___024root* vlSelf);
void Vpresim_sim_top___024root___eval(Vpresim_sim_top___024root* vlSelf);

void Vpresim_sim_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vpresim_sim_top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vpresim_sim_top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vpresim_sim_top___024root___eval_static(&(vlSymsp->TOP));
        Vpresim_sim_top___024root___eval_initial(&(vlSymsp->TOP));
        Vpresim_sim_top___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vpresim_sim_top___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vpresim_sim_top::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vpresim_sim_top::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vpresim_sim_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vpresim_sim_top___024root___eval_final(Vpresim_sim_top___024root* vlSelf);

VL_ATTR_COLD void Vpresim_sim_top::final() {
    Vpresim_sim_top___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vpresim_sim_top::hierName() const { return vlSymsp->name(); }
const char* Vpresim_sim_top::modelName() const { return "Vpresim_sim_top"; }
unsigned Vpresim_sim_top::threads() const { return 1; }
void Vpresim_sim_top::prepareClone() const { contextp()->prepareClone(); }
void Vpresim_sim_top::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vpresim_sim_top::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vpresim_sim_top___024root__trace_decl_types(VerilatedVcd* tracep);

void Vpresim_sim_top___024root__trace_init_top(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vpresim_sim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpresim_sim_top___024root*>(voidSelf);
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_decl_types(tracep);
    Vpresim_sim_top___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_register(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpresim_sim_top::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vpresim_sim_top::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vpresim_sim_top___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
