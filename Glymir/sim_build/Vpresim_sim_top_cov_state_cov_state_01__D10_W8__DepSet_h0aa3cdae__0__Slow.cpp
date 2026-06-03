// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top_cov_state_cov_state_01__D10_W8.h"

VL_ATTR_COLD void Vpresim_sim_top_cov_state_cov_state_01__D10_W8___ctor_var_reset(Vpresim_sim_top_cov_state_cov_state_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_state_cov_state_01__D10_W8___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rst_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__empty = VL_RAND_RESET_I(1);
    vlSelf->__PVT__full = VL_RAND_RESET_I(1);
    vlSelf->hit_fifo_empty = VL_RAND_RESET_I(1);
    vlSelf->hit_fifo_full = VL_RAND_RESET_I(1);
    vlSelf->hit_not_empty = VL_RAND_RESET_I(1);
    vlSelf->hit_not_full = VL_RAND_RESET_I(1);
    vlSelf->hit_fifo_has_items = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_fifo_empty = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_fifo_full = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_not_empty = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_not_full = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__hit_fifo_has_items = VL_RAND_RESET_I(1);
}
