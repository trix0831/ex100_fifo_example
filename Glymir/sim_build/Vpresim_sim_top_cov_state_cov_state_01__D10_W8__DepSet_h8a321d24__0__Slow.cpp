// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_cov_state_cov_state_01__D10_W8.h"

VL_ATTR_COLD void Vpresim_sim_top_cov_state_cov_state_01__D10_W8___configure_coverage(Vpresim_sim_top_cov_state_cov_state_01__D10_W8* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_state_cov_state_01__D10_W8___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "Glymir/instr/presim_cov_top.sv", 26, 16, "", "v_toggle/cov_state_cov_state_01__D10_W8", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "Glymir/instr/presim_cov_top.sv", 27, 16, "", "v_toggle/cov_state_cov_state_01__D10_W8", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "Glymir/instr/presim_cov_top.sv", 28, 16, "", "v_toggle/cov_state_cov_state_01__D10_W8", "empty", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[13]), first, "Glymir/instr/presim_cov_top.sv", 29, 16, "", "v_toggle/cov_state_cov_state_01__D10_W8", "full", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[189]), first, "Glymir/instr/presim_cov_top.sv", 33, 9, "", "v_toggle/cov_state_cov_state_01__D10_W8", "hit_fifo_empty", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[190]), first, "Glymir/instr/presim_cov_top.sv", 34, 9, "", "v_toggle/cov_state_cov_state_01__D10_W8", "hit_fifo_full", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[191]), first, "Glymir/instr/presim_cov_top.sv", 35, 9, "", "v_toggle/cov_state_cov_state_01__D10_W8", "hit_not_empty", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[192]), first, "Glymir/instr/presim_cov_top.sv", 36, 9, "", "v_toggle/cov_state_cov_state_01__D10_W8", "hit_not_full", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[193]), first, "Glymir/instr/presim_cov_top.sv", 37, 9, "", "v_toggle/cov_state_cov_state_01__D10_W8", "hit_fifo_has_items", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[194]), first, "Glymir/instr/presim_cov_top.sv", 39, 5, "", "v_line/cov_state_cov_state_01__D10_W8", "block", "39-44");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[195]), first, "Glymir/instr/presim_cov_top.sv", 49, 13, "", "v_branch/cov_state_cov_state_01__D10_W8", "if", "49");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[196]), first, "Glymir/instr/presim_cov_top.sv", 49, 14, "", "v_branch/cov_state_cov_state_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[197]), first, "Glymir/instr/presim_cov_top.sv", 50, 13, "", "v_branch/cov_state_cov_state_01__D10_W8", "if", "50");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[198]), first, "Glymir/instr/presim_cov_top.sv", 50, 14, "", "v_branch/cov_state_cov_state_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[199]), first, "Glymir/instr/presim_cov_top.sv", 51, 13, "", "v_branch/cov_state_cov_state_01__D10_W8", "if", "51");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[200]), first, "Glymir/instr/presim_cov_top.sv", 51, 14, "", "v_branch/cov_state_cov_state_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[201]), first, "Glymir/instr/presim_cov_top.sv", 52, 13, "", "v_branch/cov_state_cov_state_01__D10_W8", "if", "52");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[202]), first, "Glymir/instr/presim_cov_top.sv", 52, 14, "", "v_branch/cov_state_cov_state_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[203]), first, "Glymir/instr/presim_cov_top.sv", 53, 13, "", "v_branch/cov_state_cov_state_01__D10_W8", "if", "53");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[204]), first, "Glymir/instr/presim_cov_top.sv", 53, 14, "", "v_branch/cov_state_cov_state_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[205]), first, "Glymir/instr/presim_cov_top.sv", 48, 9, "", "v_branch/cov_state_cov_state_01__D10_W8", "if", "48");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[206]), first, "Glymir/instr/presim_cov_top.sv", 48, 10, "", "v_branch/cov_state_cov_state_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[207]), first, "Glymir/instr/presim_cov_top.sv", 47, 5, "", "v_line/cov_state_cov_state_01__D10_W8", "block", "47");
}
