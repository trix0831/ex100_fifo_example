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
#include "Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8.h"
#include "Vpresim_sim_top_susIgtsVuPGamm__G8_Z10.h"
#include "Vpresim_sim_top_zqIGoZ__G8_Z10.h"
#include "Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8.h"
#include "Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8.h"
#include "Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8.h"
#include "Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8.h"
#include "Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8.h"
#include "Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8.h"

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
    Vpresim_sim_top_susIgtsVuPGamm__G8_Z10 TOP__presim_sim_top__Ww2;
    Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8 TOP__presim_sim_top__Ww2__P5wYoDav;
    Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8 TOP__presim_sim_top__Ww2__wYOjwIIH;
    Vpresim_sim_top_zqIGoZ__G8_Z10 TOP__presim_sim_top__M5tLq;
    Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8 TOP__presim_sim_top__nuz;
    Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8 TOP__presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9;
    Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8 TOP__presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW;
    Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8 TOP__presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes;
    Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8 TOP__presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD;

    // COVERAGE
    uint32_t __Vcoverage[316];

    // SCOPE NAMES
    VerilatedScope __Vscope_presim_sim_top__My;
    VerilatedScope __Vscope_presim_sim_top__My__unnamedblk2;
    VerilatedScope __Vscope_presim_sim_top__Ww2__P5wYoDav;
    VerilatedScope __Vscope_presim_sim_top__Ww2__wYOjwIIH;
    VerilatedScope __Vscope_presim_sim_top__nuz__DLpsZDBSURD7eFYZYNvye2e9;
    VerilatedScope __Vscope_presim_sim_top__nuz__MvSAgkoCfQp90XMgOQGvjHbW;
    VerilatedScope __Vscope_presim_sim_top__nuz__ZlqH3tfBlQmnUtADaYXthyes;
    VerilatedScope __Vscope_presim_sim_top__nuz__ndNrwEsEU4OcFL7unAPrcnbD;

    // CONSTRUCTORS
    Vpresim_sim_top__Syms(VerilatedContext* contextp, const char* namep, Vpresim_sim_top* modelp);
    ~Vpresim_sim_top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
