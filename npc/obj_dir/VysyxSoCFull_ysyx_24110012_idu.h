// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_24110012_IDU_H_
#define VERILATED_VYSYXSOCFULL_YSYX_24110012_IDU_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_24110012_idu final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_OUT8(__PVT__opcode,6,0);
    VL_OUT8(__PVT__addr_rs1,4,0);
    VL_OUT8(__PVT__addr_rs2,4,0);
    VL_OUT8(__PVT__addr_x,4,0);
    VL_OUT8(__PVT__addr_rd,4,0);
    VL_OUT8(__PVT__func3,2,0);
    VL_OUT8(__PVT__func7,6,0);
    VL_OUT8(__PVT__ecall,0,0);
    VL_OUT8(__PVT__mret,0,0);
    VL_OUT8(__PVT__ebreak_done,0,0);
    VL_OUT16(__PVT__csr_addr,11,0);
    VL_IN(__PVT__inst,31,0);
    VL_IN(__PVT__rdata_x,31,0);
    VL_IN(__PVT__pc,31,0);

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_24110012_idu(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_24110012_idu();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_24110012_idu);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
