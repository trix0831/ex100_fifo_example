// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_dut_if__W8_D10.h"

VL_ATTR_COLD void Vpresim_sim_top_dut_if__W8_D10___configure_coverage(Vpresim_sim_top_dut_if__W8_D10* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          Vpresim_sim_top_dut_if__W8_D10___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "Glymir/tb/tb_top.sv", 22, 17, "", "v_toggle/dut_if__W8_D10", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "Glymir/tb/tb_top.sv", 24, 28, "", "v_toggle/dut_if__W8_D10", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4]), first, "Glymir/tb/tb_top.sv", 25, 28, "", "v_toggle/dut_if__W8_D10", "wr_en", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5]), first, "Glymir/tb/tb_top.sv", 26, 29, "", "v_toggle/dut_if__W8_D10", "wr_data[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6]), first, "Glymir/tb/tb_top.sv", 26, 29, "", "v_toggle/dut_if__W8_D10", "wr_data[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[7]), first, "Glymir/tb/tb_top.sv", 26, 29, "", "v_toggle/dut_if__W8_D10", "wr_data[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[8]), first, "Glymir/tb/tb_top.sv", 26, 29, "", "v_toggle/dut_if__W8_D10", "wr_data[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[9]), first, "Glymir/tb/tb_top.sv", 26, 29, "", "v_toggle/dut_if__W8_D10", "wr_data[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[10]), first, "Glymir/tb/tb_top.sv", 26, 29, "", "v_toggle/dut_if__W8_D10", "wr_data[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[11]), first, "Glymir/tb/tb_top.sv", 26, 29, "", "v_toggle/dut_if__W8_D10", "wr_data[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[12]), first, "Glymir/tb/tb_top.sv", 26, 29, "", "v_toggle/dut_if__W8_D10", "wr_data[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[13]), first, "Glymir/tb/tb_top.sv", 27, 28, "", "v_toggle/dut_if__W8_D10", "full", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[14]), first, "Glymir/tb/tb_top.sv", 28, 28, "", "v_toggle/dut_if__W8_D10", "rd_en", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[15]), first, "Glymir/tb/tb_top.sv", 29, 29, "", "v_toggle/dut_if__W8_D10", "rd_data[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[16]), first, "Glymir/tb/tb_top.sv", 29, 29, "", "v_toggle/dut_if__W8_D10", "rd_data[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[17]), first, "Glymir/tb/tb_top.sv", 29, 29, "", "v_toggle/dut_if__W8_D10", "rd_data[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[18]), first, "Glymir/tb/tb_top.sv", 29, 29, "", "v_toggle/dut_if__W8_D10", "rd_data[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[19]), first, "Glymir/tb/tb_top.sv", 29, 29, "", "v_toggle/dut_if__W8_D10", "rd_data[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[20]), first, "Glymir/tb/tb_top.sv", 29, 29, "", "v_toggle/dut_if__W8_D10", "rd_data[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[21]), first, "Glymir/tb/tb_top.sv", 29, 29, "", "v_toggle/dut_if__W8_D10", "rd_data[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[22]), first, "Glymir/tb/tb_top.sv", 29, 29, "", "v_toggle/dut_if__W8_D10", "rd_data[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "Glymir/tb/tb_top.sv", 30, 28, "", "v_toggle/dut_if__W8_D10", "empty", "");
}
