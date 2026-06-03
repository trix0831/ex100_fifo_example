// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_presim_ast_ast_02__D10_W8.h"

VL_INLINE_OPT void Vpresim_sim_top_presim_ast_ast_02__D10_W8___eval_initial__TOP__presim_sim_top__ast__u_ast_02(Vpresim_sim_top_presim_ast_ast_02__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_presim_ast_ast_02__D10_W8___eval_initial__TOP__presim_sim_top__ast__u_ast_02\n"); );
    // Body
    vlSelf->fire_count = 0U;
    ++(vlSymsp->__Vcoverage[310]);
}

VL_INLINE_OPT void Vpresim_sim_top_presim_ast_ast_02__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_02__0(Vpresim_sim_top_presim_ast_ast_02__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_presim_ast_ast_02__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_02__0\n"); );
    // Body
    if ((1U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[278]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (1U & vlSelf->fire_count));
    }
    if ((2U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[279]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (2U & vlSelf->fire_count));
    }
    if ((4U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[280]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (4U & vlSelf->fire_count));
    }
    if ((8U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[281]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (8U & vlSelf->fire_count));
    }
    if ((0x10U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[282]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10U & vlSelf->fire_count));
    }
    if ((0x20U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[283]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20U & vlSelf->fire_count));
    }
    if ((0x40U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[284]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40U & vlSelf->fire_count));
    }
    if ((0x80U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[285]);
        vlSelf->__Vtogcov__fire_count = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80U & vlSelf->fire_count));
    }
    if ((0x100U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[286]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x100U 
                                            & vlSelf->fire_count));
    }
    if ((0x200U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[287]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x200U 
                                            & vlSelf->fire_count));
    }
    if ((0x400U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[288]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x400U 
                                            & vlSelf->fire_count));
    }
    if ((0x800U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[289]);
        vlSelf->__Vtogcov__fire_count = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x800U 
                                            & vlSelf->fire_count));
    }
    if ((0x1000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[290]);
        vlSelf->__Vtogcov__fire_count = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x1000U 
                                            & vlSelf->fire_count));
    }
    if ((0x2000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[291]);
        vlSelf->__Vtogcov__fire_count = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x2000U 
                                            & vlSelf->fire_count));
    }
    if ((0x4000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelf->__Vtogcov__fire_count = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x4000U 
                                            & vlSelf->fire_count));
    }
    if ((0x8000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelf->__Vtogcov__fire_count = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x8000U 
                                            & vlSelf->fire_count));
    }
    if ((0x10000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelf->__Vtogcov__fire_count = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10000U 
                                            & vlSelf->fire_count));
    }
    if ((0x20000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelf->__Vtogcov__fire_count = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20000U 
                                            & vlSelf->fire_count));
    }
    if ((0x40000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelf->__Vtogcov__fire_count = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40000U 
                                            & vlSelf->fire_count));
    }
    if ((0x80000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelf->__Vtogcov__fire_count = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80000U 
                                            & vlSelf->fire_count));
    }
    if ((0x100000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelf->__Vtogcov__fire_count = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x100000U 
                                            & vlSelf->fire_count));
    }
    if ((0x200000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelf->__Vtogcov__fire_count = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x200000U 
                                            & vlSelf->fire_count));
    }
    if ((0x400000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelf->__Vtogcov__fire_count = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x400000U 
                                            & vlSelf->fire_count));
    }
    if ((0x800000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelf->__Vtogcov__fire_count = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x800000U 
                                            & vlSelf->fire_count));
    }
    if ((0x1000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelf->__Vtogcov__fire_count = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x1000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x2000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelf->__Vtogcov__fire_count = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x2000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x4000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelf->__Vtogcov__fire_count = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x4000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x8000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelf->__Vtogcov__fire_count = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x8000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x10000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelf->__Vtogcov__fire_count = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x20000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelf->__Vtogcov__fire_count = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x40000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelf->__Vtogcov__fire_count = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40000000U 
                                            & vlSelf->fire_count));
    }
    if (((vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelf->__Vtogcov__fire_count = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80000000U 
                                            & vlSelf->fire_count));
    }
}

VL_INLINE_OPT void Vpresim_sim_top_presim_ast_ast_02__D10_W8___nba_sequent__TOP__presim_sim_top__ast__u_ast_02__0(Vpresim_sim_top_presim_ast_ast_02__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_presim_ast_ast_02__D10_W8___nba_sequent__TOP__presim_sim_top__ast__u_ast_02__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[315]);
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[314]);
    }
    if (vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) {
        ++(vlSymsp->__Vcoverage[313]);
        if ((1U & ((~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)) 
                   & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty))))) {
            ++(vlSymsp->__Vcoverage[311]);
        }
        if ((1U & (~ ((~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)) 
                      & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty)))))) {
            ++(vlSymsp->__Vcoverage[312]);
        }
    }
    if (vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) {
        if (VL_UNLIKELY((1U & ((~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)) 
                               & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty)))))) {
            vlSelf->fire_count = ((IData)(1U) + vlSelf->fire_count);
            VL_WRITEF("[PRESIM ASSERT FAIL] AST_02: When rst_n is held low, the empty flag must be asserted (FIFO cleared by async reset). at time %0t\n",
                      64,VL_TIME_UNITED_Q(1),-12);
        }
    }
    if ((1U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[278]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (1U & vlSelf->fire_count));
    }
    if ((2U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[279]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (2U & vlSelf->fire_count));
    }
    if ((4U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[280]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (4U & vlSelf->fire_count));
    }
    if ((8U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[281]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (8U & vlSelf->fire_count));
    }
    if ((0x10U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[282]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10U & vlSelf->fire_count));
    }
    if ((0x20U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[283]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20U & vlSelf->fire_count));
    }
    if ((0x40U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[284]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40U & vlSelf->fire_count));
    }
    if ((0x80U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[285]);
        vlSelf->__Vtogcov__fire_count = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80U & vlSelf->fire_count));
    }
    if ((0x100U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[286]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x100U 
                                            & vlSelf->fire_count));
    }
    if ((0x200U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[287]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x200U 
                                            & vlSelf->fire_count));
    }
    if ((0x400U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[288]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x400U 
                                            & vlSelf->fire_count));
    }
    if ((0x800U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[289]);
        vlSelf->__Vtogcov__fire_count = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x800U 
                                            & vlSelf->fire_count));
    }
    if ((0x1000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[290]);
        vlSelf->__Vtogcov__fire_count = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x1000U 
                                            & vlSelf->fire_count));
    }
    if ((0x2000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[291]);
        vlSelf->__Vtogcov__fire_count = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x2000U 
                                            & vlSelf->fire_count));
    }
    if ((0x4000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[292]);
        vlSelf->__Vtogcov__fire_count = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x4000U 
                                            & vlSelf->fire_count));
    }
    if ((0x8000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[293]);
        vlSelf->__Vtogcov__fire_count = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x8000U 
                                            & vlSelf->fire_count));
    }
    if ((0x10000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[294]);
        vlSelf->__Vtogcov__fire_count = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10000U 
                                            & vlSelf->fire_count));
    }
    if ((0x20000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[295]);
        vlSelf->__Vtogcov__fire_count = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20000U 
                                            & vlSelf->fire_count));
    }
    if ((0x40000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[296]);
        vlSelf->__Vtogcov__fire_count = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40000U 
                                            & vlSelf->fire_count));
    }
    if ((0x80000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[297]);
        vlSelf->__Vtogcov__fire_count = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80000U 
                                            & vlSelf->fire_count));
    }
    if ((0x100000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[298]);
        vlSelf->__Vtogcov__fire_count = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x100000U 
                                            & vlSelf->fire_count));
    }
    if ((0x200000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[299]);
        vlSelf->__Vtogcov__fire_count = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x200000U 
                                            & vlSelf->fire_count));
    }
    if ((0x400000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[300]);
        vlSelf->__Vtogcov__fire_count = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x400000U 
                                            & vlSelf->fire_count));
    }
    if ((0x800000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[301]);
        vlSelf->__Vtogcov__fire_count = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x800000U 
                                            & vlSelf->fire_count));
    }
    if ((0x1000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[302]);
        vlSelf->__Vtogcov__fire_count = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x1000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x2000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[303]);
        vlSelf->__Vtogcov__fire_count = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x2000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x4000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[304]);
        vlSelf->__Vtogcov__fire_count = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x4000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x8000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[305]);
        vlSelf->__Vtogcov__fire_count = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x8000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x10000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[306]);
        vlSelf->__Vtogcov__fire_count = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x20000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[307]);
        vlSelf->__Vtogcov__fire_count = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x40000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[308]);
        vlSelf->__Vtogcov__fire_count = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40000000U 
                                            & vlSelf->fire_count));
    }
    if (((vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[309]);
        vlSelf->__Vtogcov__fire_count = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80000000U 
                                            & vlSelf->fire_count));
    }
}
