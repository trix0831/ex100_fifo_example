// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VPRESIM_SIM_TOP__SYMS_H_
#define VERILATED_VPRESIM_SIM_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vpresim_sim_top.h"

// INCLUDE MODULE CLASSES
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

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vpresim_sim_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vpresim_sim_top* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vpresim_sim_top___024root      TOP;
    Vpresim_sim_top_presim_sim_top TOP__presim_sim_top;
    Vpresim_sim_top_dut_if__W8_D10 TOP__presim_sim_top__iface;
    Vpresim_sim_top_presim_ast_top__W8_D10 TOP__presim_sim_top__ast;
    Vpresim_sim_top_presim_ast_ast_01__D10_W8 TOP__presim_sim_top__ast__u_ast_01;
    Vpresim_sim_top_presim_ast_ast_02__D10_W8 TOP__presim_sim_top__ast__u_ast_02;
    Vpresim_sim_top_presim_cov_top__D10_W8 TOP__presim_sim_top__cov;
    Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8 TOP__presim_sim_top__cov__u_cov_cross_cov_cross_01;
    Vpresim_sim_top_cov_state_cov_state_01__D10_W8 TOP__presim_sim_top__cov__u_cov_state_cov_state_01;
    Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8 TOP__presim_sim_top__cov__u_cov_trans_cov_trans_01;
    Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8 TOP__presim_sim_top__cov__u_cov_trans_cov_trans_02;

    // COVERAGE
    uint32_t __Vcoverage[316];

    // SCOPE NAMES
    VerilatedScope __Vscope_presim_sim_top__ast__u_ast_01;
    VerilatedScope __Vscope_presim_sim_top__ast__u_ast_02;
    VerilatedScope __Vscope_presim_sim_top__cov__u_cov_cross_cov_cross_01;
    VerilatedScope __Vscope_presim_sim_top__cov__u_cov_state_cov_state_01;
    VerilatedScope __Vscope_presim_sim_top__cov__u_cov_trans_cov_trans_01;
    VerilatedScope __Vscope_presim_sim_top__cov__u_cov_trans_cov_trans_02;
    VerilatedScope __Vscope_presim_sim_top__tb;
    VerilatedScope __Vscope_presim_sim_top__tb__unnamedblk2;

    // CONSTRUCTORS
    Vpresim_sim_top__Syms(VerilatedContext* contextp, const char* namep, Vpresim_sim_top* modelp);
    ~Vpresim_sim_top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
