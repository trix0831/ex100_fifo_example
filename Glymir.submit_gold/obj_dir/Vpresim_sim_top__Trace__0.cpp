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
        bufp->chgCData(oldp+0,(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__UwZ5kzZ),8);
        bufp->chgCData(oldp+1,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[0]),8);
        bufp->chgCData(oldp+2,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[1]),8);
        bufp->chgCData(oldp+3,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[2]),8);
        bufp->chgCData(oldp+4,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[3]),8);
        bufp->chgCData(oldp+5,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[4]),8);
        bufp->chgCData(oldp+6,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[5]),8);
        bufp->chgCData(oldp+7,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[6]),8);
        bufp->chgCData(oldp+8,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[7]),8);
        bufp->chgCData(oldp+9,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[8]),8);
        bufp->chgCData(oldp+10,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[9]),8);
        bufp->chgCData(oldp+11,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[10]),8);
        bufp->chgCData(oldp+12,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[11]),8);
        bufp->chgCData(oldp+13,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[12]),8);
        bufp->chgCData(oldp+14,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[13]),8);
        bufp->chgCData(oldp+15,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[14]),8);
        bufp->chgCData(oldp+16,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[15]),8);
        bufp->chgCData(oldp+17,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__tn81Lwq9),5);
        bufp->chgCData(oldp+18,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__d091YVYp),5);
    }
    bufp->chgBit(oldp+19,(vlSymsp->TOP__presim_sim_top.__PVT__DeG));
    bufp->chgIData(oldp+20,(vlSymsp->TOP__presim_sim_top.__PVT__My__DOT__unnamedblk2__DOT__MicP0alGv8),32);
    bufp->chgBit(oldp+21,(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4));
    bufp->chgBit(oldp+22,(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__pIU4S));
    bufp->chgCData(oldp+23,(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3),8);
    bufp->chgBit(oldp+24,(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__uDy8));
    bufp->chgBit(oldp+25,(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__e2BhL));
    bufp->chgBit(oldp+26,(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4));
    bufp->chgBit(oldp+27,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.ULXBlSfUF0vRlG));
    bufp->chgBit(oldp+28,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.zA6iNEgdIZWHX));
    bufp->chgBit(oldp+29,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.Sok8q7k7j6hY4));
    bufp->chgBit(oldp+30,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.syvXZoo3qvEi));
    bufp->chgBit(oldp+31,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.EPMJuV6WLpE087JW90));
    bufp->chgBit(oldp+32,(vlSymsp->TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW.DlmUyH7on));
    bufp->chgBit(oldp+33,(vlSymsp->TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW.fPjltyu1oPqmfJ3N));
    bufp->chgBit(oldp+34,(vlSymsp->TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9.DlmUyH7on));
    bufp->chgBit(oldp+35,(vlSymsp->TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9.mHyMKfxGfNRjl8GS));
    bufp->chgBit(oldp+36,(vlSymsp->TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD.VmI58nUxAHTzkZK));
    bufp->chgBit(oldp+37,(vlSymsp->TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD.ANrendg7KXV0a6));
    bufp->chgBit(oldp+38,(vlSymsp->TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD.zXuQQ2dSYfCUl638));
    bufp->chgBit(oldp+39,(vlSymsp->TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD.rIgEcPw7yMfsYkTWwQYtAm));
    bufp->chgIData(oldp+40,(vlSymsp->TOP__presim_sim_top__Ww2__wYOjwIIH.EhHGmOMszT),32);
    bufp->chgIData(oldp+41,(vlSymsp->TOP__presim_sim_top__Ww2__P5wYoDav.EhHGmOMszT),32);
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
