// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_DUT_IF__W8_D10_H_
#define VERILATED_VPRESIM_SIM_TOP_DUT_IF__W8_D10_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_dut_if__W8_D10 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__rst_n;
    VL_IN8(__PVT__clk,0,0);
    CData/*0:0*/ __PVT__wr_en;
    CData/*7:0*/ __PVT__wr_data;
    CData/*0:0*/ __PVT__rd_en;

    // INTERNAL VARIABLES
    Vpresim_sim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpresim_sim_top_dut_if__W8_D10(Vpresim_sim_top__Syms* symsp, const char* v__name);
    ~Vpresim_sim_top_dut_if__W8_D10();
    VL_UNCOPYABLE(Vpresim_sim_top_dut_if__W8_D10);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};

std::string VL_TO_STRING(const Vpresim_sim_top_dut_if__W8_D10* obj);

#endif  // guard
