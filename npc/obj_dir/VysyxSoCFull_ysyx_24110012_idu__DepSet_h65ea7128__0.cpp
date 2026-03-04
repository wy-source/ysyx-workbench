// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_24110012_idu.h"

extern "C" void ebreak_catch(int pc, int rdata_x);

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_idu____Vdpiimwrap_ebreak_catch_TOP__ysyxSoCFull__asic__cpu__cpu__my_idu(IData/*31:0*/ pc, IData/*31:0*/ rdata_x) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_idu____Vdpiimwrap_ebreak_catch_TOP__ysyxSoCFull__asic__cpu__cpu__my_idu\n"); );
    // Body
    int pc__Vcvt;
    for (size_t pc__Vidx = 0; pc__Vidx < 1; ++pc__Vidx) pc__Vcvt = pc;
    int rdata_x__Vcvt;
    for (size_t rdata_x__Vidx = 0; rdata_x__Vidx < 1; ++rdata_x__Vidx) rdata_x__Vcvt = rdata_x;
    ebreak_catch(pc__Vcvt, rdata_x__Vcvt);
}
