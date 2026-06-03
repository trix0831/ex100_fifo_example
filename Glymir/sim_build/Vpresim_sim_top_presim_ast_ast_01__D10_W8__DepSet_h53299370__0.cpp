// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_presim_ast_ast_01__D10_W8.h"

VL_INLINE_OPT void Vpresim_sim_top_presim_ast_ast_01__D10_W8___eval_initial__TOP__presim_sim_top__ast__u_ast_01(Vpresim_sim_top_presim_ast_ast_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_presim_ast_ast_01__D10_W8___eval_initial__TOP__presim_sim_top__ast__u_ast_01\n"); );
    // Body
    vlSelf->fire_count = 0U;
    ++(vlSymsp->__Vcoverage[272]);
}

VL_INLINE_OPT void Vpresim_sim_top_presim_ast_ast_01__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_01__0(Vpresim_sim_top_presim_ast_ast_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_presim_ast_ast_01__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_01__0\n"); );
    // Body
    if ((1U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[240]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (1U & vlSelf->fire_count));
    }
    if ((2U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[241]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (2U & vlSelf->fire_count));
    }
    if ((4U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[242]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (4U & vlSelf->fire_count));
    }
    if ((8U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (8U & vlSelf->fire_count));
    }
    if ((0x10U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[244]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10U & vlSelf->fire_count));
    }
    if ((0x20U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[245]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20U & vlSelf->fire_count));
    }
    if ((0x40U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[246]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40U & vlSelf->fire_count));
    }
    if ((0x80U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[247]);
        vlSelf->__Vtogcov__fire_count = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80U & vlSelf->fire_count));
    }
    if ((0x100U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[248]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x100U 
                                            & vlSelf->fire_count));
    }
    if ((0x200U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[249]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x200U 
                                            & vlSelf->fire_count));
    }
    if ((0x400U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[250]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x400U 
                                            & vlSelf->fire_count));
    }
    if ((0x800U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[251]);
        vlSelf->__Vtogcov__fire_count = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x800U 
                                            & vlSelf->fire_count));
    }
    if ((0x1000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[252]);
        vlSelf->__Vtogcov__fire_count = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x1000U 
                                            & vlSelf->fire_count));
    }
    if ((0x2000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[253]);
        vlSelf->__Vtogcov__fire_count = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x2000U 
                                            & vlSelf->fire_count));
    }
    if ((0x4000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[254]);
        vlSelf->__Vtogcov__fire_count = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x4000U 
                                            & vlSelf->fire_count));
    }
    if ((0x8000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[255]);
        vlSelf->__Vtogcov__fire_count = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x8000U 
                                            & vlSelf->fire_count));
    }
    if ((0x10000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[256]);
        vlSelf->__Vtogcov__fire_count = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10000U 
                                            & vlSelf->fire_count));
    }
    if ((0x20000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[257]);
        vlSelf->__Vtogcov__fire_count = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20000U 
                                            & vlSelf->fire_count));
    }
    if ((0x40000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[258]);
        vlSelf->__Vtogcov__fire_count = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40000U 
                                            & vlSelf->fire_count));
    }
    if ((0x80000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[259]);
        vlSelf->__Vtogcov__fire_count = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80000U 
                                            & vlSelf->fire_count));
    }
    if ((0x100000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[260]);
        vlSelf->__Vtogcov__fire_count = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x100000U 
                                            & vlSelf->fire_count));
    }
    if ((0x200000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[261]);
        vlSelf->__Vtogcov__fire_count = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x200000U 
                                            & vlSelf->fire_count));
    }
    if ((0x400000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[262]);
        vlSelf->__Vtogcov__fire_count = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x400000U 
                                            & vlSelf->fire_count));
    }
    if ((0x800000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[263]);
        vlSelf->__Vtogcov__fire_count = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x800000U 
                                            & vlSelf->fire_count));
    }
    if ((0x1000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[264]);
        vlSelf->__Vtogcov__fire_count = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x1000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x2000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[265]);
        vlSelf->__Vtogcov__fire_count = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x2000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x4000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[266]);
        vlSelf->__Vtogcov__fire_count = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x4000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x8000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[267]);
        vlSelf->__Vtogcov__fire_count = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x8000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x10000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[268]);
        vlSelf->__Vtogcov__fire_count = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x20000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[269]);
        vlSelf->__Vtogcov__fire_count = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x40000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[270]);
        vlSelf->__Vtogcov__fire_count = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40000000U 
                                            & vlSelf->fire_count));
    }
    if (((vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[271]);
        vlSelf->__Vtogcov__fire_count = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80000000U 
                                            & vlSelf->fire_count));
    }
}

VL_INLINE_OPT void Vpresim_sim_top_presim_ast_ast_01__D10_W8___nba_sequent__TOP__presim_sim_top__ast__u_ast_01__0(Vpresim_sim_top_presim_ast_ast_01__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_presim_ast_ast_01__D10_W8___nba_sequent__TOP__presim_sim_top__ast__u_ast_01__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[277]);
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[276]);
    }
    if (vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) {
        ++(vlSymsp->__Vcoverage[275]);
        if (((IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full) 
             & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty))) {
            ++(vlSymsp->__Vcoverage[273]);
        }
        if ((1U & (~ ((IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full) 
                      & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty))))) {
            ++(vlSymsp->__Vcoverage[274]);
        }
    }
    if (vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) {
        if (VL_UNLIKELY(((IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full) 
                         & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty)))) {
            vlSelf->fire_count = ((IData)(1U) + vlSelf->fire_count);
            VL_WRITEF("[PRESIM ASSERT FAIL] AST_01: full and empty flags cannot be simultaneously asserted. at time %0t\n",
                      64,VL_TIME_UNITED_Q(1),-12);
        }
    }
    if ((1U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[240]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffeU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (1U & vlSelf->fire_count));
    }
    if ((2U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[241]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffdU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (2U & vlSelf->fire_count));
    }
    if ((4U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[242]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffffbU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (4U & vlSelf->fire_count));
    }
    if ((8U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[243]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffff7U 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (8U & vlSelf->fire_count));
    }
    if ((0x10U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[244]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffefU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10U & vlSelf->fire_count));
    }
    if ((0x20U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[245]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffdfU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20U & vlSelf->fire_count));
    }
    if ((0x40U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[246]);
        vlSelf->__Vtogcov__fire_count = ((0xffffffbfU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40U & vlSelf->fire_count));
    }
    if ((0x80U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[247]);
        vlSelf->__Vtogcov__fire_count = ((0xffffff7fU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80U & vlSelf->fire_count));
    }
    if ((0x100U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[248]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffeffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x100U 
                                            & vlSelf->fire_count));
    }
    if ((0x200U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[249]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffdffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x200U 
                                            & vlSelf->fire_count));
    }
    if ((0x400U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[250]);
        vlSelf->__Vtogcov__fire_count = ((0xfffffbffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x400U 
                                            & vlSelf->fire_count));
    }
    if ((0x800U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[251]);
        vlSelf->__Vtogcov__fire_count = ((0xfffff7ffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x800U 
                                            & vlSelf->fire_count));
    }
    if ((0x1000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[252]);
        vlSelf->__Vtogcov__fire_count = ((0xffffefffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x1000U 
                                            & vlSelf->fire_count));
    }
    if ((0x2000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[253]);
        vlSelf->__Vtogcov__fire_count = ((0xffffdfffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x2000U 
                                            & vlSelf->fire_count));
    }
    if ((0x4000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[254]);
        vlSelf->__Vtogcov__fire_count = ((0xffffbfffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x4000U 
                                            & vlSelf->fire_count));
    }
    if ((0x8000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[255]);
        vlSelf->__Vtogcov__fire_count = ((0xffff7fffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x8000U 
                                            & vlSelf->fire_count));
    }
    if ((0x10000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[256]);
        vlSelf->__Vtogcov__fire_count = ((0xfffeffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10000U 
                                            & vlSelf->fire_count));
    }
    if ((0x20000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[257]);
        vlSelf->__Vtogcov__fire_count = ((0xfffdffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20000U 
                                            & vlSelf->fire_count));
    }
    if ((0x40000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[258]);
        vlSelf->__Vtogcov__fire_count = ((0xfffbffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40000U 
                                            & vlSelf->fire_count));
    }
    if ((0x80000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[259]);
        vlSelf->__Vtogcov__fire_count = ((0xfff7ffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80000U 
                                            & vlSelf->fire_count));
    }
    if ((0x100000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[260]);
        vlSelf->__Vtogcov__fire_count = ((0xffefffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x100000U 
                                            & vlSelf->fire_count));
    }
    if ((0x200000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[261]);
        vlSelf->__Vtogcov__fire_count = ((0xffdfffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x200000U 
                                            & vlSelf->fire_count));
    }
    if ((0x400000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[262]);
        vlSelf->__Vtogcov__fire_count = ((0xffbfffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x400000U 
                                            & vlSelf->fire_count));
    }
    if ((0x800000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[263]);
        vlSelf->__Vtogcov__fire_count = ((0xff7fffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x800000U 
                                            & vlSelf->fire_count));
    }
    if ((0x1000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[264]);
        vlSelf->__Vtogcov__fire_count = ((0xfeffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x1000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x2000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[265]);
        vlSelf->__Vtogcov__fire_count = ((0xfdffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x2000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x4000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[266]);
        vlSelf->__Vtogcov__fire_count = ((0xfbffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x4000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x8000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[267]);
        vlSelf->__Vtogcov__fire_count = ((0xf7ffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x8000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x10000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[268]);
        vlSelf->__Vtogcov__fire_count = ((0xefffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x10000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x20000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[269]);
        vlSelf->__Vtogcov__fire_count = ((0xdfffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x20000000U 
                                            & vlSelf->fire_count));
    }
    if ((0x40000000U & (vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count))) {
        ++(vlSymsp->__Vcoverage[270]);
        vlSelf->__Vtogcov__fire_count = ((0xbfffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x40000000U 
                                            & vlSelf->fire_count));
    }
    if (((vlSelf->fire_count ^ vlSelf->__Vtogcov__fire_count) 
         >> 0x1fU)) {
        ++(vlSymsp->__Vcoverage[271]);
        vlSelf->__Vtogcov__fire_count = ((0x7fffffffU 
                                          & vlSelf->__Vtogcov__fire_count) 
                                         | (0x80000000U 
                                            & vlSelf->fire_count));
    }
}
