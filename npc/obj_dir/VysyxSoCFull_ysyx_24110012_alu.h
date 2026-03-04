// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_24110012_ALU_H_
#define VERILATED_VYSYXSOCFULL_YSYX_24110012_ALU_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_adder;
class VysyxSoCFull_comparator;
class VysyxSoCFull_logicer;
class VysyxSoCFull_shifter;


class VysyxSoCFull_ysyx_24110012_alu final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_adder* __PVT__my_adder;
    VysyxSoCFull_comparator* __PVT__u_comparator;
    VysyxSoCFull_logicer* __PVT__u_logicer;
    VysyxSoCFull_shifter* __PVT__u_shifter;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__alu_type,3,0);
    CData/*0:0*/ __PVT__shift_signed;
    CData/*0:0*/ __PVT__add_carry;
    VL_IN(__PVT__alu_p1,31,0);
    VL_IN(__PVT__alu_p2,31,0);
    VL_OUT(__PVT__alu_out,31,0);
    IData/*31:0*/ __PVT__add_out;
    IData/*31:0*/ __PVT__logic_out;
    IData/*31:0*/ __PVT__shift_out;
    IData/*31:0*/ __PVT__cmp_out;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_24110012_alu(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_24110012_alu();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_24110012_alu);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
