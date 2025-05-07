# Compiler and tools
CC = gcc
CXX = g++
VERILATOR = verilator

# Project files
C_SRCS = dpi_functions.c main.c foo.c
CXX_SRCS = testbench.cpp
VERILOG_SRCS = top.v

# Output directories
BUILD_DIR = build
OBJ_DIR = obj_dir
BIN = $(BUILD_DIR)/sim

## Include and library paths
INCLUDES = -I$(OBJ_DIR)
INCLUDES = -I$(OBJ_DIR) -I/usr/local/share/verilator/include -I/usr/local/share/verilator/include/vltstd
LIBS = -lstdc++
#LIBS = -lverilated -lstdc++
#
## Compilation flags
CFLAGS = -O2 -g -Wall -Werror $(INCLUDES)
CPPFLAGS = $(CFLAGS)
LDFLAGS = $(LIBS)
#
## Object files
C_OBJS = $(C_SRCS:%.c=$(BUILD_DIR)/%.o)
CXX_OBJS = $(CXX_SRCS:%.cpp=$(BUILD_DIR)/%.o)

# Default target
.DEFAULT_GOAL = $(BIN)

### Verilator rule: Compile Verilog to C++ files
#$(OBJ_DIR)/Vtop.mk: $(VERILOG_SRCS) $(CXX_SRCS)
#	@echo + VERILATOR $<
#	@mkdir -p $(OBJ_DIR)
#	$(VERILATOR) --cc --trace --Mdir $(OBJ_DIR) $(VERILOG_SRCS) $(CXX_SRCS)
#	@echo + Compile verilator obj_dir $<
#	@make -C $(OBJ_DIR) -f Vtop.mk
#
### Compile C files
#$(BUILD_DIR)/%.o: %.c
#	@echo + CC $<
#	@mkdir -p $(BUILD_DIR)
#	$(CC) $(CFLAGS) -c -o $@ $<
#
### Compile C++ files
#$(BUILD_DIR)/%.o: %.cpp $(OBJ_DIR)/Vtop__ALL.a
#	@echo + CXX $<
#	@mkdir -p $(BUILD_DIR)
#	$(CXX) $(CPPFLAGS) -c -o $@ $<
#

# Link all files to generate the final binary
$(BIN): $(C_SRCS) $(CXX_SRCS) $(VERILOG_SRCS) 
	@echo + VERILATOR $<
	$(VERILATOR) --cc --trace --Mdir $(OBJ_DIR) $(VERILOG_SRCS) --build --exe $(C_SRCS) $(CXX_SRCS)

# Clean rule
clean:
	@echo Cleaning up...
	@rm -rf $(BUILD_DIR) $(OBJ_DIR)

.PHONY: clean
