// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_FLASH_H_
#define VERILATED_VYSYXSOCFULL_FLASH_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_flash_cmd;


class VysyxSoCFull_flash final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_flash_cmd* __PVT__flash_cmd_i;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__sck,0,0);
    CData/*0:0*/ __PVT__reset;
    VL_IN8(__PVT__ss,0,0);
    VL_IN8(__PVT__mosi,0,0);
    VL_OUT8(__PVT__miso,0,0);
    CData/*2:0*/ __PVT__state;
    CData/*7:0*/ __PVT__counter;
    CData/*7:0*/ __PVT__cmd;
    CData/*0:0*/ __PVT__ren;
    CData/*2:0*/ __Vdly__state;
    CData/*7:0*/ __Vdly__counter;
    CData/*7:0*/ __Vdly__cmd;
    IData/*23:0*/ __PVT__addr;
    IData/*31:0*/ __PVT__data;
    IData/*31:0*/ __PVT__rdata;
    IData/*31:0*/ __PVT__raddr;
    IData/*31:0*/ __PVT__data_bswap;
    IData/*23:0*/ __Vdly__addr;
    IData/*31:0*/ __Vdly__data;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_flash(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_flash();
    VL_UNCOPYABLE(VysyxSoCFull_flash);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
