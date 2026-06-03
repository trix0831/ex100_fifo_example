// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_susIgtsVuPGamm__G8_Z10.h"

VL_ATTR_COLD void Vpresim_sim_top_susIgtsVuPGamm__G8_Z10___eval_final__TOP__presim_sim_top__Ww2(Vpresim_sim_top_susIgtsVuPGamm__G8_Z10* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vpresim_sim_top_susIgtsVuPGamm__G8_Z10___eval_final__TOP__presim_sim_top__Ww2\n"); );
    // Body
    VL_WRITEF("PRESIM_ASSERT_RESULT AST_01 %0#\nPRESIM_ASSERT_RESULT AST_02 %0#\n",
              32,vlSymsp->TOP__presim_sim_top__Ww2__wYOjwIIH.EhHGmOMszT,
              32,vlSymsp->TOP__presim_sim_top__Ww2__P5wYoDav.EhHGmOMszT);
    ++(vlSymsp->__Vcoverage[188]);
}

VL_ATTR_COLD void Vpresim_sim_top_susIgtsVuPGamm__G8_Z10___configure_coverage(Vpresim_sim_top_susIgtsVuPGamm__G8_Z10* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vpresim_sim_top_susIgtsVuPGamm__G8_Z10___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "Glymir.submit/instr/presim_ast_top.sv", 83, 29, "", "v_toggle/susIgtsVuPGamm__G8_Z10", "DeG", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "Glymir.submit/instr/presim_ast_top.sv", 84, 29, "", "v_toggle/susIgtsVuPGamm__G8_Z10", "l8mY4", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[13]), first, "Glymir.submit/instr/presim_ast_top.sv", 85, 40, "", "v_toggle/susIgtsVuPGamm__G8_Z10", "uDy8", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "Glymir.submit/instr/presim_ast_top.sv", 86, 40, "", "v_toggle/susIgtsVuPGamm__G8_Z10", "T4qb4", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[188]), first, "Glymir.submit/instr/presim_ast_top.sv", 102, 5, "", "v_line/susIgtsVuPGamm__G8_Z10", "block", "102-104");
}
