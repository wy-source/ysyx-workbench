.DEFAULT_GOAL = app

TOP_MODULE = top
WORK_DIR  = $(shell pwd)
BUILD_DIR = $(WORK_DIR)/build

INC_PATH := $(WORK_DIR)/include $(INC_PATH)
OBJ_DIR  = $(BUILD_DIR)/obj-$(NAME)$(SO)
BINARY = $(BUILD_DIR)/$(TOP_MODULE)

# Compilation flags
#ifeq ($(CC),clang)
#CXX := clang++
#else
#CXX := g++
#endif
#LD := $(CXX)
VERILATOR := verilator

# verilator settings
VERILATOR_FLAGS = -MMD --cc --trace -O0 --x-initial fast --x-assign fast --output-split 1

INCLUDES = $(addprefix -I, $(INC_PATH))
CFLAGS  := -O0 -g -MMD -Wall -Werror $(INCLUDES) $(CFLAGS)
CXXFLAGS  := -O0 -g -MMD -Wall $(INCLUDES) $(CFLAGS)
LDFLAGS := -O0 $(LDFLAGS) $(LIBS)

CPPSRC := $(abspath $(CPPSRC))
CXXSRC := $(abspath $(CXXSRC))
SRCS := $(abspath $(SRCS))
VSRCS := $(abspath $(VSRCS))

#C_OBJS = $(SRCS:%.c=$(OBJ_DIR)/%.o)
#CPP_OBJS = $(CPPSRC:%.cpp=$(OBJ_DIR)/%.o)
#CXX_OBJS = $(CXXSRC:%.cc=$(OBJ_DIR)/%.o)

#$(info SRCS=$(SRCS))
#$(info CXXSRC=$(CXXSRC))
#$(info CPPSRC=$(CPPSRC))
#$(info C_OBJS=$(C_OBJS))
#$(info CPP_OBJS=$(CPP_OBJS))
#$(info CXX_OBJS=$(CXX_OBJS))
#$(info OBJ_DIR=$(OBJ_DIR))

# Compilation patterns
#$(OBJ_DIR)/%.o: %.c
#	@echo + CC $<
#	@mkdir -p $(dir $@)
#	@$(CC) $(CFLAGS) -I$(OBJ_DIR) -c -o $@ $<
#	$(call call_fixdep, $(@:.o=.d), $@)
#
#$(OBJ_DIR)/%.o: %.cc
#	@echo + CXX $<
#	@mkdir -p $(dir $@)
#	@$(CXX) $(CXXFLAGS) -I$(OBJ_DIR) -c -o $@ $<
#	$(call call_fixdep, $(@:.o=.d), $@)
#
#$(OBJ_DIR)/%.o: %.cpp
#	@echo + CPP $<
#	@mkdir -p $(dir $@)
#	@$(CXX) $(CXXFLAGS) -I$(OBJ_DIR) -c -o $@ $<
#	$(call call_fixdep, $(@:.o=.d), $@)

#INCFLAGS = $(addprefix -I, $(INC_PATH))
#CXXFLAGS += $(INCFLAGS) -DTOP_NAME="\"V$(TOP_MODULE)\""
# Compile Verilog to C++ object files
#$(OBJ_DIR)/V$(TOP_MODULE)__ALL.a: $(VSRCS)
#	@echo + VERILATOR $<
#	@mkdir -p $(dir $@)
#	verilator $(VERILATOR_FLAGS) \
#	$(addprefix -CFLAGS , $(CXXFLAGS)) \
#	--Mdir $(OBJ_DIR) \
#	--top-module $(TOP_MODULE) $(VSRCS)
#	@make -C $(OBJ_DIR) -f V$(TOP_MODULE).mk

# Depencies
#-include $(OBJS:.o=.d)

# Some convenient rules

.PHONY: app clean

app: $(BINARY)

$(info includes = $(INCLUDES))

# Link all files to generate the final binary
$(BINARY):: $(SRCS) $(CPPSRC)  $(CXXSRC) $(VSRCS)
#	$(CXX) -o $(BINARY) $(OBJ_DIR)/V$(TOP_MODULE)__ALL.a $(C_OBJS) $(CPP_OBJS) $(CXX_OBJS) $(LIBS)
	@ echo + VERILATOR working
	@ mkdir -p $(dir $@)
	$(VERILATOR) --build --exe $(VSRCS) \
	$(addprefix -CFLAGS , $(CXXFLAGS)) \
	$(addprefix -LDFLAGS , $(LDFLAGS)) \
	-Mdir $(OBJ_DIR) \
	$(VERILATOR_FLAGS) \
	$(INCLUDES) \
	--top-module $(TOP_MODULE) \
	$(SRCS) $(CPPSRC) $(CXXSRC)

clean:
	-rm -rf $(BUILD_DIR)
