# This file is public domain, it can be freely copied without restrictions.
# SPDX-License-Identifier: CC0-1.0

# Makefile

# defaults

SIM ?= verilator
TOPLEVEL_LANG ?= verilog
SRC_DIR ?= /mnt/d/Labs/327/lab-starters/lab4/src
VIVADO_DSP_IP ?= /mnt/c/Xilinx/Vivado/2024.2/data/verilog/src/xeclib/DSP48E1.v

EXTRA_ARGS += --no-timing --trace --trace-structs

#SIM_ARGS += --vcd=dump.vcd

# Ensure the file exists and is accessible
ifneq ("$(wildcard $(VIVADO_DSP_IP))","")
VERILOG_SOURCES += $(VIVADO_DSP_IP)
else
$(error "VIVADO_DSP_IP file not found: $(VIVADO_DSP_IP)")
endif

VERILOG_SOURCES += $(SRC_DIR)/signal_pipeline.sv
VERILOG_SOURCES += $(SRC_DIR)/check_sign_invert_if_negative.sv
VERILOG_SOURCES += $(SRC_DIR)/check_sign_negate_if_negative.sv
VERILOG_SOURCES += $(SRC_DIR)/double_mult_one_dsp.sv
VERILOG_SOURCES += $(SRC_DIR)/adder_tree_ternary_more_lut_less_reg.sv
VERILOG_SOURCES += $(SRC_DIR)/dot8_2lanes.sv
# use VHDL_SOURCES for VHDL files

# COCOTB_TOPLEVEL is the name of the toplevel module in your Verilog or VHDL file
TOPLEVEL = dot8_2lanes

# COCOTB_TEST_MODULES is the basename of the Python test file(s)
MODULE = test_dot8_2lanes

include $(shell cocotb-config --makefiles)/Makefile.sim
