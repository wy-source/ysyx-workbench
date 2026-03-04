// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_FLASH_CMD_H_
#define VERILATED_VYSYXSOCFULL_FLASH_CMD_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_flash_cmd final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__valid,0,0);
    VL_IN8(__PVT__cmd,7,0);
    VL_IN(__PVT__addr,31,0);
    VL_OUT(__PVT__data,31,0);
    IData/*31:0*/ __Vtask_flash_read__0__data;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_flash_cmd(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_flash_cmd();
    VL_UNCOPYABLE(VysyxSoCFull_flash_cmd);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
