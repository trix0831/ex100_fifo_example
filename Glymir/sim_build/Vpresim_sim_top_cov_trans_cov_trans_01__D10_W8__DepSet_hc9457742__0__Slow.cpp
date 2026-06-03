// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8.h"

VL_ATTR_COLD void Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___configure_coverage(Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "Glymir/instr/presim_cov_top.sv", 68, 16, "", "v_toggle/cov_trans_cov_trans_01__D10_W8", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "Glymir/instr/presim_cov_top.sv", 69, 16, "", "v_toggle/cov_trans_cov_trans_01__D10_W8", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "Glymir/instr/presim_cov_top.sv", 70, 16, "", "v_toggle/cov_trans_cov_trans_01__D10_W8", "empty", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[208]), first, "Glymir/instr/presim_cov_top.sv", 72, 9, "", "v_toggle/cov_trans_cov_trans_01__D10_W8", "prev_from", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[209]), first, "Glymir/instr/presim_cov_top.sv", 73, 9, "", "v_toggle/cov_trans_cov_trans_01__D10_W8", "hit_cov_trans_01", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[210]), first, "Glymir/instr/presim_cov_top.sv", 75, 5, "", "v_line/cov_trans_cov_trans_01__D10_W8", "block", "75");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[211]), first, "Glymir/instr/presim_cov_top.sv", 83, 13, "", "v_branch/cov_trans_cov_trans_01__D10_W8", "if", "83-84");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[212]), first, "Glymir/instr/presim_cov_top.sv", 83, 14, "", "v_branch/cov_trans_cov_trans_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[213]), first, "Glymir/instr/presim_cov_top.sv", 79, 9, "", "v_branch/cov_trans_cov_trans_01__D10_W8", "if", "79-80");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[214]), first, "Glymir/instr/presim_cov_top.sv", 79, 10, "", "v_branch/cov_trans_cov_trans_01__D10_W8", "else", "81-82");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[215]), first, "Glymir/instr/presim_cov_top.sv", 78, 5, "", "v_line/cov_trans_cov_trans_01__D10_W8", "block", "78");
}
