// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8.h"

VL_ATTR_COLD void Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___ctor_var_reset(Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__empty = VL_RAND_RESET_I(1);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wr_en = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rd_en = VL_RAND_RESET_I(1);
    vlSelf->hit_not_empty_x = VL_RAND_RESET_I(1);
    vlSelf->hit_not_full_x = VL_RAND_RESET_I(1);
    vlSelf->hit_wr_rd_active = VL_RAND_RESET_I(1);
    vlSelf->hit_wr_and_rd_mid_fill = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_not_empty_x = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_not_full_x = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_wr_rd_active = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_wr_and_rd_mid_fill = VL_RAND_RESET_I(1);
}
