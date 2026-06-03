// Verilated -*- C++ -*-
// DESCRIPTION: main() calling loop, created with Verilator --main

#include "verilated.h"
#include "Vpresim_sim_top.h"

//======================

static void vcloud_cov_exit_cb(void* datap) {
    auto* ctxp = static_cast<VerilatedContext*>(datap);
    if (ctxp && ctxp->coveragep()) ctxp->coveragep()->write("coverage.dat");
}

int main(int argc, char** argv, char**) {
    // Setup context, defaults, and parse command line
    Verilated::debug(0);
    const std::unique_ptr<VerilatedContext> contextp{new VerilatedContext};
    contextp->traceEverOn(true);
    contextp->commandArgs(argc, argv);
    Verilated::addExitCb(vcloud_cov_exit_cb, contextp.get());

    // Construct the Verilated model, from Vtop.h generated from Verilating
    const std::unique_ptr<Vpresim_sim_top> topp{new Vpresim_sim_top{contextp.get()}};

    // Simulate until $finish
    while (!contextp->gotFinish()) {
        // Evaluate model
        topp->eval();
        // Advance time
        if (!topp->eventsPending()) break;
        contextp->time(topp->nextTimeSlot());
    }

    if (!contextp->gotFinish()) {
        VL_DEBUG_IF(VL_PRINTF("+ Exiting without $finish; no events left\n"););
    }

    // Final model cleanup
    topp->final();
    contextp->coveragep()->write("coverage.dat");
    return 0;
}
