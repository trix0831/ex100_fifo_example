// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vpresim_sim_top__Syms.h"


VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("presim_sim_top", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__0(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__iface__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("iface", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__iface__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("cov", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("ast", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"wr_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"wr_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+24,0,"full",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"rd_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"rd_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+26,0,"empty",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+45,0,"PTR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+46,0,"CNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+2+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+18,0,"wr_ptr_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+19,0,"rd_ptr_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->popPrefix();
    tracep->pushPrefix("tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("iface", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__iface__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+45,0,"PTR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+46,0,"CNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+27,0,"timeout_ns",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"wr_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"wr_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+24,0,"full",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"rd_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"rd_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+26,0,"empty",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("u_cov_state_cov_state_01", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("u_cov_trans_cov_trans_01", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("u_cov_trans_cov_trans_02", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("u_cov_cross_cov_cross_01", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__u_ast_01__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__u_ast_02__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"full",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"empty",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("u_ast_01", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__u_ast_01__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("u_ast_02", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__u_ast_02__0(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__iface__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__iface__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"wr_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+23,0,"wr_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+24,0,"full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"rd_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"rd_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+26,0,"empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_state_cov_state_01__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"empty",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"full",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+28,0,"hit_fifo_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"hit_fifo_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+30,0,"hit_not_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"hit_not_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+32,0,"hit_fifo_has_items",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"empty",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"prev_from",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"hit_cov_trans_01",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"full",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"prev_from",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"hit_cov_trans_02",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"empty",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"full",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"wr_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"rd_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"hit_not_empty_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"hit_not_full_x",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"hit_wr_rd_active",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"hit_wr_and_rd_mid_fill",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__u_ast_01__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__u_ast_01__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"full",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"empty",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+41,0,"fire_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__u_ast_02__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__ast__u_ast_02__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+21,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"empty",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"fire_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_top(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_top\n"); );
    // Body
    Vpresim_sim_top___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vpresim_sim_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vpresim_sim_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_register(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vpresim_sim_top___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vpresim_sim_top___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vpresim_sim_top___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vpresim_sim_top___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_const_0_sub_0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_const_0\n"); );
    // Init
    Vpresim_sim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpresim_sim_top___024root*>(voidSelf);
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vpresim_sim_top___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_const_0_sub_0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+43,(8U),32);
    bufp->fullIData(oldp+44,(0x10U),32);
    bufp->fullIData(oldp+45,(4U),32);
    bufp->fullIData(oldp+46,(5U),32);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_full_0_sub_0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_full_0\n"); );
    // Init
    Vpresim_sim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpresim_sim_top___024root*>(voidSelf);
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vpresim_sim_top___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_full_0_sub_0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__rd_data),8);
    bufp->fullCData(oldp+2,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[0]),8);
    bufp->fullCData(oldp+3,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[1]),8);
    bufp->fullCData(oldp+4,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[2]),8);
    bufp->fullCData(oldp+5,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[3]),8);
    bufp->fullCData(oldp+6,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[4]),8);
    bufp->fullCData(oldp+7,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[5]),8);
    bufp->fullCData(oldp+8,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[6]),8);
    bufp->fullCData(oldp+9,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[7]),8);
    bufp->fullCData(oldp+10,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[8]),8);
    bufp->fullCData(oldp+11,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[9]),8);
    bufp->fullCData(oldp+12,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[10]),8);
    bufp->fullCData(oldp+13,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[11]),8);
    bufp->fullCData(oldp+14,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[12]),8);
    bufp->fullCData(oldp+15,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[13]),8);
    bufp->fullCData(oldp+16,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[14]),8);
    bufp->fullCData(oldp+17,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[15]),8);
    bufp->fullCData(oldp+18,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__wr_ptr_r),5);
    bufp->fullCData(oldp+19,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__rd_ptr_r),5);
    bufp->fullBit(oldp+20,(vlSymsp->TOP__presim_sim_top.__PVT__clk));
    bufp->fullBit(oldp+21,(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n));
    bufp->fullBit(oldp+22,(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en));
    bufp->fullCData(oldp+23,(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data),8);
    bufp->fullBit(oldp+24,(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full));
    bufp->fullBit(oldp+25,(vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en));
    bufp->fullBit(oldp+26,(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty));
    bufp->fullIData(oldp+27,(vlSymsp->TOP__presim_sim_top.__PVT__tb__DOT__unnamedblk2__DOT__timeout_ns),32);
    bufp->fullBit(oldp+28,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_fifo_empty));
    bufp->fullBit(oldp+29,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_fifo_full));
    bufp->fullBit(oldp+30,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_not_empty));
    bufp->fullBit(oldp+31,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_not_full));
    bufp->fullBit(oldp+32,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_fifo_has_items));
    bufp->fullBit(oldp+33,(vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01.prev_from));
    bufp->fullBit(oldp+34,(vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01.hit_cov_trans_01));
    bufp->fullBit(oldp+35,(vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02.prev_from));
    bufp->fullBit(oldp+36,(vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02.hit_cov_trans_02));
    bufp->fullBit(oldp+37,(vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_not_empty_x));
    bufp->fullBit(oldp+38,(vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_not_full_x));
    bufp->fullBit(oldp+39,(vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_wr_rd_active));
    bufp->fullBit(oldp+40,(vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_wr_and_rd_mid_fill));
    bufp->fullIData(oldp+41,(vlSymsp->TOP__presim_sim_top__ast__u_ast_01.fire_count),32);
    bufp->fullIData(oldp+42,(vlSymsp->TOP__presim_sim_top__ast__u_ast_02.fire_count),32);
}
