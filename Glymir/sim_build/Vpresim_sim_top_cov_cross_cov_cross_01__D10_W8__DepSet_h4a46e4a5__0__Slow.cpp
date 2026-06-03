// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8.h"

VL_ATTR_COLD void Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___configure_coverage(Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "Glymir/instr/presim_cov_top.sv", 128, 16, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "Glymir/instr/presim_cov_top.sv", 129, 16, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "Glymir/instr/presim_cov_top.sv", 130, 16, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "empty", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[13]), first, "Glymir/instr/presim_cov_top.sv", 131, 16, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "full", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4]), first, "Glymir/instr/presim_cov_top.sv", 132, 16, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "wr_en", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[14]), first, "Glymir/instr/presim_cov_top.sv", 133, 16, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "rd_en", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[224]), first, "Glymir/instr/presim_cov_top.sv", 136, 9, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "hit_not_empty_x", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[225]), first, "Glymir/instr/presim_cov_top.sv", 137, 9, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "hit_not_full_x", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[226]), first, "Glymir/instr/presim_cov_top.sv", 138, 9, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "hit_wr_rd_active", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[227]), first, "Glymir/instr/presim_cov_top.sv", 139, 9, "", "v_toggle/cov_cross_cov_cross_01__D10_W8", "hit_wr_and_rd_mid_fill", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[228]), first, "Glymir/instr/presim_cov_top.sv", 141, 5, "", "v_line/cov_cross_cov_cross_01__D10_W8", "block", "141-145");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[229]), first, "Glymir/instr/presim_cov_top.sv", 150, 13, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "if", "150");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[230]), first, "Glymir/instr/presim_cov_top.sv", 150, 14, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[231]), first, "Glymir/instr/presim_cov_top.sv", 151, 13, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "if", "151");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[232]), first, "Glymir/instr/presim_cov_top.sv", 151, 14, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[233]), first, "Glymir/instr/presim_cov_top.sv", 152, 13, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "if", "152");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[234]), first, "Glymir/instr/presim_cov_top.sv", 152, 14, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[235]), first, "Glymir/instr/presim_cov_top.sv", 153, 13, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "if", "153");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[236]), first, "Glymir/instr/presim_cov_top.sv", 153, 14, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[237]), first, "Glymir/instr/presim_cov_top.sv", 149, 9, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "if", "149");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[238]), first, "Glymir/instr/presim_cov_top.sv", 149, 10, "", "v_branch/cov_cross_cov_cross_01__D10_W8", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[239]), first, "Glymir/instr/presim_cov_top.sv", 148, 5, "", "v_line/cov_cross_cov_cross_01__D10_W8", "block", "148");
}
