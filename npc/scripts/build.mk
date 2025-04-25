.DEFAULT_GOAL = app

# Add necessary options if the target is a shared library
ifeq ($(SHARE),1)
CFLAGS  += -fPIC -fvisibility=hidden
LDFLAGS += -shared -fPIC
endif

WORK_DIR  = $(shell pwd)
BUILD_DIR = $(WORK_DIR)/build

INC_PATH := $(WORK_DIR)/include $(INC_PATH)
OBJ_DIR  = $(BUILD_DIR)/obj-$(NAME)$(SO)
BINARY = $(BUILD_DIR)/$(TOPNAME)

# Compilation flags
ifeq ($(CC),clang)
CXX := clang++
else
CXX := g++
endif
LD := $(CXX)

# verilator settings
VERILATOR_FLAGS = --cc --trace -O0 --x-initial fast --x-assign fast
TOP_MODULE = top

INCLUDES = $(addprefix -I, $(INC_PATH))
#CFLAGS  := -O2 -MMD -Wall -Werror $(INCLUDES) $(CFLAGS)
CFLAGS  := -O0 -g -MMD -Wall -Werror $(INCLUDES) $(CFLAGS)
LDFLAGS := -O2 $(LDFLAGS)

C_OBJS = $(SRCS:%.c=$(OBJ_DIR)/%.o)
CPP_OBJS = $(CXXSRC:%.cc=$(OBJ_DIR)/%.o) $(CPPSRC:%.cpp=$(OBJ_DIR)/%.o)

# Compilation patterns
$(OBJ_DIR)/%.o: %.c
	@echo + CC $<
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) -c -o $@ $<
	$(call call_fixdep, $(@:.o=.d), $@)

$(OBJ_DIR)/%.o: %.cc %.cpp
	@echo + CXX $<
	@mkdir -p $(dir $@)
	@$(CXX) $(CFLAGS) $(CXXFLAGS) -I$(OBJ_DIR) -c -o $@ $<
	$(call call_fixdep, $(@:.o=.d), $@)

# Compile Verilog to C++ object files
$(OBJ_DIR)/V$(TOP_MODULE)__ALL.a: $(VSRCS)
	@echo + VERILATOR $<
	@mkdir -p $(dir $@)
	verilator $(VERILATOR_FLAGS) \
	$(addprefix -CFLAGS , $(CXXFLAGS)) \
	--Mdir $(OBJ_DIR) \
	--top-module $(TOP_MODULE) $(VSRCS)

# Depencies
-include $(OBJS:.o=.d)

# Some convenient rules

.PHONY: app clean

app: $(BINARY)

# Link all files to generate the final binary
$(BINARY):: $(OBJ_DIR)/V$(TOP_MODULE)__ALL.a $(CPP_OBJS) $(C_OBJS)
	$(CXX) -o $(BINARY) $(OBJ_DIR)/V$(TOP_MODULE)__ALL.a $(CPP_OBJS) $(C_OBJS)

clean:
	-rm -rf $(BUILD_DIR)
