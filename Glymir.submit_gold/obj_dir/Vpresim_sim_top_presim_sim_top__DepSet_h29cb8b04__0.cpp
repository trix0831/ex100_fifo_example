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
    IData/*31:0*/ My__DOT____Vrepeat0;
    My__DOT____Vrepeat0 = 0;
    IData/*31:0*/ My__DOT____Vrepeat1;
    My__DOT____Vrepeat1 = 0;
    IData/*31:0*/ My__DOT____Vrepeat2;
    My__DOT____Vrepeat2 = 0;
    std::string __Vtask_My__DOT__tpweAjJEwJRn9xjJ4Q4n__0__Fkfdn2Il;
    IData/*31:0*/ __Vtask_My__DOT__tpweAjJEwJRn9xjJ4Q4n__0__edkXivSw4zZ9M;
    __Vtask_My__DOT__tpweAjJEwJRn9xjJ4Q4n__0__edkXivSw4zZ9M = 0;
    IData/*31:0*/ __Vtask_My__DOT__xBSgV2v7nBI__2__unnamedblk1__DOT__KIRrMQR;
    __Vtask_My__DOT__xBSgV2v7nBI__2__unnamedblk1__DOT__KIRrMQR = 0;
    IData/*31:0*/ __Vtask_My__DOT__xBSgV2v7nBI__2__CZGBa9;
    __Vtask_My__DOT__xBSgV2v7nBI__2__CZGBa9 = 0;
    IData/*31:0*/ __Vtask_My__DOT__r9fJLTvS__3__CFsqKi;
    __Vtask_My__DOT__r9fJLTvS__3__CFsqKi = 0;
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_3;
    VlWide<5>/*159:0*/ __Vtemp_6;
    // Body
    if (VL_UNLIKELY(VL_TESTPLUSARGS_I(std::string{"TEST_01"}))) {
        VL_WRITEF("[PRESIM TEST START] TEST_01 at time %0t\n",
                  64,VL_TIME_UNITED_Q(1),-12);
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4 = 0U;
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__pIU4S = 0U;
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3 = 0U;
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__e2BhL = 0U;
        My__DOT____Vrepeat0 = 2U;
        while (VL_LTS_III(32, 0U, My__DOT____Vrepeat0)) {
            co_await vlSymsp->TOP.__VtrigSched_h89171175__0.trigger(0U, 
                                                                    nullptr, 
                                                                    "@(posedge presim_sim_top.DeG)", 
                                                                    "Glymir.submit/tb/tb_top.sv", 
                                                                    56);
            ++(vlSymsp->__Vcoverage[170]);
            My__DOT____Vrepeat0 = (My__DOT____Vrepeat0 
                                   - (IData)(1U));
        }
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4 = 1U;
        co_await vlSymsp->TOP.__VtrigSched_h89171175__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(posedge presim_sim_top.DeG)", 
                                                                "Glymir.submit/tb/tb_top.sv", 
                                                                58);
        ++(vlSymsp->__Vcoverage[171]);
        __Vtemp_2[0U] = 0x443d2573U;
        __Vtemp_2[1U] = 0x595f5643U;
        __Vtemp_2[2U] = 0x45504c41U;
        __Vtemp_2[3U] = 0x52U;
        if (VL_VALUEPLUSARGS_INN(64, VL_CVT_PACK_STR_NW(4, __Vtemp_2), 
                                 __Vtask_My__DOT__tpweAjJEwJRn9xjJ4Q4n__0__Fkfdn2Il)) {
            VL_WRITEF("[PRESIM] TEST_01: +REPLAY_VCD=%@ \342\200\224 CloudSim drives replay\n",
                      -1,&(__Vtask_My__DOT__tpweAjJEwJRn9xjJ4Q4n__0__Fkfdn2Il));
            __Vtemp_3[0U] = 0x533d2564U;
            __Vtemp_3[1U] = 0x59434c45U;
            __Vtemp_3[2U] = 0x41595f43U;
            __Vtemp_3[3U] = 0x5245504cU;
            if (VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_3), 
                                     __Vtask_My__DOT__tpweAjJEwJRn9xjJ4Q4n__0__edkXivSw4zZ9M)) {
                ++(vlSymsp->__Vcoverage[173]);
            } else {
                __Vtask_My__DOT__tpweAjJEwJRn9xjJ4Q4n__0__edkXivSw4zZ9M = 0x2710U;
                ++(vlSymsp->__Vcoverage[172]);
            }
            My__DOT____Vrepeat1 = __Vtask_My__DOT__tpweAjJEwJRn9xjJ4Q4n__0__edkXivSw4zZ9M;
            while (VL_LTS_III(32, 0U, My__DOT____Vrepeat1)) {
                co_await vlSymsp->TOP.__VtrigSched_h89171175__0.trigger(0U, 
                                                                        nullptr, 
                                                                        "@(posedge presim_sim_top.DeG)", 
                                                                        "Glymir.submit/tb/tb_top.sv", 
                                                                        76);
                ++(vlSymsp->__Vcoverage[174]);
                My__DOT____Vrepeat1 = (My__DOT____Vrepeat1 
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
        __Vtask_My__DOT__xBSgV2v7nBI__2__CZGBa9 = 0U;
        VL_WRITEF("[PRESIM TEST START] TEST_02 at time %0t\n",
                  64,VL_TIME_UNITED_Q(1),-12);
        __Vtask_My__DOT__r9fJLTvS__3__CFsqKi = 2U;
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4 = 0U;
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__pIU4S = 0U;
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3 = 0U;
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__e2BhL = 0U;
        My__DOT____Vrepeat0 = __Vtask_My__DOT__r9fJLTvS__3__CFsqKi;
        while (VL_LTS_III(32, 0U, My__DOT____Vrepeat0)) {
            co_await vlSymsp->TOP.__VtrigSched_h89171175__0.trigger(0U, 
                                                                    nullptr, 
                                                                    "@(posedge presim_sim_top.DeG)", 
                                                                    "Glymir.submit/tb/tb_top.sv", 
                                                                    56);
            ++(vlSymsp->__Vcoverage[170]);
            My__DOT____Vrepeat0 = (My__DOT____Vrepeat0 
                                   - (IData)(1U));
        }
        vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4 = 1U;
        co_await vlSymsp->TOP.__VtrigSched_h89171175__0.trigger(0U, 
                                                                nullptr, 
                                                                "@(posedge presim_sim_top.DeG)", 
                                                                "Glymir.submit/tb/tb_top.sv", 
                                                                58);
        ++(vlSymsp->__Vcoverage[171]);
        __Vtask_My__DOT__xBSgV2v7nBI__2__unnamedblk1__DOT__KIRrMQR = 0x1388U;
        __Vtemp_6[0U] = 0x533d2564U;
        __Vtemp_6[1U] = 0x54494f4eU;
        __Vtemp_6[2U] = 0x4e534143U;
        __Vtemp_6[3U] = 0x5f545241U;
        __Vtemp_6[4U] = 0x4e554dU;
        (void)VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(5, __Vtemp_6), 
                                   __Vtask_My__DOT__xBSgV2v7nBI__2__unnamedblk1__DOT__KIRrMQR);
        My__DOT____Vrepeat2 = __Vtask_My__DOT__xBSgV2v7nBI__2__unnamedblk1__DOT__KIRrMQR;
        while (VL_LTS_III(32, 0U, My__DOT____Vrepeat2)) {
            vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__pIU4S 
                = ((~ (IData)(vlSelf->__Vcellout__raL__uDy8)) 
                   & (0x46U > VL_URANDOM_RANGE_I(0U, 0x63U)));
            vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3 
                = (0xffU & VL_RANDOM_I());
            vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__e2BhL 
                = ((~ (IData)(vlSelf->__Vcellout__raL__T4qb4)) 
                   & (0x46U > VL_URANDOM_RANGE_I(0U, 0x63U)));
            co_await vlSymsp->TOP.__VtrigSched_h89171175__0.trigger(0U, 
                                                                    nullptr, 
                                                                    "@(posedge presim_sim_top.DeG)", 
                                                                    "Glymir.submit/tb/tb_top.sv", 
                                                                    105);
            ++(vlSymsp->__Vcoverage[178]);
            My__DOT____Vrepeat2 = (My__DOT____Vrepeat2 
                                   - (IData)(1U));
        }
        VL_WRITEF("[PRESIM TEST DONE] TEST_02 at time %0t errors=%0d\n",
                  64,VL_TIME_UNITED_Q(1),-12,32,__Vtask_My__DOT__xBSgV2v7nBI__2__CZGBa9);
        ++(vlSymsp->__Vcoverage[179]);
        ++(vlSymsp->__Vcoverage[182]);
    } else {
        ++(vlSymsp->__Vcoverage[183]);
    }
    VL_FINISH_MT("Glymir.submit/tb/tb_top.sv", 121, "");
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
                             vlSelf->__PVT__My__DOT__unnamedblk2__DOT__MicP0alGv8)) {
        ++(vlSymsp->__Vcoverage[186]);
    } else {
        vlSelf->__PVT__My__DOT__unnamedblk2__DOT__MicP0alGv8 = 0xf4240U;
        ++(vlSymsp->__Vcoverage[185]);
    }
    co_await vlSymsp->TOP.__VdlySched.delay(VL_RTOIROUND_Q_D(
                                                             (1.00000000000000011e+03 
                                                              * 
                                                              VL_ISTOR_D_I(32, vlSelf->__PVT__My__DOT__unnamedblk2__DOT__MicP0alGv8))), 
                                            nullptr, 
                                            "Glymir.submit/tb/tb_top.sv", 
                                            132);
    VL_WRITEF("[%0t] %%Fatal: tb_top.sv:134: Assertion failed in %Npresim_sim_top.My.unnamedblk2: TIMEOUT: simulation exceeded %0d ns\n",
              64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
              32,vlSelf->__PVT__My__DOT__unnamedblk2__DOT__MicP0alGv8);
    VL_STOP_MT("Glymir.submit/tb/tb_top.sv", 134, "");
}

VL_INLINE_OPT VlCoroutine Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__2(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___eval_initial__TOP__presim_sim_top__Vtiming__2\n"); );
    // Body
    while (1U) {
        co_await vlSymsp->TOP.__VdlySched.delay(5ULL, 
                                                nullptr, 
                                                "Glymir.submit/presim_sim_top.sv", 
                                                24);
        vlSelf->__PVT__DeG = (1U & (~ (IData)(vlSelf->__PVT__DeG)));
        ++(vlSymsp->__Vcoverage[2]);
    }
}

VL_INLINE_OPT void Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__0(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__0\n"); );
    // Body
    if (((IData)(vlSelf->__PVT__DeG) ^ (IData)(vlSelf->__Vtogcov__DeG))) {
        ++(vlSymsp->__Vcoverage[0]);
        vlSelf->__Vtogcov__DeG = vlSelf->__PVT__DeG;
    }
}

VL_INLINE_OPT void Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__1(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___act_sequent__TOP__presim_sim_top__1\n"); );
    // Body
    if (((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) 
         ^ (IData)(vlSelf->raL__DOT____Vtogcov__l8mY4))) {
        ++(vlSymsp->__Vcoverage[3]);
        vlSelf->raL__DOT____Vtogcov__l8mY4 = vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4;
    }
    if (((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__pIU4S) 
         ^ (IData)(vlSelf->raL__DOT____Vtogcov__pIU4S))) {
        ++(vlSymsp->__Vcoverage[4]);
        vlSelf->raL__DOT____Vtogcov__pIU4S = vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__pIU4S;
    }
    if (((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__e2BhL) 
         ^ (IData)(vlSelf->raL__DOT____Vtogcov__e2BhL))) {
        ++(vlSymsp->__Vcoverage[14]);
        vlSelf->raL__DOT____Vtogcov__e2BhL = vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__e2BhL;
    }
    if ((1U & ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)))) {
        ++(vlSymsp->__Vcoverage[5]);
        vlSelf->raL__DOT____Vtogcov__C77AdO3 = ((0xfeU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)) 
                                                | (1U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3)));
    }
    if ((2U & ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)))) {
        ++(vlSymsp->__Vcoverage[6]);
        vlSelf->raL__DOT____Vtogcov__C77AdO3 = ((0xfdU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)) 
                                                | (2U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3)));
    }
    if ((4U & ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)))) {
        ++(vlSymsp->__Vcoverage[7]);
        vlSelf->raL__DOT____Vtogcov__C77AdO3 = ((0xfbU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)) 
                                                | (4U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3)));
    }
    if ((8U & ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)))) {
        ++(vlSymsp->__Vcoverage[8]);
        vlSelf->raL__DOT____Vtogcov__C77AdO3 = ((0xf7U 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)) 
                                                | (8U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3)));
    }
    if ((0x10U & ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)))) {
        ++(vlSymsp->__Vcoverage[9]);
        vlSelf->raL__DOT____Vtogcov__C77AdO3 = ((0xefU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)) 
                                                | (0x10U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3)));
    }
    if ((0x20U & ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)))) {
        ++(vlSymsp->__Vcoverage[10]);
        vlSelf->raL__DOT____Vtogcov__C77AdO3 = ((0xdfU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)) 
                                                | (0x20U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3)));
    }
    if ((0x40U & ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)))) {
        ++(vlSymsp->__Vcoverage[11]);
        vlSelf->raL__DOT____Vtogcov__C77AdO3 = ((0xbfU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)) 
                                                | (0x40U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3)));
    }
    if ((0x80U & ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)))) {
        ++(vlSymsp->__Vcoverage[12]);
        vlSelf->raL__DOT____Vtogcov__C77AdO3 = ((0x7fU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__C77AdO3)) 
                                                | (0x80U 
                                                   & (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3)));
    }
}

VL_INLINE_OPT void Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__0(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__0\n"); );
    // Init
    CData/*3:0*/ __Vdlyvdim0__raL__DOT__dGf__v0;
    __Vdlyvdim0__raL__DOT__dGf__v0 = 0;
    CData/*7:0*/ __Vdlyvval__raL__DOT__dGf__v0;
    __Vdlyvval__raL__DOT__dGf__v0 = 0;
    CData/*0:0*/ __Vdlyvset__raL__DOT__dGf__v0;
    __Vdlyvset__raL__DOT__dGf__v0 = 0;
    // Body
    ++(vlSymsp->__Vcoverage[165]);
    ++(vlSymsp->__Vcoverage[169]);
    if ((1U & (~ (IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4)))) {
        ++(vlSymsp->__Vcoverage[164]);
        ++(vlSymsp->__Vcoverage[168]);
    }
    __Vdlyvset__raL__DOT__dGf__v0 = 0U;
    if (vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__l8mY4) {
        if ((1U & (~ ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__pIU4S) 
                      & (~ (IData)(vlSelf->__Vcellout__raL__uDy8)))))) {
            ++(vlSymsp->__Vcoverage[163]);
        }
        if (((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__pIU4S) 
             & (~ (IData)(vlSelf->__Vcellout__raL__uDy8)))) {
            ++(vlSymsp->__Vcoverage[162]);
            __Vdlyvval__raL__DOT__dGf__v0 = vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__C77AdO3;
            __Vdlyvset__raL__DOT__dGf__v0 = 1U;
            __Vdlyvdim0__raL__DOT__dGf__v0 = (0xfU 
                                              & (IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9));
            vlSelf->__PVT__raL__DOT__tn81Lwq9 = (0x1fU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9)));
        }
        if ((1U & (~ ((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__e2BhL) 
                      & (~ (IData)(vlSelf->__Vcellout__raL__T4qb4)))))) {
            ++(vlSymsp->__Vcoverage[167]);
        }
        if (((IData)(vlSymsp->TOP__presim_sim_top__M5tLq.__PVT__e2BhL) 
             & (~ (IData)(vlSelf->__Vcellout__raL__T4qb4)))) {
            ++(vlSymsp->__Vcoverage[166]);
            vlSelf->__Vcellout__raL__UwZ5kzZ = vlSelf->__PVT__raL__DOT__dGf
                [(0xfU & (IData)(vlSelf->__PVT__raL__DOT__d091YVYp))];
            vlSelf->__PVT__raL__DOT__d091YVYp = (0x1fU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->__PVT__raL__DOT__d091YVYp)));
        }
    } else {
        vlSelf->__PVT__raL__DOT__tn81Lwq9 = 0U;
        vlSelf->__PVT__raL__DOT__d091YVYp = 0U;
        vlSelf->__Vcellout__raL__UwZ5kzZ = 0U;
    }
    if (__Vdlyvset__raL__DOT__dGf__v0) {
        vlSelf->__PVT__raL__DOT__dGf[__Vdlyvdim0__raL__DOT__dGf__v0] 
            = __Vdlyvval__raL__DOT__dGf__v0;
    }
    if ((1U & ((IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)))) {
        ++(vlSymsp->__Vcoverage[152]);
        vlSelf->raL__DOT____Vtogcov__tn81Lwq9 = ((0x1eU 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)) 
                                                 | (1U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)))) {
        ++(vlSymsp->__Vcoverage[153]);
        vlSelf->raL__DOT____Vtogcov__tn81Lwq9 = ((0x1dU 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)) 
                                                 | (2U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)))) {
        ++(vlSymsp->__Vcoverage[154]);
        vlSelf->raL__DOT____Vtogcov__tn81Lwq9 = ((0x1bU 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)) 
                                                 | (4U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)))) {
        ++(vlSymsp->__Vcoverage[155]);
        vlSelf->raL__DOT____Vtogcov__tn81Lwq9 = ((0x17U 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)) 
                                                 | (8U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)))) {
        ++(vlSymsp->__Vcoverage[156]);
        vlSelf->raL__DOT____Vtogcov__tn81Lwq9 = ((0xfU 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__tn81Lwq9)) 
                                                 | (0x10U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9)));
    }
    if ((1U & ((IData)(vlSelf->__PVT__raL__DOT__d091YVYp) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)))) {
        ++(vlSymsp->__Vcoverage[157]);
        vlSelf->raL__DOT____Vtogcov__d091YVYp = ((0x1eU 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)) 
                                                 | (1U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__d091YVYp)));
    }
    if ((2U & ((IData)(vlSelf->__PVT__raL__DOT__d091YVYp) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)))) {
        ++(vlSymsp->__Vcoverage[158]);
        vlSelf->raL__DOT____Vtogcov__d091YVYp = ((0x1dU 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)) 
                                                 | (2U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__d091YVYp)));
    }
    if ((4U & ((IData)(vlSelf->__PVT__raL__DOT__d091YVYp) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)))) {
        ++(vlSymsp->__Vcoverage[159]);
        vlSelf->raL__DOT____Vtogcov__d091YVYp = ((0x1bU 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)) 
                                                 | (4U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__d091YVYp)));
    }
    if ((8U & ((IData)(vlSelf->__PVT__raL__DOT__d091YVYp) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)))) {
        ++(vlSymsp->__Vcoverage[160]);
        vlSelf->raL__DOT____Vtogcov__d091YVYp = ((0x17U 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)) 
                                                 | (8U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__d091YVYp)));
    }
    if ((0x10U & ((IData)(vlSelf->__PVT__raL__DOT__d091YVYp) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)))) {
        ++(vlSymsp->__Vcoverage[161]);
        vlSelf->raL__DOT____Vtogcov__d091YVYp = ((0xfU 
                                                  & (IData)(vlSelf->raL__DOT____Vtogcov__d091YVYp)) 
                                                 | (0x10U 
                                                    & (IData)(vlSelf->__PVT__raL__DOT__d091YVYp)));
    }
    if ((1U & ((IData)(vlSelf->__Vcellout__raL__UwZ5kzZ) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)))) {
        ++(vlSymsp->__Vcoverage[15]);
        vlSelf->raL__DOT____Vtogcov__UwZ5kzZ = ((0xfeU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)) 
                                                | (1U 
                                                   & (IData)(vlSelf->__Vcellout__raL__UwZ5kzZ)));
    }
    if ((2U & ((IData)(vlSelf->__Vcellout__raL__UwZ5kzZ) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)))) {
        ++(vlSymsp->__Vcoverage[16]);
        vlSelf->raL__DOT____Vtogcov__UwZ5kzZ = ((0xfdU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)) 
                                                | (2U 
                                                   & (IData)(vlSelf->__Vcellout__raL__UwZ5kzZ)));
    }
    if ((4U & ((IData)(vlSelf->__Vcellout__raL__UwZ5kzZ) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)))) {
        ++(vlSymsp->__Vcoverage[17]);
        vlSelf->raL__DOT____Vtogcov__UwZ5kzZ = ((0xfbU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)) 
                                                | (4U 
                                                   & (IData)(vlSelf->__Vcellout__raL__UwZ5kzZ)));
    }
    if ((8U & ((IData)(vlSelf->__Vcellout__raL__UwZ5kzZ) 
               ^ (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)))) {
        ++(vlSymsp->__Vcoverage[18]);
        vlSelf->raL__DOT____Vtogcov__UwZ5kzZ = ((0xf7U 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)) 
                                                | (8U 
                                                   & (IData)(vlSelf->__Vcellout__raL__UwZ5kzZ)));
    }
    if ((0x10U & ((IData)(vlSelf->__Vcellout__raL__UwZ5kzZ) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)))) {
        ++(vlSymsp->__Vcoverage[19]);
        vlSelf->raL__DOT____Vtogcov__UwZ5kzZ = ((0xefU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)) 
                                                | (0x10U 
                                                   & (IData)(vlSelf->__Vcellout__raL__UwZ5kzZ)));
    }
    if ((0x20U & ((IData)(vlSelf->__Vcellout__raL__UwZ5kzZ) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)))) {
        ++(vlSymsp->__Vcoverage[20]);
        vlSelf->raL__DOT____Vtogcov__UwZ5kzZ = ((0xdfU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)) 
                                                | (0x20U 
                                                   & (IData)(vlSelf->__Vcellout__raL__UwZ5kzZ)));
    }
    if ((0x40U & ((IData)(vlSelf->__Vcellout__raL__UwZ5kzZ) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)))) {
        ++(vlSymsp->__Vcoverage[21]);
        vlSelf->raL__DOT____Vtogcov__UwZ5kzZ = ((0xbfU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)) 
                                                | (0x40U 
                                                   & (IData)(vlSelf->__Vcellout__raL__UwZ5kzZ)));
    }
    if ((0x80U & ((IData)(vlSelf->__Vcellout__raL__UwZ5kzZ) 
                  ^ (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)))) {
        ++(vlSymsp->__Vcoverage[22]);
        vlSelf->raL__DOT____Vtogcov__UwZ5kzZ = ((0x7fU 
                                                 & (IData)(vlSelf->raL__DOT____Vtogcov__UwZ5kzZ)) 
                                                | (0x80U 
                                                   & (IData)(vlSelf->__Vcellout__raL__UwZ5kzZ)));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[0U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [0U]))) {
        ++(vlSymsp->__Vcoverage[24]);
        vlSelf->raL__DOT____Vtogcov__dGf[0U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [0U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [0U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[0U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [0U]))) {
        ++(vlSymsp->__Vcoverage[25]);
        vlSelf->raL__DOT____Vtogcov__dGf[0U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [0U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [0U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[0U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [0U]))) {
        ++(vlSymsp->__Vcoverage[26]);
        vlSelf->raL__DOT____Vtogcov__dGf[0U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [0U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [0U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[0U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [0U]))) {
        ++(vlSymsp->__Vcoverage[27]);
        vlSelf->raL__DOT____Vtogcov__dGf[0U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [0U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [0U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[0U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[28]);
        vlSelf->raL__DOT____Vtogcov__dGf[0U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [0U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [0U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[0U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[29]);
        vlSelf->raL__DOT____Vtogcov__dGf[0U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [0U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [0U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[0U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[30]);
        vlSelf->raL__DOT____Vtogcov__dGf[0U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [0U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [0U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[0U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0U]))) {
        ++(vlSymsp->__Vcoverage[31]);
        vlSelf->raL__DOT____Vtogcov__dGf[0U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [0U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [0U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[1U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [1U]))) {
        ++(vlSymsp->__Vcoverage[32]);
        vlSelf->raL__DOT____Vtogcov__dGf[1U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [1U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [1U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[1U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [1U]))) {
        ++(vlSymsp->__Vcoverage[33]);
        vlSelf->raL__DOT____Vtogcov__dGf[1U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [1U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [1U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[1U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [1U]))) {
        ++(vlSymsp->__Vcoverage[34]);
        vlSelf->raL__DOT____Vtogcov__dGf[1U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [1U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [1U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[1U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [1U]))) {
        ++(vlSymsp->__Vcoverage[35]);
        vlSelf->raL__DOT____Vtogcov__dGf[1U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [1U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [1U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[1U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[36]);
        vlSelf->raL__DOT____Vtogcov__dGf[1U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [1U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [1U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[1U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[37]);
        vlSelf->raL__DOT____Vtogcov__dGf[1U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [1U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [1U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[1U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[38]);
        vlSelf->raL__DOT____Vtogcov__dGf[1U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [1U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [1U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[1U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [1U]))) {
        ++(vlSymsp->__Vcoverage[39]);
        vlSelf->raL__DOT____Vtogcov__dGf[1U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [1U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [1U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[2U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [2U]))) {
        ++(vlSymsp->__Vcoverage[40]);
        vlSelf->raL__DOT____Vtogcov__dGf[2U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [2U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [2U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[2U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [2U]))) {
        ++(vlSymsp->__Vcoverage[41]);
        vlSelf->raL__DOT____Vtogcov__dGf[2U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [2U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [2U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[2U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [2U]))) {
        ++(vlSymsp->__Vcoverage[42]);
        vlSelf->raL__DOT____Vtogcov__dGf[2U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [2U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [2U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[2U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [2U]))) {
        ++(vlSymsp->__Vcoverage[43]);
        vlSelf->raL__DOT____Vtogcov__dGf[2U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [2U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [2U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[2U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[44]);
        vlSelf->raL__DOT____Vtogcov__dGf[2U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [2U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [2U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[2U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[45]);
        vlSelf->raL__DOT____Vtogcov__dGf[2U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [2U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [2U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[2U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[46]);
        vlSelf->raL__DOT____Vtogcov__dGf[2U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [2U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [2U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[2U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [2U]))) {
        ++(vlSymsp->__Vcoverage[47]);
        vlSelf->raL__DOT____Vtogcov__dGf[2U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [2U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [2U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[3U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [3U]))) {
        ++(vlSymsp->__Vcoverage[48]);
        vlSelf->raL__DOT____Vtogcov__dGf[3U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [3U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [3U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[3U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [3U]))) {
        ++(vlSymsp->__Vcoverage[49]);
        vlSelf->raL__DOT____Vtogcov__dGf[3U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [3U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [3U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[3U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [3U]))) {
        ++(vlSymsp->__Vcoverage[50]);
        vlSelf->raL__DOT____Vtogcov__dGf[3U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [3U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [3U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[3U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [3U]))) {
        ++(vlSymsp->__Vcoverage[51]);
        vlSelf->raL__DOT____Vtogcov__dGf[3U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [3U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [3U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[3U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[52]);
        vlSelf->raL__DOT____Vtogcov__dGf[3U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [3U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [3U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[3U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[53]);
        vlSelf->raL__DOT____Vtogcov__dGf[3U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [3U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [3U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[3U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[54]);
        vlSelf->raL__DOT____Vtogcov__dGf[3U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [3U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [3U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[3U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [3U]))) {
        ++(vlSymsp->__Vcoverage[55]);
        vlSelf->raL__DOT____Vtogcov__dGf[3U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [3U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [3U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[4U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [4U]))) {
        ++(vlSymsp->__Vcoverage[56]);
        vlSelf->raL__DOT____Vtogcov__dGf[4U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [4U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [4U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[4U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [4U]))) {
        ++(vlSymsp->__Vcoverage[57]);
        vlSelf->raL__DOT____Vtogcov__dGf[4U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [4U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [4U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[4U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [4U]))) {
        ++(vlSymsp->__Vcoverage[58]);
        vlSelf->raL__DOT____Vtogcov__dGf[4U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [4U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [4U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[4U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [4U]))) {
        ++(vlSymsp->__Vcoverage[59]);
        vlSelf->raL__DOT____Vtogcov__dGf[4U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [4U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [4U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[4U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[60]);
        vlSelf->raL__DOT____Vtogcov__dGf[4U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [4U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [4U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[4U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[61]);
        vlSelf->raL__DOT____Vtogcov__dGf[4U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [4U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [4U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[4U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[62]);
        vlSelf->raL__DOT____Vtogcov__dGf[4U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [4U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [4U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[4U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [4U]))) {
        ++(vlSymsp->__Vcoverage[63]);
        vlSelf->raL__DOT____Vtogcov__dGf[4U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [4U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [4U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[5U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [5U]))) {
        ++(vlSymsp->__Vcoverage[64]);
        vlSelf->raL__DOT____Vtogcov__dGf[5U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [5U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [5U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[5U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [5U]))) {
        ++(vlSymsp->__Vcoverage[65]);
        vlSelf->raL__DOT____Vtogcov__dGf[5U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [5U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [5U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[5U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [5U]))) {
        ++(vlSymsp->__Vcoverage[66]);
        vlSelf->raL__DOT____Vtogcov__dGf[5U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [5U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [5U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[5U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [5U]))) {
        ++(vlSymsp->__Vcoverage[67]);
        vlSelf->raL__DOT____Vtogcov__dGf[5U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [5U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [5U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[5U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[68]);
        vlSelf->raL__DOT____Vtogcov__dGf[5U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [5U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [5U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[5U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[69]);
        vlSelf->raL__DOT____Vtogcov__dGf[5U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [5U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [5U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[5U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[70]);
        vlSelf->raL__DOT____Vtogcov__dGf[5U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [5U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [5U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[5U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [5U]))) {
        ++(vlSymsp->__Vcoverage[71]);
        vlSelf->raL__DOT____Vtogcov__dGf[5U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [5U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [5U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[6U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [6U]))) {
        ++(vlSymsp->__Vcoverage[72]);
        vlSelf->raL__DOT____Vtogcov__dGf[6U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [6U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [6U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[6U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [6U]))) {
        ++(vlSymsp->__Vcoverage[73]);
        vlSelf->raL__DOT____Vtogcov__dGf[6U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [6U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [6U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[6U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [6U]))) {
        ++(vlSymsp->__Vcoverage[74]);
        vlSelf->raL__DOT____Vtogcov__dGf[6U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [6U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [6U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[6U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [6U]))) {
        ++(vlSymsp->__Vcoverage[75]);
        vlSelf->raL__DOT____Vtogcov__dGf[6U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [6U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [6U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[6U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[76]);
        vlSelf->raL__DOT____Vtogcov__dGf[6U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [6U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [6U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[6U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[77]);
        vlSelf->raL__DOT____Vtogcov__dGf[6U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [6U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [6U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[6U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[78]);
        vlSelf->raL__DOT____Vtogcov__dGf[6U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [6U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [6U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[6U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [6U]))) {
        ++(vlSymsp->__Vcoverage[79]);
        vlSelf->raL__DOT____Vtogcov__dGf[6U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [6U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [6U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[7U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [7U]))) {
        ++(vlSymsp->__Vcoverage[80]);
        vlSelf->raL__DOT____Vtogcov__dGf[7U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [7U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [7U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[7U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [7U]))) {
        ++(vlSymsp->__Vcoverage[81]);
        vlSelf->raL__DOT____Vtogcov__dGf[7U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [7U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [7U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[7U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [7U]))) {
        ++(vlSymsp->__Vcoverage[82]);
        vlSelf->raL__DOT____Vtogcov__dGf[7U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [7U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [7U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[7U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [7U]))) {
        ++(vlSymsp->__Vcoverage[83]);
        vlSelf->raL__DOT____Vtogcov__dGf[7U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [7U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [7U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[7U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[84]);
        vlSelf->raL__DOT____Vtogcov__dGf[7U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [7U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [7U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[7U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[85]);
        vlSelf->raL__DOT____Vtogcov__dGf[7U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [7U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [7U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[7U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[86]);
        vlSelf->raL__DOT____Vtogcov__dGf[7U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [7U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [7U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[7U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [7U]))) {
        ++(vlSymsp->__Vcoverage[87]);
        vlSelf->raL__DOT____Vtogcov__dGf[7U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [7U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [7U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[8U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [8U]))) {
        ++(vlSymsp->__Vcoverage[88]);
        vlSelf->raL__DOT____Vtogcov__dGf[8U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [8U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [8U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[8U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [8U]))) {
        ++(vlSymsp->__Vcoverage[89]);
        vlSelf->raL__DOT____Vtogcov__dGf[8U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [8U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [8U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[8U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [8U]))) {
        ++(vlSymsp->__Vcoverage[90]);
        vlSelf->raL__DOT____Vtogcov__dGf[8U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [8U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [8U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[8U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [8U]))) {
        ++(vlSymsp->__Vcoverage[91]);
        vlSelf->raL__DOT____Vtogcov__dGf[8U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [8U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [8U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[8U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [8U]))) {
        ++(vlSymsp->__Vcoverage[92]);
        vlSelf->raL__DOT____Vtogcov__dGf[8U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [8U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [8U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[8U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [8U]))) {
        ++(vlSymsp->__Vcoverage[93]);
        vlSelf->raL__DOT____Vtogcov__dGf[8U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [8U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [8U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[8U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [8U]))) {
        ++(vlSymsp->__Vcoverage[94]);
        vlSelf->raL__DOT____Vtogcov__dGf[8U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [8U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [8U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[8U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [8U]))) {
        ++(vlSymsp->__Vcoverage[95]);
        vlSelf->raL__DOT____Vtogcov__dGf[8U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [8U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [8U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[9U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [9U]))) {
        ++(vlSymsp->__Vcoverage[96]);
        vlSelf->raL__DOT____Vtogcov__dGf[9U] = ((0xfeU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [9U]) 
                                                | (1U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [9U]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[9U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [9U]))) {
        ++(vlSymsp->__Vcoverage[97]);
        vlSelf->raL__DOT____Vtogcov__dGf[9U] = ((0xfdU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [9U]) 
                                                | (2U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [9U]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[9U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [9U]))) {
        ++(vlSymsp->__Vcoverage[98]);
        vlSelf->raL__DOT____Vtogcov__dGf[9U] = ((0xfbU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [9U]) 
                                                | (4U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [9U]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[9U] ^ vlSelf->raL__DOT____Vtogcov__dGf
               [9U]))) {
        ++(vlSymsp->__Vcoverage[99]);
        vlSelf->raL__DOT____Vtogcov__dGf[9U] = ((0xf7U 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [9U]) 
                                                | (8U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [9U]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[9U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [9U]))) {
        ++(vlSymsp->__Vcoverage[100]);
        vlSelf->raL__DOT____Vtogcov__dGf[9U] = ((0xefU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [9U]) 
                                                | (0x10U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [9U]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[9U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [9U]))) {
        ++(vlSymsp->__Vcoverage[101]);
        vlSelf->raL__DOT____Vtogcov__dGf[9U] = ((0xdfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [9U]) 
                                                | (0x20U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [9U]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[9U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [9U]))) {
        ++(vlSymsp->__Vcoverage[102]);
        vlSelf->raL__DOT____Vtogcov__dGf[9U] = ((0xbfU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [9U]) 
                                                | (0x40U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [9U]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[9U] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [9U]))) {
        ++(vlSymsp->__Vcoverage[103]);
        vlSelf->raL__DOT____Vtogcov__dGf[9U] = ((0x7fU 
                                                 & vlSelf->raL__DOT____Vtogcov__dGf
                                                 [9U]) 
                                                | (0x80U 
                                                   & vlSelf->__PVT__raL__DOT__dGf
                                                   [9U]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[0xaU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xaU]))) {
        ++(vlSymsp->__Vcoverage[104]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xaU] = ((0xfeU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xaU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xaU]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[0xaU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xaU]))) {
        ++(vlSymsp->__Vcoverage[105]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xaU] = ((0xfdU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xaU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xaU]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[0xaU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xaU]))) {
        ++(vlSymsp->__Vcoverage[106]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xaU] = ((0xfbU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xaU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xaU]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[0xaU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xaU]))) {
        ++(vlSymsp->__Vcoverage[107]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xaU] = ((0xf7U 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xaU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xaU]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[0xaU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xaU]))) {
        ++(vlSymsp->__Vcoverage[108]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xaU] = ((0xefU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xaU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xaU]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[0xaU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xaU]))) {
        ++(vlSymsp->__Vcoverage[109]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xaU] = ((0xdfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xaU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xaU]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[0xaU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xaU]))) {
        ++(vlSymsp->__Vcoverage[110]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xaU] = ((0xbfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xaU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xaU]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[0xaU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xaU]))) {
        ++(vlSymsp->__Vcoverage[111]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xaU] = ((0x7fU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xaU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xaU]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[0xbU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xbU]))) {
        ++(vlSymsp->__Vcoverage[112]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xbU] = ((0xfeU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xbU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xbU]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[0xbU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xbU]))) {
        ++(vlSymsp->__Vcoverage[113]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xbU] = ((0xfdU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xbU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xbU]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[0xbU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xbU]))) {
        ++(vlSymsp->__Vcoverage[114]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xbU] = ((0xfbU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xbU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xbU]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[0xbU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xbU]))) {
        ++(vlSymsp->__Vcoverage[115]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xbU] = ((0xf7U 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xbU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xbU]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[0xbU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xbU]))) {
        ++(vlSymsp->__Vcoverage[116]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xbU] = ((0xefU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xbU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xbU]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[0xbU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xbU]))) {
        ++(vlSymsp->__Vcoverage[117]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xbU] = ((0xdfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xbU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xbU]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[0xbU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xbU]))) {
        ++(vlSymsp->__Vcoverage[118]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xbU] = ((0xbfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xbU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xbU]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[0xbU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xbU]))) {
        ++(vlSymsp->__Vcoverage[119]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xbU] = ((0x7fU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xbU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xbU]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[0xcU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xcU]))) {
        ++(vlSymsp->__Vcoverage[120]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xcU] = ((0xfeU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xcU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xcU]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[0xcU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xcU]))) {
        ++(vlSymsp->__Vcoverage[121]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xcU] = ((0xfdU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xcU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xcU]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[0xcU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xcU]))) {
        ++(vlSymsp->__Vcoverage[122]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xcU] = ((0xfbU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xcU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xcU]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[0xcU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xcU]))) {
        ++(vlSymsp->__Vcoverage[123]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xcU] = ((0xf7U 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xcU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xcU]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[0xcU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xcU]))) {
        ++(vlSymsp->__Vcoverage[124]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xcU] = ((0xefU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xcU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xcU]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[0xcU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xcU]))) {
        ++(vlSymsp->__Vcoverage[125]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xcU] = ((0xdfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xcU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xcU]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[0xcU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xcU]))) {
        ++(vlSymsp->__Vcoverage[126]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xcU] = ((0xbfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xcU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xcU]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[0xcU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xcU]))) {
        ++(vlSymsp->__Vcoverage[127]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xcU] = ((0x7fU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xcU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xcU]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[0xdU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xdU]))) {
        ++(vlSymsp->__Vcoverage[128]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xdU] = ((0xfeU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xdU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xdU]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[0xdU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xdU]))) {
        ++(vlSymsp->__Vcoverage[129]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xdU] = ((0xfdU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xdU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xdU]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[0xdU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xdU]))) {
        ++(vlSymsp->__Vcoverage[130]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xdU] = ((0xfbU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xdU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xdU]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[0xdU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xdU]))) {
        ++(vlSymsp->__Vcoverage[131]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xdU] = ((0xf7U 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xdU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xdU]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[0xdU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xdU]))) {
        ++(vlSymsp->__Vcoverage[132]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xdU] = ((0xefU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xdU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xdU]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[0xdU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xdU]))) {
        ++(vlSymsp->__Vcoverage[133]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xdU] = ((0xdfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xdU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xdU]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[0xdU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xdU]))) {
        ++(vlSymsp->__Vcoverage[134]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xdU] = ((0xbfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xdU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xdU]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[0xdU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xdU]))) {
        ++(vlSymsp->__Vcoverage[135]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xdU] = ((0x7fU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xdU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xdU]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[0xeU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xeU]))) {
        ++(vlSymsp->__Vcoverage[136]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xeU] = ((0xfeU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xeU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xeU]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[0xeU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xeU]))) {
        ++(vlSymsp->__Vcoverage[137]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xeU] = ((0xfdU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xeU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xeU]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[0xeU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xeU]))) {
        ++(vlSymsp->__Vcoverage[138]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xeU] = ((0xfbU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xeU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xeU]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[0xeU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xeU]))) {
        ++(vlSymsp->__Vcoverage[139]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xeU] = ((0xf7U 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xeU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xeU]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[0xeU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xeU]))) {
        ++(vlSymsp->__Vcoverage[140]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xeU] = ((0xefU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xeU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xeU]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[0xeU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xeU]))) {
        ++(vlSymsp->__Vcoverage[141]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xeU] = ((0xdfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xeU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xeU]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[0xeU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xeU]))) {
        ++(vlSymsp->__Vcoverage[142]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xeU] = ((0xbfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xeU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xeU]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[0xeU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xeU]))) {
        ++(vlSymsp->__Vcoverage[143]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xeU] = ((0x7fU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xeU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xeU]));
    }
    if ((1U & (vlSelf->__PVT__raL__DOT__dGf[0xfU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xfU]))) {
        ++(vlSymsp->__Vcoverage[144]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xfU] = ((0xfeU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xfU]) 
                                                  | (1U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xfU]));
    }
    if ((2U & (vlSelf->__PVT__raL__DOT__dGf[0xfU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xfU]))) {
        ++(vlSymsp->__Vcoverage[145]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xfU] = ((0xfdU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xfU]) 
                                                  | (2U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xfU]));
    }
    if ((4U & (vlSelf->__PVT__raL__DOT__dGf[0xfU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xfU]))) {
        ++(vlSymsp->__Vcoverage[146]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xfU] = ((0xfbU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xfU]) 
                                                  | (4U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xfU]));
    }
    if ((8U & (vlSelf->__PVT__raL__DOT__dGf[0xfU] ^ 
               vlSelf->raL__DOT____Vtogcov__dGf[0xfU]))) {
        ++(vlSymsp->__Vcoverage[147]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xfU] = ((0xf7U 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xfU]) 
                                                  | (8U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xfU]));
    }
    if ((0x10U & (vlSelf->__PVT__raL__DOT__dGf[0xfU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xfU]))) {
        ++(vlSymsp->__Vcoverage[148]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xfU] = ((0xefU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xfU]) 
                                                  | (0x10U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xfU]));
    }
    if ((0x20U & (vlSelf->__PVT__raL__DOT__dGf[0xfU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xfU]))) {
        ++(vlSymsp->__Vcoverage[149]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xfU] = ((0xdfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xfU]) 
                                                  | (0x20U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xfU]));
    }
    if ((0x40U & (vlSelf->__PVT__raL__DOT__dGf[0xfU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xfU]))) {
        ++(vlSymsp->__Vcoverage[150]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xfU] = ((0xbfU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xfU]) 
                                                  | (0x40U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xfU]));
    }
    if ((0x80U & (vlSelf->__PVT__raL__DOT__dGf[0xfU] 
                  ^ vlSelf->raL__DOT____Vtogcov__dGf
                  [0xfU]))) {
        ++(vlSymsp->__Vcoverage[151]);
        vlSelf->raL__DOT____Vtogcov__dGf[0xfU] = ((0x7fU 
                                                   & vlSelf->raL__DOT____Vtogcov__dGf
                                                   [0xfU]) 
                                                  | (0x80U 
                                                     & vlSelf->__PVT__raL__DOT__dGf
                                                     [0xfU]));
    }
}

VL_INLINE_OPT void Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__3(Vpresim_sim_top_presim_sim_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vpresim_sim_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vpresim_sim_top_presim_sim_top___nba_sequent__TOP__presim_sim_top__3\n"); );
    // Body
    vlSelf->__Vcellout__raL__uDy8 = (((1U & ((IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9) 
                                             >> 4U)) 
                                      != (1U & ((IData)(vlSelf->__PVT__raL__DOT__d091YVYp) 
                                                >> 4U))) 
                                     & ((0xfU & (IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9)) 
                                        == (0xfU & (IData)(vlSelf->__PVT__raL__DOT__d091YVYp))));
    vlSelf->__Vcellout__raL__T4qb4 = ((IData)(vlSelf->__PVT__raL__DOT__d091YVYp) 
                                      == (IData)(vlSelf->__PVT__raL__DOT__tn81Lwq9));
    if (((IData)(vlSelf->__Vcellout__raL__uDy8) ^ (IData)(vlSelf->raL__DOT____Vtogcov__uDy8))) {
        ++(vlSymsp->__Vcoverage[13]);
        vlSelf->raL__DOT____Vtogcov__uDy8 = vlSelf->__Vcellout__raL__uDy8;
    }
    if (((IData)(vlSelf->__Vcellout__raL__T4qb4) ^ (IData)(vlSelf->raL__DOT____Vtogcov__T4qb4))) {
        ++(vlSymsp->__Vcoverage[23]);
        vlSelf->raL__DOT____Vtogcov__T4qb4 = vlSelf->__Vcellout__raL__T4qb4;
    }
}
