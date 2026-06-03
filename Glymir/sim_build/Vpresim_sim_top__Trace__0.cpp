// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vpresim_sim_top__Syms.h"


void Vpresim_sim_top___024root__trace_chg_0_sub_0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vpresim_sim_top___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_chg_0\n"); );
    // Init
    Vpresim_sim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpresim_sim_top___024root*>(voidSelf);
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vpresim_sim_top___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vpresim_sim_top___024root__trace_chg_0_sub_0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgCData(oldp+0,(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__rd_data),8);
        bufp->chgCData(oldp+1,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[0]),8);
        bufp->chgCData(oldp+2,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[1]),8);
        bufp->chgCData(oldp+3,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[2]),8);
        bufp->chgCData(oldp+4,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[3]),8);
        bufp->chgCData(oldp+5,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[4]),8);
        bufp->chgCData(oldp+6,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[5]),8);
        bufp->chgCData(oldp+7,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[6]),8);
        bufp->chgCData(oldp+8,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[7]),8);
        bufp->chgCData(oldp+9,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[8]),8);
        bufp->chgCData(oldp+10,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[9]),8);
        bufp->chgCData(oldp+11,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[10]),8);
        bufp->chgCData(oldp+12,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[11]),8);
        bufp->chgCData(oldp+13,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[12]),8);
        bufp->chgCData(oldp+14,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[13]),8);
        bufp->chgCData(oldp+15,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[14]),8);
        bufp->chgCData(oldp+16,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__mem[15]),8);
        bufp->chgCData(oldp+17,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__wr_ptr_r),5);
        bufp->chgCData(oldp+18,(vlSymsp->TOP__presim_sim_top.__PVT__dut__DOT__rd_ptr_r),5);
    }
    bufp->chgBit(oldp+19,(vlSymsp->TOP__presim_sim_top.__PVT__clk));
    bufp->chgBit(oldp+20,(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n));
    bufp->chgBit(oldp+21,(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en));
    bufp->chgCData(oldp+22,(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data),8);
    bufp->chgBit(oldp+23,(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__full));
    bufp->chgBit(oldp+24,(vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en));
    bufp->chgBit(oldp+25,(vlSymsp->TOP__presim_sim_top.__Vcellout__dut__empty));
    bufp->chgIData(oldp+26,(vlSymsp->TOP__presim_sim_top.__PVT__tb__DOT__unnamedblk2__DOT__timeout_ns),32);
    bufp->chgBit(oldp+27,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_fifo_empty));
    bufp->chgBit(oldp+28,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_fifo_full));
    bufp->chgBit(oldp+29,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_not_empty));
    bufp->chgBit(oldp+30,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_not_full));
    bufp->chgBit(oldp+31,(vlSymsp->TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_fifo_has_items));
    bufp->chgBit(oldp+32,(vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01.prev_from));
    bufp->chgBit(oldp+33,(vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01.hit_cov_trans_01));
    bufp->chgBit(oldp+34,(vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02.prev_from));
    bufp->chgBit(oldp+35,(vlSymsp->TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02.hit_cov_trans_02));
    bufp->chgBit(oldp+36,(vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_not_empty_x));
    bufp->chgBit(oldp+37,(vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_not_full_x));
    bufp->chgBit(oldp+38,(vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_wr_rd_active));
    bufp->chgBit(oldp+39,(vlSymsp->TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_wr_and_rd_mid_fill));
    bufp->chgIData(oldp+40,(vlSymsp->TOP__presim_sim_top__ast__u_ast_01.fire_count),32);
    bufp->chgIData(oldp+41,(vlSymsp->TOP__presim_sim_top__ast__u_ast_02.fire_count),32);
}

void Vpresim_sim_top___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_cleanup\n"); );
    // Init
    Vpresim_sim_top___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vpresim_sim_top___024root*>(voidSelf);
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
