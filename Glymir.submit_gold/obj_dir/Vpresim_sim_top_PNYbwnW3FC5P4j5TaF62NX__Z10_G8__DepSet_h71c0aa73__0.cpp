// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8.h"
#include "Vpresim_sim_top__Syms.h"

VL_INLINE_OPT void Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8___eval_initial__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9(Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8___eval_initial__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9\n"); );
    // Body
    vlSelf->DlmUyH7on = 0U;
    vlSelf->mHyMKfxGfNRjl8GS = 0U;
    ++(vlSymsp->__Vcoverage[218]);
}

VL_INLINE_OPT void Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8___ico_sequent__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9__0(Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8___ico_sequent__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9__0\n"); );
    // Body
    if (((IData)(vlSelf->DlmUyH7on) ^ (IData)(vlSelf->__Vtogcov__DlmUyH7on))) {
        ++(vlSymsp->__Vcoverage[216]);
        vlSelf->__Vtogcov__DlmUyH7on = vlSelf->DlmUyH7on;
    }
    if (((IData)(vlSelf->mHyMKfxGfNRjl8GS) ^ (IData)(vlSelf->__Vtogcov__mHyMKfxGfNRjl8GS))) {
        ++(vlSymsp->__Vcoverage[217]);
        vlSelf->__Vtogcov__mHyMKfxGfNRjl8GS = vlSelf->mHyMKfxGfNRjl8GS;
    }
}

VL_INLINE_OPT void Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8___nba_sequent__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9__0(Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8___nba_sequent__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[223]);
    if (vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) {
        ++(vlSymsp->__Vcoverage[222]);
        if (((IData)(vlSelf->DlmUyH7on) & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__uDy8))) {
            ++(vlSymsp->__Vcoverage[219]);
            vlSelf->mHyMKfxGfNRjl8GS = 1U;
        }
        if ((1U & (~ ((IData)(vlSelf->DlmUyH7on) & (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__uDy8))))) {
            ++(vlSymsp->__Vcoverage[220]);
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4)))) {
        ++(vlSymsp->__Vcoverage[221]);
    }
    if (((IData)(vlSelf->mHyMKfxGfNRjl8GS) ^ (IData)(vlSelf->__Vtogcov__mHyMKfxGfNRjl8GS))) {
        ++(vlSymsp->__Vcoverage[217]);
        vlSelf->__Vtogcov__mHyMKfxGfNRjl8GS = vlSelf->mHyMKfxGfNRjl8GS;
    }
    vlSelf->DlmUyH7on = ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) 
                         && (1U & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__uDy8))));
    if (((IData)(vlSelf->DlmUyH7on) ^ (IData)(vlSelf->__Vtogcov__DlmUyH7on))) {
        ++(vlSymsp->__Vcoverage[216]);
        vlSelf->__Vtogcov__DlmUyH7on = vlSelf->DlmUyH7on;
    }
}
