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
	Vpresim_sim_top_zqIGoZ__G8_Z10__DepSet_h982a580d__0 \
	Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8__DepSet_h165a1daa__0 \
	Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8__DepSet_hc4a68f8f__0 \
	Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8__DepSet_h71c0aa73__0 \
	Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8__DepSet_h18c1007f__0 \
	Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8__DepSet_h228f8564__0 \
	Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8__DepSet_hacc215cc__0 \
	Vpresim_sim_top__main \

# Generated module classes, non-fast-path, compile with low/medium optimization
VM_CLASSES_SLOW += \
	Vpresim_sim_top___024root__Slow \
	Vpresim_sim_top___024root__DepSet_h16433b78__0__Slow \
	Vpresim_sim_top___024root__DepSet_ha694e7ea__0__Slow \
	Vpresim_sim_top_presim_sim_top__Slow \
	Vpresim_sim_top_presim_sim_top__DepSet_h29cb8b04__0__Slow \
	Vpresim_sim_top_presim_sim_top__DepSet_h6a1d378e__0__Slow \
	Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8__Slow \
	Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8__DepSet_hecd8f560__0__Slow \
	Vpresim_sim_top_dOybBBzfUY0h6D__Z10_G8__DepSet_had0eb5f2__0__Slow \
	Vpresim_sim_top_susIgtsVuPGamm__G8_Z10__Slow \
	Vpresim_sim_top_susIgtsVuPGamm__G8_Z10__DepSet_hc333ad3c__0__Slow \
	Vpresim_sim_top_susIgtsVuPGamm__G8_Z10__DepSet_hd3a55da6__0__Slow \
	Vpresim_sim_top_zqIGoZ__G8_Z10__Slow \
	Vpresim_sim_top_zqIGoZ__G8_Z10__DepSet_h07bcab85__0__Slow \
	Vpresim_sim_top_zqIGoZ__G8_Z10__DepSet_h982a580d__0__Slow \
	Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8__Slow \
	Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8__DepSet_h6dde5a96__0__Slow \
	Vpresim_sim_top_KD6VKngBr4Abx9bghy1Lv5__Z10_G8__DepSet_h165a1daa__0__Slow \
	Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8__Slow \
	Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8__DepSet_hc4a68f8f__0__Slow \
	Vpresim_sim_top_ejBzTj0j33F2CHYV80LsMF__Z10_G8__DepSet_hd5303c13__0__Slow \
	Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8__Slow \
	Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8__DepSet_h83a416b0__0__Slow \
	Vpresim_sim_top_PNYbwnW3FC5P4j5TaF62NX__Z10_G8__DepSet_h71c0aa73__0__Slow \
	Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8__Slow \
	Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8__DepSet_h18c1007f__0__Slow \
	Vpresim_sim_top_uuHubbSf0fiHUhEholgOMs__Z10_G8__DepSet_h9916c2e3__0__Slow \
	Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8__Slow \
	Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8__DepSet_h49c19ea4__0__Slow \
	Vpresim_sim_top_Bz6jzz7OgtsjHk5hO__Z10_G8__DepSet_h228f8564__0__Slow \
	Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8__Slow \
	Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8__DepSet_h6ef817c4__0__Slow \
	Vpresim_sim_top_YPHknfeZzdb8MV54p__Z10_G8__DepSet_hacc215cc__0__Slow \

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
