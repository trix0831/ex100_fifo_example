// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_cov_state_cov_state_01__D10_W8.h"

VL_INLINE_OPT void Vpresim_sim_top_cov_state_cov_state_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_state_cov_state_01(Vpresim_sim_top_cov_state_cov_state_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_state_cov_state_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_state_cov_state_01\n"); );
    // Body
    vlSelf->hit_fifo_empty = 0U;
    vlSelf->hit_fifo_full = 0U;
    vlSelf->hit_not_empty = 0U;
    vlSelf->hit_not_full = 0U;
    vlSelf->hit_fifo_has_items = 0U;
    ++(vlSymsp->__Vcoverage[194]);
}

VL_INLINE_OPT void Vpresim_sim_top_cov_state_cov_state_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0(Vpresim_sim_top_cov_state_cov_state_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_state_cov_state_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0\n"); );
    // Body
    if (((IData)(vlSelf->hit_fifo_empty) ^ (IData)(vlSelf->__Vtogcov__hit_fifo_empty))) {
        ++(vlSymsp->__Vcoverage[189]);
        vlSelf->__Vtogcov__hit_fifo_empty = vlSelf->hit_fifo_empty;
    }
    if (((IData)(vlSelf->hit_fifo_full) ^ (IData)(vlSelf->__Vtogcov__hit_fifo_full))) {
        ++(vlSymsp->__Vcoverage[190]);
        vlSelf->__Vtogcov__hit_fifo_full = vlSelf->hit_fifo_full;
    }
    if (((IData)(vlSelf->hit_not_empty) ^ (IData)(vlSelf->__Vtogcov__hit_not_empty))) {
        ++(vlSymsp->__Vcoverage[191]);
        vlSelf->__Vtogcov__hit_not_empty = vlSelf->hit_not_empty;
    }
    if (((IData)(vlSelf->hit_not_full) ^ (IData)(vlSelf->__Vtogcov__hit_not_full))) {
        ++(vlSymsp->__Vcoverage[192]);
        vlSelf->__Vtogcov__hit_not_full = vlSelf->hit_not_full;
    }
    if (((IData)(vlSelf->hit_fifo_has_items) ^ (IData)(vlSelf->__Vtogcov__hit_fifo_has_items))) {
        ++(vlSymsp->__Vcoverage[193]);
        vlSelf->__Vtogcov__hit_fifo_has_items = vlSelf->hit_fifo_has_items;
    }
}

VL_INLINE_OPT void Vpresim_sim_top_cov_state_cov_state_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0(Vpresim_sim_top_cov_state_cov_state_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_state_cov_state_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[207]);
    if (vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) {
        ++(vlSymsp->__Vcoverage[205]);
        if (vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full) {
            ++(vlSymsp->__Vcoverage[197]);
            ++(vlSymsp->__Vcoverage[202]);
            vlSelf->hit_fifo_full = 1U;
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full)))) {
            ++(vlSymsp->__Vcoverage[198]);
            ++(vlSymsp->__Vcoverage[201]);
            vlSelf->hit_not_full = 1U;
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty)))) {
            ++(vlSymsp->__Vcoverage[199]);
            ++(vlSymsp->__Vcoverage[196]);
            vlSelf->hit_not_empty = 1U;
        }
        if (vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty) {
            ++(vlSymsp->__Vcoverage[195]);
            ++(vlSymsp->__Vcoverage[200]);
            vlSelf->hit_fifo_empty = 1U;
        }
        if ((1U & (~ ((~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty)) 
                      & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full)))))) {
            ++(vlSymsp->__Vcoverage[204]);
        }
        if ((1U & ((~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty)) 
                   & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full))))) {
            ++(vlSymsp->__Vcoverage[203]);
            vlSelf->hit_fifo_has_items = 1U;
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[206]);
    }
    if (((IData)(vlSelf->hit_not_full) ^ (IData)(vlSelf->__Vtogcov__hit_not_full))) {
        ++(vlSymsp->__Vcoverage[192]);
        vlSelf->__Vtogcov__hit_not_full = vlSelf->hit_not_full;
    }
    if (((IData)(vlSelf->hit_fifo_full) ^ (IData)(vlSelf->__Vtogcov__hit_fifo_full))) {
        ++(vlSymsp->__Vcoverage[190]);
        vlSelf->__Vtogcov__hit_fifo_full = vlSelf->hit_fifo_full;
    }
    if (((IData)(vlSelf->hit_fifo_empty) ^ (IData)(vlSelf->__Vtogcov__hit_fifo_empty))) {
        ++(vlSymsp->__Vcoverage[189]);
        vlSelf->__Vtogcov__hit_fifo_empty = vlSelf->hit_fifo_empty;
    }
    if (((IData)(vlSelf->hit_not_empty) ^ (IData)(vlSelf->__Vtogcov__hit_not_empty))) {
        ++(vlSymsp->__Vcoverage[191]);
        vlSelf->__Vtogcov__hit_not_empty = vlSelf->hit_not_empty;
    }
    if (((IData)(vlSelf->hit_fifo_has_items) ^ (IData)(vlSelf->__Vtogcov__hit_fifo_has_items))) {
        ++(vlSymsp->__Vcoverage[193]);
        vlSelf->__Vtogcov__hit_fifo_has_items = vlSelf->hit_fifo_has_items;
    }
}
