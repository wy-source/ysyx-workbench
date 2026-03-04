// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_UART_RECEIVER_H_
#define VERILATED_VYSYXSOCFULL_UART_RECEIVER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_uart_rfifo__Fb;


class VysyxSoCFull_uart_receiver final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_uart_rfifo__Fb* __PVT__fifo_rx;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__wb_rst_i,0,0);
    VL_IN8(__PVT__lcr,7,0);
    VL_IN8(__PVT__rf_pop,0,0);
    VL_IN8(__PVT__srx_pad_i,0,0);
    VL_IN8(__PVT__enable,0,0);
    VL_OUT8(__PVT__rf_count,4,0);
    VL_OUT8(__PVT__rf_error_bit,0,0);
    VL_OUT8(__PVT__rf_overrun,0,0);
    VL_IN8(__PVT__rx_reset,0,0);
    VL_IN8(__PVT__lsr_mask,0,0);
    VL_OUT8(__PVT__rstate,3,0);
    VL_OUT8(__PVT__rf_push_pulse,0,0);
    CData/*3:0*/ __PVT__rcounter16;
    CData/*2:0*/ __PVT__rbit_counter;
    CData/*7:0*/ __PVT__rshift;
    CData/*0:0*/ __PVT__rparity;
    CData/*0:0*/ __PVT__rparity_error;
    CData/*0:0*/ __PVT__rframing_error;
    CData/*0:0*/ __PVT__rbit_in;
    CData/*0:0*/ __PVT__rparity_xor;
    CData/*7:0*/ __PVT__counter_b;
    CData/*0:0*/ __PVT__rf_push_q;
    CData/*0:0*/ __PVT__rf_push;
    CData/*0:0*/ __PVT__break_error;
    CData/*0:0*/ __PVT__rcounter16_eq_7;
    CData/*0:0*/ __PVT__rcounter16_eq_0;
    CData/*0:0*/ __PVT__rcounter16_eq_1;
    CData/*3:0*/ __PVT__rcounter16_minus_1;
    CData/*7:0*/ __PVT__brc_value;
    CData/*3:0*/ __Vdly__rstate;
    CData/*0:0*/ __Vdly__rbit_in;
    CData/*3:0*/ __Vdly__rcounter16;
    CData/*2:0*/ __Vdly__rbit_counter;
    CData/*0:0*/ __Vdly__rparity_xor;
    CData/*0:0*/ __Vdly__rframing_error;
    CData/*0:0*/ __Vdly__rparity_error;
    CData/*0:0*/ __Vdly__rparity;
    CData/*7:0*/ __Vdly__rshift;
    CData/*0:0*/ __Vdly__rf_push;
    CData/*0:0*/ __Vdly__rf_push_q;
    CData/*7:0*/ __Vdly__counter_b;
    VL_OUT16(__PVT__counter_t,9,0);
    VL_OUT16(__PVT__rf_data_out,10,0);
    SData/*10:0*/ __PVT__rf_data_in;
    SData/*9:0*/ __PVT__toc_value;
    SData/*10:0*/ __Vdly__rf_data_in;
    SData/*9:0*/ __Vdly__counter_t;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_uart_receiver(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_uart_receiver();
    VL_UNCOPYABLE(VysyxSoCFull_uart_receiver);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
