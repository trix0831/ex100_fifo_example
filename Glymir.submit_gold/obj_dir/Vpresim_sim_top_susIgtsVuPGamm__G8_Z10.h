// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_SUSIGTSVUPGAMM__G8_Z10_H_
#define VERILATED_VPRESIM_SIM_TOP_SUSIGTSVUPGAMM__G8_Z10_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"
class Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8;
class Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8;


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_susIgtsVuPGamm__G8_Z10 final : public VerilatedModule {
  public:
    // CELLS
    Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8* wYOjwIIH;
    Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8* P5wYoDav;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__DeG,0,0);
    VL_IN8(__PVT__l8mY4,0,0);
    VL_IN8(__PVT__uDy8,0,0);
    VL_IN8(__PVT__T4qb4,0,0);

    // INTERNAL VARIABLES
    Vpresim_sim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpresim_sim_top_susIgtsVuPGamm__G8_Z10(Vpresim_sim_top__Syms* symsp, const char* v__name);
    ~Vpresim_sim_top_susIgtsVuPGamm__G8_Z10();
    VL_UNCOPYABLE(Vpresim_sim_top_susIgtsVuPGamm__G8_Z10);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
