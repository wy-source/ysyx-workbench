// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull.h"
#include "VysyxSoCFull___024root.h"
#include "VysyxSoCFull_ysyxSoCFull.h"
#include "VysyxSoCFull___024unit.h"
#include "VysyxSoCFull_bitrev.h"
#include "VysyxSoCFull_flash.h"
#include "VysyxSoCFull_sdram.h"
#include "VysyxSoCFull_psram.h"
#include "VysyxSoCFull_ysyxSoCASIC.h"
#include "VysyxSoCFull_sdram__C1.h"
#include "VysyxSoCFull_apb_delayer.h"
#include "VysyxSoCFull_flash_cmd.h"
#include "VysyxSoCFull_AXI4Xbar.h"
#include "VysyxSoCFull_AXI4Xbar_1.h"
#include "VysyxSoCFull_APBFanout.h"
#include "VysyxSoCFull_CPU.h"
#include "VysyxSoCFull_APBUart16550.h"
#include "VysyxSoCFull_APBGPIO.h"
#include "VysyxSoCFull_APBKeyboard.h"
#include "VysyxSoCFull_APBVGA.h"
#include "VysyxSoCFull_APBSPI.h"
#include "VysyxSoCFull_APBPSRAM.h"
#include "VysyxSoCFull_AXI4MROM.h"
#include "VysyxSoCFull_AXI4RAM.h"
#include "VysyxSoCFull_APBSDRAM.h"
#include "VysyxSoCFull_AXI4ToAPB.h"
#include "VysyxSoCFull_AXI4Buffer.h"
#include "VysyxSoCFull_AXI4UserYanker.h"
#include "VysyxSoCFull_AXI4Fragmenter.h"
#include "VysyxSoCFull_SynchronizerShiftReg_w1_d10.h"
#include "VysyxSoCFull_ysyx_24110012.h"
#include "VysyxSoCFull_ps2_top_apb.h"
#include "VysyxSoCFull_sdram_top_apb.h"
#include "VysyxSoCFull_spi_top_apb.h"
#include "VysyxSoCFull_vga_top_apb.h"
#include "VysyxSoCFull_uart_top_apb.h"
#include "VysyxSoCFull_gpio_top_apb.h"
#include "VysyxSoCFull_psram_top_apb.h"
#include "VysyxSoCFull_Queue2_UInt3.h"
#include "VysyxSoCFull_mem_2048x32.h"
#include "VysyxSoCFull_Queue2_AXI4BundleAW.h"
#include "VysyxSoCFull_Queue2_AXI4BundleW.h"
#include "VysyxSoCFull_Queue2_AXI4BundleB.h"
#include "VysyxSoCFull_Queue2_AXI4BundleAR.h"
#include "VysyxSoCFull_Queue2_AXI4BundleR.h"
#include "VysyxSoCFull_Queue1_BundleMap.h"
#include "VysyxSoCFull_Queue1_AXI4BundleAR.h"
#include "VysyxSoCFull_Queue1_AXI4BundleAW.h"
#include "VysyxSoCFull_Queue1_AXI4BundleW.h"
#include "VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10.h"
#include "VysyxSoCFull_MROMHelper.h"
#include "VysyxSoCFull_ysyx_24110012_arbiter.h"
#include "VysyxSoCFull_ysyx_24110012_exu.h"
#include "VysyxSoCFull_ysyx_24110012_idu.h"
#include "VysyxSoCFull_ysyx_24110012_ifu.h"
#include "VysyxSoCFull_ysyx_24110012_lsu.h"
#include "VysyxSoCFull_spi_top.h"
#include "VysyxSoCFull_xip_controller.h"
#include "VysyxSoCFull_uart_regs.h"
#include "VysyxSoCFull_EF_PSRAM_CTRL_wb.h"
#include "VysyxSoCFull_ram_2x3.h"
#include "VysyxSoCFull_ram_2x47.h"
#include "VysyxSoCFull_ram_2x36.h"
#include "VysyxSoCFull_ram_2x6.h"
#include "VysyxSoCFull_ram_2x39.h"
#include "VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20.h"
#include "VysyxSoCFull_ysyx_24110012_RegisterFile__pi1.h"
#include "VysyxSoCFull_sdram_axi_core__S64.h"
#include "VysyxSoCFull_ysyx_24110012_alu.h"
#include "VysyxSoCFull_spi_clgen.h"
#include "VysyxSoCFull_spi_shift.h"
#include "VysyxSoCFull_uart_receiver.h"
#include "VysyxSoCFull_uart_transmitter.h"
#include "VysyxSoCFull_PSRAM_READER.h"
#include "VysyxSoCFull_PSRAM_WRITER.h"
#include "VysyxSoCFull_uart_sync_flops__Iz1.h"
#include "VysyxSoCFull_adder.h"
#include "VysyxSoCFull_shifter.h"
#include "VysyxSoCFull_logicer.h"
#include "VysyxSoCFull_comparator.h"
#include "VysyxSoCFull_uart_tfifo.h"
#include "VysyxSoCFull_uart_rfifo__Fb.h"
#include "VysyxSoCFull_raminfr.h"

void VysyxSoCFull_ysyx_24110012____Vdpiexp_get_cycle_done_TOP__ysyxSoCFull__asic__cpu__cpu(VysyxSoCFull__Syms* __restrict vlSymsp, CData/*0:0*/ &get_cycle_done__Vfuncrtn);
void VysyxSoCFull_ysyx_24110012____Vdpiexp_get_inst_TOP__ysyxSoCFull__asic__cpu__cpu(VysyxSoCFull__Syms* __restrict vlSymsp, IData/*31:0*/ &get_inst__Vfuncrtn);
void VysyxSoCFull_ysyx_24110012____Vdpiexp_get_npc_TOP__ysyxSoCFull__asic__cpu__cpu(VysyxSoCFull__Syms* __restrict vlSymsp, IData/*31:0*/ &get_npc__Vfuncrtn);
void VysyxSoCFull_ysyx_24110012____Vdpiexp_get_pc_TOP__ysyxSoCFull__asic__cpu__cpu(VysyxSoCFull__Syms* __restrict vlSymsp, IData/*31:0*/ &get_pc__Vfuncrtn);
void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20____Vdpiexp_get_csr_npc_TOP__ysyxSoCFull__asic__cpu__cpu__csrfile(VysyxSoCFull__Syms* __restrict vlSymsp, IData/*31:0*/ index, IData/*31:0*/ &get_csr_npc__Vfuncrtn);
void VysyxSoCFull_ysyx_24110012_ifu____Vdpiexp_get_pc_npc_TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu(VysyxSoCFull__Syms* __restrict vlSymsp, IData/*31:0*/ &get_pc_npc__Vfuncrtn);
void VysyxSoCFull_ysyx_24110012_RegisterFile__pi1____Vdpiexp_get_gpr_npc_TOP__ysyxSoCFull__asic__cpu__cpu__regfile(VysyxSoCFull__Syms* __restrict vlSymsp, IData/*31:0*/ index, IData/*31:0*/ &get_gpr_npc__Vfuncrtn);

// FUNCTIONS
VysyxSoCFull__Syms::~VysyxSoCFull__Syms()
{
}

VysyxSoCFull__Syms::VysyxSoCFull__Syms(VerilatedContext* contextp, const char* namep, VysyxSoCFull* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP____024unit{this, Verilated::catName(namep, "$unit")}
    , TOP__ysyxSoCFull{this, Verilated::catName(namep, "ysyxSoCFull")}
    , TOP__ysyxSoCFull__asic{this, Verilated::catName(namep, "ysyxSoCFull.asic")}
    , TOP__ysyxSoCFull__asic__apbdelay_delayer{this, Verilated::catName(namep, "ysyxSoCFull.asic.apbdelay_delayer")}
    , TOP__ysyxSoCFull__asic__apbxbar{this, Verilated::catName(namep, "ysyxSoCFull.asic.apbxbar")}
    , TOP__ysyxSoCFull__asic__axi42apb{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi42apb")}
    , TOP__ysyxSoCFull__asic__axi4buf{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeIn_bdeq_q")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeIn_bdeq_q.ram_ext")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeIn_rdeq_q")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeIn_rdeq_q.ram_ext")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeOut_ardeq_q")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeOut_ardeq_q.ram_ext")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeOut_awdeq_q")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeOut_awdeq_q.ram_ext")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeOut_wdeq_q")}
    , TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4buf.nodeOut_wdeq_q.ram_ext")}
    , TOP__ysyxSoCFull__asic__axi4frag{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4frag")}
    , TOP__ysyxSoCFull__asic__axi4frag__deq_q{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4frag.deq_q")}
    , TOP__ysyxSoCFull__asic__axi4frag__deq_q_1{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4frag.deq_q_1")}
    , TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4frag.in_wdeq_q")}
    , TOP__ysyxSoCFull__asic__axi4ram{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4ram")}
    , TOP__ysyxSoCFull__asic__axi4ram__mem_ext{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4ram.mem_ext")}
    , TOP__ysyxSoCFull__asic__axi4xbar{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4xbar")}
    , TOP__ysyxSoCFull__asic__axi4xbar_1{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4xbar_1")}
    , TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4xbar_1.awIn_0")}
    , TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4xbar_1.awIn_0.ram_ext")}
    , TOP__ysyxSoCFull__asic__axi4yank{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_1")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_10")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_11")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_12")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_13")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_14")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_15")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_16")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_17")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_18")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_19")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_2")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_20")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_21")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_22")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_23")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_24")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_25")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_26")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_27")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_28")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_29")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_3")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_30")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_31")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_4")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_5")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_6")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_7")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_8")}
    , TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9{this, Verilated::catName(namep, "ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_9")}
    , TOP__ysyxSoCFull__asic__cpu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__csrfile{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.csrfile")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.mem_arbiter")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__my_exu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.my_exu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.my_exu.u_alu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.my_exu.u_alu.my_adder")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.my_exu.u_alu.u_comparator")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.my_exu.u_alu.u_logicer")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.my_exu.u_alu.u_shifter")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__my_idu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.my_idu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.my_ifu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.my_lsu")}
    , TOP__ysyxSoCFull__asic__cpu__cpu__regfile{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu.cpu.regfile")}
    , TOP__ysyxSoCFull__asic__cpu_reset_chain{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu_reset_chain")}
    , TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain{this, Verilated::catName(namep, "ysyxSoCFull.asic.cpu_reset_chain.output_chain")}
    , TOP__ysyxSoCFull__asic__lgpio{this, Verilated::catName(namep, "ysyxSoCFull.asic.lgpio")}
    , TOP__ysyxSoCFull__asic__lgpio__mgpio{this, Verilated::catName(namep, "ysyxSoCFull.asic.lgpio.mgpio")}
    , TOP__ysyxSoCFull__asic__lkeyboard{this, Verilated::catName(namep, "ysyxSoCFull.asic.lkeyboard")}
    , TOP__ysyxSoCFull__asic__lkeyboard__mps2{this, Verilated::catName(namep, "ysyxSoCFull.asic.lkeyboard.mps2")}
    , TOP__ysyxSoCFull__asic__lmrom{this, Verilated::catName(namep, "ysyxSoCFull.asic.lmrom")}
    , TOP__ysyxSoCFull__asic__lmrom__mrom{this, Verilated::catName(namep, "ysyxSoCFull.asic.lmrom.mrom")}
    , TOP__ysyxSoCFull__asic__lpsram{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram")}
    , TOP__ysyxSoCFull__asic__lpsram__mpsram{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram.mpsram")}
    , TOP__ysyxSoCFull__asic__lpsram__mpsram__u0{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram.mpsram.u0")}
    , TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram.mpsram.u0.MR")}
    , TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW{this, Verilated::catName(namep, "ysyxSoCFull.asic.lpsram.mpsram.u0.MW")}
    , TOP__ysyxSoCFull__asic__lsdram_apb{this, Verilated::catName(namep, "ysyxSoCFull.asic.lsdram_apb")}
    , TOP__ysyxSoCFull__asic__lsdram_apb__msdram{this, Verilated::catName(namep, "ysyxSoCFull.asic.lsdram_apb.msdram")}
    , TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl{this, Verilated::catName(namep, "ysyxSoCFull.asic.lsdram_apb.msdram.u_sdram_ctrl")}
    , TOP__ysyxSoCFull__asic__lspi{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi")}
    , TOP__ysyxSoCFull__asic__lspi__mspi{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi.mspi")}
    , TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi.mspi.u0_spi_top")}
    , TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi.mspi.u0_spi_top.clgen")}
    , TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi.mspi.u0_spi_top.shift")}
    , TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller{this, Verilated::catName(namep, "ysyxSoCFull.asic.lspi.mspi.u_xip_controller")}
    , TOP__ysyxSoCFull__asic__luart{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart")}
    , TOP__ysyxSoCFull__asic__luart__muart{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.i_uart_sync_flops")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.receiver")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx.rfifo")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.transmitter")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx")}
    , TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo{this, Verilated::catName(namep, "ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx.tfifo")}
    , TOP__ysyxSoCFull__asic__lvga{this, Verilated::catName(namep, "ysyxSoCFull.asic.lvga")}
    , TOP__ysyxSoCFull__asic__lvga__mvga{this, Verilated::catName(namep, "ysyxSoCFull.asic.lvga.mvga")}
    , TOP__ysyxSoCFull__bitrev{this, Verilated::catName(namep, "ysyxSoCFull.bitrev")}
    , TOP__ysyxSoCFull__flash{this, Verilated::catName(namep, "ysyxSoCFull.flash")}
    , TOP__ysyxSoCFull__flash__flash_cmd_i{this, Verilated::catName(namep, "ysyxSoCFull.flash.flash_cmd_i")}
    , TOP__ysyxSoCFull__psram{this, Verilated::catName(namep, "ysyxSoCFull.psram")}
    , TOP__ysyxSoCFull__sdram0{this, Verilated::catName(namep, "ysyxSoCFull.sdram0")}
    , TOP__ysyxSoCFull__sdram1{this, Verilated::catName(namep, "ysyxSoCFull.sdram1")}
    , TOP__ysyxSoCFull__sdram2{this, Verilated::catName(namep, "ysyxSoCFull.sdram2")}
    , TOP__ysyxSoCFull__sdram3{this, Verilated::catName(namep, "ysyxSoCFull.sdram3")}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT____024unit = &TOP____024unit;
    TOP.__PVT__ysyxSoCFull = &TOP__ysyxSoCFull;
    TOP__ysyxSoCFull.__PVT__asic = &TOP__ysyxSoCFull__asic;
    TOP__ysyxSoCFull__asic.__PVT__apbdelay_delayer = &TOP__ysyxSoCFull__asic__apbdelay_delayer;
    TOP__ysyxSoCFull__asic.__PVT__apbxbar = &TOP__ysyxSoCFull__asic__apbxbar;
    TOP__ysyxSoCFull__asic.__PVT__axi42apb = &TOP__ysyxSoCFull__asic__axi42apb;
    TOP__ysyxSoCFull__asic.__PVT__axi4buf = &TOP__ysyxSoCFull__asic__axi4buf;
    TOP__ysyxSoCFull__asic__axi4buf.__PVT__nodeIn_bdeq_q = &TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q;
    TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__ram_ext = &TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext;
    TOP__ysyxSoCFull__asic__axi4buf.__PVT__nodeIn_rdeq_q = &TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q;
    TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__ram_ext = &TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext;
    TOP__ysyxSoCFull__asic__axi4buf.__PVT__nodeOut_ardeq_q = &TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q;
    TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__ram_ext = &TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext;
    TOP__ysyxSoCFull__asic__axi4buf.__PVT__nodeOut_awdeq_q = &TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q;
    TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__ram_ext = &TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext;
    TOP__ysyxSoCFull__asic__axi4buf.__PVT__nodeOut_wdeq_q = &TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q;
    TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__ram_ext = &TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext;
    TOP__ysyxSoCFull__asic.__PVT__axi4frag = &TOP__ysyxSoCFull__asic__axi4frag;
    TOP__ysyxSoCFull__asic__axi4frag.__PVT__deq_q = &TOP__ysyxSoCFull__asic__axi4frag__deq_q;
    TOP__ysyxSoCFull__asic__axi4frag.__PVT__deq_q_1 = &TOP__ysyxSoCFull__asic__axi4frag__deq_q_1;
    TOP__ysyxSoCFull__asic__axi4frag.__PVT__in_wdeq_q = &TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q;
    TOP__ysyxSoCFull__asic.__PVT__axi4ram = &TOP__ysyxSoCFull__asic__axi4ram;
    TOP__ysyxSoCFull__asic__axi4ram.__PVT__mem_ext = &TOP__ysyxSoCFull__asic__axi4ram__mem_ext;
    TOP__ysyxSoCFull__asic.__PVT__axi4xbar = &TOP__ysyxSoCFull__asic__axi4xbar;
    TOP__ysyxSoCFull__asic.__PVT__axi4xbar_1 = &TOP__ysyxSoCFull__asic__axi4xbar_1;
    TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awIn_0 = &TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0;
    TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__ram_ext = &TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext;
    TOP__ysyxSoCFull__asic.__PVT__axi4yank = &TOP__ysyxSoCFull__asic__axi4yank;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_1 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_10 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_11 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_12 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_13 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_14 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_15 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_16 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_17 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_18 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_19 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_2 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_20 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_21 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_22 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_23 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_24 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_25 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_26 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_27 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_28 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_29 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_3 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_30 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_31 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_4 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_5 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_6 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_7 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_8 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8;
    TOP__ysyxSoCFull__asic__axi4yank.__PVT__Queue1_BundleMap_9 = &TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9;
    TOP__ysyxSoCFull__asic.__PVT__cpu = &TOP__ysyxSoCFull__asic__cpu;
    TOP__ysyxSoCFull__asic__cpu.__PVT__cpu = &TOP__ysyxSoCFull__asic__cpu__cpu;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__csrfile = &TOP__ysyxSoCFull__asic__cpu__cpu__csrfile;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_arbiter = &TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__my_exu = &TOP__ysyxSoCFull__asic__cpu__cpu__my_exu;
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__u_alu = &TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu;
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__my_adder = &TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder;
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__u_comparator = &TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator;
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__u_logicer = &TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer;
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__u_shifter = &TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__my_idu = &TOP__ysyxSoCFull__asic__cpu__cpu__my_idu;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__my_ifu = &TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__my_lsu = &TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu;
    TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__regfile = &TOP__ysyxSoCFull__asic__cpu__cpu__regfile;
    TOP__ysyxSoCFull__asic.__PVT__cpu_reset_chain = &TOP__ysyxSoCFull__asic__cpu_reset_chain;
    TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__output_chain = &TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain;
    TOP__ysyxSoCFull__asic.__PVT__lgpio = &TOP__ysyxSoCFull__asic__lgpio;
    TOP__ysyxSoCFull__asic__lgpio.__PVT__mgpio = &TOP__ysyxSoCFull__asic__lgpio__mgpio;
    TOP__ysyxSoCFull__asic.__PVT__lkeyboard = &TOP__ysyxSoCFull__asic__lkeyboard;
    TOP__ysyxSoCFull__asic__lkeyboard.__PVT__mps2 = &TOP__ysyxSoCFull__asic__lkeyboard__mps2;
    TOP__ysyxSoCFull__asic.__PVT__lmrom = &TOP__ysyxSoCFull__asic__lmrom;
    TOP__ysyxSoCFull__asic__lmrom.__PVT__mrom = &TOP__ysyxSoCFull__asic__lmrom__mrom;
    TOP__ysyxSoCFull__asic.__PVT__lpsram = &TOP__ysyxSoCFull__asic__lpsram;
    TOP__ysyxSoCFull__asic__lpsram.__PVT__mpsram = &TOP__ysyxSoCFull__asic__lpsram__mpsram;
    TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__u0 = &TOP__ysyxSoCFull__asic__lpsram__mpsram__u0;
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__MR = &TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR;
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__MW = &TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW;
    TOP__ysyxSoCFull__asic.__PVT__lsdram_apb = &TOP__ysyxSoCFull__asic__lsdram_apb;
    TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__msdram = &TOP__ysyxSoCFull__asic__lsdram_apb__msdram;
    TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__u_sdram_ctrl = &TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl;
    TOP__ysyxSoCFull__asic.__PVT__lspi = &TOP__ysyxSoCFull__asic__lspi;
    TOP__ysyxSoCFull__asic__lspi.__PVT__mspi = &TOP__ysyxSoCFull__asic__lspi__mspi;
    TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__u0_spi_top = &TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top;
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__clgen = &TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen;
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__shift = &TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift;
    TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__u_xip_controller = &TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller;
    TOP__ysyxSoCFull__asic.__PVT__luart = &TOP__ysyxSoCFull__asic__luart;
    TOP__ysyxSoCFull__asic__luart.__PVT__muart = &TOP__ysyxSoCFull__asic__luart__muart;
    TOP__ysyxSoCFull__asic__luart__muart.__PVT__Uregs = &TOP__ysyxSoCFull__asic__luart__muart__Uregs;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__i_uart_sync_flops = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__receiver = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__fifo_rx = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__rfifo = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__transmitter = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__fifo_tx = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx;
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__tfifo = &TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo;
    TOP__ysyxSoCFull__asic.__PVT__lvga = &TOP__ysyxSoCFull__asic__lvga;
    TOP__ysyxSoCFull__asic__lvga.__PVT__mvga = &TOP__ysyxSoCFull__asic__lvga__mvga;
    TOP__ysyxSoCFull.__PVT__bitrev = &TOP__ysyxSoCFull__bitrev;
    TOP__ysyxSoCFull.__PVT__flash = &TOP__ysyxSoCFull__flash;
    TOP__ysyxSoCFull__flash.__PVT__flash_cmd_i = &TOP__ysyxSoCFull__flash__flash_cmd_i;
    TOP__ysyxSoCFull.__PVT__psram = &TOP__ysyxSoCFull__psram;
    TOP__ysyxSoCFull.__PVT__sdram0 = &TOP__ysyxSoCFull__sdram0;
    TOP__ysyxSoCFull.__PVT__sdram1 = &TOP__ysyxSoCFull__sdram1;
    TOP__ysyxSoCFull.__PVT__sdram2 = &TOP__ysyxSoCFull__sdram2;
    TOP__ysyxSoCFull.__PVT__sdram3 = &TOP__ysyxSoCFull__sdram3;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP____024unit.__Vconfigure(true);
    TOP__ysyxSoCFull.__Vconfigure(true);
    TOP__ysyxSoCFull__asic.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__apbdelay_delayer.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__apbxbar.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi42apb.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4frag.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4frag__deq_q.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4ram.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4xbar.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4xbar_1.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4yank.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__cpu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu_reset_chain.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lgpio.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lgpio__mgpio.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lkeyboard.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lkeyboard__mps2.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lmrom.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lmrom__mrom.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram__mpsram.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lsdram_apb.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi__mspi.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__Vconfigure(false);
    TOP__ysyxSoCFull__asic__lvga.__Vconfigure(true);
    TOP__ysyxSoCFull__asic__lvga__mvga.__Vconfigure(true);
    TOP__ysyxSoCFull__bitrev.__Vconfigure(true);
    TOP__ysyxSoCFull__flash.__Vconfigure(true);
    TOP__ysyxSoCFull__flash__flash_cmd_i.__Vconfigure(true);
    TOP__ysyxSoCFull__psram.__Vconfigure(true);
    TOP__ysyxSoCFull__sdram0.__Vconfigure(true);
    TOP__ysyxSoCFull__sdram1.__Vconfigure(true);
    TOP__ysyxSoCFull__sdram2.__Vconfigure(false);
    TOP__ysyxSoCFull__sdram3.__Vconfigure(false);
    // Setup scopes
    __Vscope_ysyxSoCFull__asic__axi42apb.configure(this, name(), "ysyxSoCFull.asic.axi42apb", "axi42apb", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__axi4frag.configure(this, name(), "ysyxSoCFull.asic.axi4frag", "axi4frag", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__axi4xbar_1.configure(this, name(), "ysyxSoCFull.asic.axi4xbar_1", "axi4xbar_1", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__axi4yank.configure(this, name(), "ysyxSoCFull.asic.axi4yank", "axi4yank", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__axi4yank__unnamedblk1.configure(this, name(), "ysyxSoCFull.asic.axi4yank.unnamedblk1", "unnamedblk1", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__cpu__cpu.configure(this, name(), "ysyxSoCFull.asic.cpu.cpu", "cpu", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__cpu__cpu__csrfile.configure(this, name(), "ysyxSoCFull.asic.cpu.cpu.csrfile", "csrfile", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__cpu__cpu__my_ifu.configure(this, name(), "ysyxSoCFull.asic.cpu.cpu.my_ifu", "my_ifu", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__cpu__cpu__regfile.configure(this, name(), "ysyxSoCFull.asic.cpu.cpu.regfile", "regfile", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__asic__lmrom.configure(this, name(), "ysyxSoCFull.asic.lmrom", "lmrom", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__flash.configure(this, name(), "ysyxSoCFull.flash", "flash", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_ysyxSoCFull__flash__flash_cmd_i.configure(this, name(), "ysyxSoCFull.flash.flash_cmd_i", "flash_cmd_i", -9, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_ysyxSoCFull__asic__cpu__cpu.exportInsert(__Vfinal, "get_cycle_done", (void*)(&VysyxSoCFull_ysyx_24110012____Vdpiexp_get_cycle_done_TOP__ysyxSoCFull__asic__cpu__cpu));
        __Vscope_ysyxSoCFull__asic__cpu__cpu.exportInsert(__Vfinal, "get_inst", (void*)(&VysyxSoCFull_ysyx_24110012____Vdpiexp_get_inst_TOP__ysyxSoCFull__asic__cpu__cpu));
        __Vscope_ysyxSoCFull__asic__cpu__cpu.exportInsert(__Vfinal, "get_npc", (void*)(&VysyxSoCFull_ysyx_24110012____Vdpiexp_get_npc_TOP__ysyxSoCFull__asic__cpu__cpu));
        __Vscope_ysyxSoCFull__asic__cpu__cpu.exportInsert(__Vfinal, "get_pc", (void*)(&VysyxSoCFull_ysyx_24110012____Vdpiexp_get_pc_TOP__ysyxSoCFull__asic__cpu__cpu));
        __Vscope_ysyxSoCFull__asic__cpu__cpu__csrfile.exportInsert(__Vfinal, "get_csr_npc", (void*)(&VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20____Vdpiexp_get_csr_npc_TOP__ysyxSoCFull__asic__cpu__cpu__csrfile));
        __Vscope_ysyxSoCFull__asic__cpu__cpu__my_ifu.exportInsert(__Vfinal, "get_pc_npc", (void*)(&VysyxSoCFull_ysyx_24110012_ifu____Vdpiexp_get_pc_npc_TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu));
        __Vscope_ysyxSoCFull__asic__cpu__cpu__regfile.exportInsert(__Vfinal, "get_gpr_npc", (void*)(&VysyxSoCFull_ysyx_24110012_RegisterFile__pi1____Vdpiexp_get_gpr_npc_TOP__ysyxSoCFull__asic__cpu__cpu__regfile));
    }
}
