// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_24110012_CSRFILE__AC_D20_H_
#define VERILATED_VYSYXSOCFULL_YSYX_24110012_CSRFILE__AC_D20_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__func3,2,0);
    VL_IN8(__PVT__csr_wen,0,0);
    VL_IN8(__PVT__ecall,0,0);
    VL_OUT8(__PVT__csr_w_done,0,0);
    VL_OUT8(__PVT__csr_r_done,0,0);
    CData/*0:0*/ __PVT__or_op;
    CData/*0:0*/ __Vdly__csr_w_done;
    VL_IN16(__PVT__csr_addr,11,0);
    VL_IN(__PVT__csr_wdata,31,0);
    VL_IN(__PVT__epc,31,0);
    VL_OUT(__PVT__csr_rdata,31,0);
    IData/*31:0*/ __PVT__csr_mvendorid;
    IData/*31:0*/ __PVT__csr_marchid;
    IData/*31:0*/ __PVT__csr_mstatus;
    IData/*31:0*/ __PVT__csr_mtvec;
    IData/*31:0*/ __PVT__csr_mepc;
    IData/*31:0*/ __PVT__csr_mcause;
    IData/*31:0*/ __Vdly__csr_mstatus;
    IData/*31:0*/ __Vdly__csr_mvendorid;
    IData/*31:0*/ __Vdly__csr_marchid;
    IData/*31:0*/ __Vdly__csr_mepc;
    IData/*31:0*/ __Vdly__csr_mcause;
    IData/*31:0*/ __Vdly__csr_mtvec;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
