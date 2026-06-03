// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8.h"

VL_INLINE_OPT void Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02(Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02\n"); );
    // Body
    vlSelf->prev_from = 0U;
    vlSelf->hit_cov_trans_02 = 0U;
    ++(vlSymsp->__Vcoverage[218]);
}

VL_INLINE_OPT void Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0(Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0\n"); );
    // Body
    if (((IData)(vlSelf->prev_from) ^ (IData)(vlSelf->__Vtogcov__prev_from))) {
        ++(vlSymsp->__Vcoverage[216]);
        vlSelf->__Vtogcov__prev_from = vlSelf->prev_from;
    }
    if (((IData)(vlSelf->hit_cov_trans_02) ^ (IData)(vlSelf->__Vtogcov__hit_cov_trans_02))) {
        ++(vlSymsp->__Vcoverage[217]);
        vlSelf->__Vtogcov__hit_cov_trans_02 = vlSelf->hit_cov_trans_02;
    }
}

VL_INLINE_OPT void Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0(Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[223]);
    if (vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) {
        ++(vlSymsp->__Vcoverage[222]);
        if (((IData)(vlSelf->prev_from) & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full))) {
            ++(vlSymsp->__Vcoverage[219]);
            vlSelf->hit_cov_trans_02 = 1U;
        }
        if ((1U & (~ ((IData)(vlSelf->prev_from) & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full))))) {
            ++(vlSymsp->__Vcoverage[220]);
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[221]);
    }
    if (((IData)(vlSelf->hit_cov_trans_02) ^ (IData)(vlSelf->__Vtogcov__hit_cov_trans_02))) {
        ++(vlSymsp->__Vcoverage[217]);
        vlSelf->__Vtogcov__hit_cov_trans_02 = vlSelf->hit_cov_trans_02;
    }
    vlSelf->prev_from = ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) 
                         && (1U & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full))));
    if (((IData)(vlSelf->prev_from) ^ (IData)(vlSelf->__Vtogcov__prev_from))) {
        ++(vlSymsp->__Vcoverage[216]);
        vlSelf->__Vtogcov__prev_from = vlSelf->prev_from;
    }
}
