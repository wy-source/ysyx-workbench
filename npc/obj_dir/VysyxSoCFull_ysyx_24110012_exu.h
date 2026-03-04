// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYX_24110012_EXU_H_
#define VERILATED_VYSYXSOCFULL_YSYX_24110012_EXU_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_ysyx_24110012_alu;


class VysyxSoCFull_ysyx_24110012_exu final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_ysyx_24110012_alu* __PVT__u_alu;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__opcode,6,0);
    VL_IN8(__PVT__func3,2,0);
    VL_OUT8(__PVT__reg_w,0,0);
    VL_OUT8(__PVT__mem_w,0,0);
    VL_OUT8(__PVT__mem_r,0,0);
    VL_OUT8(__PVT__mem_sign_ext,0,0);
    VL_OUT8(__PVT__mem_mask,2,0);
    VL_OUT8(__PVT__branch,0,0);
    VL_OUT8(__PVT__jump,0,0);
    VL_OUT8(__PVT__br_done,0,0);
    VL_OUT8(__PVT__wb_sel,0,0);
    VL_OUT8(__PVT__csr_wen,0,0);
    CData/*2:0*/ __PVT__imm_type;
    CData/*3:0*/ __PVT__alu_type;
    VL_IN(__PVT__inst,31,0);
    VL_IN(__PVT__pc,31,0);
    VL_IN(__PVT__rs1,31,0);
    VL_IN(__PVT__rs2,31,0);
    VL_OUT(__PVT__exu_out,31,0);
    VL_OUT(__PVT__npc,31,0);
    IData/*31:0*/ __PVT__alu_p1;
    IData/*31:0*/ __PVT__alu_p2;
    IData/*31:0*/ __PVT__alu_out;
    IData/*31:0*/ __PVT__imm;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyx_24110012_exu(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyx_24110012_exu();
    VL_UNCOPYABLE(VysyxSoCFull_ysyx_24110012_exu);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
