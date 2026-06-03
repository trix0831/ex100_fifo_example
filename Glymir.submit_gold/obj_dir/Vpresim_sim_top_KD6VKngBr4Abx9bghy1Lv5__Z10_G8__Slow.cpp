// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vpresim_sim_top.h for the primary calling header

#include "Vpresim_sim_top__pch.h"
#include "Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8.h"
#include "Vpresim_sim_top__Syms.h"

void Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8___ctor_var_reset(Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8* vlSelf);

Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8::Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8(Vpresim_sim_top__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8___ctor_var_reset(this);
}

void Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8___configure_coverage(Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8* vlSelf, bool first);

void Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
    Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8___configure_coverage(this, first);
}

Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8::~Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8() {
}

// Coverage
void Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8::__vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
    const char* hierp, const char* pagep, const char* commentp, const char* linescovp) {
    uint32_t* count32p = countp;
    static uint32_t fake_zero_count = 0;
    if (!enable) count32p = &fake_zero_count;
    *count32p = 0;
    VL_COVER_INSERT(vlSymsp->_vm_contextp__->coveragep(), count32p,  "filename",filenamep,  "lineno",lineno,  "column",column,
        "hier",std::string{name()} + hierp,  "page",pagep,  "comment",commentp,  (linescovp[0] ? "linescov" : ""), linescovp);
}
