// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_PRESIM_SIM_TOP_H_
#define VERILATED_VPRESIM_SIM_TOP_PRESIM_SIM_TOP_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"
class Vpresim_sim_top_dut_if__W8_D10;
class Vpresim_sim_top_presim_ast_top__W8_D10;
class Vpresim_sim_top_presim_cov_top__D10_W8;


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_presim_sim_top final : public VerilatedModule {
  public:
    // CELLS
    Vpresim_sim_top_dut_if__W8_D10* __PVT__iface;
    Vpresim_sim_top_presim_cov_top__D10_W8* cov;
    Vpresim_sim_top_presim_ast_top__W8_D10* ast;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__clk;
    CData/*0:0*/ __Vcellout__dut__empty;
    CData/*7:0*/ __Vcellout__dut__rd_data;
    CData/*0:0*/ __Vcellout__dut__full;
    CData/*0:0*/ __Vtogcov__clk;
    CData/*4:0*/ __PVT__dut__DOT__wr_ptr_r;
    CData/*4:0*/ __PVT__dut__DOT__rd_ptr_r;
    CData/*0:0*/ dut__DOT____Vtogcov__rst_n;
    CData/*0:0*/ dut__DOT____Vtogcov__wr_en;
    CData/*7:0*/ dut__DOT____Vtogcov__wr_data;
    CData/*0:0*/ dut__DOT____Vtogcov__full;
    CData/*0:0*/ dut__DOT____Vtogcov__rd_en;
    CData/*7:0*/ dut__DOT____Vtogcov__rd_data;
    CData/*0:0*/ dut__DOT____Vtogcov__empty;
    CData/*4:0*/ dut__DOT____Vtogcov__wr_ptr_r;
    CData/*4:0*/ dut__DOT____Vtogcov__rd_ptr_r;
    IData/*31:0*/ __PVT__tb__DOT__unnamedblk2__DOT__timeout_ns;
    VlUnpacked<CData/*7:0*/, 16> __PVT__dut__DOT__mem;
    VlUnpacked<CData/*7:0*/, 16> dut__DOT____Vtogcov__mem;

    // INTERNAL VARIABLES
    Vpresim_sim_top__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vpresim_sim_top_presim_sim_top(Vpresim_sim_top__Syms* symsp, const char* v__name);
    ~Vpresim_sim_top_presim_sim_top();
    VL_UNCOPYABLE(Vpresim_sim_top_presim_sim_top);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
