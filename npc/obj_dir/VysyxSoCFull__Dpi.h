// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Prototypes for DPI import and export functions.
//
// Verilator includes this file in all generated .cpp files that use DPI functions.
// Manually include this file where DPI .c import functions are declared to ensure
// the C functions match the expectations of the DPI imports.

#ifndef VERILATED_VYSYXSOCFULL__DPI_H_
#define VERILATED_VYSYXSOCFULL__DPI_H_  // guard

#include "svdpi.h"

#ifdef __cplusplus
extern "C" {
#endif


    // DPI EXPORTS
    // DPI export at vsrc/reg.v:98:16
    extern int get_csr_npc(int index);
    // DPI export at vsrc/top.v:233:14
    extern svBit get_cycle_done();
    // DPI export at vsrc/reg.v:176:16
    extern int get_gpr_npc(int index);
    // DPI export at vsrc/top.v:227:14
    extern int get_inst();
    // DPI export at vsrc/top.v:221:14
    extern int get_npc();
    // DPI export at vsrc/top.v:215:14
    extern int get_pc();
    // DPI export at vsrc/ifu.v:144:14
    extern int get_pc_npc();

    // DPI IMPORTS
    // DPI import at vsrc/lsu.v:2:30
    extern void difftest_skip_ref();
    // DPI import at vsrc/idu.v:18:30
    extern void ebreak_catch(int pc, int rdata_x);
    // DPI import at ../ysyxSoC/perip/flash/flash.v:84:30
    extern void flash_read(int addr, int* data);
    // DPI import at ../ysyxSoC/build/ysyxSoCFull.v:5458:30
    extern void mrom_read(int raddr, int* rdata);
    // DPI import at vsrc/mem.v:1:29
    extern int npc_pmem_read(int raddr, char rmask);
    // DPI import at vsrc/mem.v:3:30
    extern void npc_pmem_write(int waddr, int wdata, char wmask);
    // DPI import at ../ysyxSoC/perip/psram/psram.v:12:32
    extern char psram_read_byte(int addr);
    // DPI import at ../ysyxSoC/perip/psram/psram.v:8:32
    extern void psram_write_byte(int addr, char data);
    // DPI import at ../ysyxSoC/perip/sdram/sdram.v:26:36
    extern short sdram_read(int bank, int row, int col, int chip_id);
    // DPI import at ../ysyxSoC/perip/sdram/sdram.v:17:32
    extern void sdram_write(int bank, int row, int col, short data, int dqm_low, int dqm_high, int chip_id);

#ifdef __cplusplus
}
#endif

#endif  // guard
