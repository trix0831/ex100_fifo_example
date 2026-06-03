// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top___024root.h"

VL_ATTR_COLD void Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top(Vpresim_sim_top_presim_sim_top* vlSelf);
VlCoroutine Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__0(Vpresim_sim_top_presim_sim_top* vlSelf);
VlCoroutine Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__1(Vpresim_sim_top_presim_sim_top* vlSelf);
VlCoroutine Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__2(Vpresim_sim_top_presim_sim_top* vlSelf);
void Vpresim_sim_top_cov_state_cov_state_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_state_cov_state_01(Vpresim_sim_top_cov_state_cov_state_01__D10_W8* vlSelf);
void Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01(Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8* vlSelf);
void Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02(Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8* vlSelf);
void Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01(Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* vlSelf);
void Vpresim_sim_top_presim_ast_ast_01__D10_W8___eval_initial__TOP__presim_sim_top__ast__u_ast_01(Vpresim_sim_top_presim_ast_ast_01__D10_W8* vlSelf);
void Vpresim_sim_top_presim_ast_ast_02__D10_W8___eval_initial__TOP__presim_sim_top__ast__u_ast_02(Vpresim_sim_top_presim_ast_ast_02__D10_W8* vlSelf);

void Vpresim_sim_top___024root___eval_initial(Vpresim_sim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root___eval_initial\n"); );
    // Body
    Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top((&vlSymsp->TOP__presim_sim_top));
    Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__0((&vlSymsp->TOP__presim_sim_top));
    Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__1((&vlSymsp->TOP__presim_sim_top));
    Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__2((&vlSymsp->TOP__presim_sim_top));
    Vpresim_sim_top_cov_state_cov_state_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_state_cov_state_01((&vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01));
    Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01((&vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01));
    Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02((&vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02));
    Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___eval_initial__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01((&vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01));
    Vpresim_sim_top_presim_ast_ast_01__D10_W8___eval_initial__TOP__presim_sim_top__ast__u_ast_01((&vlSymsp->TOP__presim_sim_top__ast__u_ast_01));
    Vpresim_sim_top_presim_ast_ast_02__D10_W8___eval_initial__TOP__presim_sim_top__ast__u_ast_02((&vlSymsp->TOP__presim_sim_top__ast__u_ast_02));
    vlSelf->__Vtrigprevexpr___TOP__presim_sim_top____PVT__clk__0 
        = vlSymsp->TOP__presim_sim_top.__PVT__clk;
    vlSelf->__Vtrigprevexpr___TOP__presim_sim_top__iface____PVT__rst_n__0 
        = vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpresim_sim_top___024root___dump_triggers__ico(Vpresim_sim_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vpresim_sim_top___024root___eval_triggers__ico(Vpresim_sim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpresim_sim_top___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

void Vpresim_sim_top_cov_state_cov_state_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0(Vpresim_sim_top_cov_state_cov_state_01__D10_W8* vlSelf);
void Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0(Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8* vlSelf);
void Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0(Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8* vlSelf);
void Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0(Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* vlSelf);
void Vpresim_sim_top_presim_ast_ast_01__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_01__0(Vpresim_sim_top_presim_ast_ast_01__D10_W8* vlSelf);
void Vpresim_sim_top_presim_ast_ast_02__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_02__0(Vpresim_sim_top_presim_ast_ast_02__D10_W8* vlSelf);

void Vpresim_sim_top___024root___eval_ico(Vpresim_sim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vpresim_sim_top_cov_state_cov_state_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01));
        Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01));
        Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02));
        Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___ico_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01));
        Vpresim_sim_top_presim_ast_ast_01__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_01__0((&vlSymsp->TOP__presim_sim_top__ast__u_ast_01));
        Vpresim_sim_top_presim_ast_ast_02__D10_W8___ico_sequent__TOP__presim_sim_top__ast__u_ast_02__0((&vlSymsp->TOP__presim_sim_top__ast__u_ast_02));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vpresim_sim_top___024root___dump_triggers__act(Vpresim_sim_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vpresim_sim_top___024root___eval_triggers__act(Vpresim_sim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSymsp->TOP__presim_sim_top.__PVT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__presim_sim_top____PVT__clk__0))) 
                                     | ((~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__presim_sim_top__iface____PVT__rst_n__0))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSymsp->TOP__presim_sim_top.__PVT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__presim_sim_top____PVT__clk__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__presim_sim_top____PVT__clk__0 
        = vlSymsp->TOP__presim_sim_top.__PVT__clk;
    vlSelf->__Vtrigprevexpr___TOP__presim_sim_top__iface____PVT__rst_n__0 
        = vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vpresim_sim_top___024root___dump_triggers__act(vlSelf);
    }
#endif
}

void Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__0(Vpresim_sim_top_presim_sim_top* vlSelf);
void Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__1(Vpresim_sim_top_presim_sim_top* vlSelf);

void Vpresim_sim_top___024root___eval_act(Vpresim_sim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root___eval_act\n"); );
    // Body
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__0((&vlSymsp->TOP__presim_sim_top));
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__1((&vlSymsp->TOP__presim_sim_top));
    }
}

void Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__0(Vpresim_sim_top_presim_sim_top* vlSelf);
void Vpresim_sim_top_cov_state_cov_state_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0(Vpresim_sim_top_cov_state_cov_state_01__D10_W8* vlSelf);
void Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0(Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8* vlSelf);
void Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0(Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8* vlSelf);
void Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0(Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* vlSelf);
void Vpresim_sim_top_presim_ast_ast_01__D10_W8___nba_sequent__TOP__presim_sim_top__ast__u_ast_01__0(Vpresim_sim_top_presim_ast_ast_01__D10_W8* vlSelf);
void Vpresim_sim_top_presim_ast_ast_02__D10_W8___nba_sequent__TOP__presim_sim_top__ast__u_ast_02__0(Vpresim_sim_top_presim_ast_ast_02__D10_W8* vlSelf);
void Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__3(Vpresim_sim_top_presim_sim_top* vlSelf);

void Vpresim_sim_top___024root___eval_nba(Vpresim_sim_top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__0((&vlSymsp->TOP__presim_sim_top));
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vpresim_sim_top_cov_state_cov_state_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01));
        Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01));
        Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02));
        Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___nba_sequent__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0((&vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01));
        Vpresim_sim_top_presim_ast_ast_01__D10_W8___nba_sequent__TOP__presim_sim_top__ast__u_ast_01__0((&vlSymsp->TOP__presim_sim_top__ast__u_ast_01));
        Vpresim_sim_top_presim_ast_ast_02__D10_W8___nba_sequent__TOP__presim_sim_top__ast__u_ast_02__0((&vlSymsp->TOP__presim_sim_top__ast__u_ast_02));
        Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__1((&vlSymsp->TOP__presim_sim_top));
    }
    if ((4ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__0((&vlSymsp->TOP__presim_sim_top));
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__3((&vlSymsp->TOP__presim_sim_top));
    }
}
