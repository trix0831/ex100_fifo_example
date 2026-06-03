// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8.h"

VL_INLINE_OPT void Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01(Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01\n"); );
    // Body
    vlSelf->prev_from = 0U;
    vlSelf->hit_cov_trans_01 = 0U;
    ++(vlSymsp->__Vcoverage[210]);
}

VL_INLINE_OPT void Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0(Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0\n"); );
    // Body
    if (((IData)(vlSelf->prev_from) ^ (IData)(vlSelf->__Vtogcov__prev_from))) {
        ++(vlSymsp->__Vcoverage[208]);
        vlSelf->__Vtogcov__prev_from = vlSelf->prev_from;
    }
    if (((IData)(vlSelf->hit_cov_trans_01) ^ (IData)(vlSelf->__Vtogcov__hit_cov_trans_01))) {
        ++(vlSymsp->__Vcoverage[209]);
        vlSelf->__Vtogcov__hit_cov_trans_01 = vlSelf->hit_cov_trans_01;
    }
}

VL_INLINE_OPT void Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0(Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[215]);
    if (vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) {
        ++(vlSymsp->__Vcoverage[214]);
        if (((IData)(vlSelf->prev_from) & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty)))) {
            ++(vlSymsp->__Vcoverage[211]);
            vlSelf->hit_cov_trans_01 = 1U;
        }
        if ((1U & (~ ((IData)(vlSelf->prev_from) & 
                      (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty)))))) {
            ++(vlSymsp->__Vcoverage[212]);
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[213]);
    }
    if (((IData)(vlSelf->hit_cov_trans_01) ^ (IData)(vlSelf->__Vtogcov__hit_cov_trans_01))) {
        ++(vlSymsp->__Vcoverage[209]);
        vlSelf->__Vtogcov__hit_cov_trans_01 = vlSelf->hit_cov_trans_01;
    }
    vlSelf->prev_from = ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) 
                         && (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty));
    if (((IData)(vlSelf->prev_from) ^ (IData)(vlSelf->__Vtogcov__prev_from))) {
        ++(vlSymsp->__Vcoverage[208]);
        vlSelf->__Vtogcov__prev_from = vlSelf->prev_from;
    }
}
