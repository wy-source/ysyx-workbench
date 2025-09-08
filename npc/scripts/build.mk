.DEFAULT_GOAL = app

TOP_MODULE = top
WORK_DIR  = $(shell pwd)
BUILD_DIR = $(WORK_DIR)/build

INC_PATH := $(WORK_DIR)/include $(INC_PATH) $(WORK_DIR)/vsrc
OBJ_DIR  = $(BUILD_DIR)/obj-$(NAME)$(SO)
BINARY = $(OBJ_DIR)/V$(TOP_MODULE)

VERILATOR := verilator

# verilator settings
VERILATOR_FLAGS = -MMD --cc --trace-fst -O0 --assert --stats --x-initial fast --x-assign fast

INCLUDES = $(addprefix -I, $(INC_PATH))
CFLAGS  := -O0 -g -MMD -Wall -Werror $(INCLUDES) $(LIBS) $(CFLAGS)
CXXFLAGS  := -O0 -g -MMD -Wall $(INCLUDES) $(CFLAGS) -rdynamic
LDFLAGS := -O0 $(LDFLAGS) $(LIBS) -rdynamic

CPPSRC := $(abspath $(CPPSRC))
CXXSRC := $(abspath $(CXXSRC))

C_OBJS = $(SRCS:%.c=$(OBJ_DIR)/%.o)

# Compilation patterns
$(OBJ_DIR)/%.o: %.c
	@echo + CC $<
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -I$(OBJ_DIR) -c -o $@ $<
	$(call call_fixdep, $(@:.o=.d), $@)

# Depencies
-include $(OBJS:.o=.d)

# Some convenient rules

.PHONY: app clean

app: $(BINARY)

#$(info INCLUDES = $(INCLUDES))
#$(info VSRCS = $(VSRCS))
#$(info VERILATOR_FLAGS = $(VERILATOR_FLAGS))
#$(info TOP_MODULE = $(TOP_MODULE))
#$(info CXXSRC=$(CXXSRC))
#$(info CPPSRC=$(CPPSRC))
#$(info C_OBJS=$(C_OBJS))
#$(info LDFLAGS=$(LDFLAGS))
#$(info CXXFLAGS=$(CXXFLAGS))
#$(info BINARY=$(BINARY))

$(info BINARY=$(BINARY))
# Link all files to generate the final binary
$(BINARY):: $(C_OBJS)
	@ echo + VERILATOR working
	mkdir -p $(dir $@)
	$(VERILATOR) --build --exe $(VSRCS) \
	-Mdir $(OBJ_DIR) \
	$(VERILATOR_FLAGS) \
	$(INCLUDES) \
	--top-module $(TOP_MODULE) \
	$(addprefix -CFLAGS , $(CXXFLAGS)) \
	$(C_OBJS) $(CPPSRC) $(CXXSRC) \
	$(addprefix -LDFLAGS , $(LDFLAGS))

clean:
	-rm -rf $(BUILD_DIR)
