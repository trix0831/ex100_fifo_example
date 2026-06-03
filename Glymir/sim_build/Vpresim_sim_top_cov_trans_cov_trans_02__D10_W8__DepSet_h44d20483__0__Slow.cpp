// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8.h"

VL_ATTR_COLD void Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___configure_coverage(Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "Glymir/instr/presim_cov_top.sv", 98, 16, "", "v_toggle/cov_trans_cov_trans_02__D10_W8", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "Glymir/instr/presim_cov_top.sv", 99, 16, "", "v_toggle/cov_trans_cov_trans_02__D10_W8", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[13]), first, "Glymir/instr/presim_cov_top.sv", 100, 16, "", "v_toggle/cov_trans_cov_trans_02__D10_W8", "full", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[216]), first, "Glymir/instr/presim_cov_top.sv", 102, 9, "", "v_toggle/cov_trans_cov_trans_02__D10_W8", "prev_from", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[217]), first, "Glymir/instr/presim_cov_top.sv", 103, 9, "", "v_toggle/cov_trans_cov_trans_02__D10_W8", "hit_cov_trans_02", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[218]), first, "Glymir/instr/presim_cov_top.sv", 105, 5, "", "v_line/cov_trans_cov_trans_02__D10_W8", "block", "105");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[219]), first, "Glymir/instr/presim_cov_top.sv", 113, 13, "", "v_branch/cov_trans_cov_trans_02__D10_W8", "if", "113-114");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[220]), first, "Glymir/instr/presim_cov_top.sv", 113, 14, "", "v_branch/cov_trans_cov_trans_02__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[221]), first, "Glymir/instr/presim_cov_top.sv", 109, 9, "", "v_branch/cov_trans_cov_trans_02__D10_W8", "if", "109-110");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[222]), first, "Glymir/instr/presim_cov_top.sv", 109, 10, "", "v_branch/cov_trans_cov_trans_02__D10_W8", "else", "111-112");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[223]), first, "Glymir/instr/presim_cov_top.sv", 108, 5, "", "v_line/cov_trans_cov_trans_02__D10_W8", "block", "108");
}
