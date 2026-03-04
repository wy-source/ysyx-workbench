// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_MROMHELPER_H_
#define VERILATED_VYSYXSOCFULL_MROMHELPER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_MROMHelper final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__ren,0,0);
    VL_IN(__PVT__raddr,31,0);
    VL_OUT(__PVT__rdata,31,0);
    IData/*31:0*/ __Vtask_mrom_read__0__rdata;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_MROMHelper(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_MROMHelper();
    VL_UNCOPYABLE(VysyxSoCFull_MROMHelper);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
