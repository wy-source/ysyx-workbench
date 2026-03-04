// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_PSRAM_H_
#define VERILATED_VYSYXSOCFULL_PSRAM_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_psram final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__sck,0,0);
    VL_IN8(__PVT__ce_n,0,0);
    VL_IN8(__PVT__dio,3,0);
    CData/*2:0*/ __PVT__state;
    CData/*7:0*/ __PVT__cmd_reg;
    CData/*7:0*/ __PVT__byte_buf;
    CData/*3:0*/ __PVT__cnt;
    CData/*0:0*/ __PVT__io_dir;
    CData/*0:0*/ __PVT__qpi_mode;
    CData/*3:0*/ __PVT__dio_in;
    CData/*3:0*/ __PVT__dio_out;
    VL_OUT8(dio__out,3,0);
    VL_OUT8(dio__en,3,0);
    CData/*3:0*/ dio__out__strong;
    CData/*3:0*/ dio__out__strong__en;
    CData/*3:0*/ dio__out__strong__out0;
    CData/*3:0*/ dio__out__strong__en0;
    CData/*7:0*/ __Vfunc_psram_read_byte__0__Vfuncout;
    CData/*7:0*/ __Vfunc_psram_read_byte__1__Vfuncout;
    CData/*2:0*/ __Vdly__state;
    CData/*3:0*/ __Vdly__cnt;
    CData/*0:0*/ __Vdly__io_dir;
    CData/*7:0*/ __Vdly__cmd_reg;
    CData/*0:0*/ __Vdly__qpi_mode;
    CData/*7:0*/ __Vdly__byte_buf;
    CData/*3:0*/ __Vdly__dio_out;
    IData/*23:0*/ __PVT__addr_reg;
    IData/*23:0*/ __Vdly__addr_reg;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_psram(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_psram();
    VL_UNCOPYABLE(VysyxSoCFull_psram);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
