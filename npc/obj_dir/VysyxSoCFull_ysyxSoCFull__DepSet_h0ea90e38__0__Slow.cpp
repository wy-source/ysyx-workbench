// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyxSoCFull.h"

VL_ATTR_COLD void VysyxSoCFull_ysyxSoCFull___ctor_var_reset(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = 0;
    vlSelf->reset = 0;
    vlSelf->externalPins_gpio_out = 0;
    vlSelf->externalPins_gpio_in = 0;
    vlSelf->externalPins_gpio_seg_0 = 0;
    vlSelf->externalPins_gpio_seg_1 = 0;
    vlSelf->externalPins_gpio_seg_2 = 0;
    vlSelf->externalPins_gpio_seg_3 = 0;
    vlSelf->externalPins_gpio_seg_4 = 0;
    vlSelf->externalPins_gpio_seg_5 = 0;
    vlSelf->externalPins_gpio_seg_6 = 0;
    vlSelf->externalPins_gpio_seg_7 = 0;
    vlSelf->externalPins_ps2_clk = 0;
    vlSelf->externalPins_ps2_data = 0;
    vlSelf->externalPins_vga_r = 0;
    vlSelf->externalPins_vga_g = 0;
    vlSelf->externalPins_vga_b = 0;
    vlSelf->externalPins_vga_hsync = 0;
    vlSelf->externalPins_vga_vsync = 0;
    vlSelf->externalPins_vga_valid = 0;
    vlSelf->externalPins_uart_rx = 0;
    vlSelf->externalPins_uart_tx = 0;
    vlSelf->__PVT___bitrev_miso = 0;
    vlSelf->__PVT___flash_miso = 0;
    vlSelf->__PVT___asic_spi_sck = 0;
    vlSelf->__PVT___asic_spi_ss = 0;
    vlSelf->__PVT___asic_spi_mosi = 0;
    vlSelf->__PVT___asic_psram_sck = 0;
    vlSelf->__PVT___asic_psram_ce_n = 0;
    vlSelf->__PVT___asic_sdram_clk = 0;
    vlSelf->__PVT___asic_sdram_cke = 0;
    vlSelf->__PVT___asic_sdram_cs0 = 0;
    vlSelf->__PVT___asic_sdram_cs1 = 0;
    vlSelf->__PVT___asic_sdram_ras = 0;
    vlSelf->__PVT___asic_sdram_cas = 0;
    vlSelf->__PVT___asic_sdram_we = 0;
    vlSelf->__PVT___asic_sdram_a = 0;
    vlSelf->__PVT___asic_sdram_ba = 0;
    vlSelf->__PVT___asic_sdram_dqm = 0;
    vlSelf->__PVT___dio_wire = 0;
    vlSelf->__PVT___dq_wire = 0;
    vlSelf->__PVT___dq_wire_0 = 0;
    vlSelf->__Vcellinp__asic__spi_miso = 0;
    vlSelf->__Vcellinp__flash__ss = 0;
    vlSelf->__Vcellinp__bitrev__ss = 0;
    vlSelf->__Vcellinp__sdram0__dqm = 0;
    vlSelf->__Vcellinp__sdram1__dqm = 0;
    vlSelf->__Vcellinp__sdram2__dqm = 0;
    vlSelf->__Vcellinp__sdram3__dqm = 0;
    vlSelf->psram_dio__en0 = 0;
    vlSelf->sdram_dq0__en1 = 0;
    vlSelf->sdram_dq1__en2 = 0;
    vlSelf->dio__en3 = 0;
    vlSelf->dq__en4 = 0;
    vlSelf->dq__en5 = 0;
    vlSelf->dq__en6 = 0;
    vlSelf->dq__en7 = 0;
    vlSelf->_dq_wire_0__strong = 0;
    vlSelf->_dq_wire_0__strong__out8 = 0;
    vlSelf->_dq_wire_0__strong__en8 = 0;
    vlSelf->_dq_wire_0__strong__out9 = 0;
    vlSelf->_dq_wire_0__strong__en9 = 0;
    vlSelf->_dq_wire_0__strong__out10 = 0;
    vlSelf->_dq_wire_0__strong__en10 = 0;
    vlSelf->_dq_wire__strong = 0;
    vlSelf->_dq_wire__strong__out11 = 0;
    vlSelf->_dq_wire__strong__en11 = 0;
    vlSelf->_dq_wire__strong__out12 = 0;
    vlSelf->_dq_wire__strong__en12 = 0;
    vlSelf->_dq_wire__strong__out13 = 0;
    vlSelf->_dq_wire__strong__en13 = 0;
    vlSelf->_dio_wire__strong = 0;
    vlSelf->_dio_wire__strong__out14 = 0;
    vlSelf->_dio_wire__strong__en14 = 0;
    vlSelf->_dio_wire__strong__out15 = 0;
    vlSelf->_dio_wire__strong__en15 = 0;
}
