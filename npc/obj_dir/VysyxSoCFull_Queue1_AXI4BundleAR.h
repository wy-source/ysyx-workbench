// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_QUEUE1_AXI4BUNDLEAR_H_
#define VERILATED_VYSYXSOCFULL_QUEUE1_AXI4BUNDLEAR_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_Queue1_AXI4BundleAR final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__io_enq_ready,0,0);
    VL_IN8(__PVT__io_enq_valid,0,0);
    VL_IN8(__PVT__io_enq_bits_id,3,0);
    VL_IN8(__PVT__io_enq_bits_len,7,0);
    VL_IN8(__PVT__io_enq_bits_size,2,0);
    VL_IN8(__PVT__io_enq_bits_burst,1,0);
    VL_IN8(__PVT__io_deq_ready,0,0);
    VL_OUT8(__PVT__io_deq_valid,0,0);
    VL_OUT8(__PVT__io_deq_bits_id,3,0);
    VL_OUT8(__PVT__io_deq_bits_len,7,0);
    VL_OUT8(__PVT__io_deq_bits_size,2,0);
    VL_OUT8(__PVT__io_deq_bits_burst,1,0);
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__io_deq_valid_0;
    CData/*0:0*/ __PVT__do_enq;
    CData/*0:0*/ __Vdly__full;
    VL_IN(__PVT__io_enq_bits_addr,31,0);
    VL_OUT(__PVT__io_deq_bits_addr,31,0);
    QData/*48:0*/ __PVT__ram;
    QData/*48:0*/ __Vdly__ram;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_Queue1_AXI4BundleAR(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_Queue1_AXI4BundleAR();
    VL_UNCOPYABLE(VysyxSoCFull_Queue1_AXI4BundleAR);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
