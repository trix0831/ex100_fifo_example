// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8.h"
#include "Vpresim_sim_top__Syms.h"

VL_INLINE_OPT void Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8___eval_initial__TOP__presim_sim_top__Ww2__wYOjwIIH(Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8___eval_initial__TOP__presim_sim_top__Ww2__wYOjwIIH\n"); );
    // Body
    vlSelf->EhHGmOMszT = 0U;
    ++(vlSymsp->__Vcoverage[272]);
}

VL_INLINE_OPT void Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8___ico_sequent__TOP__presim_sim_top__Ww2__wYOjwIIH__0(Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8___ico_sequent__TOP__presim_sim_top__Ww2__wYOjwIIH__0\n"); );
    // Body
    if ((1U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[240]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (1U & vlSelf->EhHGmOMszT));
    }
    if ((2U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[241]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (2U & vlSelf->EhHGmOMszT));
    }
    if ((4U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[242]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (4U & vlSelf->EhHGmOMszT));
    }
    if ((8U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (8U & vlSelf->EhHGmOMszT));
    }
    if ((0x10U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[244]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10U & vlSelf->EhHGmOMszT));
    }
    if ((0x20U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[245]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20U & vlSelf->EhHGmOMszT));
    }
    if ((0x40U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[246]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40U & vlSelf->EhHGmOMszT));
    }
    if ((0x80U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[247]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80U & vlSelf->EhHGmOMszT));
    }
    if ((0x100U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[248]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x100U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x200U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[249]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x200U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x400U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[250]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x400U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x800U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[251]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x800U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x1000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[252]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x1000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x2000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[253]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x2000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x4000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[254]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x4000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x8000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[255]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x8000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x10000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[256]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x20000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[257]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x40000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[258]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x80000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[259]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x100000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[260]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x100000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x200000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[261]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x200000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x400000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[262]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x400000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x800000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[263]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x800000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x1000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[264]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x1000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x2000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[265]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x2000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x4000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[266]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x4000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x8000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[267]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x8000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x10000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[268]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x20000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[269]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x40000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[270]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if (((vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[271]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80000000U 
                                            & vlSelf->EhHGmOMszT));
    }
}

VL_INLINE_OPT void Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8___nba_sequent__TOP__presim_sim_top__Ww2__wYOjwIIH__0(Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8___nba_sequent__TOP__presim_sim_top__Ww2__wYOjwIIH__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[277]);
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4)))) {
        ++(vlSymsp->__Vcoverage[276]);
    }
    if (vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) {
        ++(vlSymsp->__Vcoverage[275]);
        if (((IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__uDy8) 
             & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4))) {
            ++(vlSymsp->__Vcoverage[273]);
        }
        if ((1U & (~ ((IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__uDy8) 
                      & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4))))) {
            ++(vlSymsp->__Vcoverage[274]);
        }
    }
    if (vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) {
        if (VL_UNLIKELY(((IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__uDy8) 
                         & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4)))) {
            vlSelf->EhHGmOMszT = ((IData)(1U) + vlSelf->EhHGmOMszT);
            VL_WRITEF("[PRESIM ASSERT FAIL] AST_01: full and empty flags cannot be simultaneously asserted. at time %0t\n",
                      64,VL_TIME_UNITED_Q(1),-12);
        }
    }
    if ((1U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[240]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (1U & vlSelf->EhHGmOMszT));
    }
    if ((2U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[241]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (2U & vlSelf->EhHGmOMszT));
    }
    if ((4U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[242]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (4U & vlSelf->EhHGmOMszT));
    }
    if ((8U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (8U & vlSelf->EhHGmOMszT));
    }
    if ((0x10U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[244]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10U & vlSelf->EhHGmOMszT));
    }
    if ((0x20U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[245]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20U & vlSelf->EhHGmOMszT));
    }
    if ((0x40U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[246]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40U & vlSelf->EhHGmOMszT));
    }
    if ((0x80U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[247]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80U & vlSelf->EhHGmOMszT));
    }
    if ((0x100U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[248]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x100U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x200U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[249]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x200U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x400U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[250]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x400U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x800U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[251]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x800U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x1000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[252]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x1000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x2000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[253]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x2000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x4000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[254]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x4000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x8000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[255]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x8000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x10000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[256]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x20000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[257]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x40000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[258]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x80000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[259]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x100000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[260]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x100000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x200000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[261]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x200000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x400000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[262]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x400000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x800000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[263]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x800000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x1000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[264]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x1000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x2000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[265]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x2000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x4000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[266]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x4000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x8000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[267]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x8000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x10000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[268]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x10000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x20000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[269]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x20000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if ((0x40000000U & (vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT))) {
        ++(vlSymsp->__Vcoverage[270]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x40000000U 
                                            & vlSelf->EhHGmOMszT));
    }
    if (((vlSelf->EhHGmOMszT ^ vlSelf->__Vtogcov__EhHGmOMszT) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[271]);
        vlSelf->__Vtogcov__EhHGmOMszT = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__EhHGmOMszT) 
                                         | (0x80000000U 
                                            & vlSelf->EhHGmOMszT));
    }
}
