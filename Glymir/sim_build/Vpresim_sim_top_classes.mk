# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Make include file with class lists
#
# This file lists generated Verilated files, for including in higher level makefiles.
# See Vpresim_sim_top.mk for the caller.

### Switches...
# C11 constructs required?  0/1 (always on now)
VM_C11 = 1
# Timing enabled?  0/1
VM_TIMING = 1
# Coverage output mode?  0/1 (from --coverage)
VM_COVERAGE = 1
# Parallel builds?  0/1 (from --output-split)
VM_PARALLEL_BUILDS = 0
# Tracing output mode?  0/1 (from --trace/--trace-fst)
VM_TRACE = 1
# Tracing output mode in VCD format?  0/1 (from --trace)
VM_TRACE_VCD = 1
# Tracing output mode in FST format?  0/1 (from --trace-fst)
VM_TRACE_FST = 0

### Object file lists...
# Generated module classes, fast-path, compile with highest optimization
VM_CLASSES_FAST += \
	Vpresim_sim_top \
	Vpresim_sim_top___024root__DepSet_h16433b78__0 \
	Vpresim_sim_top___024root__DepSet_ha694e7ea__0 \
	Vpresim_sim_top_presim_sim_top__DepSet_h29cb8b04__0 \
	Vpresim_sim_top_dut_if__W8_D10__DepSet_h2a6ef095__0 \
	Vpresim_sim_top_cov_state_cov_state_01__D10_W8__DepSet_h8a321d24__0 \
	Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8__DepSet_hc9457742__0 \
	Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8__DepSet_h44d20483__0 \
	Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8__DepSet_h4a46e4a5__0 \
	Vpresim_sim_top_presim_ast_ast_01__D10_W8__DepSet_h53299370__0 \
	Vpresim_sim_top_presim_ast_ast_02__D10_W8__DepSet_h31c8da88__0 \
	Vpresim_sim_top__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vpresim_sim_top___024root__Slow \
	Vpresim_sim_top___024root__DepSet_h16433b78__0__Slow \
	Vpresim_sim_top___024root__DepSet_ha694e7ea__0__Slow \
	Vpresim_sim_top_presim_sim_top__Slow \
	Vpresim_sim_top_presim_sim_top__DepSet_h29cb8b04__0__Slow \
	Vpresim_sim_top_presim_sim_top__DepSet_h6a1d378e__0__Slow \
	Vpresim_sim_top_presim_cov_top__D10_W8__Slow \
	Vpresim_sim_top_presim_cov_top__D10_W8__DepSet_hd8a75eec__0__Slow \
	Vpresim_sim_top_presim_cov_top__D10_W8__DepSet_hd9310d76__0__Slow \
	Vpresim_sim_top_presim_ast_top__W8_D10__Slow \
	Vpresim_sim_top_presim_ast_top__W8_D10__DepSet_h5d620c52__0__Slow \
	Vpresim_sim_top_presim_ast_top__W8_D10__DepSet_h5d73bec0__0__Slow \
	Vpresim_sim_top_dut_if__W8_D10__Slow \
	Vpresim_sim_top_dut_if__W8_D10__DepSet_h6a79320d__0__Slow \
	Vpresim_sim_top_dut_if__W8_D10__DepSet_h2a6ef095__0__Slow \
	Vpresim_sim_top_cov_state_cov_state_01__D10_W8__Slow \
	Vpresim_sim_top_cov_state_cov_state_01__D10_W8__DepSet_h8a321d24__0__Slow \
	Vpresim_sim_top_cov_state_cov_state_01__D10_W8__DepSet_h0aa3cdae__0__Slow \
	Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8__Slow \
	Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8__DepSet_hc9457742__0__Slow \
	Vpresim_sim_top_cov_trans_cov_trans_01__D10_W8__DepSet_hc99333d0__0__Slow \
	Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8__Slow \
	Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8__DepSet_h44d20483__0__Slow \
	Vpresim_sim_top_cov_trans_cov_trans_02__D10_W8__DepSet_h5503c70f__0__Slow \
	Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8__Slow \
	Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8__DepSet_h4a46e4a5__0__Slow \
	Vpresim_sim_top_cov_cross_cov_cross_01__D10_W8__DepSet_h4a90a72d__0__Slow \
	Vpresim_sim_top_presim_ast_ast_01__D10_W8__Slow \
	Vpresim_sim_top_presim_ast_ast_01__D10_W8__DepSet_h53299370__0__Slow \
	Vpresim_sim_top_presim_ast_ast_01__D10_W8__DepSet_h63bf4fe2__0__Slow \
	Vpresim_sim_top_presim_ast_ast_02__D10_W8__Slow \
	Vpresim_sim_top_presim_ast_ast_02__D10_W8__DepSet_h31c8da88__0__Slow \
	Vpresim_sim_top_presim_ast_ast_02__D10_W8__DepSet_h821e891a__0__Slow \

# Generated support classes, fast-path, compile with highest optimization
VM_SUPPORT_FAST += \
	Vpresim_sim_top__Dpi \
	Vpresim_sim_top__Trace__0 \

# Generated support classes, non-fast-path, compile with low/medium optimization
VM_SUPPORT_SLOW += \
	Vpresim_sim_top__Syms \
	Vpresim_sim_top__Trace__0__Slow \
	Vpresim_sim_top__TraceDecls__0__Slow \

# Global classes, need linked once per executable, fast-path, compile with highest optimization
VM_GLOBAL_FAST += \
	verilated \
	verilated_dpi \
	verilated_cov \
	verilated_vcd_c \
	verilated_timing \
	verilated_threads \

# Global classes, need linked once per executable, non-fast-path, compile with low/medium optimization
VM_GLOBAL_SLOW += \


# Verilated -*- Makefile -*-
