// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_QUEUE2_AXI4BUNDLEAW_H_
#define VERILATED_VYSYXSOCFULL_QUEUE2_AXI4BUNDLEAW_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_ram_2x47;


class VysyxSoCFull_Queue2_AXI4BundleAW final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_ram_2x47* __PVT__ram_ext;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__io_enq_ready,0,0);
    VL_IN8(__PVT__io_enq_valid,0,0);
    VL_IN8(__PVT__io_enq_bits_id,3,0);
    VL_IN8(__PVT__io_enq_bits_size,2,0);
    VL_IN8(__PVT__io_enq_bits_burst,1,0);
    VL_IN8(__PVT__io_deq_ready,0,0);
    VL_OUT8(__PVT__io_deq_valid,0,0);
    VL_OUT8(__PVT__io_deq_bits_id,3,0);
    VL_OUT8(__PVT__io_deq_bits_len,7,0);
    VL_OUT8(__PVT__io_deq_bits_size,2,0);
    CData/*0:0*/ __PVT__wrap;
    CData/*0:0*/ __PVT__wrap_1;
    CData/*0:0*/ __PVT__maybe_full;
    CData/*0:0*/ __PVT__ptr_match;
    CData/*0:0*/ __PVT__empty;
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__do_enq;
    CData/*0:0*/ __PVT__unnamedblk1__DOT__do_deq;
    CData/*0:0*/ __Vdly__wrap;
    CData/*0:0*/ __Vdly__wrap_1;
    CData/*0:0*/ __Vdly__maybe_full;
    VL_IN(__PVT__io_enq_bits_addr,31,0);
    VL_OUT(__PVT__io_deq_bits_addr,31,0);
    QData/*46:0*/ __PVT___ram_ext_R0_data;
    QData/*46:0*/ __Vcellinp__ram_ext__W0_data;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_Queue2_AXI4BundleAW(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_Queue2_AXI4BundleAW();
    VL_UNCOPYABLE(VysyxSoCFull_Queue2_AXI4BundleAW);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
