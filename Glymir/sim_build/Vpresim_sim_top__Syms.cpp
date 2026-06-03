// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top.h"
#include "Vpresim_sim_top___024root.h"
#include "Vpresim_sim_top_presim_sim_top.h"
#include "Vpresim_sim_top_presim_cov_top__D10_W8.h"
#include "Vpresim_sim_top_presim_ast_top__W8_D10.h"
#include "Vpresim_sim_top_dut_if__W8_D10.h"
#include "Vpresim_sim_top_cov_state_cov_state_01__D10_W8.h"
#include "Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8.h"
#include "Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8.h"
#include "Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8.h"
#include "Vpresim_sim_top_presim_ast_ast_01__D10_W8.h"
#include "Vpresim_sim_top_presim_ast_ast_02__D10_W8.h"

// FUNCTIONS
Vpresim_sim_top__Syms::~Vpresim_sim_top__Syms()
{
}

Vpresim_sim_top__Syms::Vpresim_sim_top__Syms(VerilatedContext* contextp, const char* namep, Vpresim_sim_top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__presim_sim_top{this, Verilated::catName(namep, "presim_sim_top")}
    , TOP__presim_sim_top__iface{this, Verilated::catName(namep, "presim_sim_top.iface")}
    , TOP__presim_sim_top__ast{this, Verilated::catName(namep, "presim_sim_top.ast")}
    , TOP__presim_sim_top__ast__u_ast_01{this, Verilated::catName(namep, "presim_sim_top.ast.u_ast_01")}
    , TOP__presim_sim_top__ast__u_ast_02{this, Verilated::catName(namep, "presim_sim_top.ast.u_ast_02")}
    , TOP__presim_sim_top__cov{this, Verilated::catName(namep, "presim_sim_top.cov")}
    , TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01{this, Verilated::catName(namep, "presim_sim_top.cov.u_cov_cross_cov_cross_01")}
    , TOP__presim_sim_top__cov__u_cov_state_cov_state_01{this, Verilated::catName(namep, "presim_sim_top.cov.u_cov_state_cov_state_01")}
    , TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01{this, Verilated::catName(namep, "presim_sim_top.cov.u_cov_trans_cov_trans_01")}
    , TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02{this, Verilated::catName(namep, "presim_sim_top.cov.u_cov_trans_cov_trans_02")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.presim_sim_top = &TOP__presim_sim_top;
    TOP__presim_sim_top.__PVT__iface = &TOP__presim_sim_top__iface;
    TOP__presim_sim_top.ast = &TOP__presim_sim_top__ast;
    TOP__presim_sim_top__ast.u_ast_01 = &TOP__presim_sim_top__ast__u_ast_01;
    TOP__presim_sim_top__ast.u_ast_02 = &TOP__presim_sim_top__ast__u_ast_02;
    TOP__presim_sim_top.cov = &TOP__presim_sim_top__cov;
    TOP__presim_sim_top__cov.u_cov_cross_cov_cross_01 = &TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01;
    TOP__presim_sim_top__cov.u_cov_state_cov_state_01 = &TOP__presim_sim_top__cov__u_cov_state_cov_state_01;
    TOP__presim_sim_top__cov.u_cov_trans_cov_trans_01 = &TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01;
    TOP__presim_sim_top__cov.u_cov_trans_cov_trans_02 = &TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__presim_sim_top.__Vconfigure(true);
    TOP__presim_sim_top__iface.__Vconfigure(true);
    TOP__presim_sim_top__ast.__Vconfigure(true);
    TOP__presim_sim_top__ast__u_ast_01.__Vconfigure(true);
    TOP__presim_sim_top__ast__u_ast_02.__Vconfigure(true);
    TOP__presim_sim_top__cov.__Vconfigure(true);
    TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.__Vconfigure(true);
    TOP__presim_sim_top__cov__u_cov_state_cov_state_01.__Vconfigure(true);
    TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01.__Vconfigure(true);
    TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02.__Vconfigure(true);
    // Setup scopes
    __Vscope_presim_sim_top__ast__u_ast_01.configure(this, name(), "presim_sim_top.ast.u_ast_01", "u_ast_01", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_presim_sim_top__ast__u_ast_02.configure(this, name(), "presim_sim_top.ast.u_ast_02", "u_ast_02", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_presim_sim_top__cov__u_cov_cross_cov_cross_01.configure(this, name(), "presim_sim_top.cov.u_cov_cross_cov_cross_01", "u_cov_cross_cov_cross_01", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_presim_sim_top__cov__u_cov_state_cov_state_01.configure(this, name(), "presim_sim_top.cov.u_cov_state_cov_state_01", "u_cov_state_cov_state_01", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_presim_sim_top__cov__u_cov_trans_cov_trans_01.configure(this, name(), "presim_sim_top.cov.u_cov_trans_cov_trans_01", "u_cov_trans_cov_trans_01", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_presim_sim_top__cov__u_cov_trans_cov_trans_02.configure(this, name(), "presim_sim_top.cov.u_cov_trans_cov_trans_02", "u_cov_trans_cov_trans_02", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_presim_sim_top__tb.configure(this, name(), "presim_sim_top.tb", "tb", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_presim_sim_top__tb__unnamedblk2.configure(this, name(), "presim_sim_top.tb.unnamedblk2", "unnamedblk2", -12, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_presim_sim_top__ast__u_ast_01.varInsert(__Vfinal,"fire_count", &(TOP__presim_sim_top__ast__u_ast_01.fire_count), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_presim_sim_top__ast__u_ast_02.varInsert(__Vfinal,"fire_count", &(TOP__presim_sim_top__ast__u_ast_02.fire_count), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,1 ,31,0);
        __Vscope_presim_sim_top__cov__u_cov_cross_cov_cross_01.varInsert(__Vfinal,"hit_not_empty_x", &(TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_not_empty_x), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_cross_cov_cross_01.varInsert(__Vfinal,"hit_not_full_x", &(TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_not_full_x), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_cross_cov_cross_01.varInsert(__Vfinal,"hit_wr_and_rd_mid_fill", &(TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_wr_and_rd_mid_fill), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_cross_cov_cross_01.varInsert(__Vfinal,"hit_wr_rd_active", &(TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01.hit_wr_rd_active), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_state_cov_state_01.varInsert(__Vfinal,"hit_fifo_empty", &(TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_fifo_empty), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_state_cov_state_01.varInsert(__Vfinal,"hit_fifo_full", &(TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_fifo_full), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_state_cov_state_01.varInsert(__Vfinal,"hit_fifo_has_items", &(TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_fifo_has_items), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_state_cov_state_01.varInsert(__Vfinal,"hit_not_empty", &(TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_not_empty), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_state_cov_state_01.varInsert(__Vfinal,"hit_not_full", &(TOP__presim_sim_top__cov__u_cov_state_cov_state_01.hit_not_full), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_trans_cov_trans_01.varInsert(__Vfinal,"hit_cov_trans_01", &(TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01.hit_cov_trans_01), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_trans_cov_trans_01.varInsert(__Vfinal,"prev_from", &(TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01.prev_from), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_trans_cov_trans_02.varInsert(__Vfinal,"hit_cov_trans_02", &(TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02.hit_cov_trans_02), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
        __Vscope_presim_sim_top__cov__u_cov_trans_cov_trans_02.varInsert(__Vfinal,"prev_from", &(TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02.prev_from), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0);
    }
}
