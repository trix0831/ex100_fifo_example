// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_presim_sim_top.h"

VL_ATTR_COLD void Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top\n"); );
    // Body
    vlSelf->__PVT__clk = 0U;
    ++(vlSymsp->__Vcoverage[1]);
}

VL_ATTR_COLD void Vpresim_sim_top_presim_sim_top___stl_sequent__TOP__presim_sim_top__0(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___stl_sequent__TOP__presim_sim_top__0\n"); );
    // Body
    if (((IData)(vlSelf->__PVT__clk) ^ (IData)(vlSelf->__Vtogcov__clk))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelf->__Vtogcov__clk = vlSelf->__PVT__clk;
    }
    if (((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) 
         ^ (IData)(vlSelf->dut__DOT____Vtogcov__rst_n))) {
        ++(vlSymsp->__Vcoverage[3]);
        vlSelf->dut__DOT____Vtogcov__rst_n = vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n;
    }
    if (((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en) 
         ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_en))) {
        ++(vlSymsp->__Vcoverage[4]);
        vlSelf->dut__DOT____Vtogcov__wr_en = vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en;
    }
    if (((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en) 
         ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_en))) {
        ++(vlSymsp->__Vcoverage[14]);
        vlSelf->dut__DOT____Vtogcov__rd_en = vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en;
    }
    if ((1U & ((IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[152]);
        vlSelf->dut__DOT____Vtogcov__wr_ptr_r = ((0x1eU 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)) 
                                                 | (1U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[153]);
        vlSelf->dut__DOT____Vtogcov__wr_ptr_r = ((0x1dU 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)) 
                                                 | (2U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[154]);
        vlSelf->dut__DOT____Vtogcov__wr_ptr_r = ((0x1bU 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)) 
                                                 | (4U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[155]);
        vlSelf->dut__DOT____Vtogcov__wr_ptr_r = ((0x17U 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)) 
                                                 | (8U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[156]);
        vlSelf->dut__DOT____Vtogcov__wr_ptr_r = ((0xfU 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__wr_ptr_r)) 
                                                 | (0x10U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[157]);
        vlSelf->dut__DOT____Vtogcov__rd_ptr_r = ((0x1eU 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)) 
                                                 | (1U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[158]);
        vlSelf->dut__DOT____Vtogcov__rd_ptr_r = ((0x1dU 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)) 
                                                 | (2U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[159]);
        vlSelf->dut__DOT____Vtogcov__rd_ptr_r = ((0x1bU 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)) 
                                                 | (4U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[160]);
        vlSelf->dut__DOT____Vtogcov__rd_ptr_r = ((0x17U 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)) 
                                                 | (8U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)))) {
        ++(vlSymsp->__Vcoverage[161]);
        vlSelf->dut__DOT____Vtogcov__rd_ptr_r = ((0xfU 
                                                  & (IData)(vlSelf->dut__DOT____Vtogcov__rd_ptr_r)) 
                                                 | (0x10U 
                                                    & (IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r)));
    }
    vlSelf->__Vcellout__dut__empty = ((IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r) 
                                      == (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r));
    vlSelf->__Vcellout__dut__full = (((1U & ((IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r) 
                                             >> 4U)) 
                                      != (1U & ((IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r) 
                                                >> 4U))) 
                                     & ((0xfU & (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r)) 
                                        == (0xfU & (IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r))));
    if ((1U & ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)))) {
        ++(vlSymsp->__Vcoverage[5]);
        vlSelf->dut__DOT____Vtogcov__wr_data = ((0xfeU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)) 
                                                | (1U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)))) {
        ++(vlSymsp->__Vcoverage[6]);
        vlSelf->dut__DOT____Vtogcov__wr_data = ((0xfdU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)) 
                                                | (2U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)))) {
        ++(vlSymsp->__Vcoverage[7]);
        vlSelf->dut__DOT____Vtogcov__wr_data = ((0xfbU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)) 
                                                | (4U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)))) {
        ++(vlSymsp->__Vcoverage[8]);
        vlSelf->dut__DOT____Vtogcov__wr_data = ((0xf7U 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)) 
                                                | (8U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data)));
    }
    if ((0x10U & ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)))) {
        ++(vlSymsp->__Vcoverage[9]);
        vlSelf->dut__DOT____Vtogcov__wr_data = ((0xefU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)) 
                                                | (0x10U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data)));
    }
    if ((0x20U & ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)))) {
        ++(vlSymsp->__Vcoverage[10]);
        vlSelf->dut__DOT____Vtogcov__wr_data = ((0xdfU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)) 
                                                | (0x20U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data)));
    }
    if ((0x40U & ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)))) {
        ++(vlSymsp->__Vcoverage[11]);
        vlSelf->dut__DOT____Vtogcov__wr_data = ((0xbfU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)) 
                                                | (0x40U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data)));
    }
    if ((0x80U & ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)))) {
        ++(vlSymsp->__Vcoverage[12]);
        vlSelf->dut__DOT____Vtogcov__wr_data = ((0x7fU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__wr_data)) 
                                                | (0x80U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data)));
    }
    if ((1U & ((IData)(vlSelf->__Vcellout__dut__rd_data) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)))) {
        ++(vlSymsp->__Vcoverage[15]);
        vlSelf->dut__DOT____Vtogcov__rd_data = ((0xfeU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)) 
                                                | (1U 
                                                   & (IData)(vlSelf->__Vcellout__dut__rd_data)));
    }
    if ((2U & ((IData)(vlSelf->__Vcellout__dut__rd_data) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)))) {
        ++(vlSymsp->__Vcoverage[16]);
        vlSelf->dut__DOT____Vtogcov__rd_data = ((0xfdU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)) 
                                                | (2U 
                                                   & (IData)(vlSelf->__Vcellout__dut__rd_data)));
    }
    if ((4U & ((IData)(vlSelf->__Vcellout__dut__rd_data) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)))) {
        ++(vlSymsp->__Vcoverage[17]);
        vlSelf->dut__DOT____Vtogcov__rd_data = ((0xfbU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)) 
                                                | (4U 
                                                   & (IData)(vlSelf->__Vcellout__dut__rd_data)));
    }
    if ((8U & ((IData)(vlSelf->__Vcellout__dut__rd_data) 
               ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)))) {
        ++(vlSymsp->__Vcoverage[18]);
        vlSelf->dut__DOT____Vtogcov__rd_data = ((0xf7U 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)) 
                                                | (8U 
                                                   & (IData)(vlSelf->__Vcellout__dut__rd_data)));
    }
    if ((0x10U & ((IData)(vlSelf->__Vcellout__dut__rd_data) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)))) {
        ++(vlSymsp->__Vcoverage[19]);
        vlSelf->dut__DOT____Vtogcov__rd_data = ((0xefU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)) 
                                                | (0x10U 
                                                   & (IData)(vlSelf->__Vcellout__dut__rd_data)));
    }
    if ((0x20U & ((IData)(vlSelf->__Vcellout__dut__rd_data) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)))) {
        ++(vlSymsp->__Vcoverage[20]);
        vlSelf->dut__DOT____Vtogcov__rd_data = ((0xdfU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)) 
                                                | (0x20U 
                                                   & (IData)(vlSelf->__Vcellout__dut__rd_data)));
    }
    if ((0x40U & ((IData)(vlSelf->__Vcellout__dut__rd_data) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)))) {
        ++(vlSymsp->__Vcoverage[21]);
        vlSelf->dut__DOT____Vtogcov__rd_data = ((0xbfU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)) 
                                                | (0x40U 
                                                   & (IData)(vlSelf->__Vcellout__dut__rd_data)));
    }
    if ((0x80U & ((IData)(vlSelf->__Vcellout__dut__rd_data) 
                  ^ (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)))) {
        ++(vlSymsp->__Vcoverage[22]);
        vlSelf->dut__DOT____Vtogcov__rd_data = ((0x7fU 
                                                 & (IData)(vlSelf->dut__DOT____Vtogcov__rd_data)) 
                                                | (0x80U 
                                                   & (IData)(vlSelf->__Vcellout__dut__rd_data)));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[0U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [0U]))) {
        ++(vlSymsp->__Vcoverage[24]);
        vlSelf->dut__DOT____Vtogcov__mem[0U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [0U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [0U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[0U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [0U]))) {
        ++(vlSymsp->__Vcoverage[25]);
        vlSelf->dut__DOT____Vtogcov__mem[0U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [0U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [0U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[0U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [0U]))) {
        ++(vlSymsp->__Vcoverage[26]);
        vlSelf->dut__DOT____Vtogcov__mem[0U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [0U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [0U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[0U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [0U]))) {
        ++(vlSymsp->__Vcoverage[27]);
        vlSelf->dut__DOT____Vtogcov__mem[0U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [0U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [0U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[0U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[28]);
        vlSelf->dut__DOT____Vtogcov__mem[0U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [0U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [0U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[0U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[29]);
        vlSelf->dut__DOT____Vtogcov__mem[0U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [0U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [0U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[0U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[30]);
        vlSelf->dut__DOT____Vtogcov__mem[0U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [0U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [0U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[0U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[31]);
        vlSelf->dut__DOT____Vtogcov__mem[0U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [0U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [0U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[1U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [1U]))) {
        ++(vlSymsp->__Vcoverage[32]);
        vlSelf->dut__DOT____Vtogcov__mem[1U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [1U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [1U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[1U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [1U]))) {
        ++(vlSymsp->__Vcoverage[33]);
        vlSelf->dut__DOT____Vtogcov__mem[1U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [1U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [1U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[1U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [1U]))) {
        ++(vlSymsp->__Vcoverage[34]);
        vlSelf->dut__DOT____Vtogcov__mem[1U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [1U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [1U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[1U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [1U]))) {
        ++(vlSymsp->__Vcoverage[35]);
        vlSelf->dut__DOT____Vtogcov__mem[1U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [1U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [1U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[1U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[36]);
        vlSelf->dut__DOT____Vtogcov__mem[1U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [1U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [1U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[1U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[37]);
        vlSelf->dut__DOT____Vtogcov__mem[1U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [1U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [1U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[1U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[38]);
        vlSelf->dut__DOT____Vtogcov__mem[1U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [1U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [1U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[1U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[39]);
        vlSelf->dut__DOT____Vtogcov__mem[1U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [1U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [1U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[2U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [2U]))) {
        ++(vlSymsp->__Vcoverage[40]);
        vlSelf->dut__DOT____Vtogcov__mem[2U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [2U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [2U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[2U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [2U]))) {
        ++(vlSymsp->__Vcoverage[41]);
        vlSelf->dut__DOT____Vtogcov__mem[2U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [2U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [2U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[2U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [2U]))) {
        ++(vlSymsp->__Vcoverage[42]);
        vlSelf->dut__DOT____Vtogcov__mem[2U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [2U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [2U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[2U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [2U]))) {
        ++(vlSymsp->__Vcoverage[43]);
        vlSelf->dut__DOT____Vtogcov__mem[2U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [2U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [2U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[2U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[44]);
        vlSelf->dut__DOT____Vtogcov__mem[2U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [2U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [2U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[2U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[45]);
        vlSelf->dut__DOT____Vtogcov__mem[2U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [2U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [2U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[2U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[46]);
        vlSelf->dut__DOT____Vtogcov__mem[2U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [2U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [2U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[2U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[47]);
        vlSelf->dut__DOT____Vtogcov__mem[2U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [2U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [2U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[3U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [3U]))) {
        ++(vlSymsp->__Vcoverage[48]);
        vlSelf->dut__DOT____Vtogcov__mem[3U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [3U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [3U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[3U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [3U]))) {
        ++(vlSymsp->__Vcoverage[49]);
        vlSelf->dut__DOT____Vtogcov__mem[3U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [3U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [3U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[3U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [3U]))) {
        ++(vlSymsp->__Vcoverage[50]);
        vlSelf->dut__DOT____Vtogcov__mem[3U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [3U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [3U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[3U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [3U]))) {
        ++(vlSymsp->__Vcoverage[51]);
        vlSelf->dut__DOT____Vtogcov__mem[3U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [3U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [3U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[3U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[52]);
        vlSelf->dut__DOT____Vtogcov__mem[3U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [3U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [3U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[3U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[53]);
        vlSelf->dut__DOT____Vtogcov__mem[3U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [3U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [3U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[3U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[54]);
        vlSelf->dut__DOT____Vtogcov__mem[3U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [3U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [3U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[3U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[55]);
        vlSelf->dut__DOT____Vtogcov__mem[3U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [3U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [3U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[4U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [4U]))) {
        ++(vlSymsp->__Vcoverage[56]);
        vlSelf->dut__DOT____Vtogcov__mem[4U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [4U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [4U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[4U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [4U]))) {
        ++(vlSymsp->__Vcoverage[57]);
        vlSelf->dut__DOT____Vtogcov__mem[4U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [4U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [4U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[4U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [4U]))) {
        ++(vlSymsp->__Vcoverage[58]);
        vlSelf->dut__DOT____Vtogcov__mem[4U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [4U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [4U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[4U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [4U]))) {
        ++(vlSymsp->__Vcoverage[59]);
        vlSelf->dut__DOT____Vtogcov__mem[4U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [4U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [4U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[4U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[60]);
        vlSelf->dut__DOT____Vtogcov__mem[4U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [4U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [4U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[4U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[61]);
        vlSelf->dut__DOT____Vtogcov__mem[4U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [4U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [4U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[4U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[62]);
        vlSelf->dut__DOT____Vtogcov__mem[4U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [4U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [4U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[4U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[63]);
        vlSelf->dut__DOT____Vtogcov__mem[4U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [4U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [4U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[5U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [5U]))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelf->dut__DOT____Vtogcov__mem[5U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [5U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [5U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[5U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [5U]))) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelf->dut__DOT____Vtogcov__mem[5U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [5U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [5U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[5U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [5U]))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelf->dut__DOT____Vtogcov__mem[5U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [5U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [5U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[5U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [5U]))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelf->dut__DOT____Vtogcov__mem[5U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [5U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [5U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[5U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelf->dut__DOT____Vtogcov__mem[5U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [5U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [5U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[5U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelf->dut__DOT____Vtogcov__mem[5U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [5U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [5U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[5U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelf->dut__DOT____Vtogcov__mem[5U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [5U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [5U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[5U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelf->dut__DOT____Vtogcov__mem[5U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [5U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [5U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[6U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [6U]))) {
        ++(vlSymsp->__Vcoverage[72]);
        vlSelf->dut__DOT____Vtogcov__mem[6U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [6U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [6U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[6U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [6U]))) {
        ++(vlSymsp->__Vcoverage[73]);
        vlSelf->dut__DOT____Vtogcov__mem[6U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [6U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [6U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[6U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [6U]))) {
        ++(vlSymsp->__Vcoverage[74]);
        vlSelf->dut__DOT____Vtogcov__mem[6U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [6U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [6U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[6U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [6U]))) {
        ++(vlSymsp->__Vcoverage[75]);
        vlSelf->dut__DOT____Vtogcov__mem[6U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [6U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [6U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[6U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[76]);
        vlSelf->dut__DOT____Vtogcov__mem[6U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [6U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [6U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[6U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[77]);
        vlSelf->dut__DOT____Vtogcov__mem[6U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [6U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [6U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[6U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[78]);
        vlSelf->dut__DOT____Vtogcov__mem[6U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [6U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [6U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[6U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[79]);
        vlSelf->dut__DOT____Vtogcov__mem[6U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [6U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [6U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[7U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [7U]))) {
        ++(vlSymsp->__Vcoverage[80]);
        vlSelf->dut__DOT____Vtogcov__mem[7U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [7U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [7U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[7U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [7U]))) {
        ++(vlSymsp->__Vcoverage[81]);
        vlSelf->dut__DOT____Vtogcov__mem[7U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [7U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [7U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[7U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [7U]))) {
        ++(vlSymsp->__Vcoverage[82]);
        vlSelf->dut__DOT____Vtogcov__mem[7U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [7U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [7U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[7U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [7U]))) {
        ++(vlSymsp->__Vcoverage[83]);
        vlSelf->dut__DOT____Vtogcov__mem[7U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [7U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [7U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[7U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[84]);
        vlSelf->dut__DOT____Vtogcov__mem[7U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [7U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [7U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[7U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[85]);
        vlSelf->dut__DOT____Vtogcov__mem[7U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [7U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [7U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[7U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[86]);
        vlSelf->dut__DOT____Vtogcov__mem[7U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [7U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [7U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[7U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[87]);
        vlSelf->dut__DOT____Vtogcov__mem[7U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [7U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [7U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[8U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [8U]))) {
        ++(vlSymsp->__Vcoverage[88]);
        vlSelf->dut__DOT____Vtogcov__mem[8U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [8U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [8U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[8U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [8U]))) {
        ++(vlSymsp->__Vcoverage[89]);
        vlSelf->dut__DOT____Vtogcov__mem[8U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [8U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [8U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[8U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [8U]))) {
        ++(vlSymsp->__Vcoverage[90]);
        vlSelf->dut__DOT____Vtogcov__mem[8U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [8U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [8U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[8U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [8U]))) {
        ++(vlSymsp->__Vcoverage[91]);
        vlSelf->dut__DOT____Vtogcov__mem[8U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [8U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [8U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[8U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [8U]))) {
        ++(vlSymsp->__Vcoverage[92]);
        vlSelf->dut__DOT____Vtogcov__mem[8U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [8U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [8U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[8U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [8U]))) {
        ++(vlSymsp->__Vcoverage[93]);
        vlSelf->dut__DOT____Vtogcov__mem[8U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [8U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [8U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[8U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [8U]))) {
        ++(vlSymsp->__Vcoverage[94]);
        vlSelf->dut__DOT____Vtogcov__mem[8U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [8U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [8U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[8U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [8U]))) {
        ++(vlSymsp->__Vcoverage[95]);
        vlSelf->dut__DOT____Vtogcov__mem[8U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [8U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [8U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[9U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [9U]))) {
        ++(vlSymsp->__Vcoverage[96]);
        vlSelf->dut__DOT____Vtogcov__mem[9U] = ((0xfeU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [9U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [9U]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[9U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [9U]))) {
        ++(vlSymsp->__Vcoverage[97]);
        vlSelf->dut__DOT____Vtogcov__mem[9U] = ((0xfdU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [9U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [9U]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[9U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [9U]))) {
        ++(vlSymsp->__Vcoverage[98]);
        vlSelf->dut__DOT____Vtogcov__mem[9U] = ((0xfbU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [9U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [9U]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[9U] ^ vlSelf->dut__DOT____Vtogcov__mem
               [9U]))) {
        ++(vlSymsp->__Vcoverage[99]);
        vlSelf->dut__DOT____Vtogcov__mem[9U] = ((0xf7U 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [9U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [9U]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[9U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [9U]))) {
        ++(vlSymsp->__Vcoverage[100]);
        vlSelf->dut__DOT____Vtogcov__mem[9U] = ((0xefU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [9U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [9U]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[9U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [9U]))) {
        ++(vlSymsp->__Vcoverage[101]);
        vlSelf->dut__DOT____Vtogcov__mem[9U] = ((0xdfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [9U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [9U]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[9U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [9U]))) {
        ++(vlSymsp->__Vcoverage[102]);
        vlSelf->dut__DOT____Vtogcov__mem[9U] = ((0xbfU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [9U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [9U]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[9U] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [9U]))) {
        ++(vlSymsp->__Vcoverage[103]);
        vlSelf->dut__DOT____Vtogcov__mem[9U] = ((0x7fU 
                                                 & vlSelf->dut__DOT____Vtogcov__mem
                                                 [9U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__dut__DOT__mem
                                                   [9U]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[0xaU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xaU]))) {
        ++(vlSymsp->__Vcoverage[104]);
        vlSelf->dut__DOT____Vtogcov__mem[0xaU] = ((0xfeU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xaU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xaU]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[0xaU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xaU]))) {
        ++(vlSymsp->__Vcoverage[105]);
        vlSelf->dut__DOT____Vtogcov__mem[0xaU] = ((0xfdU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xaU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xaU]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[0xaU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xaU]))) {
        ++(vlSymsp->__Vcoverage[106]);
        vlSelf->dut__DOT____Vtogcov__mem[0xaU] = ((0xfbU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xaU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xaU]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[0xaU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xaU]))) {
        ++(vlSymsp->__Vcoverage[107]);
        vlSelf->dut__DOT____Vtogcov__mem[0xaU] = ((0xf7U 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xaU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xaU]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[0xaU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xaU]))) {
        ++(vlSymsp->__Vcoverage[108]);
        vlSelf->dut__DOT____Vtogcov__mem[0xaU] = ((0xefU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xaU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xaU]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[0xaU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xaU]))) {
        ++(vlSymsp->__Vcoverage[109]);
        vlSelf->dut__DOT____Vtogcov__mem[0xaU] = ((0xdfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xaU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xaU]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[0xaU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xaU]))) {
        ++(vlSymsp->__Vcoverage[110]);
        vlSelf->dut__DOT____Vtogcov__mem[0xaU] = ((0xbfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xaU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xaU]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[0xaU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xaU]))) {
        ++(vlSymsp->__Vcoverage[111]);
        vlSelf->dut__DOT____Vtogcov__mem[0xaU] = ((0x7fU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xaU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xaU]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[0xbU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xbU]))) {
        ++(vlSymsp->__Vcoverage[112]);
        vlSelf->dut__DOT____Vtogcov__mem[0xbU] = ((0xfeU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xbU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xbU]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[0xbU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xbU]))) {
        ++(vlSymsp->__Vcoverage[113]);
        vlSelf->dut__DOT____Vtogcov__mem[0xbU] = ((0xfdU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xbU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xbU]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[0xbU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xbU]))) {
        ++(vlSymsp->__Vcoverage[114]);
        vlSelf->dut__DOT____Vtogcov__mem[0xbU] = ((0xfbU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xbU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xbU]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[0xbU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xbU]))) {
        ++(vlSymsp->__Vcoverage[115]);
        vlSelf->dut__DOT____Vtogcov__mem[0xbU] = ((0xf7U 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xbU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xbU]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[0xbU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xbU]))) {
        ++(vlSymsp->__Vcoverage[116]);
        vlSelf->dut__DOT____Vtogcov__mem[0xbU] = ((0xefU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xbU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xbU]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[0xbU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xbU]))) {
        ++(vlSymsp->__Vcoverage[117]);
        vlSelf->dut__DOT____Vtogcov__mem[0xbU] = ((0xdfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xbU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xbU]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[0xbU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xbU]))) {
        ++(vlSymsp->__Vcoverage[118]);
        vlSelf->dut__DOT____Vtogcov__mem[0xbU] = ((0xbfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xbU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xbU]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[0xbU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xbU]))) {
        ++(vlSymsp->__Vcoverage[119]);
        vlSelf->dut__DOT____Vtogcov__mem[0xbU] = ((0x7fU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xbU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xbU]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[0xcU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xcU]))) {
        ++(vlSymsp->__Vcoverage[120]);
        vlSelf->dut__DOT____Vtogcov__mem[0xcU] = ((0xfeU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xcU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xcU]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[0xcU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xcU]))) {
        ++(vlSymsp->__Vcoverage[121]);
        vlSelf->dut__DOT____Vtogcov__mem[0xcU] = ((0xfdU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xcU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xcU]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[0xcU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xcU]))) {
        ++(vlSymsp->__Vcoverage[122]);
        vlSelf->dut__DOT____Vtogcov__mem[0xcU] = ((0xfbU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xcU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xcU]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[0xcU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xcU]))) {
        ++(vlSymsp->__Vcoverage[123]);
        vlSelf->dut__DOT____Vtogcov__mem[0xcU] = ((0xf7U 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xcU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xcU]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[0xcU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xcU]))) {
        ++(vlSymsp->__Vcoverage[124]);
        vlSelf->dut__DOT____Vtogcov__mem[0xcU] = ((0xefU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xcU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xcU]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[0xcU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xcU]))) {
        ++(vlSymsp->__Vcoverage[125]);
        vlSelf->dut__DOT____Vtogcov__mem[0xcU] = ((0xdfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xcU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xcU]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[0xcU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xcU]))) {
        ++(vlSymsp->__Vcoverage[126]);
        vlSelf->dut__DOT____Vtogcov__mem[0xcU] = ((0xbfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xcU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xcU]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[0xcU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xcU]))) {
        ++(vlSymsp->__Vcoverage[127]);
        vlSelf->dut__DOT____Vtogcov__mem[0xcU] = ((0x7fU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xcU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xcU]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[0xdU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xdU]))) {
        ++(vlSymsp->__Vcoverage[128]);
        vlSelf->dut__DOT____Vtogcov__mem[0xdU] = ((0xfeU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xdU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xdU]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[0xdU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xdU]))) {
        ++(vlSymsp->__Vcoverage[129]);
        vlSelf->dut__DOT____Vtogcov__mem[0xdU] = ((0xfdU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xdU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xdU]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[0xdU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xdU]))) {
        ++(vlSymsp->__Vcoverage[130]);
        vlSelf->dut__DOT____Vtogcov__mem[0xdU] = ((0xfbU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xdU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xdU]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[0xdU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xdU]))) {
        ++(vlSymsp->__Vcoverage[131]);
        vlSelf->dut__DOT____Vtogcov__mem[0xdU] = ((0xf7U 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xdU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xdU]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[0xdU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xdU]))) {
        ++(vlSymsp->__Vcoverage[132]);
        vlSelf->dut__DOT____Vtogcov__mem[0xdU] = ((0xefU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xdU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xdU]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[0xdU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xdU]))) {
        ++(vlSymsp->__Vcoverage[133]);
        vlSelf->dut__DOT____Vtogcov__mem[0xdU] = ((0xdfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xdU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xdU]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[0xdU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xdU]))) {
        ++(vlSymsp->__Vcoverage[134]);
        vlSelf->dut__DOT____Vtogcov__mem[0xdU] = ((0xbfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xdU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xdU]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[0xdU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xdU]))) {
        ++(vlSymsp->__Vcoverage[135]);
        vlSelf->dut__DOT____Vtogcov__mem[0xdU] = ((0x7fU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xdU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xdU]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[0xeU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xeU]))) {
        ++(vlSymsp->__Vcoverage[136]);
        vlSelf->dut__DOT____Vtogcov__mem[0xeU] = ((0xfeU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xeU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xeU]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[0xeU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xeU]))) {
        ++(vlSymsp->__Vcoverage[137]);
        vlSelf->dut__DOT____Vtogcov__mem[0xeU] = ((0xfdU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xeU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xeU]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[0xeU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xeU]))) {
        ++(vlSymsp->__Vcoverage[138]);
        vlSelf->dut__DOT____Vtogcov__mem[0xeU] = ((0xfbU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xeU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xeU]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[0xeU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xeU]))) {
        ++(vlSymsp->__Vcoverage[139]);
        vlSelf->dut__DOT____Vtogcov__mem[0xeU] = ((0xf7U 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xeU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xeU]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[0xeU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xeU]))) {
        ++(vlSymsp->__Vcoverage[140]);
        vlSelf->dut__DOT____Vtogcov__mem[0xeU] = ((0xefU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xeU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xeU]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[0xeU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xeU]))) {
        ++(vlSymsp->__Vcoverage[141]);
        vlSelf->dut__DOT____Vtogcov__mem[0xeU] = ((0xdfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xeU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xeU]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[0xeU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xeU]))) {
        ++(vlSymsp->__Vcoverage[142]);
        vlSelf->dut__DOT____Vtogcov__mem[0xeU] = ((0xbfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xeU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xeU]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[0xeU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xeU]))) {
        ++(vlSymsp->__Vcoverage[143]);
        vlSelf->dut__DOT____Vtogcov__mem[0xeU] = ((0x7fU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xeU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xeU]));
    }
    if ((1U & (vlSelf->__PVT__dut__DOT__mem[0xfU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xfU]))) {
        ++(vlSymsp->__Vcoverage[144]);
        vlSelf->dut__DOT____Vtogcov__mem[0xfU] = ((0xfeU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xfU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xfU]));
    }
    if ((2U & (vlSelf->__PVT__dut__DOT__mem[0xfU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xfU]))) {
        ++(vlSymsp->__Vcoverage[145]);
        vlSelf->dut__DOT____Vtogcov__mem[0xfU] = ((0xfdU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xfU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xfU]));
    }
    if ((4U & (vlSelf->__PVT__dut__DOT__mem[0xfU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xfU]))) {
        ++(vlSymsp->__Vcoverage[146]);
        vlSelf->dut__DOT____Vtogcov__mem[0xfU] = ((0xfbU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xfU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xfU]));
    }
    if ((8U & (vlSelf->__PVT__dut__DOT__mem[0xfU] ^ 
               vlSelf->dut__DOT____Vtogcov__mem[0xfU]))) {
        ++(vlSymsp->__Vcoverage[147]);
        vlSelf->dut__DOT____Vtogcov__mem[0xfU] = ((0xf7U 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xfU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xfU]));
    }
    if ((0x10U & (vlSelf->__PVT__dut__DOT__mem[0xfU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xfU]))) {
        ++(vlSymsp->__Vcoverage[148]);
        vlSelf->dut__DOT____Vtogcov__mem[0xfU] = ((0xefU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xfU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xfU]));
    }
    if ((0x20U & (vlSelf->__PVT__dut__DOT__mem[0xfU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xfU]))) {
        ++(vlSymsp->__Vcoverage[149]);
        vlSelf->dut__DOT____Vtogcov__mem[0xfU] = ((0xdfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xfU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xfU]));
    }
    if ((0x40U & (vlSelf->__PVT__dut__DOT__mem[0xfU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xfU]))) {
        ++(vlSymsp->__Vcoverage[150]);
        vlSelf->dut__DOT____Vtogcov__mem[0xfU] = ((0xbfU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xfU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xfU]));
    }
    if ((0x80U & (vlSelf->__PVT__dut__DOT__mem[0xfU] 
                  ^ vlSelf->dut__DOT____Vtogcov__mem
                  [0xfU]))) {
        ++(vlSymsp->__Vcoverage[151]);
        vlSelf->dut__DOT____Vtogcov__mem[0xfU] = ((0x7fU 
                                                   & vlSelf->dut__DOT____Vtogcov__mem
                                                   [0xfU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__dut__DOT__mem
                                                     [0xfU]));
    }
    if (((IData)(vlSelf->__Vcellout__dut__empty) ^ (IData)(vlSelf->dut__DOT____Vtogcov__empty))) {
        ++(vlSymsp->__Vcoverage[23]);
        vlSelf->dut__DOT____Vtogcov__empty = vlSelf->__Vcellout__dut__empty;
    }
    if (((IData)(vlSelf->__Vcellout__dut__full) ^ (IData)(vlSelf->dut__DOT____Vtogcov__full))) {
        ++(vlSymsp->__Vcoverage[13]);
        vlSelf->dut__DOT____Vtogcov__full = vlSelf->__Vcellout__dut__full;
    }
}

VL_ATTR_COLD void Vpresim_sim_top_presim_sim_top___configure_coverage(Vpresim_sim_top_presim_sim_top* vlSelf, bool first) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___configure_coverage\n"); );
    // Body
    if (false && first) {}  // Prevent unused
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "Glymir/presim_sim_top.sv", 21, 11, "", "v_toggle/presim_sim_top", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[1]), first, "Glymir/presim_sim_top.sv", 22, 5, "", "v_line/presim_sim_top", "block", "22");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[2]), first, "Glymir/presim_sim_top.sv", 24, 5, "", "v_line/presim_sim_top", "block", "24");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "rtl/sync_fifo.sv", 19, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[3]), first, "rtl/sync_fifo.sv", 20, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rst_n", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[4]), first, "rtl/sync_fifo.sv", 23, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_en", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[5]), first, "rtl/sync_fifo.sv", 24, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_data[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[6]), first, "rtl/sync_fifo.sv", 24, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_data[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[7]), first, "rtl/sync_fifo.sv", 24, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_data[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[8]), first, "rtl/sync_fifo.sv", 24, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_data[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[9]), first, "rtl/sync_fifo.sv", 24, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_data[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[10]), first, "rtl/sync_fifo.sv", 24, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_data[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[11]), first, "rtl/sync_fifo.sv", 24, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_data[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[12]), first, "rtl/sync_fifo.sv", 24, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_data[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[13]), first, "rtl/sync_fifo.sv", 25, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "full", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[14]), first, "rtl/sync_fifo.sv", 28, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_en", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[15]), first, "rtl/sync_fifo.sv", 29, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_data[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[16]), first, "rtl/sync_fifo.sv", 29, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_data[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[17]), first, "rtl/sync_fifo.sv", 29, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_data[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[18]), first, "rtl/sync_fifo.sv", 29, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_data[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[19]), first, "rtl/sync_fifo.sv", 29, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_data[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[20]), first, "rtl/sync_fifo.sv", 29, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_data[5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[21]), first, "rtl/sync_fifo.sv", 29, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_data[6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[22]), first, "rtl/sync_fifo.sv", 29, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_data[7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[23]), first, "rtl/sync_fifo.sv", 30, 30, ".dut", "v_toggle/sync_fifo__W8_D10", "empty", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[24]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[0][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[25]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[0][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[26]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[0][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[27]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[0][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[28]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[0][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[29]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[0][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[30]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[0][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[31]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[0][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[32]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[1][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[33]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[1][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[34]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[1][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[35]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[1][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[36]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[1][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[37]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[1][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[38]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[1][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[39]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[1][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[40]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[2][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[41]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[2][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[42]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[2][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[43]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[2][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[44]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[2][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[45]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[2][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[46]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[2][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[47]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[2][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[48]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[3][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[49]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[3][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[50]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[3][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[51]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[3][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[52]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[3][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[53]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[3][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[54]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[3][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[55]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[3][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[56]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[4][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[57]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[4][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[58]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[4][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[59]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[4][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[60]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[4][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[61]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[4][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[62]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[4][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[63]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[4][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[64]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[5][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[65]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[5][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[66]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[5][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[67]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[5][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[68]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[5][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[69]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[5][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[70]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[5][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[71]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[5][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[72]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[6][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[73]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[6][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[74]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[6][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[75]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[6][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[76]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[6][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[77]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[6][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[78]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[6][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[79]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[6][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[80]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[7][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[81]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[7][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[82]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[7][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[83]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[7][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[84]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[7][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[85]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[7][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[86]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[7][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[87]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[7][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[88]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[8][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[89]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[8][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[90]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[8][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[91]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[8][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[92]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[8][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[93]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[8][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[94]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[8][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[95]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[8][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[96]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[9][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[97]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[9][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[98]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[9][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[99]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[9][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[100]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[9][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[101]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[9][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[102]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[9][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[103]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[9][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[104]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[10][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[105]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[10][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[106]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[10][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[107]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[10][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[108]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[10][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[109]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[10][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[110]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[10][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[111]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[10][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[112]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[11][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[113]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[11][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[114]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[11][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[115]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[11][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[116]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[11][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[117]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[11][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[118]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[11][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[119]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[11][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[120]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[12][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[121]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[12][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[122]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[12][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[123]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[12][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[124]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[12][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[125]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[12][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[126]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[12][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[127]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[12][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[128]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[13][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[129]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[13][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[130]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[13][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[131]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[13][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[132]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[13][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[133]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[13][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[134]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[13][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[135]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[13][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[136]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[14][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[137]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[14][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[138]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[14][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[139]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[14][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[140]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[14][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[141]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[14][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[142]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[14][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[143]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[14][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[144]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[15][0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[145]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[15][1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[146]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[15][2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[147]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[15][3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[148]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[15][4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[149]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[15][5]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[150]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[15][6]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[151]), first, "rtl/sync_fifo.sv", 39, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "mem[15][7]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[152]), first, "rtl/sync_fifo.sv", 42, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_ptr_r[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[153]), first, "rtl/sync_fifo.sv", 42, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_ptr_r[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[154]), first, "rtl/sync_fifo.sv", 42, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_ptr_r[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[155]), first, "rtl/sync_fifo.sv", 42, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_ptr_r[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[156]), first, "rtl/sync_fifo.sv", 42, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "wr_ptr_r[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[157]), first, "rtl/sync_fifo.sv", 43, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_ptr_r[0]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[158]), first, "rtl/sync_fifo.sv", 43, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_ptr_r[1]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[159]), first, "rtl/sync_fifo.sv", 43, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_ptr_r[2]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[160]), first, "rtl/sync_fifo.sv", 43, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_ptr_r[3]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[161]), first, "rtl/sync_fifo.sv", 43, 23, ".dut", "v_toggle/sync_fifo__W8_D10", "rd_ptr_r[4]", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[162]), first, "rtl/sync_fifo.sv", 54, 18, ".dut", "v_branch/sync_fifo__W8_D10", "if", "54-56");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[163]), first, "rtl/sync_fifo.sv", 54, 19, ".dut", "v_branch/sync_fifo__W8_D10", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[164]), first, "rtl/sync_fifo.sv", 52, 9, ".dut", "v_line/sync_fifo__W8_D10", "elsif", "52-53");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[165]), first, "rtl/sync_fifo.sv", 51, 5, ".dut", "v_line/sync_fifo__W8_D10", "block", "51");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[166]), first, "rtl/sync_fifo.sv", 65, 18, ".dut", "v_branch/sync_fifo__W8_D10", "if", "65-67");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[167]), first, "rtl/sync_fifo.sv", 65, 19, ".dut", "v_branch/sync_fifo__W8_D10", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[168]), first, "rtl/sync_fifo.sv", 62, 9, ".dut", "v_line/sync_fifo__W8_D10", "elsif", "62-64");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[169]), first, "rtl/sync_fifo.sv", 61, 5, ".dut", "v_line/sync_fifo__W8_D10", "block", "61");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[0]), first, "Glymir/tb/tb_top.sv", 40, 17, ".tb", "v_toggle/tb_top__W8_D10_Iz1", "clk", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[170]), first, "Glymir/tb/tb_top.sv", 56, 9, ".tb", "v_line/tb_top__W8_D10_Iz1", "block", "56");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[171]), first, "Glymir/tb/tb_top.sv", 50, 20, ".tb", "v_line/tb_top__W8_D10_Iz1", "block", "50-51,53-58");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[172]), first, "Glymir/tb/tb_top.sv", 74, 13, ".tb", "v_branch/tb_top__W8_D10_Iz1", "if", "74-75");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[173]), first, "Glymir/tb/tb_top.sv", 74, 14, ".tb", "v_branch/tb_top__W8_D10_Iz1", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[174]), first, "Glymir/tb/tb_top.sv", 76, 13, ".tb", "v_line/tb_top__W8_D10_Iz1", "block", "76");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[175]), first, "Glymir/tb/tb_top.sv", 71, 9, ".tb", "v_branch/tb_top__W8_D10_Iz1", "if", "71-73,76");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[176]), first, "Glymir/tb/tb_top.sv", 71, 10, ".tb", "v_branch/tb_top__W8_D10_Iz1", "else", "77-78");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[177]), first, "Glymir/tb/tb_top.sv", 66, 20, ".tb", "v_line/tb_top__W8_D10_Iz1", "block", "66,69-70,80");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[178]), first, "Glymir/tb/tb_top.sv", 100, 9, ".tb", "v_line/tb_top__W8_D10_Iz1", "block", "100,102-105");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[179]), first, "Glymir/tb/tb_top.sv", 89, 20, ".tb", "v_line/tb_top__W8_D10_Iz1", "block", "89,91-92,94,96-98,100,112");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[180]), first, "Glymir/tb/tb_top.sv", 119, 9, ".tb", "v_branch/tb_top__W8_D10_Iz1", "if", "119");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[181]), first, "Glymir/tb/tb_top.sv", 119, 10, ".tb", "v_branch/tb_top__W8_D10_Iz1", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[182]), first, "Glymir/tb/tb_top.sv", 120, 9, ".tb", "v_branch/tb_top__W8_D10_Iz1", "if", "120");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[183]), first, "Glymir/tb/tb_top.sv", 120, 10, ".tb", "v_branch/tb_top__W8_D10_Iz1", "else", "");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[184]), first, "Glymir/tb/tb_top.sv", 118, 5, ".tb", "v_line/tb_top__W8_D10_Iz1", "block", "118,121");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[185]), first, "Glymir/tb/tb_top.sv", 129, 9, ".tb", "v_branch/tb_top__W8_D10_Iz1", "if", "129-130");
    vlSelf->__vlCoverInsert(&(vlSymsp->__Vcoverage[186]), first, "Glymir/tb/tb_top.sv", 129, 10, ".tb", "v_branch/tb_top__W8_D10_Iz1", "else", "");
}
