// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_COV_STATE_COV_STATE_01__D10_W8_H_
#define VERILATED_VPRESIM_SIM_TOP_COV_STATE_COV_STATE_01__D10_W8_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_cov_state_cov_state_01__D10_W8 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__rst_n,0,0);
    VL_IN8(__PVT__empty,0,0);
    VL_IN8(__PVT__full,0,0);
    CData/*0:0*/ hit_fifo_empty;
    CData/*0:0*/ hit_fifo_full;
    CData/*0:0*/ hit_not_empty;
    CData/*0:0*/ hit_not_full;
    CData/*0:0*/ hit_fifo_has_items;
    CData/*0:0*/ __Vtogcov__hit_fifo_empty;
    CData/*0:0*/ __Vtogcov__hit_fifo_full;
    CData/*0:0*/ __Vtogcov__hit_not_empty;
    CData/*0:0*/ __Vtogcov__hit_not_full;
    CData/*0:0*/ __Vtogcov__hit_fifo_has_items;

    // INTERNAL VARIABLES
    Vpresim_sim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpresim_sim_top_cov_state_cov_state_01__D10_W8(Vpresim_sim_top__Syms* symsp, const char* v__name);
    ~Vpresim_sim_top_cov_state_cov_state_01__D10_W8();
    VL_UNCOPYABLE(Vpresim_sim_top_cov_state_cov_state_01__D10_W8);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
