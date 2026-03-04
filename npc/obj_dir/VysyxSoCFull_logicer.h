// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_LOGICER_H_
#define VERILATED_VYSYXSOCFULL_LOGICER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_logicer final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__logic_type,3,0);
    VL_IN(__PVT__a,31,0);
    VL_IN(__PVT__b,31,0);
    VL_OUT(__PVT__logic_out,31,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_logicer(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_logicer();
    VL_UNCOPYABLE(VysyxSoCFull_logicer);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
