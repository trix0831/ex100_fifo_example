// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_UUHUBBSF0FIHUHEHOLGOMS__Z10_G8_H_
#define VERILATED_VPRESIM_SIM_TOP_UUHUBBSF0FIHUHEHOLGOMS__Z10_G8_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__DeG,0,0);
    VL_IN8(__PVT__l8mY4,0,0);
    VL_IN8(__PVT__T4qb4,0,0);
    VL_IN8(__PVT__uDy8,0,0);
    VL_IN8(__PVT__pIU4S,0,0);
    VL_IN8(__PVT__e2BhL,0,0);
    CData/*0:0*/ VmI58nUxAHTzkZK;
    CData/*0:0*/ ANrendg7KXV0a6;
    CData/*0:0*/ zXuQQ2dSYfCUl638;
    CData/*0:0*/ rIgEcPw7yMfsYkTWwQYtAm;
    CData/*0:0*/ __Vtogcov__VmI58nUxAHTzkZK;
    CData/*0:0*/ __Vtogcov__ANrendg7KXV0a6;
    CData/*0:0*/ __Vtogcov__zXuQQ2dSYfCUl638;
    CData/*0:0*/ __Vtogcov__rIgEcPw7yMfsYkTWwQYtAm;

    // INTERNAL VARIABLES
    Vpresim_sim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8(Vpresim_sim_top__Syms* symsp, const char* v__name);
    ~Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8();
    VL_UNCOPYABLE(Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
