# This file is public domain, it can be freely copied without restrictions.
# SPDX-License-Identifier: CC0-1.0

# Makefile

# defaults

SIM ?= verilator
TOPLEVEL_LANG ?= verilog
SRC_DIR ?= /mnt/d/Labs/327/lab-starters/lab4/src

EXTRA_ARGS += --no-timing --trace --trace-structs

#SIM_ARGS += --vcd=dump.vcd

VERILOG_SOURCES += $(SRC_DIR)/adder_tree_ternary_more_lut_less_reg.sv
VERILOG_SOURCES += $(SRC_DIR)/signal_pipeline.sv
# use VHDL_SOURCES for VHDL files

# COCOTB_TOPLEVEL is the name of the toplevel module in your Verilog or VHDL file
TOPLEVEL = adder_tree_ternary_more_lut_less_reg

# COCOTB_TEST_MODULES is the basename of the Python test file(s)
MODULE = test_adder_tree_ternary_more_lut_less_reg

include $(shell cocotb-config --makefiles)/Makefile.sim
