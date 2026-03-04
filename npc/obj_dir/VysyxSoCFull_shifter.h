// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_SHIFTER_H_
#define VERILATED_VYSYXSOCFULL_SHIFTER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_shifter final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__shift_type,3,0);
    CData/*0:0*/ __PVT__sign_bit;
    VL_IN(__PVT__shift_input,31,0);
    VL_IN(__PVT__shift_count,31,0);
    VL_OUT(__PVT__shift_output,31,0);
    IData/*31:0*/ __PVT__sign_extension;
    IData/*31:0*/ __PVT__right_shift;
    IData/*31:0*/ __PVT__sign_padded;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_shifter(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_shifter();
    VL_UNCOPYABLE(VysyxSoCFull_shifter);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
