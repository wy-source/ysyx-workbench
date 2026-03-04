// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_sdram__C1.h"

extern "C" void sdram_write(int bank, int row, int col, short data, int dqm_low, int dqm_high, int chip_id);

VL_INLINE_OPT void VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram1(IData/*31:0*/ bank, IData/*31:0*/ row, IData/*31:0*/ col, SData/*15:0*/ data, IData/*31:0*/ dqm_low, IData/*31:0*/ dqm_high, IData/*31:0*/ chip_id) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram1\n"); );
    // Body
    int bank__Vcvt;
    for (size_t bank__Vidx = 0; bank__Vidx < 1; ++bank__Vidx) bank__Vcvt = bank;
    int row__Vcvt;
    for (size_t row__Vidx = 0; row__Vidx < 1; ++row__Vidx) row__Vcvt = row;
    int col__Vcvt;
    for (size_t col__Vidx = 0; col__Vidx < 1; ++col__Vidx) col__Vcvt = col;
    short data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    int dqm_low__Vcvt;
    for (size_t dqm_low__Vidx = 0; dqm_low__Vidx < 1; ++dqm_low__Vidx) dqm_low__Vcvt = dqm_low;
    int dqm_high__Vcvt;
    for (size_t dqm_high__Vidx = 0; dqm_high__Vidx < 1; ++dqm_high__Vidx) dqm_high__Vcvt = dqm_high;
    int chip_id__Vcvt;
    for (size_t chip_id__Vidx = 0; chip_id__Vidx < 1; ++chip_id__Vidx) chip_id__Vcvt = chip_id;
    sdram_write(bank__Vcvt, row__Vcvt, col__Vcvt, data__Vcvt, dqm_low__Vcvt, dqm_high__Vcvt, chip_id__Vcvt);
}

extern "C" short sdram_read(int bank, int row, int col, int chip_id);

VL_INLINE_OPT void VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram1(IData/*31:0*/ bank, IData/*31:0*/ row, IData/*31:0*/ col, IData/*31:0*/ chip_id, SData/*15:0*/ &sdram_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram1\n"); );
    // Body
    int bank__Vcvt;
    for (size_t bank__Vidx = 0; bank__Vidx < 1; ++bank__Vidx) bank__Vcvt = bank;
    int row__Vcvt;
    for (size_t row__Vidx = 0; row__Vidx < 1; ++row__Vidx) row__Vcvt = row;
    int col__Vcvt;
    for (size_t col__Vidx = 0; col__Vidx < 1; ++col__Vidx) col__Vcvt = col;
    int chip_id__Vcvt;
    for (size_t chip_id__Vidx = 0; chip_id__Vidx < 1; ++chip_id__Vidx) chip_id__Vcvt = chip_id;
    short sdram_read__Vfuncrtn__Vcvt;
    sdram_read__Vfuncrtn__Vcvt = sdram_read(bank__Vcvt, row__Vcvt, col__Vcvt, chip_id__Vcvt);
    sdram_read__Vfuncrtn = (0xffffU & sdram_read__Vfuncrtn__Vcvt);
}

VL_INLINE_OPT void VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram3(IData/*31:0*/ bank, IData/*31:0*/ row, IData/*31:0*/ col, SData/*15:0*/ data, IData/*31:0*/ dqm_low, IData/*31:0*/ dqm_high, IData/*31:0*/ chip_id) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram3\n"); );
    // Body
    int bank__Vcvt;
    for (size_t bank__Vidx = 0; bank__Vidx < 1; ++bank__Vidx) bank__Vcvt = bank;
    int row__Vcvt;
    for (size_t row__Vidx = 0; row__Vidx < 1; ++row__Vidx) row__Vcvt = row;
    int col__Vcvt;
    for (size_t col__Vidx = 0; col__Vidx < 1; ++col__Vidx) col__Vcvt = col;
    short data__Vcvt;
    for (size_t data__Vidx = 0; data__Vidx < 1; ++data__Vidx) data__Vcvt = data;
    int dqm_low__Vcvt;
    for (size_t dqm_low__Vidx = 0; dqm_low__Vidx < 1; ++dqm_low__Vidx) dqm_low__Vcvt = dqm_low;
    int dqm_high__Vcvt;
    for (size_t dqm_high__Vidx = 0; dqm_high__Vidx < 1; ++dqm_high__Vidx) dqm_high__Vcvt = dqm_high;
    int chip_id__Vcvt;
    for (size_t chip_id__Vidx = 0; chip_id__Vidx < 1; ++chip_id__Vidx) chip_id__Vcvt = chip_id;
    sdram_write(bank__Vcvt, row__Vcvt, col__Vcvt, data__Vcvt, dqm_low__Vcvt, dqm_high__Vcvt, chip_id__Vcvt);
}

VL_INLINE_OPT void VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram3(IData/*31:0*/ bank, IData/*31:0*/ row, IData/*31:0*/ col, IData/*31:0*/ chip_id, SData/*15:0*/ &sdram_read__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram3\n"); );
    // Body
    int bank__Vcvt;
    for (size_t bank__Vidx = 0; bank__Vidx < 1; ++bank__Vidx) bank__Vcvt = bank;
    int row__Vcvt;
    for (size_t row__Vidx = 0; row__Vidx < 1; ++row__Vidx) row__Vcvt = row;
    int col__Vcvt;
    for (size_t col__Vidx = 0; col__Vidx < 1; ++col__Vidx) col__Vcvt = col;
    int chip_id__Vcvt;
    for (size_t chip_id__Vidx = 0; chip_id__Vidx < 1; ++chip_id__Vidx) chip_id__Vcvt = chip_id;
    short sdram_read__Vfuncrtn__Vcvt;
    sdram_read__Vfuncrtn__Vcvt = sdram_read(bank__Vcvt, row__Vcvt, col__Vcvt, chip_id__Vcvt);
    sdram_read__Vfuncrtn = (0xffffU & sdram_read__Vfuncrtn__Vcvt);
}
