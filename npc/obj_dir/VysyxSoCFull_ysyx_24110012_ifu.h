// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_24110012_IFU_H_
#define VERILATED_VYSYXSOCFULL_YSYX_24110012_IFU_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_ysyx_24110012_ifu final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clk,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__jump,0,0);
    VL_IN8(__PVT__branch,0,0);
    VL_IN8(__PVT__ecall,0,0);
    VL_IN8(__PVT__mret,0,0);
    VL_IN8(__PVT__cycle_done,0,0);
    VL_OUT8(__PVT__arvalid,0,0);
    VL_OUT8(__PVT__arsize,2,0);
    VL_IN8(__PVT__arready,0,0);
    VL_IN8(__PVT__rvalid,0,0);
    VL_OUT8(__PVT__rready,0,0);
    VL_OUT8(__PVT__awvalid,0,0);
    VL_OUT8(__PVT__awsize,2,0);
    VL_IN8(__PVT__awready,0,0);
    VL_OUT8(__PVT__wstrb,3,0);
    VL_OUT8(__PVT__wvalid,0,0);
    VL_IN8(__PVT__wready,0,0);
    VL_IN8(__PVT__bresp,1,0);
    VL_IN8(__PVT__bvalid,0,0);
    VL_OUT8(__PVT__bready,0,0);
    CData/*0:0*/ __PVT__jump_p;
    CData/*0:0*/ __PVT__ecall_p;
    CData/*0:0*/ __PVT__pc_req;
    CData/*0:0*/ __Vdly__arvalid;
    CData/*0:0*/ __Vdly__rready;
    CData/*0:0*/ __Vdly__pc_req;
    CData/*0:0*/ __Vdly__jump_p;
    CData/*0:0*/ __Vdly__ecall_p;
    CData/*0:0*/ __Vsampled__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu____PVT__awready;
    VL_IN(__PVT__npc,31,0);
    VL_IN(__PVT__mtvec,31,0);
    VL_IN(__PVT__mepc,31,0);
    VL_OUT(__PVT__pc,31,0);
    VL_OUT(__PVT__instr,31,0);
    VL_OUT(__PVT__araddr,31,0);
    VL_IN(__PVT__rdata,31,0);
    VL_OUT(__PVT__awaddr,31,0);
    VL_OUT(__PVT__wdata,31,0);
    IData/*31:0*/ __PVT__npc_p;
    IData/*31:0*/ __PVT__mtvec_p;
    IData/*31:0*/ __Vdly__instr;
    IData/*31:0*/ __Vdly__araddr;
    IData/*31:0*/ __Vdly__pc;
    IData/*31:0*/ __Vdly__mtvec_p;
    IData/*31:0*/ __Vdly__npc_p;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_24110012_ifu(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_24110012_ifu();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_24110012_ifu);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
