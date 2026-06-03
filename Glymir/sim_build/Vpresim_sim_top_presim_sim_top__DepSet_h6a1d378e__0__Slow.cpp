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
    vlSelf->__PVT__clk = VL_RAND_RESET_I(1);
    vlSelf->__Vcellout__dut__empty = VL_RAND_RESET_I(1);
    vlSelf->__Vcellout__dut__rd_data = VL_RAND_RESET_I(8);
    vlSelf->__Vcellout__dut__full = VL_RAND_RESET_I(1);
    vlSelf->__Vtogcov__clk = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__dut__DOT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__dut__DOT__wr_ptr_r = VL_RAND_RESET_I(5);
    vlSelf->__PVT__dut__DOT__rd_ptr_r = VL_RAND_RESET_I(5);
    vlSelf->dut__DOT____Vtogcov__rst_n = VL_RAND_RESET_I(1);
    vlSelf->dut__DOT____Vtogcov__wr_en = VL_RAND_RESET_I(1);
    vlSelf->dut__DOT____Vtogcov__wr_data = VL_RAND_RESET_I(8);
    vlSelf->dut__DOT____Vtogcov__full = VL_RAND_RESET_I(1);
    vlSelf->dut__DOT____Vtogcov__rd_en = VL_RAND_RESET_I(1);
    vlSelf->dut__DOT____Vtogcov__rd_data = VL_RAND_RESET_I(8);
    vlSelf->dut__DOT____Vtogcov__empty = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->dut__DOT____Vtogcov__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->dut__DOT____Vtogcov__wr_ptr_r = VL_RAND_RESET_I(5);
    vlSelf->dut__DOT____Vtogcov__rd_ptr_r = VL_RAND_RESET_I(5);
    vlSelf->__PVT__tb__DOT__unnamedblk2__DOT__timeout_ns = 0;
}
