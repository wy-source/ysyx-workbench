// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_UART_SYNC_FLOPS__IZ1_H_
#define VERILATED_VYSYXSOCFULL_UART_SYNC_FLOPS__IZ1_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_uart_sync_flops__Iz1 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__rst_i,0,0);
    VL_IN8(__PVT__clk_i,0,0);
    VL_IN8(__PVT__stage1_rst_i,0,0);
    VL_IN8(__PVT__stage1_clk_en_i,0,0);
    VL_IN8(__PVT__async_dat_i,0,0);
    VL_OUT8(__PVT__sync_dat_o,0,0);
    CData/*0:0*/ __PVT__flop_0;
    CData/*0:0*/ __Vdly__flop_0;
    CData/*0:0*/ __Vdly__sync_dat_o;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_uart_sync_flops__Iz1(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_uart_sync_flops__Iz1();
    VL_UNCOPYABLE(VysyxSoCFull_uart_sync_flops__Iz1);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
