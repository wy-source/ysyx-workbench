// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_QUEUE1_BUNDLEMAP_H_
#define VERILATED_VYSYXSOCFULL_QUEUE1_BUNDLEMAP_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_Queue1_BundleMap final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__io_enq_ready,0,0);
    VL_IN8(__PVT__io_enq_valid,0,0);
    VL_IN8(__PVT__io_enq_bits_real_last,0,0);
    VL_IN8(__PVT__io_deq_ready,0,0);
    VL_OUT8(__PVT__io_deq_valid,0,0);
    VL_OUT8(__PVT__io_deq_bits_real_last,0,0);
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__ram_real_last;
    CData/*0:0*/ __PVT__unnamedblk1__DOT__do_enq;
    CData/*0:0*/ __Vdly__full;
    CData/*0:0*/ __Vdly__ram_real_last;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_Queue1_BundleMap(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_Queue1_BundleMap();
    VL_UNCOPYABLE(VysyxSoCFull_Queue1_BundleMap);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
