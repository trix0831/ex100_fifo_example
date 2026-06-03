// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vpresim_sim_top.h for the primary calling header

#ifndef VERILATED_VPRESIM_SIM_TOP_PRESIM_SIM_TOP_H_
#define VERILATED_VPRESIM_SIM_TOP_PRESIM_SIM_TOP_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"
class Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8;
class Vpresim_sim_top_susIgtsVuPGamm__G8_Z10;
class Vpresim_sim_top_zqIGoZ__G8_Z10;


class Vpresim_sim_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vpresim_sim_top_presim_sim_top final : public VerilatedModule {
  public:
    // CELLS
    Vpresim_sim_top_zqIGoZ__G8_Z10* __PVT__M5tLq;
    Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8* nuz;
    Vpresim_sim_top_susIgtsVuPGamm__G8_Z10* Ww2;

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __PVT__DeG;
    CData/*0:0*/ __Vcellout__raL__T4qb4;
    CData/*7:0*/ __Vcellout__raL__UwZ5kzZ;
    CData/*0:0*/ __Vcellout__raL__uDy8;
    CData/*0:0*/ __Vtogcov__DeG;
    CData/*4:0*/ __PVT__raL__DOT__tn81Lwq9;
    CData/*4:0*/ __PVT__raL__DOT__d091YVYp;
    CData/*0:0*/ raL__DOT____Vtogcov__l8mY4;
    CData/*0:0*/ raL__DOT____Vtogcov__pIU4S;
    CData/*7:0*/ raL__DOT____Vtogcov__C77AdO3;
    CData/*0:0*/ raL__DOT____Vtogcov__uDy8;
    CData/*0:0*/ raL__DOT____Vtogcov__e2BhL;
    CData/*7:0*/ raL__DOT____Vtogcov__UwZ5kzZ;
    CData/*0:0*/ raL__DOT____Vtogcov__T4qb4;
    CData/*4:0*/ raL__DOT____Vtogcov__tn81Lwq9;
    CData/*4:0*/ raL__DOT____Vtogcov__d091YVYp;
    IData/*31:0*/ __PVT__My__DOT__unnamedblk2__DOT__MicP0alGv8;
    VlUnpacked<CData/*7:0*/, 16> __PVT__raL__DOT__dGf;
    VlUnpacked<CData/*7:0*/, 16> raL__DOT____Vtogcov__dGf;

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
