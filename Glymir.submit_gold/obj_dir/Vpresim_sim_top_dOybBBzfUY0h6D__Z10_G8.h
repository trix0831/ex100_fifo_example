// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_DOYBBBZFUY0H6D__Z10_G8_H_
#define VERILATED_VPRESIM_SIM_TOP_DOYBBBZFUY0H6D__Z10_G8_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"
class Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8;
class Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8;
class Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8;
class Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8;


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8 final : public VerilatedModule {
  public:
    // CELLS
    Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8* ZlqH3tfBlQmnUtADaYXthyes;
    Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8* MvSAgkoCfQp90XMgOQGvjHbW;
    Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8* DLpsZDBSURD7eFYZYNvye2e9;
    Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8* ndNrwEsEU4OcFL7unAPrcnbD;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__DeG,0,0);
    VL_IN8(__PVT__l8mY4,0,0);
    VL_IN8(__PVT__pIU4S,0,0);
    VL_IN8(__PVT__C77AdO3,7,0);
    VL_IN8(__PVT__uDy8,0,0);
    VL_IN8(__PVT__e2BhL,0,0);
    VL_IN8(__PVT__UwZ5kzZ,7,0);
    VL_IN8(__PVT__T4qb4,0,0);

    // INTERNAL VARIABLES
    Vpresim_sim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8(Vpresim_sim_top__Syms* symsp, const char* v__name);
    ~Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8();
    VL_UNCOPYABLE(Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
