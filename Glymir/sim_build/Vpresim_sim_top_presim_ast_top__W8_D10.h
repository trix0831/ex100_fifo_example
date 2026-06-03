// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_PRESIM_AST_TOP__W8_D10_H_
#define VERILATED_VPRESIM_SIM_TOP_PRESIM_AST_TOP__W8_D10_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"
class Vpresim_sim_top_presim_ast_ast_01__D10_W8;
class Vpresim_sim_top_presim_ast_ast_02__D10_W8;


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_presim_ast_top__W8_D10 final : public VerilatedModule {
  public:
    // CELLS
    Vpresim_sim_top_presim_ast_ast_01__D10_W8* u_ast_01;
    Vpresim_sim_top_presim_ast_ast_02__D10_W8* u_ast_02;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__full,0,0);
    VL_IN8(__PVT__empty,0,0);

    // INTERNAL VARIABLES
    Vpresim_sim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpresim_sim_top_presim_ast_top__W8_D10(Vpresim_sim_top__Syms* symsp, const char* v__name);
    ~Vpresim_sim_top_presim_ast_top__W8_D10();
    VL_UNCOPYABLE(Vpresim_sim_top_presim_ast_top__W8_D10);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
