// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8.h"
#include "Vpresim_sim_top__Syms.h"

VL_INLINE_OPT void Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8___eval_initial__TOP__presim_sim_top__Ww2__P5wYoDav(Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8___eval_initial__TOP__presim_sim_top__Ww2__P5wYoDav\n"); );
    // Body
    vlSelf->EhHGmOMszT = 0U;
    ++(vlSymsp->__Vcoverage[310]);
}

VL_INLINE_OPT void Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8___ico_sequent__TOP__presim_sim_top__Ww2__P5wYoDav__0(Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8___ico_sequent__TOP__presim_sim_top__Ww2__P5wYoDav__0\n"); );
    // Body
    if ((1U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[278]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (1U & vlSelf->EhHGmOMszT));
    }
    if ((2U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[279]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (2U & vlSelf->EhHGmOMszT));
    }
    if ((4U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[280]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (4U & vlSelf->EhHGmOMszT));
    }
    if ((8U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[281]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (8U & vlSelf->EhHGmOMszT));
    }
    if ((0x10U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[282]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10U & vlSelf->EhHGmOMszT));
    }
    if ((0x20U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[283]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20U & vlSelf->EhHGmOMszT));
    }
    if ((0x40U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[284]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40U & vlSelf->EhHGmOMszT));
    }
    if ((0x80U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[285]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80U & vlSelf->EhHGmOMszT));
    }
    if ((0x100U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[286]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x100U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x200U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[287]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x200U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x400U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[288]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x400U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x800U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[289]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x800U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x1000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[290]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x1000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x2000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[291]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x2000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x4000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x4000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x8000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x8000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x10000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x20000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x40000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x80000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x100000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x100000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x200000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x200000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x400000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x400000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x800000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x800000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x1000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x1000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x2000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x2000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x4000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x4000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x8000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x8000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x10000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x20000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x40000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if (((vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80000000U 
                                            & vlSelf->EhHGmOMszT));
    }
}

VL_INLINE_OPT void Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8___nba_sequent__TOP__presim_sim_top__Ww2__P5wYoDav__0(Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8___nba_sequent__TOP__presim_sim_top__Ww2__P5wYoDav__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[315]);
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4)))) {
        ++(vlSymsp->__Vcoverage[314]);
    }
    if (vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) {
        ++(vlSymsp->__Vcoverage[313]);
        if ((1U & ((~ (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4)) 
                   & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4))))) {
            ++(vlSymsp->__Vcoverage[311]);
        }
        if ((1U & (~ ((~ (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4)) 
                      & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4)))))) {
            ++(vlSymsp->__Vcoverage[312]);
        }
    }
    if (vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) {
        if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4)) 
                               & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4)))))) {
            vlSelf->EhHGmOMszT = ((IData)(1U) + vlSelf->EhHGmOMszT);
            VL_WRITEF("[PRESIM ASSERT FAIL] AST_02: When rst_n is held low, the empty flag must be asserted (FIFO cleared by async reset). at time %0t\n",
                      64,VL_TIME_UNITED_Q(1),-12);
        }
    }
    if ((1U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[278]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (1U & vlSelf->EhHGmOMszT));
    }
    if ((2U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[279]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (2U & vlSelf->EhHGmOMszT));
    }
    if ((4U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[280]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (4U & vlSelf->EhHGmOMszT));
    }
    if ((8U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[281]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (8U & vlSelf->EhHGmOMszT));
    }
    if ((0x10U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[282]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10U & vlSelf->EhHGmOMszT));
    }
    if ((0x20U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[283]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20U & vlSelf->EhHGmOMszT));
    }
    if ((0x40U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[284]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40U & vlSelf->EhHGmOMszT));
    }
    if ((0x80U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[285]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80U & vlSelf->EhHGmOMszT));
    }
    if ((0x100U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[286]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x100U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x200U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[287]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x200U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x400U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[288]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x400U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x800U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[289]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x800U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x1000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[290]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x1000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x2000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[291]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x2000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x4000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x4000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x8000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x8000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x10000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x20000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x40000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x80000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x100000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x100000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x200000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x200000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x400000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x400000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x800000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x800000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x1000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x1000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x2000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x2000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x4000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x4000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x8000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x8000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x10000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x20000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x40000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if (((vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80000000U 
                                            & vlSelf->EhHGmOMszT));
    }
}
