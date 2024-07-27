VERILATOR = verilator
VERILATOR_FLAGS += -cc --exe --build
VERILATOR_FLAGS += --trace
VERILATOR_INPUT =  vsrc/top.v csrc/main.cpp

all:
	@echo "Write this Makefile by your self."

sim:
	$(call git_commit, "sim RTL") # DO NOT REMOVE THIS LINE!!!
	@echo "-- VERILATE ----------------"
	$(VERILATOR) $(VERILATOR_FLAGS) $(VERILATOR_INPUT)

	@echo "-- RUN ---------------------"
	@rm -rf logs
	@mkdir -p logs
	obj_dir/Vtop +trace

include ../Makefile
