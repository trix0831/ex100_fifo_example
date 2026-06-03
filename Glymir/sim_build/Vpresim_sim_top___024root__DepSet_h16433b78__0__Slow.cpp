// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top___024root.h"

VL_ATTR_COLD void Vpresim_sim_top_presim_cov_top__D10_W8___eval_final__TOP__presim_sim_top__cov(Vpresim_sim_top_presim_cov_top__D10_W8* vlSelf);
VL_ATTR_COLD void Vpresim_sim_top_presim_ast_top__W8_D10___eval_final__TOP__presim_sim_top__ast(Vpresim_sim_top_presim_ast_top__W8_D10* vlSelf);

VL_ATTR_COLD void Vpresim_sim_top___024root___eval_final(Vpresim_sim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root___eval_final\n"); );
    // Body
    Vpresim_sim_top_presim_cov_top__D10_W8___eval_final__TOP__presim_sim_top__cov((&vlSymsp->TOP__presim_sim_top__cov));
    Vpresim_sim_top_presim_ast_top__W8_D10___eval_final__TOP__presim_sim_top__ast((&vlSymsp->TOP__presim_sim_top__ast));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpresim_sim_top___024root___dump_triggers__stl(Vpresim_sim_top___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vpresim_sim_top___024root___eval_triggers__stl(Vpresim_sim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpresim_sim_top___024root___dump_triggers__stl(vlSelf);
    }
#endif
}

VL_ATTR_COLD void Vpresim_sim_top_presim_sim_top___stl_sequent__TOP__presim_sim_top__0(Vpresim_sim_top_presim_sim_top* vlSelf);
void Vpresim_sim_top_cov_state_cov_state_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0(Vpresim_sim_top_cov_state_cov_state_01__D10_W8* vlSelf);
void Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0(Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8* vlSelf);
void Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0(Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8* vlSelf);
void Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0(Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* vlSelf);
void Vpresim_sim_top_presim_ast_ast_01__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_01__0(Vpresim_sim_top_presim_ast_ast_01__D10_W8* vlSelf);
void Vpresim_sim_top_presim_ast_ast_02__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_02__0(Vpresim_sim_top_presim_ast_ast_02__D10_W8* vlSelf);

VL_ATTR_COLD void Vpresim_sim_top___024root___eval_stl(Vpresim_sim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vpresim_sim_top_presim_sim_top___stl_sequent__TOP__presim_sim_top__0((&vlSymsp->TOP__presim_sim_top));
        Vpresim_sim_top_cov_state_cov_state_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01));
        Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01));
        Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02));
        Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01));
        Vpresim_sim_top_presim_ast_ast_01__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_01__0((&vlSymsp->TOP__presim_sim_top__ast__u_ast_01));
        Vpresim_sim_top_presim_ast_ast_02__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_02__0((&vlSymsp->TOP__presim_sim_top__ast__u_ast_02));
    }
}
