// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top_presim_sim_top.h"

VL_ATTR_COLD void Vpresim_sim_top_presim_sim_top___ctor_var_reset(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__DeG = VL_RAND_RESET_I(1);
    vlSelf->__Vcellout__raL__T4qb4 = VL_RAND_RESET_I(1);
    vlSelf->__Vcellout__raL__UwZ5kzZ = VL_RAND_RESET_I(8);
    vlSelf->__Vcellout__raL__uDy8 = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__DeG = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__raL__DOT__dGf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__raL__DOT__tn81Lwq9 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__raL__DOT__d091YVYp = VL_RAND_RESET_I(5);
    vlSelf->raL__DOT____Vtogcov__l8mY4 = VL_RAND_RESET_I(1);
    vlSelf->raL__DOT____Vtogcov__pIU4S = VL_RAND_RESET_I(1);
    vlSelf->raL__DOT____Vtogcov__C77AdO3 = VL_RAND_RESET_I(8);
    vlSelf->raL__DOT____Vtogcov__uDy8 = VL_RAND_RESET_I(1);
    vlSelf->raL__DOT____Vtogcov__e2BhL = VL_RAND_RESET_I(1);
    vlSelf->raL__DOT____Vtogcov__UwZ5kzZ = VL_RAND_RESET_I(8);
    vlSelf->raL__DOT____Vtogcov__T4qb4 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->raL__DOT____Vtogcov__dGf[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->raL__DOT____Vtogcov__tn81Lwq9 = VL_RAND_RESET_I(5);
    vlSelf->raL__DOT____Vtogcov__d091YVYp = VL_RAND_RESET_I(5);
    vlSelf->__PVT__My__DOT__unnamedblk2__DOT__MicP0alGv8 = 0;
}
