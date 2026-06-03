// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_presim_cov_top__D10_W8.h"

VL_ATTR_COLD void Vpresim_sim_top_presim_cov_top__D10_W8___eval_final__TOP__presim_sim_top__cov(Vpresim_sim_top_presim_cov_top__D10_W8* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vpresim_sim_top_presim_cov_top__D10_W8___eval_final__TOP__presim_sim_top__cov\n"); );
    // Body
    VL_WRITEF("PRESIM_COV_RESULT cov_state_cov_state_01 PASS\nPRESIM_COV_RESULT cov_trans_cov_trans_01 PASS\nPRESIM_COV_RESULT cov_trans_cov_trans_02 PASS\nPRESIM_COV_RESULT cov_cross_cov_cross_01 PASS\n");
    ++(vlSymsp->__Vcoverage[187]);
}

VL_ATTR_COLD void Vpresim_sim_top_presim_cov_top__D10_W8___configure_coverage(Vpresim_sim_top_presim_cov_top__D10_W8* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        Vpresim_sim_top_presim_cov_top__D10_W8___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "Glymir/instr/presim_cov_top.sv", 166, 16, "", "v_toggle/presim_cov_top__D10_W8", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "Glymir/instr/presim_cov_top.sv", 167, 16, "", "v_toggle/presim_cov_top__D10_W8", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4]), first, "Glymir/instr/presim_cov_top.sv", 168, 16, "", "v_toggle/presim_cov_top__D10_W8", "wr_en", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5]), first, "Glymir/instr/presim_cov_top.sv", 169, 28, "", "v_toggle/presim_cov_top__D10_W8", "wr_data[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6]), first, "Glymir/instr/presim_cov_top.sv", 169, 28, "", "v_toggle/presim_cov_top__D10_W8", "wr_data[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[7]), first, "Glymir/instr/presim_cov_top.sv", 169, 28, "", "v_toggle/presim_cov_top__D10_W8", "wr_data[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[8]), first, "Glymir/instr/presim_cov_top.sv", 169, 28, "", "v_toggle/presim_cov_top__D10_W8", "wr_data[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[9]), first, "Glymir/instr/presim_cov_top.sv", 169, 28, "", "v_toggle/presim_cov_top__D10_W8", "wr_data[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[10]), first, "Glymir/instr/presim_cov_top.sv", 169, 28, "", "v_toggle/presim_cov_top__D10_W8", "wr_data[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[11]), first, "Glymir/instr/presim_cov_top.sv", 169, 28, "", "v_toggle/presim_cov_top__D10_W8", "wr_data[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[12]), first, "Glymir/instr/presim_cov_top.sv", 169, 28, "", "v_toggle/presim_cov_top__D10_W8", "wr_data[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[13]), first, "Glymir/instr/presim_cov_top.sv", 170, 16, "", "v_toggle/presim_cov_top__D10_W8", "full", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[14]), first, "Glymir/instr/presim_cov_top.sv", 171, 16, "", "v_toggle/presim_cov_top__D10_W8", "rd_en", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[15]), first, "Glymir/instr/presim_cov_top.sv", 172, 28, "", "v_toggle/presim_cov_top__D10_W8", "rd_data[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[16]), first, "Glymir/instr/presim_cov_top.sv", 172, 28, "", "v_toggle/presim_cov_top__D10_W8", "rd_data[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[17]), first, "Glymir/instr/presim_cov_top.sv", 172, 28, "", "v_toggle/presim_cov_top__D10_W8", "rd_data[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[18]), first, "Glymir/instr/presim_cov_top.sv", 172, 28, "", "v_toggle/presim_cov_top__D10_W8", "rd_data[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[19]), first, "Glymir/instr/presim_cov_top.sv", 172, 28, "", "v_toggle/presim_cov_top__D10_W8", "rd_data[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[20]), first, "Glymir/instr/presim_cov_top.sv", 172, 28, "", "v_toggle/presim_cov_top__D10_W8", "rd_data[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[21]), first, "Glymir/instr/presim_cov_top.sv", 172, 28, "", "v_toggle/presim_cov_top__D10_W8", "rd_data[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[22]), first, "Glymir/instr/presim_cov_top.sv", 172, 28, "", "v_toggle/presim_cov_top__D10_W8", "rd_data[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "Glymir/instr/presim_cov_top.sv", 173, 16, "", "v_toggle/presim_cov_top__D10_W8", "empty", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[187]), first, "Glymir/instr/presim_cov_top.sv", 181, 5, "", "v_line/presim_cov_top__D10_W8", "block", "181-185");
}
