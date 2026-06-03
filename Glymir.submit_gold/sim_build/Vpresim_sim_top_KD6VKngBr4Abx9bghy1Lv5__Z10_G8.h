// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_KD6VKNGBR4ABX9BGHY1LV5__Z10_G8_H_
#define VERILATED_VPRESIM_SIM_TOP_KD6VKNGBR4ABX9BGHY1LV5__Z10_G8_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__DeG,0,0);
    VL_IN8(__PVT__l8mY4,0,0);
    VL_IN8(__PVT__T4qb4,0,0);
    VL_IN8(__PVT__uDy8,0,0);
    CData/*0:0*/ ULXBlSfUF0vRlG;
    CData/*0:0*/ zA6iNEgdIZWHX;
    CData/*0:0*/ Sok8q7k7j6hY4;
    CData/*0:0*/ syvXZoo3qvEi;
    CData/*0:0*/ EPMJuV6WLpE087JW90;
    CData/*0:0*/ __Vtogcov__ULXBlSfUF0vRlG;
    CData/*0:0*/ __Vtogcov__zA6iNEgdIZWHX;
    CData/*0:0*/ __Vtogcov__Sok8q7k7j6hY4;
    CData/*0:0*/ __Vtogcov__syvXZoo3qvEi;
    CData/*0:0*/ __Vtogcov__EPMJuV6WLpE087JW90;

    // INTERNAL VARIABLES
    Vpresim_sim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8(Vpresim_sim_top__Syms* symsp, const char* v__name);
    ~Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8();
    VL_UNCOPYABLE(Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
