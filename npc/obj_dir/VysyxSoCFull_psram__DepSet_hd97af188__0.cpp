// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_psram.h"

extern "C" void psram_write_byte(int addr, char data);

VL_INLINE_OPT void VysyxSoCFull_psram____Vdpiimwrap_psram_write_byte_TOP__ysyxSoCFull__psram(IData/*31:0*/ addr, CData/*7:0*/ data) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_psram____Vdpiimwrap_psram_write_byte_TOP__ysyxSoCFull__psram\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    char data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    psram_write_byte(addr__Vcvt, data__Vcvt);
}

extern "C" char psram_read_byte(int addr);

VL_INLINE_OPT void VysyxSoCFull_psram____Vdpiimwrap_psram_read_byte_TOP__ysyxSoCFull__psram(IData/*31:0*/ addr, CData/*7:0*/ &psram_read_byte__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_psram____Vdpiimwrap_psram_read_byte_TOP__ysyxSoCFull__psram\n"); );
    // Body
    int addr__Vcvt;
    for (size_t addr__Vidx = 0; addr__Vidx < 1; ++addr__Vidx) addr__Vcvt = addr;
    char psram_read_byte__Vfuncrtn__Vcvt;
    psram_read_byte__Vfuncrtn__Vcvt = psram_read_byte(addr__Vcvt);
    psram_read_byte__Vfuncrtn = (0xffU & psram_read_byte__Vfuncrtn__Vcvt);
}
