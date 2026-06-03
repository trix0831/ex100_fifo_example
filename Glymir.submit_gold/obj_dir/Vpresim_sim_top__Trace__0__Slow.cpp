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

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__M5tLq__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("M5tLq", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__M5tLq__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("nuz", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("Ww2", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("My", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("M5tLq", VerilatedTracePrefixType::SCOPE_INTERFACE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__M5tLq__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->declBus(c+45,0,"eQ9cQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+46,0,"ag1R5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+21,0,"MicP0alGv8",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("raL", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"pIU4S",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+24,0,"C77AdO3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+25,0,"uDy8",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"e2BhL",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"UwZ5kzZ",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+27,0,"T4qb4",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+45,0,"eQ9cQ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+46,0,"ag1R5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("dGf", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+2+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+18,0,"tn81Lwq9",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+19,0,"d091YVYp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"pIU4S",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+24,0,"C77AdO3",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+25,0,"uDy8",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"e2BhL",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"UwZ5kzZ",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+27,0,"T4qb4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("ZlqH3tfBlQmnUtADaYXthyes", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("MvSAgkoCfQp90XMgOQGvjHbW", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("DLpsZDBSURD7eFYZYNvye2e9", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("ndNrwEsEU4OcFL7unAPrcnbD", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD__0(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__wYOjwIIH__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__P5wYoDav__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"uDy8",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"T4qb4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("wYOjwIIH", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__wYOjwIIH__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("P5wYoDav", VerilatedTracePrefixType::SCOPE_MODULE);
    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__P5wYoDav__0(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__M5tLq__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__M5tLq__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"pIU4S",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+24,0,"C77AdO3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+25,0,"uDy8",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"e2BhL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"UwZ5kzZ",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+27,0,"T4qb4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"T4qb4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"uDy8",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+28,0,"ULXBlSfUF0vRlG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+29,0,"zA6iNEgdIZWHX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+30,0,"Sok8q7k7j6hY4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+31,0,"syvXZoo3qvEi",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+32,0,"EPMJuV6WLpE087JW90",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"T4qb4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"DlmUyH7on",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"fPjltyu1oPqmfJ3N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"uDy8",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+35,0,"DlmUyH7on",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+36,0,"mHyMKfxGfNRjl8GS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"T4qb4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"uDy8",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"pIU4S",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"e2BhL",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+37,0,"VmI58nUxAHTzkZK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"ANrendg7KXV0a6",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"zXuQQ2dSYfCUl638",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"rIgEcPw7yMfsYkTWwQYtAm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__wYOjwIIH__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__wYOjwIIH__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"uDy8",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"T4qb4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+41,0,"EhHGmOMszT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__P5wYoDav__0(Vpresim_sim_top___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vpresim_sim_top___024root__trace_init_sub__TOP__presim_sim_top__Ww2__P5wYoDav__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+44,0,"zViBs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+43,0,"gOtoV",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+20,0,"DeG",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"l8mY4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"T4qb4",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+42,0,"EhHGmOMszT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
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
    bufp->fullCData(oldp+1,(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__UwZ5kzZ),8);
    bufp->fullCData(oldp+2,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[0]),8);
    bufp->fullCData(oldp+3,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[1]),8);
    bufp->fullCData(oldp+4,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[2]),8);
    bufp->fullCData(oldp+5,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[3]),8);
    bufp->fullCData(oldp+6,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[4]),8);
    bufp->fullCData(oldp+7,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[5]),8);
    bufp->fullCData(oldp+8,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[6]),8);
    bufp->fullCData(oldp+9,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[7]),8);
    bufp->fullCData(oldp+10,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[8]),8);
    bufp->fullCData(oldp+11,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[9]),8);
    bufp->fullCData(oldp+12,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[10]),8);
    bufp->fullCData(oldp+13,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[11]),8);
    bufp->fullCData(oldp+14,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[12]),8);
    bufp->fullCData(oldp+15,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[13]),8);
    bufp->fullCData(oldp+16,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[14]),8);
    bufp->fullCData(oldp+17,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__dGf[15]),8);
    bufp->fullCData(oldp+18,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__tn81Lwq9),5);
    bufp->fullCData(oldp+19,(vlSymsp->TOP__presim_sim_top.__PVT__raL__DOT__d091YVYp),5);
    bufp->fullBit(oldp+20,(vlSymsp->TOP__presim_sim_top.__PVT__DeG));
    bufp->fullIData(oldp+21,(vlSymsp->TOP__presim_sim_top.__PVT__My__DOT__unnamedblk2__DOT__MicP0alGv8),32);
    bufp->fullBit(oldp+22,(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4));
    bufp->fullBit(oldp+23,(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__pIU4S));
    bufp->fullCData(oldp+24,(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3),8);
    bufp->fullBit(oldp+25,(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__uDy8));
    bufp->fullBit(oldp+26,(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__e2BhL));
    bufp->fullBit(oldp+27,(vlSymsp->TOP__presim_sim_top.__Vcellout__raL__T4qb4));
    bufp->fullBit(oldp+28,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.ULXBlSfUF0vRlG));
    bufp->fullBit(oldp+29,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.zA6iNEgdIZWHX));
    bufp->fullBit(oldp+30,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.Sok8q7k7j6hY4));
    bufp->fullBit(oldp+31,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.syvXZoo3qvEi));
    bufp->fullBit(oldp+32,(vlSymsp->TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes.EPMJuV6WLpE087JW90));
    bufp->fullBit(oldp+33,(vlSymsp->TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW.DlmUyH7on));
    bufp->fullBit(oldp+34,(vlSymsp->TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW.fPjltyu1oPqmfJ3N));
    bufp->fullBit(oldp+35,(vlSymsp->TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9.DlmUyH7on));
    bufp->fullBit(oldp+36,(vlSymsp->TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9.mHyMKfxGfNRjl8GS));
    bufp->fullBit(oldp+37,(vlSymsp->TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD.VmI58nUxAHTzkZK));
    bufp->fullBit(oldp+38,(vlSymsp->TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD.ANrendg7KXV0a6));
    bufp->fullBit(oldp+39,(vlSymsp->TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD.zXuQQ2dSYfCUl638));
    bufp->fullBit(oldp+40,(vlSymsp->TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD.rIgEcPw7yMfsYkTWwQYtAm));
    bufp->fullIData(oldp+41,(vlSymsp->TOP__presim_sim_top__Ww2__wYOjwIIH.EhHGmOMszT),32);
    bufp->fullIData(oldp+42,(vlSymsp->TOP__presim_sim_top__Ww2__P5wYoDav.EhHGmOMszT),32);
}
