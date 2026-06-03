// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_PRESIM_COV_TOP__D10_W8_H_
#define VERILATED_VPRESIM_SIM_TOP_PRESIM_COV_TOP__D10_W8_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"
class Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8;
class Vpresim_sim_top_cov_state_cov_state_01__D10_W8;
class Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8;
class Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8;


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_presim_cov_top__D10_W8 final : public VerilatedModule {
  public:
    // CELLS
    Vpresim_sim_top_cov_state_cov_state_01__D10_W8* u_cov_state_cov_state_01;
    Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8* u_cov_trans_cov_trans_01;
    Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8* u_cov_trans_cov_trans_02;
    Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* u_cov_cross_cov_cross_01;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__wr_en,0,0);
    VL_IN8(__PVT__wr_data,7,0);
    VL_IN8(__PVT__full,0,0);
    VL_IN8(__PVT__rd_en,0,0);
    VL_IN8(__PVT__rd_data,7,0);
    VL_IN8(__PVT__empty,0,0);

    // INTERNAL VARIABLES
    Vpresim_sim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpresim_sim_top_presim_cov_top__D10_W8(Vpresim_sim_top__Syms* symsp, const char* v__name);
    ~Vpresim_sim_top_presim_cov_top__D10_W8();
    VL_UNCOPYABLE(Vpresim_sim_top_presim_cov_top__D10_W8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
