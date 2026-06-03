// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8.h"

VL_INLINE_OPT void Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8___eval_initial__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW(Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8___eval_initial__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW\n"); );
    // Body
    vlSelf->DlmUyH7on = 0U;
    vlSelf->fPjltyu1oPqmfJ3N = 0U;
    ++(vlSymsp->__Vcoverage[210]);
}

VL_INLINE_OPT void Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8___ico_sequent__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW__0(Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8___ico_sequent__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW__0\n"); );
    // Body
    if (((IData)(vlSelf->DlmUyH7on) ^ (IData)(vlSelf->__Vtogcov__DlmUyH7on))) {
        ++(vlSymsp->__Vcoverage[208]);
        vlSelf->__Vtogcov__DlmUyH7on = vlSelf->DlmUyH7on;
    }
    if (((IData)(vlSelf->fPjltyu1oPqmfJ3N) ^ (IData)(vlSelf->__Vtogcov__fPjltyu1oPqmfJ3N))) {
        ++(vlSymsp->__Vcoverage[209]);
        vlSelf->__Vtogcov__fPjltyu1oPqmfJ3N = vlSelf->fPjltyu1oPqmfJ3N;
    }
}

VL_INLINE_OPT void Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8___nba_sequent__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW__0(Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8___nba_sequent__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW__0\n"); );
    // Body
    ++(vlSymsp->__Vcoverage[215]);
    if (vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) {
        ++(vlSymsp->__Vcoverage[214]);
        if (((IData)(vlSelf->DlmUyH7on) & (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4)))) {
            ++(vlSymsp->__Vcoverage[211]);
            vlSelf->fPjltyu1oPqmfJ3N = 1U;
        }
        if ((1U & (~ ((IData)(vlSelf->DlmUyH7on) & 
                      (~ (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4)))))) {
            ++(vlSymsp->__Vcoverage[212]);
        }
    }
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4)))) {
        ++(vlSymsp->__Vcoverage[213]);
    }
    if (((IData)(vlSelf->fPjltyu1oPqmfJ3N) ^ (IData)(vlSelf->__Vtogcov__fPjltyu1oPqmfJ3N))) {
        ++(vlSymsp->__Vcoverage[209]);
        vlSelf->__Vtogcov__fPjltyu1oPqmfJ3N = vlSelf->fPjltyu1oPqmfJ3N;
    }
    vlSelf->DlmUyH7on = ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) 
                         && (IData)(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4));
    if (((IData)(vlSelf->DlmUyH7on) ^ (IData)(vlSelf->__Vtogcov__DlmUyH7on))) {
        ++(vlSymsp->__Vcoverage[208]);
        vlSelf->__Vtogcov__DlmUyH7on = vlSelf->DlmUyH7on;
    }
}
