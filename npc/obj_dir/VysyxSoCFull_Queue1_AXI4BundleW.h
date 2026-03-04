// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_QUEUE1_AXI4BUNDLEW_H_
#define VERILATED_VYSYXSOCFULL_QUEUE1_AXI4BUNDLEW_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_Queue1_AXI4BundleW final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__io_enq_ready,0,0);
    VL_IN8(__PVT__io_enq_valid,0,0);
    VL_IN8(__PVT__io_enq_bits_strb,3,0);
    VL_IN8(__PVT__io_enq_bits_last,0,0);
    VL_IN8(__PVT__io_deq_ready,0,0);
    VL_OUT8(__PVT__io_deq_valid,0,0);
    VL_OUT8(__PVT__io_deq_bits_strb,3,0);
    VL_OUT8(__PVT__io_deq_bits_last,0,0);
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__io_deq_valid_0;
    CData/*0:0*/ __PVT__do_enq;
    CData/*0:0*/ __Vdly__full;
    VL_IN(__PVT__io_enq_bits_data,31,0);
    VL_OUT(__PVT__io_deq_bits_data,31,0);
    QData/*36:0*/ __PVT__ram;
    QData/*36:0*/ __Vdly__ram;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_Queue1_AXI4BundleW(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_Queue1_AXI4BundleW();
    VL_UNCOPYABLE(VysyxSoCFull_Queue1_AXI4BundleW);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
