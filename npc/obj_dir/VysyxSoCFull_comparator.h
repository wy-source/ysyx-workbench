// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_COMPARATOR_H_
#define VERILATED_VYSYXSOCFULL_COMPARATOR_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_comparator final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__cmp_type,3,0);
    CData/*0:0*/ __PVT__cmp_imter;
    VL_IN(__PVT__a,31,0);
    VL_IN(__PVT__b,31,0);
    VL_OUT(__PVT__cmp_out,31,0);
    QData/*32:0*/ __PVT__diff;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_comparator(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_comparator();
    VL_UNCOPYABLE(VysyxSoCFull_comparator);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
