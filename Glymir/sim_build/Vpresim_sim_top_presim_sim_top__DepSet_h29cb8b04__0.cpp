// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top__Syms.h"
#include "Vpresim_sim_top_presim_sim_top.h"

VL_INLINE_OPT VlCoroutine Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__0(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__0\n"); );
    // Init
    IData/*31:0*/ tb__DOT____Vrepeat0;
    tb__DOT____Vrepeat0 = 0;
    IData/*31:0*/ tb__DOT____Vrepeat1;
    tb__DOT____Vrepeat1 = 0;
    IData/*31:0*/ tb__DOT____Vrepeat2;
    tb__DOT____Vrepeat2 = 0;
    std::string __Vtask_tb__DOT__test_01_directed_vcd__0__vcd_path;
    IData/*31:0*/ __Vtask_tb__DOT__test_01_directed_vcd__0__replay_cycles;
    __Vtask_tb__DOT__test_01_directed_vcd__0__replay_cycles = 0;
    IData/*31:0*/ __Vtask_tb__DOT__test_02_crv__2__unnamedblk1__DOT__num_txn;
    __Vtask_tb__DOT__test_02_crv__2__unnamedblk1__DOT__num_txn = 0;
    IData/*31:0*/ __Vtask_tb__DOT__test_02_crv__2__errors;
    __Vtask_tb__DOT__test_02_crv__2__errors = 0;
    IData/*31:0*/ __Vtask_tb__DOT__do_reset__3__cycles;
    __Vtask_tb__DOT__do_reset__3__cycles = 0;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<5>/*159:0*/ __Vtemp_6;
    // Body
    if (VL_UNLIKELY(VL_TESTPLUSARGS_I(std::string{"TEST_01"}))) {
        VL_WRITEF("[PRESIM TEST START] TEST_01 at time %0t\n",
                  64,VL_TIME_UNITED_Q(1),-12);
        vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n = 0U;
        vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en = 0U;
        vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data = 0U;
        vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en = 0U;
        tb__DOT____Vrepeat0 = 2U;
        while (VL_LTS_III(32, 0U, tb__DOT____Vrepeat0)) {
            co_await vlSymsp->TOP.__VtrigSched_hca463fde__0.trigger(0U, 
                                                                    nullptr, 
                                                                    "@(posedge presim_sim_top.clk)", 
                                                                    "Glymir/tb/tb_top.sv", 
                                                                    56);
            ++(vlSymsp->__Vcoverage[170]);
            tb__DOT____Vrepeat0 = (tb__DOT____Vrepeat0 
                                   - (IData)(1U));
        }
        vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n = 1U;
        co_await vlSymsp->TOP.__VtrigSched_hca463fde__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(posedge presim_sim_top.clk)", 
                                                                "Glymir/tb/tb_top.sv", 
                                                                58);
        ++(vlSymsp->__Vcoverage[171]);
        __Vtemp_2[0U] = 0x443d2573U;
        __Vtemp_2[1U] = 0x595f5643U;
        __Vtemp_2[2U] = 0x45504c41U;
        __Vtemp_2[3U] = 0x52U;
        if (VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(4, __Vtemp_2), 
                                 __Vtask_tb__DOT__test_01_directed_vcd__0__vcd_path)) {
            VL_WRITEF("[PRESIM] TEST_01: +REPLAY_VCD=%@ \342\200\224 CloudSim drives replay\n",
                      -1,&(__Vtask_tb__DOT__test_01_directed_vcd__0__vcd_path));
            __Vtemp_3[0U] = 0x533d2564U;
            __Vtemp_3[1U] = 0x59434c45U;
            __Vtemp_3[2U] = 0x41595f43U;
            __Vtemp_3[3U] = 0x5245504cU;
            if (VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_3), 
                                     __Vtask_tb__DOT__test_01_directed_vcd__0__replay_cycles)) {
                ++(vlSymsp->__Vcoverage[173]);
            } else {
                __Vtask_tb__DOT__test_01_directed_vcd__0__replay_cycles = 0x2710U;
                ++(vlSymsp->__Vcoverage[172]);
            }
            tb__DOT____Vrepeat1 = __Vtask_tb__DOT__test_01_directed_vcd__0__replay_cycles;
            while (VL_LTS_III(32, 0U, tb__DOT____Vrepeat1)) {
                co_await vlSymsp->TOP.__VtrigSched_hca463fde__0.trigger(0U, 
                                                                        nullptr, 
                                                                        "@(posedge presim_sim_top.clk)", 
                                                                        "Glymir/tb/tb_top.sv", 
                                                                        76);
                ++(vlSymsp->__Vcoverage[174]);
                tb__DOT____Vrepeat1 = (tb__DOT____Vrepeat1 
                                       - (IData)(1U));
            }
            ++(vlSymsp->__Vcoverage[175]);
        } else {
            VL_WRITEF("[PRESIM] TEST_01: no +REPLAY_VCD= provided, skipping directed replay\n");
            ++(vlSymsp->__Vcoverage[176]);
        }
        VL_WRITEF("[PRESIM TEST DONE] TEST_01 at time %0t\n",
                  64,VL_TIME_UNITED_Q(1),-12);
        ++(vlSymsp->__Vcoverage[177]);
        ++(vlSymsp->__Vcoverage[180]);
    } else {
        ++(vlSymsp->__Vcoverage[181]);
    }
    if (VL_UNLIKELY(VL_TESTPLUSARGS_I(std::string{"TEST_02"}))) {
        __Vtask_tb__DOT__test_02_crv__2__errors = 0U;
        VL_WRITEF("[PRESIM TEST START] TEST_02 at time %0t\n",
                  64,VL_TIME_UNITED_Q(1),-12);
        __Vtask_tb__DOT__do_reset__3__cycles = 2U;
        vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n = 0U;
        vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en = 0U;
        vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data = 0U;
        vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en = 0U;
        tb__DOT____Vrepeat0 = __Vtask_tb__DOT__do_reset__3__cycles;
        while (VL_LTS_III(32, 0U, tb__DOT____Vrepeat0)) {
            co_await vlSymsp->TOP.__VtrigSched_hca463fde__0.trigger(0U, 
                                                                    nullptr, 
                                                                    "@(posedge presim_sim_top.clk)", 
                                                                    "Glymir/tb/tb_top.sv", 
                                                                    56);
            ++(vlSymsp->__Vcoverage[170]);
            tb__DOT____Vrepeat0 = (tb__DOT____Vrepeat0 
                                   - (IData)(1U));
        }
        vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n = 1U;
        co_await vlSymsp->TOP.__VtrigSched_hca463fde__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(posedge presim_sim_top.clk)", 
                                                                "Glymir/tb/tb_top.sv", 
                                                                58);
        ++(vlSymsp->__Vcoverage[171]);
        __Vtask_tb__DOT__test_02_crv__2__unnamedblk1__DOT__num_txn = 0x1388U;
        __Vtemp_6[0U] = 0x533d2564U;
        __Vtemp_6[1U] = 0x54494f4eU;
        __Vtemp_6[2U] = 0x4e534143U;
        __Vtemp_6[3U] = 0x5f545241U;
        __Vtemp_6[4U] = 0x4e554dU;
        (void)VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(5, __Vtemp_6), 
                                   __Vtask_tb__DOT__test_02_crv__2__unnamedblk1__DOT__num_txn);
        tb__DOT____Vrepeat2 = __Vtask_tb__DOT__test_02_crv__2__unnamedblk1__DOT__num_txn;
        while (VL_LTS_III(32, 0U, tb__DOT____Vrepeat2)) {
            vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en 
                = ((~ (IData)(vlSelf->__Vcellout__dut__full)) 
                   & (0x46U > VL_URANDOM_RANGE_I(0U, 0x63U)));
            vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data 
                = (0xffU & VL_RANDOM_I());
            vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en 
                = ((~ (IData)(vlSelf->__Vcellout__dut__empty)) 
                   & (0x46U > VL_URANDOM_RANGE_I(0U, 0x63U)));
            co_await vlSymsp->TOP.__VtrigSched_hca463fde__0.trigger(0U, 
                                                                    nullptr, 
                                                                    "@(posedge presim_sim_top.clk)", 
                                                                    "Glymir/tb/tb_top.sv", 
                                                                    105);
            ++(vlSymsp->__Vcoverage[178]);
            tb__DOT____Vrepeat2 = (tb__DOT____Vrepeat2 
                                   - (IData)(1U));
        }
        VL_WRITEF("[PRESIM TEST DONE] TEST_02 at time %0t errors=%0d\n",
                  64,VL_TIME_UNITED_Q(1),-12,32,__Vtask_tb__DOT__test_02_crv__2__errors);
        ++(vlSymsp->__Vcoverage[179]);
        ++(vlSymsp->__Vcoverage[182]);
    } else {
        ++(vlSymsp->__Vcoverage[183]);
    }
    VL_FINISH_MT("Glymir/tb/tb_top.sv", 121, "");
    ++(vlSymsp->__Vcoverage[184]);
}

VL_INLINE_OPT VlCoroutine Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__1(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__1\n"); );
    // Init
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x533d2564U;
    __Vtemp_1[1U] = 0x55545f4eU;
    __Vtemp_1[2U] = 0x494d454fU;
    __Vtemp_1[3U] = 0x54U;
    if (VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_1), 
                             vlSelf->__PVT__tb__DOT__unnamedblk2__DOT__timeout_ns)) {
        ++(vlSymsp->__Vcoverage[186]);
    } else {
        vlSelf->__PVT__tb__DOT__unnamedblk2__DOT__timeout_ns = 0xf4240U;
        ++(vlSymsp->__Vcoverage[185]);
    }
    co_await vlSymsp->TOP.__VdlySched.delay(VL_RTOIROUND_Q_D(
                                                             (1.00000000000000011e+03 
                                                              * 
                                                              VL_ISTOR_D_I(32, vlSelf->__PVT__tb__DOT__unnamedblk2__DOT__timeout_ns))), 
                                            nullptr, 
                                            "Glymir/tb/tb_top.sv", 
                                            132);
    VL_WRITEF("[%0t] %%Fatal: tb_top.sv:134: Assertion failed in %Npresim_sim_top.tb.unnamedblk2: TIMEOUT: simulation exceeded %0d ns\n",
              64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
              32,vlSelf->__PVT__tb__DOT__unnamedblk2__DOT__timeout_ns);
    VL_STOP_MT("Glymir/tb/tb_top.sv", 134, "");
}

VL_INLINE_OPT VlCoroutine Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__2(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSymsp->TOP.__VdlySched.delay(5ULL, 
                                                nullptr, 
                                                "Glymir/presim_sim_top.sv", 
                                                24);
        vlSelf->__PVT__clk = (1U & (~ (IData)(vlSelf->__PVT__clk)));
        ++(vlSymsp->__Vcoverage[2]);
    }
}

VL_INLINE_OPT void Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__0(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__0\n"); );
    // Body
    if (((IData)(vlSelf->__PVT__clk) ^ (IData)(vlSelf->__Vtogcov__clk))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelf->__Vtogcov__clk = vlSelf->__PVT__clk;
    }
}

VL_INLINE_OPT void Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__1(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__1\n"); );
    // Body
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
}

VL_INLINE_OPT void Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__0(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__0\n"); );
    // Init
    CData/*3:0*/ __Vdlyvdim0__dut__DOT__mem__v0;
    __Vdlyvdim0__dut__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__dut__DOT__mem__v0;
    __Vdlyvval__dut__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__dut__DOT__mem__v0;
    __Vdlyvset__dut__DOT__mem__v0 = 0;
    // Body
    ++(vlSymsp->__Vcoverage[165]);
    ++(vlSymsp->__Vcoverage[169]);
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n)))) {
        ++(vlSymsp->__Vcoverage[164]);
        ++(vlSymsp->__Vcoverage[168]);
    }
    __Vdlyvset__dut__DOT__mem__v0 = 0U;
    if (vlSymsp->TOP__presim_sim_top__iface.__PVT__rst_n) {
        if ((1U & (~ ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en) 
                      & (~ (IData)(vlSelf->__Vcellout__dut__full)))))) {
            ++(vlSymsp->__Vcoverage[163]);
        }
        if (((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_en) 
             & (~ (IData)(vlSelf->__Vcellout__dut__full)))) {
            ++(vlSymsp->__Vcoverage[162]);
            __Vdlyvval__dut__DOT__mem__v0 = vlSymsp->TOP__presim_sim_top__iface.__PVT__wr_data;
            __Vdlyvset__dut__DOT__mem__v0 = 1U;
            __Vdlyvdim0__dut__DOT__mem__v0 = (0xfU 
                                              & (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r));
            vlSelf->__PVT__dut__DOT__wr_ptr_r = (0x1fU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r)));
        }
        if ((1U & (~ ((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en) 
                      & (~ (IData)(vlSelf->__Vcellout__dut__empty)))))) {
            ++(vlSymsp->__Vcoverage[167]);
        }
        if (((IData)(vlSymsp->TOP__presim_sim_top__iface.__PVT__rd_en) 
             & (~ (IData)(vlSelf->__Vcellout__dut__empty)))) {
            ++(vlSymsp->__Vcoverage[166]);
            vlSelf->__Vcellout__dut__rd_data = vlSelf->__PVT__dut__DOT__mem
                [(0xfU & (IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r))];
            vlSelf->__PVT__dut__DOT__rd_ptr_r = (0x1fU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r)));
        }
    } else {
        vlSelf->__PVT__dut__DOT__wr_ptr_r = 0U;
        vlSelf->__PVT__dut__DOT__rd_ptr_r = 0U;
        vlSelf->__Vcellout__dut__rd_data = 0U;
    }
    if (__Vdlyvset__dut__DOT__mem__v0) {
        vlSelf->__PVT__dut__DOT__mem[__Vdlyvdim0__dut__DOT__mem__v0] 
            = __Vdlyvval__dut__DOT__mem__v0;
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
}

VL_INLINE_OPT void Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__3(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__3\n"); );
    // Body
    vlSelf->__Vcellout__dut__full = (((1U & ((IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r) 
                                             >> 4U)) 
                                      != (1U & ((IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r) 
                                                >> 4U))) 
                                     & ((0xfU & (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r)) 
                                        == (0xfU & (IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r))));
    vlSelf->__Vcellout__dut__empty = ((IData)(vlSelf->__PVT__dut__DOT__rd_ptr_r) 
                                      == (IData)(vlSelf->__PVT__dut__DOT__wr_ptr_r));
    if (((IData)(vlSelf->__Vcellout__dut__full) ^ (IData)(vlSelf->dut__DOT____Vtogcov__full))) {
        ++(vlSymsp->__Vcoverage[13]);
        vlSelf->dut__DOT____Vtogcov__full = vlSelf->__Vcellout__dut__full;
    }
    if (((IData)(vlSelf->__Vcellout__dut__empty) ^ (IData)(vlSelf->dut__DOT____Vtogcov__empty))) {
        ++(vlSymsp->__Vcoverage[23]);
        vlSelf->dut__DOT____Vtogcov__empty = vlSelf->__Vcellout__dut__empty;
    }
}
