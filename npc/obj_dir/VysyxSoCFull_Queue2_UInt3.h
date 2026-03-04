// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_QUEUE2_UINT3_H_
#define VERILATED_VYSYXSOCFULL_QUEUE2_UINT3_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_ram_2x3;


class VysyxSoCFull_Queue2_UInt3 final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_ram_2x3* __PVT__ram_ext;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_OUT8(__PVT__io_enq_ready,0,0);
    VL_IN8(__PVT__io_enq_valid,0,0);
    VL_IN8(__PVT__io_enq_bits,2,0);
    VL_IN8(__PVT__io_deq_ready,0,0);
    VL_OUT8(__PVT__io_deq_valid,0,0);
    VL_OUT8(__PVT__io_deq_bits,2,0);
    CData/*2:0*/ __PVT___ram_ext_R0_data;
    CData/*0:0*/ __PVT__wrap;
    CData/*0:0*/ __PVT__wrap_1;
    CData/*0:0*/ __PVT__maybe_full;
    CData/*0:0*/ __PVT__ptr_match;
    CData/*0:0*/ __PVT__empty;
    CData/*0:0*/ __PVT__full;
    CData/*0:0*/ __PVT__io_deq_valid_0;
    CData/*0:0*/ __PVT__do_deq;
    CData/*0:0*/ __PVT__do_enq;
    CData/*0:0*/ __Vdly__wrap;
    CData/*0:0*/ __Vdly__wrap_1;
    CData/*0:0*/ __Vdly__maybe_full;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_Queue2_UInt3(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_Queue2_UInt3();
    VL_UNCOPYABLE(VysyxSoCFull_Queue2_UInt3);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
