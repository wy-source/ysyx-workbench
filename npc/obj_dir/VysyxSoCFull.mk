# Verilated -*- Makefile -*-
# DESCRIPTION: Verilator output: Makefile for building Verilated archive or executable
#
# Execute this makefile from the object directory:
#    make -f VysyxSoCFull.mk

default: /home/yuanwan1/project/ysyx-workbench/npc/build/Vriscv32-npc-interpreter

### Constants...
# Perl executable (from $PERL)
PERL = perl
# Path to Verilator kit (from $VERILATOR_ROOT)
VERILATOR_ROOT = /usr/local/share/verilator
# SystemC include directory with systemc.h (from $SYSTEMC_INCLUDE)
SYSTEMC_INCLUDE ?= 
# SystemC library directory with libsystemc.a (from $SYSTEMC_LIBDIR)
SYSTEMC_LIBDIR ?= 

### Switches...
# C++ code coverage  0/1 (from --prof-c)
VM_PROFC = 0
# SystemC output mode?  0/1 (from --sc)
VM_SC = 0
# Legacy or SystemC output mode?  0/1 (from --sc)
VM_SP_OR_SC = $(VM_SC)
# Deprecated
VM_PCLI = 1
# Deprecated: SystemC architecture to find link library path (from $SYSTEMC_ARCH)
VM_SC_TARGET_ARCH = linux

### Vars...
# Design prefix (from --prefix)
VM_PREFIX = VysyxSoCFull
# Module prefix (from --prefix)
VM_MODPREFIX = VysyxSoCFull
# User CFLAGS (from -CFLAGS on Verilator command line)
VM_USER_CFLAGS = \
	-O0 \
	-g \
	-MMD \
	-Wall \
	-I/home/yuanwan1/project/ysyx-workbench/npc/include \
	-I/home/yuanwan1/project/ysyx-workbench/npc/csrc/isa/riscv32/include \
	-I/home/yuanwan1/project/ysyx-workbench/npc/csrc/engine/interpreter \
	-I/home/yuanwan1/project/ysyx-workbench/npc/csrc/dpi \
	-I/home/yuanwan1/project/ysyx-workbench/npc/vsrc \
	-I/home/yuanwan1/project/ysyx-workbench/npc/../ysyxSoC/perip/uart16550/rtl \
	-I/home/yuanwan1/project/ysyx-workbench/npc/../ysyxSoC/perip/spi/rtl \
	-O0 \
	-g \
	-MMD \
	-Wall \
	-Werror \
	-I/home/yuanwan1/project/ysyx-workbench/npc/include \
	-I/home/yuanwan1/project/ysyx-workbench/npc/csrc/isa/riscv32/include \
	-I/home/yuanwan1/project/ysyx-workbench/npc/csrc/engine/interpreter \
	-I/home/yuanwan1/project/ysyx-workbench/npc/csrc/dpi \
	-I/home/yuanwan1/project/ysyx-workbench/npc/vsrc \
	-I/home/yuanwan1/project/ysyx-workbench/npc/../ysyxSoC/perip/uart16550/rtl \
	-I/home/yuanwan1/project/ysyx-workbench/npc/../ysyxSoC/perip/spi/rtl \
	-O3 \
	-Og \
	-ggdb3 \
	-DITRACE_COND=true \
	-D__GUEST_ISA__=riscv32 \
	-rdynamic \

# User LDLIBS (from -LDFLAGS on Verilator command line)
VM_USER_LDLIBS = \
	-lz \
	-O0 \
	-O3 \
	-Og \
	-ggdb3 \
	-lreadline \
	-ldl \
	-pie \
	-lLLVM-14 \
	-rdynamic \

# User .cpp files (from .cpp's on Verilator command line)
VM_USER_CLASSES = \

# User .cpp directories (from .cpp's on Verilator command line)
VM_USER_DIR = \


### Default rules...
# Include list of all generated classes
include VysyxSoCFull_classes.mk
# Include global rules
include $(VERILATOR_ROOT)/include/verilated.mk

### Executable rules... (from --exe)
VPATH += $(VM_USER_DIR)


### Link rules... (from --exe)
/home/yuanwan1/project/ysyx-workbench/npc/build/Vriscv32-npc-interpreter: $(VK_USER_OBJS) $(VK_GLOBAL_OBJS) $(VM_PREFIX)__ALL.a $(VM_HIER_LIBS)
	$(LINK) $(LDFLAGS) $^ $(LOADLIBES) $(LDLIBS) $(LIBS) $(SC_LIBS) -o $@


# Verilated -*- Makefile -*-
