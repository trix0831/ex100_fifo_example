// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8.h"

VL_INLINE_OPT void Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01(Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01\n"); );
    // Body
    vlSelf->hit_not_empty_x = 0U;
    vlSelf->hit_not_full_x = 0U;
    vlSelf->hit_wr_rd_active = 0U;
    vlSelf->hit_wr_and_rd_mid_fill = 0U;
    ++(vlSymsp->__Vcoverage[228]);
}

VL_INLINE_OPT void Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0(Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0\n"); );
    // Body
    if (((IData)(vlSelf->hit_not_empty_x) ^ (IData)(vlSelf->__Vtogcov__hit_not_empty_x))) {
        ++(vlSymsp->__Vcoverage[224]);
        vlSelf->__Vtogcov__hit_not_empty_x = vlSelf->hit_not_empty_x;
    }
    if (((IData)(vlSelf->hit_not_full_x) ^ (IData)(vlSelf->__Vtogcov__hit_not_full_x))) {
        ++(vlSymsp->__Vcoverage[225]);
        vlSelf->__Vtogcov__hit_not_full_x = vlSelf->hit_not_full_x;
    }
    if (((IData)(vlSelf->hit_wr_rd_active) ^ (IData)(vlSelf->__Vtogcov__hit_wr_rd_active))) {
        ++(vlSymsp->__Vcoverage[226]);
        vlSelf->__Vtogcov__hit_wr_rd_active = vlSelf->hit_wr_rd_active;
    }
    if (((IData)(vlSelf->hit_wr_and_rd_mid_fill) ^ (IData)(vlSelf->__Vtogcov__hit_wr_and_rd_mid_fill))) {
        ++(vlSymsp->__Vcoverage[227]);
        vlSelf->__Vtogcov__hit_wr_and_rd_mid_fill = vlSelf->hit_wr_and_rd_mid_fill;
    }
}

VL_INLINE_OPT void Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0(Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[239]);
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[238]);
    }
    if (vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) {
        ++(vlSymsp->__Vcoverage[237]);
        if ((1U & (~ ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en) 
                      & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en))))) {
            ++(vlSymsp->__Vcoverage[234]);
        }
        if (((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en) 
             & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en))) {
            ++(vlSymsp->__Vcoverage[233]);
            vlSelf->hit_wr_rd_active = 1U;
        }
        if (vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full) {
            ++(vlSymsp->__Vcoverage[232]);
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full)))) {
            ++(vlSymsp->__Vcoverage[231]);
            vlSelf->hit_not_full_x = 1U;
        }
        if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty)))) {
            ++(vlSymsp->__Vcoverage[229]);
            vlSelf->hit_not_empty_x = 1U;
        }
        if (vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty) {
            ++(vlSymsp->__Vcoverage[230]);
        }
        if ((1U & (~ ((((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en) 
                        & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en)) 
                       & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty))) 
                      & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full)))))) {
            ++(vlSymsp->__Vcoverage[236]);
        }
        if (((((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en) 
               & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en)) 
              & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty))) 
             & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full)))) {
            ++(vlSymsp->__Vcoverage[235]);
            vlSelf->hit_wr_and_rd_mid_fill = 1U;
        }
    }
    if (((IData)(vlSelf->hit_wr_rd_active) ^ (IData)(vlSelf->__Vtogcov__hit_wr_rd_active))) {
        ++(vlSymsp->__Vcoverage[226]);
        vlSelf->__Vtogcov__hit_wr_rd_active = vlSelf->hit_wr_rd_active;
    }
    if (((IData)(vlSelf->hit_not_full_x) ^ (IData)(vlSelf->__Vtogcov__hit_not_full_x))) {
        ++(vlSymsp->__Vcoverage[225]);
        vlSelf->__Vtogcov__hit_not_full_x = vlSelf->hit_not_full_x;
    }
    if (((IData)(vlSelf->hit_not_empty_x) ^ (IData)(vlSelf->__Vtogcov__hit_not_empty_x))) {
        ++(vlSymsp->__Vcoverage[224]);
        vlSelf->__Vtogcov__hit_not_empty_x = vlSelf->hit_not_empty_x;
    }
    if (((IData)(vlSelf->hit_wr_and_rd_mid_fill) ^ (IData)(vlSelf->__Vtogcov__hit_wr_and_rd_mid_fill))) {
        ++(vlSymsp->__Vcoverage[227]);
        vlSelf->__Vtogcov__hit_wr_and_rd_mid_fill = vlSelf->hit_wr_and_rd_mid_fill;
    }
}
