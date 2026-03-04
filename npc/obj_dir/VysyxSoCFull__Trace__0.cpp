// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_fst_c.h"
#include "VysyxSoCFull__Syms.h"


void VysyxSoCFull___024root__trace_chg_sub_0(VysyxSoCFull___024root* vlSelf, VerilatedFst::Buffer* bufp);

void VysyxSoCFull___024root__trace_chg_top_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_chg_top_0\n"); );
    // Init
    VysyxSoCFull___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VysyxSoCFull___024root*>(voidSelf);
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VysyxSoCFull___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void VysyxSoCFull___024root__trace_chg_sub_0(VysyxSoCFull___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0U])) {
        bufp->chgCData(oldp+0,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_r),8);
        bufp->chgCData(oldp+1,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_g),8);
        bufp->chgCData(oldp+2,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_b),8);
        bufp->chgBit(oldp+3,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_hsync));
        bufp->chgBit(oldp+4,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_vsync));
        bufp->chgBit(oldp+5,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_valid));
        bufp->chgCData(oldp+6,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_r),8);
        bufp->chgCData(oldp+7,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_g),8);
        bufp->chgCData(oldp+8,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_b),8);
        bufp->chgBit(oldp+9,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_hsync));
        bufp->chgBit(oldp+10,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_vsync));
        bufp->chgBit(oldp+11,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_valid));
        bufp->chgCData(oldp+12,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pprot),3);
        bufp->chgCData(oldp+13,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pprot),3);
        bufp->chgCData(oldp+14,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awid),4);
        bufp->chgCData(oldp+15,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awlen),8);
        bufp->chgCData(oldp+16,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awsize),3);
        bufp->chgCData(oldp+17,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awburst),2);
        bufp->chgBit(oldp+18,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wlast));
        bufp->chgCData(oldp+19,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arid),4);
        bufp->chgCData(oldp+20,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arlen),8);
        bufp->chgCData(oldp+21,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arsize),3);
        bufp->chgCData(oldp+22,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arburst),2);
        bufp->chgCData(oldp+23,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awid),4);
        bufp->chgCData(oldp+24,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awlen),8);
        bufp->chgCData(oldp+25,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awsize),3);
        bufp->chgCData(oldp+26,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awburst),2);
        bufp->chgBit(oldp+27,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wlast));
        bufp->chgCData(oldp+28,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arid),4);
        bufp->chgCData(oldp+29,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arlen),8);
        bufp->chgCData(oldp+30,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arsize),3);
        bufp->chgCData(oldp+31,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arburst),2);
        bufp->chgCData(oldp+32,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pprot),3);
        bufp->chgCData(oldp+33,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pprot),3);
        bufp->chgBit(oldp+34,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pslverr));
        bufp->chgCData(oldp+35,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pprot),3);
        bufp->chgBit(oldp+36,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pready));
        bufp->chgBit(oldp+37,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pslverr));
        bufp->chgIData(oldp+38,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_prdata),32);
        bufp->chgCData(oldp+39,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pprot),3);
        bufp->chgBit(oldp+40,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pready));
        bufp->chgBit(oldp+41,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pslverr));
        bufp->chgIData(oldp+42,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_prdata),32);
        bufp->chgCData(oldp+43,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pprot),3);
        bufp->chgCData(oldp+44,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pprot),3);
        bufp->chgBit(oldp+45,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pslverr));
        bufp->chgCData(oldp+46,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pprot),3);
        bufp->chgBit(oldp+47,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pslverr));
        bufp->chgCData(oldp+48,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pprot),3);
        bufp->chgCData(oldp+49,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awid),4);
        bufp->chgCData(oldp+50,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awlen),8);
        bufp->chgCData(oldp+51,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awsize),3);
        bufp->chgCData(oldp+52,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awburst),2);
        bufp->chgBit(oldp+53,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wlast));
        bufp->chgCData(oldp+54,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arid),4);
        bufp->chgCData(oldp+55,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arlen),8);
        bufp->chgCData(oldp+56,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arsize),3);
        bufp->chgCData(oldp+57,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arburst),2);
        bufp->chgCData(oldp+58,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pprot),3);
        bufp->chgBit(oldp+59,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pslverr));
        bufp->chgCData(oldp+60,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pprot),3);
        bufp->chgCData(oldp+61,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pprot),3);
        bufp->chgBit(oldp+62,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pready));
        bufp->chgBit(oldp+63,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pslverr));
        bufp->chgIData(oldp+64,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_prdata),32);
        bufp->chgCData(oldp+65,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pprot),3);
        bufp->chgBit(oldp+66,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pready));
        bufp->chgBit(oldp+67,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pslverr));
        bufp->chgIData(oldp+68,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_prdata),32);
        bufp->chgCData(oldp+69,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_r),8);
        bufp->chgCData(oldp+70,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_g),8);
        bufp->chgCData(oldp+71,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_b),8);
        bufp->chgBit(oldp+72,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_hsync));
        bufp->chgBit(oldp+73,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_vsync));
        bufp->chgBit(oldp+74,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_valid));
        bufp->chgCData(oldp+75,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pprot),3);
        bufp->chgCData(oldp+76,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pprot),3);
        bufp->chgBit(oldp+77,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pslverr));
        bufp->chgCData(oldp+78,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pprot),3);
        bufp->chgBit(oldp+79,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pslverr));
        bufp->chgCData(oldp+80,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awid),4);
        bufp->chgCData(oldp+81,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awlen),8);
        bufp->chgCData(oldp+82,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awsize),3);
        bufp->chgCData(oldp+83,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awburst),2);
        bufp->chgBit(oldp+84,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wlast));
        bufp->chgCData(oldp+85,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arid),4);
        bufp->chgCData(oldp+86,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arlen),8);
        bufp->chgCData(oldp+87,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arsize),3);
        bufp->chgCData(oldp+88,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arburst),2);
        bufp->chgBit(oldp+89,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_interrupt));
        bufp->chgCData(oldp+90,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awid),4);
        bufp->chgCData(oldp+91,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awlen),8);
        bufp->chgCData(oldp+92,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awsize),3);
        bufp->chgCData(oldp+93,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awburst),2);
        bufp->chgBit(oldp+94,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wlast));
        bufp->chgCData(oldp+95,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arid),4);
        bufp->chgCData(oldp+96,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arlen),8);
        bufp->chgCData(oldp+97,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arsize),3);
        bufp->chgCData(oldp+98,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arburst),2);
        bufp->chgBit(oldp+99,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awvalid));
        bufp->chgIData(oldp+100,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awaddr),32);
        bufp->chgCData(oldp+101,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awid),4);
        bufp->chgCData(oldp+102,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awlen),8);
        bufp->chgCData(oldp+103,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awsize),3);
        bufp->chgCData(oldp+104,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awburst),2);
        bufp->chgBit(oldp+105,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wvalid));
        bufp->chgIData(oldp+106,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wdata),32);
        bufp->chgCData(oldp+107,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wstrb),4);
        bufp->chgBit(oldp+108,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wlast));
        bufp->chgBit(oldp+109,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_bready));
        bufp->chgBit(oldp+110,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arvalid));
        bufp->chgIData(oldp+111,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_araddr),32);
        bufp->chgCData(oldp+112,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arid),4);
        bufp->chgCData(oldp+113,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arlen),8);
        bufp->chgCData(oldp+114,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arsize),3);
        bufp->chgCData(oldp+115,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arburst),2);
        bufp->chgBit(oldp+116,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_rready));
        bufp->chgCData(oldp+117,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_arsize),3);
        bufp->chgIData(oldp+118,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_awaddr),32);
        bufp->chgIData(oldp+119,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_wdata),32);
        bufp->chgBit(oldp+120,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_awvalid));
        bufp->chgBit(oldp+121,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_wvalid));
        bufp->chgBit(oldp+122,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_bready));
        bufp->chgCData(oldp+123,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_wstrb),4);
        bufp->chgCData(oldp+124,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_awsize),3);
        bufp->chgCData(oldp+125,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_awsize),3);
        bufp->chgCData(oldp+126,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_arsize),3);
        bufp->chgCData(oldp+127,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pprot),3);
        bufp->chgCData(oldp+128,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pprot),3);
        bufp->chgBit(oldp+129,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pslverr));
        bufp->chgCData(oldp+130,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pprot),3);
        bufp->chgBit(oldp+131,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_err));
        bufp->chgCData(oldp+132,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pprot),3);
        bufp->chgCData(oldp+133,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pprot),3);
        bufp->chgBit(oldp+134,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pslverr));
        bufp->chgBit(oldp+135,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__ctsn));
        bufp->chgBit(oldp+136,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__dsr_pad_i));
        bufp->chgBit(oldp+137,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__ri_pad_i));
        bufp->chgBit(oldp+138,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__dcd_pad_i));
        bufp->chgCData(oldp+139,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pprot),3);
        bufp->chgCData(oldp+140,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pprot),3);
        bufp->chgBit(oldp+141,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pslverr));
        bufp->chgCData(oldp+142,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_id),4);
        bufp->chgCData(oldp+143,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_len),8);
        bufp->chgCData(oldp+144,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_size),3);
        bufp->chgCData(oldp+145,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_burst),2);
        bufp->chgCData(oldp+146,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_id),4);
        bufp->chgCData(oldp+147,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_len),8);
        bufp->chgCData(oldp+148,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_size),3);
        bufp->chgCData(oldp+149,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_burst),2);
        bufp->chgBit(oldp+150,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_last));
        bufp->chgCData(oldp+151,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__arsize),3);
        bufp->chgIData(oldp+152,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awaddr),32);
        bufp->chgBit(oldp+153,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awvalid));
        bufp->chgCData(oldp+154,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awsize),3);
        bufp->chgIData(oldp+155,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wdata),32);
        bufp->chgCData(oldp+156,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wstrb),4);
        bufp->chgBit(oldp+157,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wvalid));
        bufp->chgBit(oldp+158,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__bready));
        bufp->chgBit(oldp+159,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_err_o));
        bufp->chgBit(oldp+160,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_err_i));
        bufp->chgCData(oldp+161,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__modem_inputs),4);
        bufp->chgBit(oldp+162,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__cts_pad_i));
        bufp->chgBit(oldp+163,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dsr_pad_i));
        bufp->chgBit(oldp+164,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ri_pad_i));
        bufp->chgBit(oldp+165,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dcd_pad_i));
        bufp->chgBit(oldp+166,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__cts));
        bufp->chgBit(oldp+167,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dsr));
        bufp->chgBit(oldp+168,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ri));
        bufp->chgBit(oldp+169,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dcd));
        bufp->chgCData(oldp+170,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__init_cmd),8);
        bufp->chgBit(oldp+171,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_en));
        bufp->chgBit(oldp+172,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__R0_en));
        bufp->chgBit(oldp+173,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__R0_en));
        bufp->chgBit(oldp+174,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_en));
        bufp->chgBit(oldp+175,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__R0_en));
        bufp->chgBit(oldp+176,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__R0_en));
        bufp->chgCData(oldp+177,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_len_i),8);
        bufp->chgBit(oldp+178,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_error_o));
        bufp->chgCData(oldp+179,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__size),3);
        bufp->chgCData(oldp+180,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__FINAL_COUNT),8);
        bufp->chgCData(oldp+181,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__CMD_EBH),8);
        bufp->chgCData(oldp+182,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__CMD_38H),8);
        bufp->chgBit(oldp+183,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__stage1_rst_i));
        bufp->chgBit(oldp+184,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__stage1_clk_en_i));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+185,(vlSymsp->TOP__ysyxSoCFull.clock));
        bufp->chgBit(oldp+186,(vlSymsp->TOP__ysyxSoCFull.reset));
        bufp->chgSData(oldp+187,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_in),16);
        bufp->chgBit(oldp+188,(vlSymsp->TOP__ysyxSoCFull.externalPins_ps2_clk));
        bufp->chgBit(oldp+189,(vlSymsp->TOP__ysyxSoCFull.externalPins_ps2_data));
        bufp->chgBit(oldp+190,(vlSymsp->TOP__ysyxSoCFull.externalPins_uart_rx));
        bufp->chgBit(oldp+191,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__clk));
        bufp->chgBit(oldp+192,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__clk));
        bufp->chgBit(oldp+193,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__clock));
        bufp->chgBit(oldp+194,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__reset));
        bufp->chgBit(oldp+195,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__uart_rx));
        bufp->chgBit(oldp+196,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_clk));
        bufp->chgSData(oldp+197,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_in),16);
        bufp->chgBit(oldp+198,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__ps2_clk));
        bufp->chgBit(oldp+199,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__ps2_data));
        bufp->chgBit(oldp+200,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__clk));
        bufp->chgBit(oldp+201,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__clk));
        bufp->chgBit(oldp+202,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__clock));
        bufp->chgBit(oldp+203,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__reset));
        bufp->chgBit(oldp+204,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__clock));
        bufp->chgBit(oldp+205,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__reset));
        bufp->chgBit(oldp+206,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__clock));
        bufp->chgBit(oldp+207,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__reset));
        bufp->chgBit(oldp+208,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__clock));
        bufp->chgBit(oldp+209,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__clock));
        bufp->chgBit(oldp+210,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__reset));
        bufp->chgBit(oldp+211,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__uart_rx));
        bufp->chgBit(oldp+212,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__clock));
        bufp->chgBit(oldp+213,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__reset));
        bufp->chgSData(oldp+214,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_in),16);
        bufp->chgBit(oldp+215,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__clock));
        bufp->chgBit(oldp+216,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__reset));
        bufp->chgBit(oldp+217,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__ps2_bundle_clk));
        bufp->chgBit(oldp+218,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__ps2_bundle_data));
        bufp->chgBit(oldp+219,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__clock));
        bufp->chgBit(oldp+220,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__reset));
        bufp->chgBit(oldp+221,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__clock));
        bufp->chgBit(oldp+222,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__reset));
        bufp->chgBit(oldp+223,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__clock));
        bufp->chgBit(oldp+224,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__reset));
        bufp->chgBit(oldp+225,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__clock));
        bufp->chgBit(oldp+226,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__reset));
        bufp->chgBit(oldp+227,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__clock));
        bufp->chgBit(oldp+228,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__reset));
        bufp->chgBit(oldp+229,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__clock));
        bufp->chgBit(oldp+230,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__reset));
        bufp->chgBit(oldp+231,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_clk));
        bufp->chgBit(oldp+232,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__clock));
        bufp->chgBit(oldp+233,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__reset));
        bufp->chgBit(oldp+234,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__clock));
        bufp->chgBit(oldp+235,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__reset));
        bufp->chgBit(oldp+236,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__clock));
        bufp->chgBit(oldp+237,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__reset));
        bufp->chgBit(oldp+238,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__clock));
        bufp->chgBit(oldp+239,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__reset));
        bufp->chgBit(oldp+240,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__clock));
        bufp->chgBit(oldp+241,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__io_d));
        bufp->chgBit(oldp+242,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__clock));
        bufp->chgBit(oldp+243,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__clock));
        bufp->chgBit(oldp+244,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__reset));
        bufp->chgBit(oldp+245,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__ps2_clk));
        bufp->chgBit(oldp+246,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__ps2_data));
        bufp->chgBit(oldp+247,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__clock));
        bufp->chgBit(oldp+248,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__reset));
        bufp->chgBit(oldp+249,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_clk));
        bufp->chgBit(oldp+250,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__clock));
        bufp->chgBit(oldp+251,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__reset));
        bufp->chgBit(oldp+252,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__clock));
        bufp->chgBit(oldp+253,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__reset));
        bufp->chgBit(oldp+254,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reset));
        bufp->chgBit(oldp+255,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__clock));
        bufp->chgBit(oldp+256,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__uart_rx));
        bufp->chgBit(oldp+257,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__clock));
        bufp->chgBit(oldp+258,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__reset));
        bufp->chgSData(oldp+259,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_in),16);
        bufp->chgBit(oldp+260,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__clock));
        bufp->chgBit(oldp+261,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__reset));
        bufp->chgBit(oldp+262,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__clock));
        bufp->chgBit(oldp+263,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__reset));
        bufp->chgBit(oldp+264,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_clk));
        bufp->chgBit(oldp+265,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_clk));
        bufp->chgBit(oldp+266,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__clock));
        bufp->chgBit(oldp+267,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__reset));
        bufp->chgBit(oldp+268,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__clock));
        bufp->chgBit(oldp+269,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__reset));
        bufp->chgBit(oldp+270,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__clock));
        bufp->chgBit(oldp+271,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__reset));
        bufp->chgBit(oldp+272,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__clock));
        bufp->chgBit(oldp+273,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__reset));
        bufp->chgBit(oldp+274,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__clock));
        bufp->chgBit(oldp+275,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__reset));
        bufp->chgBit(oldp+276,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__clock));
        bufp->chgBit(oldp+277,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__reset));
        bufp->chgBit(oldp+278,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__clock));
        bufp->chgBit(oldp+279,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__reset));
        bufp->chgBit(oldp+280,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__clock));
        bufp->chgBit(oldp+281,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__reset));
        bufp->chgBit(oldp+282,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__clock));
        bufp->chgBit(oldp+283,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__reset));
        bufp->chgBit(oldp+284,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__clock));
        bufp->chgBit(oldp+285,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__reset));
        bufp->chgBit(oldp+286,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__clock));
        bufp->chgBit(oldp+287,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__reset));
        bufp->chgBit(oldp+288,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__clock));
        bufp->chgBit(oldp+289,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__reset));
        bufp->chgBit(oldp+290,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__clock));
        bufp->chgBit(oldp+291,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__reset));
        bufp->chgBit(oldp+292,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__clock));
        bufp->chgBit(oldp+293,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__reset));
        bufp->chgBit(oldp+294,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__clock));
        bufp->chgBit(oldp+295,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__reset));
        bufp->chgBit(oldp+296,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__clock));
        bufp->chgBit(oldp+297,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__reset));
        bufp->chgBit(oldp+298,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__clock));
        bufp->chgBit(oldp+299,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__reset));
        bufp->chgBit(oldp+300,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__clock));
        bufp->chgBit(oldp+301,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__reset));
        bufp->chgBit(oldp+302,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__clock));
        bufp->chgBit(oldp+303,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__reset));
        bufp->chgBit(oldp+304,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__clock));
        bufp->chgBit(oldp+305,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__reset));
        bufp->chgBit(oldp+306,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__clock));
        bufp->chgBit(oldp+307,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__reset));
        bufp->chgBit(oldp+308,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__clock));
        bufp->chgBit(oldp+309,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__reset));
        bufp->chgBit(oldp+310,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__clock));
        bufp->chgBit(oldp+311,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__reset));
        bufp->chgBit(oldp+312,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__clock));
        bufp->chgBit(oldp+313,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__reset));
        bufp->chgBit(oldp+314,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__clock));
        bufp->chgBit(oldp+315,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__reset));
        bufp->chgBit(oldp+316,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__clock));
        bufp->chgBit(oldp+317,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__reset));
        bufp->chgBit(oldp+318,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__clock));
        bufp->chgBit(oldp+319,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__reset));
        bufp->chgBit(oldp+320,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__clock));
        bufp->chgBit(oldp+321,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__reset));
        bufp->chgBit(oldp+322,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__clock));
        bufp->chgBit(oldp+323,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__reset));
        bufp->chgBit(oldp+324,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__clock));
        bufp->chgBit(oldp+325,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__reset));
        bufp->chgBit(oldp+326,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__clock));
        bufp->chgBit(oldp+327,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__reset));
        bufp->chgBit(oldp+328,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__clock));
        bufp->chgBit(oldp+329,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__reset));
        bufp->chgBit(oldp+330,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__clock));
        bufp->chgBit(oldp+331,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__reset));
        bufp->chgBit(oldp+332,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__clock));
        bufp->chgBit(oldp+333,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__reset));
        bufp->chgBit(oldp+334,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__clock));
        bufp->chgBit(oldp+335,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__reset));
        bufp->chgBit(oldp+336,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__clock));
        bufp->chgBit(oldp+337,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__reset));
        bufp->chgBit(oldp+338,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__clock));
        bufp->chgBit(oldp+339,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__reset));
        bufp->chgBit(oldp+340,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__clock));
        bufp->chgBit(oldp+341,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__reset));
        bufp->chgBit(oldp+342,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__clock));
        bufp->chgBit(oldp+343,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__reset));
        bufp->chgBit(oldp+344,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__clock));
        bufp->chgBit(oldp+345,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__reset));
        bufp->chgBit(oldp+346,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__clock));
        bufp->chgBit(oldp+347,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__io_d));
        bufp->chgBit(oldp+348,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__clk));
        bufp->chgBit(oldp+349,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__clk));
        bufp->chgBit(oldp+350,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__clk));
        bufp->chgBit(oldp+351,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_clk_i));
        bufp->chgBit(oldp+352,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_rst_i));
        bufp->chgBit(oldp+353,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__clock));
        bufp->chgBit(oldp+354,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__reset));
        bufp->chgBit(oldp+355,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__clk));
        bufp->chgBit(oldp+356,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_rst_i));
        bufp->chgBit(oldp+357,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__srx_pad_i));
        bufp->chgBit(oldp+358,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__clk_i));
        bufp->chgBit(oldp+359,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__rst_i));
        bufp->chgBit(oldp+360,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_clk));
        bufp->chgBit(oldp+361,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_clk));
        bufp->chgBit(oldp+362,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__R0_clk));
        bufp->chgBit(oldp+363,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_clk));
        bufp->chgBit(oldp+364,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__R0_clk));
        bufp->chgBit(oldp+365,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_clk));
        bufp->chgBit(oldp+366,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_clk));
        bufp->chgBit(oldp+367,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_clk));
        bufp->chgBit(oldp+368,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__R0_clk));
        bufp->chgBit(oldp+369,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_clk));
        bufp->chgBit(oldp+370,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__R0_clk));
        bufp->chgBit(oldp+371,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_clk));
        bufp->chgBit(oldp+372,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__clk));
        bufp->chgBit(oldp+373,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__clk));
        bufp->chgBit(oldp+374,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__clk_i));
        bufp->chgBit(oldp+375,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rst_i));
        bufp->chgBit(oldp+376,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_clk_o));
        bufp->chgBit(oldp+377,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_in));
        bufp->chgBit(oldp+378,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__rst));
        bufp->chgBit(oldp+379,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__clk));
        bufp->chgBit(oldp+380,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rst));
        bufp->chgBit(oldp+381,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__clk));
        bufp->chgBit(oldp+382,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__wb_rst_i));
        bufp->chgBit(oldp+383,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__clk));
        bufp->chgBit(oldp+384,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__wb_rst_i));
        bufp->chgBit(oldp+385,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__clk));
        bufp->chgBit(oldp+386,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__rst_n));
        bufp->chgBit(oldp+387,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__clk));
        bufp->chgBit(oldp+388,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__rst_n));
        bufp->chgBit(oldp+389,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__rst_i));
        bufp->chgBit(oldp+390,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__clk_i));
        bufp->chgBit(oldp+391,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__async_dat_i));
        bufp->chgBit(oldp+392,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__clk));
        bufp->chgBit(oldp+393,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__wb_rst_i));
        bufp->chgBit(oldp+394,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__clk));
        bufp->chgBit(oldp+395,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__wb_rst_i));
        bufp->chgBit(oldp+396,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__clk));
        bufp->chgBit(oldp+397,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__clk));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[0x86U]))) {
        bufp->chgBit(oldp+398,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask));
        bufp->chgBit(oldp+399,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_condition));
        bufp->chgBit(oldp+400,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir_read));
        bufp->chgBit(oldp+401,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr_read));
        bufp->chgBit(oldp+402,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fifo_read));
        bufp->chgBit(oldp+403,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fifo_write));
        bufp->chgBit(oldp+404,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__lsr_mask));
        bufp->chgBit(oldp+405,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__lsr_mask));
        bufp->chgBit(oldp+406,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__reset_status));
        bufp->chgBit(oldp+407,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__reset_status));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+408,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__pc),32);
        bufp->chgCData(oldp+409,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__opcode),7);
        bufp->chgCData(oldp+410,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_rs1),5);
        bufp->chgCData(oldp+411,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_rs2),5);
        bufp->chgCData(oldp+412,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_reg_x),5);
        bufp->chgCData(oldp+413,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_rd),5);
        bufp->chgSData(oldp+414,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_csr),12);
        bufp->chgCData(oldp+415,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__func3),3);
        bufp->chgCData(oldp+416,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__func7),7);
        bufp->chgIData(oldp+417,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__inst),32);
        bufp->chgCData(oldp+418,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_mask),3);
        bufp->chgBit(oldp+419,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_sign_ext));
        bufp->chgBit(oldp+420,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__jump));
        bufp->chgBit(oldp+421,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reg_w));
        bufp->chgBit(oldp+422,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_r));
        bufp->chgBit(oldp+423,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_w));
        bufp->chgBit(oldp+424,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__wb_sel));
        bufp->chgBit(oldp+425,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__csr_wen));
        bufp->chgIData(oldp+426,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_araddr),32);
        bufp->chgBit(oldp+427,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_arvalid));
        bufp->chgBit(oldp+428,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_rready));
        bufp->chgIData(oldp+429,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__inst),32);
        bufp->chgIData(oldp+430,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__pc),32);
        bufp->chgCData(oldp+431,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__opcode),7);
        bufp->chgCData(oldp+432,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__func3),3);
        bufp->chgBit(oldp+433,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__reg_w));
        bufp->chgBit(oldp+434,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_w));
        bufp->chgBit(oldp+435,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_r));
        bufp->chgBit(oldp+436,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_sign_ext));
        bufp->chgCData(oldp+437,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_mask),3);
        bufp->chgBit(oldp+438,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__jump));
        bufp->chgBit(oldp+439,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__wb_sel));
        bufp->chgBit(oldp+440,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__csr_wen));
        bufp->chgCData(oldp+441,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__imm_type),3);
        bufp->chgIData(oldp+442,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__imm),32);
        bufp->chgIData(oldp+443,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__inst),32);
        bufp->chgIData(oldp+444,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__pc),32);
        bufp->chgCData(oldp+445,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__opcode),7);
        bufp->chgCData(oldp+446,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_rs1),5);
        bufp->chgCData(oldp+447,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_rs2),5);
        bufp->chgCData(oldp+448,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_x),5);
        bufp->chgCData(oldp+449,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_rd),5);
        bufp->chgCData(oldp+450,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__func3),3);
        bufp->chgCData(oldp+451,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__func7),7);
        bufp->chgSData(oldp+452,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__csr_addr),12);
        bufp->chgBit(oldp+453,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__jump));
        bufp->chgIData(oldp+454,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__pc),32);
        bufp->chgIData(oldp+455,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__instr),32);
        bufp->chgIData(oldp+456,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__araddr),32);
        bufp->chgBit(oldp+457,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__arvalid));
        bufp->chgBit(oldp+458,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__rready));
        bufp->chgBit(oldp+459,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__jump_p));
        bufp->chgBit(oldp+460,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__ecall_p));
        bufp->chgIData(oldp+461,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__npc_p),32);
        bufp->chgIData(oldp+462,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mtvec_p),32);
        bufp->chgBit(oldp+463,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__pc_req));
        bufp->chgCData(oldp+464,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__func3),3);
        bufp->chgCData(oldp+465,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__raddr1),5);
        bufp->chgCData(oldp+466,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__raddr2),5);
        bufp->chgCData(oldp+467,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__raddr_x),5);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[3U])) {
        bufp->chgBit(oldp+468,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_arready));
        bufp->chgBit(oldp+469,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rvalid));
        bufp->chgCData(oldp+470,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rid),4);
        bufp->chgIData(oldp+471,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rdata),32);
        bufp->chgBit(oldp+472,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_arready));
        bufp->chgBit(oldp+473,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rvalid));
        bufp->chgCData(oldp+474,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rid),4);
        bufp->chgIData(oldp+475,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rdata),32);
        bufp->chgBit(oldp+476,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state));
        bufp->chgIData(oldp+477,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rdata_r),32);
        bufp->chgCData(oldp+478,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rid_r),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[4U])) {
        bufp->chgBit(oldp+479,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__ras));
        bufp->chgBit(oldp+480,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cas));
        bufp->chgBit(oldp+481,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__we));
        bufp->chgBit(oldp+482,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__ras));
        bufp->chgBit(oldp+483,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cas));
        bufp->chgBit(oldp+484,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__we));
        bufp->chgBit(oldp+485,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cke));
        bufp->chgBit(oldp+486,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_ras));
        bufp->chgBit(oldp+487,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cas));
        bufp->chgBit(oldp+488,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_we));
        bufp->chgSData(oldp+489,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_a),13);
        bufp->chgCData(oldp+490,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_ba),2);
        bufp->chgCData(oldp+491,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_dqm),4);
        bufp->chgBit(oldp+492,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__ras));
        bufp->chgBit(oldp+493,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cas));
        bufp->chgBit(oldp+494,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__we));
        bufp->chgBit(oldp+495,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__ras));
        bufp->chgBit(oldp+496,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cas));
        bufp->chgBit(oldp+497,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__we));
        bufp->chgIData(oldp+498,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_prdata),32);
        bufp->chgIData(oldp+499,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_prdata),32);
        bufp->chgBit(oldp+500,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cke));
        bufp->chgBit(oldp+501,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_ras));
        bufp->chgBit(oldp+502,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cas));
        bufp->chgBit(oldp+503,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_we));
        bufp->chgSData(oldp+504,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_a),13);
        bufp->chgCData(oldp+505,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_ba),2);
        bufp->chgCData(oldp+506,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_dqm),4);
        bufp->chgIData(oldp+507,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_prdata),32);
        bufp->chgBit(oldp+508,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cke));
        bufp->chgBit(oldp+509,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_ras));
        bufp->chgBit(oldp+510,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cas));
        bufp->chgBit(oldp+511,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_we));
        bufp->chgSData(oldp+512,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_a),13);
        bufp->chgCData(oldp+513,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_ba),2);
        bufp->chgCData(oldp+514,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dqm),4);
        bufp->chgBit(oldp+515,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dout_en));
        bufp->chgIData(oldp+516,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dout),32);
        bufp->chgBit(oldp+517,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_accept_o));
        bufp->chgBit(oldp+518,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_ack_o));
        bufp->chgIData(oldp+519,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_read_data_o),32);
        bufp->chgBit(oldp+520,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cke_o));
        bufp->chgBit(oldp+521,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_ras_o));
        bufp->chgBit(oldp+522,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cas_o));
        bufp->chgBit(oldp+523,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_we_o));
        bufp->chgCData(oldp+524,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_dqm_o),4);
        bufp->chgSData(oldp+525,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_addr_o),13);
        bufp->chgCData(oldp+526,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_ba_o),2);
        bufp->chgIData(oldp+527,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_output_o),32);
        bufp->chgBit(oldp+528,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_out_en_o));
        bufp->chgBit(oldp+529,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_accept_w));
        bufp->chgIData(oldp+530,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_read_data_w),32);
        bufp->chgBit(oldp+531,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_ack_w));
        bufp->chgCData(oldp+532,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q),4);
        bufp->chgSData(oldp+533,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q),13);
        bufp->chgIData(oldp+534,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q),32);
        bufp->chgBit(oldp+535,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q));
        bufp->chgCData(oldp+536,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q),4);
        bufp->chgBit(oldp+537,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__cke_q));
        bufp->chgCData(oldp+538,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q),2);
        bufp->chgIData(oldp+539,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q),32);
        bufp->chgBit(oldp+540,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_q));
        bufp->chgCData(oldp+541,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__row_open_q),4);
        bufp->chgSData(oldp+542,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[0]),13);
        bufp->chgSData(oldp+543,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[1]),13);
        bufp->chgSData(oldp+544,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[2]),13);
        bufp->chgSData(oldp+545,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[3]),13);
        bufp->chgCData(oldp+546,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q),4);
        bufp->chgCData(oldp+547,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_q),4);
        bufp->chgCData(oldp+548,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_state_q),4);
        bufp->chgCData(oldp+549,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_q),4);
        bufp->chgIData(oldp+550,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_timer_q),17);
        bufp->chgIData(oldp+551,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q),32);
        bufp->chgIData(oldp+552,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__idx),32);
        bufp->chgCData(oldp+553,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rd_q),4);
        bufp->chgBit(oldp+554,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q));
        bufp->chgWData(oldp+555,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dbg_state),80);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[5U])) {
        bufp->chgCData(oldp+558,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rstate),4);
        bufp->chgSData(oldp+559,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__counter_t),10);
        bufp->chgSData(oldp+560,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_t),10);
        bufp->chgCData(oldp+561,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rstate),4);
        bufp->chgBit(oldp+562,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
        bufp->chgCData(oldp+563,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16),4);
        bufp->chgCData(oldp+564,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_counter),3);
        bufp->chgCData(oldp+565,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rshift),8);
        bufp->chgBit(oldp+566,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity));
        bufp->chgBit(oldp+567,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_error));
        bufp->chgBit(oldp+568,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rframing_error));
        bufp->chgBit(oldp+569,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_in));
        bufp->chgBit(oldp+570,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_xor));
        bufp->chgCData(oldp+571,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b),8);
        bufp->chgBit(oldp+572,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_q));
        bufp->chgSData(oldp+573,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in),11);
        bufp->chgBit(oldp+574,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push));
        bufp->chgBit(oldp+575,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__break_error));
        bufp->chgBit(oldp+576,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16_eq_7));
        bufp->chgBit(oldp+577,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16_eq_0));
        bufp->chgBit(oldp+578,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16_eq_1));
        bufp->chgCData(oldp+579,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16_minus_1),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[6U])) {
        bufp->chgBit(oldp+580,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__sck));
        bufp->chgBit(oldp+581,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__sck));
        bufp->chgBit(oldp+582,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_sck));
        bufp->chgBit(oldp+583,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__clock));
        bufp->chgBit(oldp+584,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_sck));
        bufp->chgBit(oldp+585,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_sck));
        bufp->chgBit(oldp+586,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__sclk_pad_o));
        bufp->chgBit(oldp+587,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__neg_edge));
        bufp->chgBit(oldp+588,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out));
        bufp->chgBit(oldp+589,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge));
        bufp->chgBit(oldp+590,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge));
        bufp->chgSData(oldp+591,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt),16);
        bufp->chgBit(oldp+592,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt_zero));
        bufp->chgBit(oldp+593,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt_one));
        bufp->chgBit(oldp+594,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__neg_edge));
        bufp->chgBit(oldp+595,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_clk));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[7U])) {
        bufp->chgCData(oldp+596,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[0]),8);
        bufp->chgCData(oldp+597,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[1]),8);
        bufp->chgCData(oldp+598,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[2]),8);
        bufp->chgCData(oldp+599,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[3]),8);
        bufp->chgCData(oldp+600,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[4]),8);
        bufp->chgCData(oldp+601,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[5]),8);
        bufp->chgCData(oldp+602,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[6]),8);
        bufp->chgCData(oldp+603,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[7]),8);
        bufp->chgCData(oldp+604,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[8]),8);
        bufp->chgCData(oldp+605,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[9]),8);
        bufp->chgCData(oldp+606,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[10]),8);
        bufp->chgCData(oldp+607,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[11]),8);
        bufp->chgCData(oldp+608,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[12]),8);
        bufp->chgCData(oldp+609,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[13]),8);
        bufp->chgCData(oldp+610,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[14]),8);
        bufp->chgCData(oldp+611,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[15]),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[8U])) {
        bufp->chgCData(oldp+612,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state),3);
        bufp->chgCData(oldp+613,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter),8);
        bufp->chgCData(oldp+614,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__cmd),8);
        bufp->chgIData(oldp+615,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr),24);
        bufp->chgIData(oldp+616,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data),32);
        bufp->chgBit(oldp+617,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__ren));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[9U])) {
        bufp->chgBit(oldp+618,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__rtsn));
        bufp->chgBit(oldp+619,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__dtr_pad_o));
        bufp->chgBit(oldp+620,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__interrupt));
        bufp->chgBit(oldp+621,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__rts_internal));
        bufp->chgBit(oldp+622,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rts_pad_o));
        bufp->chgBit(oldp+623,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dtr_pad_o));
        bufp->chgBit(oldp+624,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__int_o));
        bufp->chgBit(oldp+625,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__enable));
        bufp->chgCData(oldp+626,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ier),4);
        bufp->chgCData(oldp+627,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir),4);
        bufp->chgCData(oldp+628,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fcr),2);
        bufp->chgCData(oldp+629,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr),5);
        bufp->chgCData(oldp+630,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr),8);
        bufp->chgCData(oldp+631,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr),8);
        bufp->chgSData(oldp+632,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dl),16);
        bufp->chgCData(oldp+633,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__scratch),8);
        bufp->chgBit(oldp+634,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__start_dlc));
        bufp->chgBit(oldp+635,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_d));
        bufp->chgBit(oldp+636,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msi_reset));
        bufp->chgSData(oldp+637,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dlc),16);
        bufp->chgCData(oldp+638,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__trigger_level),4);
        bufp->chgBit(oldp+639,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rx_reset));
        bufp->chgBit(oldp+640,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tx_reset));
        bufp->chgBit(oldp+641,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dlab));
        bufp->chgBit(oldp+642,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__loopback));
        bufp->chgCData(oldp+643,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr),8);
        bufp->chgBit(oldp+644,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0r));
        bufp->chgBit(oldp+645,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1r));
        bufp->chgBit(oldp+646,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2r));
        bufp->chgBit(oldp+647,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3r));
        bufp->chgBit(oldp+648,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4r));
        bufp->chgBit(oldp+649,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5r));
        bufp->chgBit(oldp+650,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6r));
        bufp->chgBit(oldp+651,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r));
        bufp->chgBit(oldp+652,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int));
        bufp->chgBit(oldp+653,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int));
        bufp->chgBit(oldp+654,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int));
        bufp->chgBit(oldp+655,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tf_push));
        bufp->chgBit(oldp+656,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_pop));
        bufp->chgBit(oldp+657,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_set_en));
        bufp->chgCData(oldp+658,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt),8);
        bufp->chgCData(oldp+659,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_value),8);
        bufp->chgCData(oldp+660,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__delayed_modem_signals),4);
        bufp->chgBit(oldp+661,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0_d));
        bufp->chgBit(oldp+662,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1_d));
        bufp->chgBit(oldp+663,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2_d));
        bufp->chgBit(oldp+664,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3_d));
        bufp->chgBit(oldp+665,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4_d));
        bufp->chgBit(oldp+666,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5_d));
        bufp->chgBit(oldp+667,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6_d));
        bufp->chgBit(oldp+668,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7_d));
        bufp->chgBit(oldp+669,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d));
        bufp->chgBit(oldp+670,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d));
        bufp->chgBit(oldp+671,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d));
        bufp->chgBit(oldp+672,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d));
        bufp->chgBit(oldp+673,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d));
        bufp->chgBit(oldp+674,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_rise));
        bufp->chgBit(oldp+675,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_rise));
        bufp->chgBit(oldp+676,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_rise));
        bufp->chgBit(oldp+677,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_pnd));
        bufp->chgBit(oldp+678,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_pnd));
        bufp->chgBit(oldp+679,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_pnd));
        bufp->chgBit(oldp+680,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_pnd));
        bufp->chgBit(oldp+681,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_pnd));
        bufp->chgCData(oldp+682,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__lcr),8);
        bufp->chgBit(oldp+683,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_pop));
        bufp->chgBit(oldp+684,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__enable));
        bufp->chgBit(oldp+685,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rx_reset));
        bufp->chgSData(oldp+686,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value),10);
        bufp->chgCData(oldp+687,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__brc_value),8);
        bufp->chgBit(oldp+688,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_push));
        bufp->chgBit(oldp+689,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tx_reset));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xaU])) {
        bufp->chgBit(oldp+690,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__io_q));
        bufp->chgBit(oldp+691,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__io_q));
        bufp->chgBit(oldp+692,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_0));
        bufp->chgBit(oldp+693,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_1));
        bufp->chgBit(oldp+694,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_2));
        bufp->chgBit(oldp+695,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_3));
        bufp->chgBit(oldp+696,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_4));
        bufp->chgBit(oldp+697,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_5));
        bufp->chgBit(oldp+698,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_6));
        bufp->chgBit(oldp+699,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_7));
        bufp->chgBit(oldp+700,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_8));
        bufp->chgBit(oldp+701,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_9));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xbU])) {
        bufp->chgBit(oldp+702,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_overrun));
        bufp->chgBit(oldp+703,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun));
        bufp->chgCData(oldp+704,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count),5);
        bufp->chgCData(oldp+705,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top),4);
        bufp->chgCData(oldp+706,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom),4);
        bufp->chgCData(oldp+707,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top_plus_1),4);
        bufp->chgCData(oldp+708,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__a),4);
        bufp->chgCData(oldp+709,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__dpra),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xcU])) {
        bufp->chgCData(oldp+710,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__state),2);
        bufp->chgCData(oldp+711,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__counter),3);
        bufp->chgCData(oldp+712,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__data_in),8);
        bufp->chgCData(oldp+713,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__data_rev),8);
        bufp->chgIData(oldp+714,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xdU])) {
        bufp->chgCData(oldp+715,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tstate),3);
        bufp->chgCData(oldp+716,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tstate),3);
        bufp->chgCData(oldp+717,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__counter),5);
        bufp->chgCData(oldp+718,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_counter),3);
        bufp->chgCData(oldp+719,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__shift_out),7);
        bufp->chgBit(oldp+720,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_o_tmp));
        bufp->chgBit(oldp+721,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__parity_xor));
        bufp->chgBit(oldp+722,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop));
        bufp->chgBit(oldp+723,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_out));
        bufp->chgBit(oldp+724,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__pop));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xeU])) {
        bufp->chgBit(oldp+725,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__mosi));
        bufp->chgBit(oldp+726,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__mosi));
        bufp->chgBit(oldp+727,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_mosi));
        bufp->chgBit(oldp+728,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_mosi));
        bufp->chgBit(oldp+729,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_mosi));
        bufp->chgBit(oldp+730,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__mosi_pad_o));
        bufp->chgWData(oldp+731,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__rx),128);
        bufp->chgBit(oldp+735,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip));
        bufp->chgBit(oldp+736,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__last));
        bufp->chgWData(oldp+737,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__p_out),128);
        bufp->chgBit(oldp+741,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
        bufp->chgCData(oldp+742,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt),8);
        bufp->chgWData(oldp+743,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__data),128);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0xfU])) {
        bufp->chgBit(oldp+747,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_irq_out));
        bufp->chgIData(oldp+748,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_dat_i),32);
        bufp->chgBit(oldp+749,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_ack));
        bufp->chgIData(oldp+750,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o),32);
        bufp->chgBit(oldp+751,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o));
        bufp->chgBit(oldp+752,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_int_o));
        bufp->chgSData(oldp+753,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__divider),16);
        bufp->chgSData(oldp+754,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl),14);
        bufp->chgCData(oldp+755,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss),8);
        bufp->chgBit(oldp+756,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__rx_negedge));
        bufp->chgBit(oldp+757,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__tx_negedge));
        bufp->chgCData(oldp+758,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__char_len),7);
        bufp->chgBit(oldp+759,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__go));
        bufp->chgBit(oldp+760,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__lsb));
        bufp->chgBit(oldp+761,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ie));
        bufp->chgBit(oldp+762,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ass));
        bufp->chgBit(oldp+763,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__go));
        bufp->chgSData(oldp+764,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__divider),16);
        bufp->chgCData(oldp+765,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__len),7);
        bufp->chgBit(oldp+766,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__lsb));
        bufp->chgBit(oldp+767,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__go));
        bufp->chgBit(oldp+768,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_negedge));
        bufp->chgBit(oldp+769,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_negedge));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x10U])) {
        bufp->chgBit(oldp+770,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_ce_n));
        bufp->chgBit(oldp+771,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n));
        bufp->chgBit(oldp+772,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__state));
        bufp->chgIData(oldp+773,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr),24);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x11U])) {
        bufp->chgCData(oldp+774,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__state),3);
        bufp->chgCData(oldp+775,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__cmd_reg),8);
        bufp->chgIData(oldp+776,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__addr_reg),24);
        bufp->chgCData(oldp+777,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__byte_buf),8);
        bufp->chgCData(oldp+778,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__cnt),4);
        bufp->chgBit(oldp+779,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__io_dir));
        bufp->chgBit(oldp+780,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__qpi_mode));
        bufp->chgCData(oldp+781,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__dio_out),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x12U])) {
        bufp->chgCData(oldp+782,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__curr_state),3);
        bufp->chgCData(oldp+783,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__reg_bl),4);
        bufp->chgCData(oldp+784,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__reg_cl),3);
        bufp->chgSData(oldp+785,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__active_row[0]),13);
        bufp->chgSData(oldp+786,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__active_row[1]),13);
        bufp->chgSData(oldp+787,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__active_row[2]),13);
        bufp->chgSData(oldp+788,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__active_row[3]),13);
        bufp->chgCData(oldp+789,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__read_pipe),8);
        bufp->chgCData(oldp+790,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__burst_cnt),4);
        bufp->chgCData(oldp+791,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__target_ba),2);
        bufp->chgSData(oldp+792,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__target_col),9);
        bufp->chgSData(oldp+793,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dq_out),16);
        bufp->chgBit(oldp+794,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dq_out_en));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x13U])) {
        bufp->chgCData(oldp+795,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__curr_state),3);
        bufp->chgCData(oldp+796,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__reg_bl),4);
        bufp->chgCData(oldp+797,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__reg_cl),3);
        bufp->chgSData(oldp+798,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__active_row[0]),13);
        bufp->chgSData(oldp+799,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__active_row[1]),13);
        bufp->chgSData(oldp+800,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__active_row[2]),13);
        bufp->chgSData(oldp+801,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__active_row[3]),13);
        bufp->chgCData(oldp+802,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__read_pipe),8);
        bufp->chgCData(oldp+803,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__burst_cnt),4);
        bufp->chgCData(oldp+804,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__target_ba),2);
        bufp->chgSData(oldp+805,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__target_col),9);
        bufp->chgSData(oldp+806,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dq_out),16);
        bufp->chgBit(oldp+807,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dq_out_en));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x14U])) {
        bufp->chgCData(oldp+808,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__curr_state),3);
        bufp->chgCData(oldp+809,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__reg_bl),4);
        bufp->chgCData(oldp+810,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__reg_cl),3);
        bufp->chgSData(oldp+811,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__active_row[0]),13);
        bufp->chgSData(oldp+812,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__active_row[1]),13);
        bufp->chgSData(oldp+813,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__active_row[2]),13);
        bufp->chgSData(oldp+814,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__active_row[3]),13);
        bufp->chgCData(oldp+815,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__read_pipe),8);
        bufp->chgCData(oldp+816,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__burst_cnt),4);
        bufp->chgCData(oldp+817,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__target_ba),2);
        bufp->chgSData(oldp+818,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__target_col),9);
        bufp->chgSData(oldp+819,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dq_out),16);
        bufp->chgBit(oldp+820,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dq_out_en));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x15U])) {
        bufp->chgCData(oldp+821,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__curr_state),3);
        bufp->chgCData(oldp+822,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__reg_bl),4);
        bufp->chgCData(oldp+823,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__reg_cl),3);
        bufp->chgSData(oldp+824,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__active_row[0]),13);
        bufp->chgSData(oldp+825,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__active_row[1]),13);
        bufp->chgSData(oldp+826,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__active_row[2]),13);
        bufp->chgSData(oldp+827,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__active_row[3]),13);
        bufp->chgCData(oldp+828,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__read_pipe),8);
        bufp->chgCData(oldp+829,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__burst_cnt),4);
        bufp->chgCData(oldp+830,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__target_ba),2);
        bufp->chgSData(oldp+831,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__target_col),9);
        bufp->chgSData(oldp+832,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dq_out),16);
        bufp->chgBit(oldp+833,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dq_out_en));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x16U])) {
        bufp->chgCData(oldp+834,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[0]),8);
        bufp->chgCData(oldp+835,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[1]),8);
        bufp->chgCData(oldp+836,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[2]),8);
        bufp->chgCData(oldp+837,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[3]),8);
        bufp->chgCData(oldp+838,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[4]),8);
        bufp->chgCData(oldp+839,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[5]),8);
        bufp->chgCData(oldp+840,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[6]),8);
        bufp->chgCData(oldp+841,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[7]),8);
        bufp->chgCData(oldp+842,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[8]),8);
        bufp->chgCData(oldp+843,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[9]),8);
        bufp->chgCData(oldp+844,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[10]),8);
        bufp->chgCData(oldp+845,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[11]),8);
        bufp->chgCData(oldp+846,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[12]),8);
        bufp->chgCData(oldp+847,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[13]),8);
        bufp->chgCData(oldp+848,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[14]),8);
        bufp->chgCData(oldp+849,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[15]),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x17U])) {
        bufp->chgBit(oldp+850,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__csr_w_done));
        bufp->chgBit(oldp+851,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_w_done));
        bufp->chgIData(oldp+852,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mvendorid),32);
        bufp->chgIData(oldp+853,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_marchid),32);
        bufp->chgIData(oldp+854,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mstatus),32);
        bufp->chgIData(oldp+855,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mtvec),32);
        bufp->chgIData(oldp+856,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mepc),32);
        bufp->chgIData(oldp+857,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mcause),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x18U])) {
        bufp->chgBit(oldp+858,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_idle));
        bufp->chgBit(oldp+859,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__busy));
        bufp->chgIData(oldp+860,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_addr),32);
        bufp->chgCData(oldp+861,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_len),8);
        bufp->chgBit(oldp+862,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__busy_1));
        bufp->chgIData(oldp+863,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_addr_1),32);
        bufp->chgCData(oldp+864,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_len_1),8);
        bufp->chgBit(oldp+865,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_latched));
        bufp->chgSData(oldp+866,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_counter),9);
        bufp->chgCData(oldp+867,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_0),2);
        bufp->chgCData(oldp+868,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_1),2);
        bufp->chgCData(oldp+869,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_2),2);
        bufp->chgCData(oldp+870,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_3),2);
        bufp->chgCData(oldp+871,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_4),2);
        bufp->chgCData(oldp+872,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_5),2);
        bufp->chgCData(oldp+873,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_6),2);
        bufp->chgCData(oldp+874,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_7),2);
        bufp->chgCData(oldp+875,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_8),2);
        bufp->chgCData(oldp+876,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_9),2);
        bufp->chgCData(oldp+877,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_10),2);
        bufp->chgCData(oldp+878,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_11),2);
        bufp->chgCData(oldp+879,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_12),2);
        bufp->chgCData(oldp+880,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_13),2);
        bufp->chgCData(oldp+881,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_14),2);
        bufp->chgCData(oldp+882,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_15),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x19U])) {
        bufp->chgBit(oldp+883,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_enq_ready));
        bufp->chgBit(oldp+884,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_deq_valid));
        bufp->chgBit(oldp+885,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+886,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full));
        bufp->chgBit(oldp+887,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last));
        bufp->chgBit(oldp+888,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x1aU])) {
        bufp->chgBit(oldp+889,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_enq_ready));
        bufp->chgBit(oldp+890,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_deq_valid));
        bufp->chgBit(oldp+891,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+892,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full));
        bufp->chgBit(oldp+893,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last));
        bufp->chgBit(oldp+894,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x1bU])) {
        bufp->chgBit(oldp+895,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_enq_ready));
        bufp->chgBit(oldp+896,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_deq_valid));
        bufp->chgBit(oldp+897,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+898,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full));
        bufp->chgBit(oldp+899,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last));
        bufp->chgBit(oldp+900,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x1cU])) {
        bufp->chgBit(oldp+901,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_enq_ready));
        bufp->chgBit(oldp+902,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_deq_valid));
        bufp->chgBit(oldp+903,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+904,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full));
        bufp->chgBit(oldp+905,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last));
        bufp->chgBit(oldp+906,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x1dU])) {
        bufp->chgBit(oldp+907,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_enq_ready));
        bufp->chgBit(oldp+908,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_deq_valid));
        bufp->chgBit(oldp+909,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+910,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full));
        bufp->chgBit(oldp+911,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last));
        bufp->chgBit(oldp+912,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x1eU])) {
        bufp->chgBit(oldp+913,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_enq_ready));
        bufp->chgBit(oldp+914,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_deq_valid));
        bufp->chgBit(oldp+915,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+916,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full));
        bufp->chgBit(oldp+917,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last));
        bufp->chgBit(oldp+918,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x1fU])) {
        bufp->chgBit(oldp+919,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_enq_ready));
        bufp->chgBit(oldp+920,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_deq_valid));
        bufp->chgBit(oldp+921,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+922,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full));
        bufp->chgBit(oldp+923,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last));
        bufp->chgBit(oldp+924,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x20U])) {
        bufp->chgBit(oldp+925,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_enq_ready));
        bufp->chgBit(oldp+926,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_deq_valid));
        bufp->chgBit(oldp+927,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+928,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full));
        bufp->chgBit(oldp+929,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last));
        bufp->chgBit(oldp+930,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x21U])) {
        bufp->chgBit(oldp+931,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_enq_ready));
        bufp->chgBit(oldp+932,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_deq_valid));
        bufp->chgBit(oldp+933,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+934,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full));
        bufp->chgBit(oldp+935,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last));
        bufp->chgBit(oldp+936,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x22U])) {
        bufp->chgBit(oldp+937,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_enq_ready));
        bufp->chgBit(oldp+938,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_deq_valid));
        bufp->chgBit(oldp+939,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+940,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full));
        bufp->chgBit(oldp+941,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last));
        bufp->chgBit(oldp+942,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x23U])) {
        bufp->chgBit(oldp+943,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_enq_ready));
        bufp->chgBit(oldp+944,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_deq_valid));
        bufp->chgBit(oldp+945,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+946,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full));
        bufp->chgBit(oldp+947,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last));
        bufp->chgBit(oldp+948,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x24U])) {
        bufp->chgBit(oldp+949,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_enq_ready));
        bufp->chgBit(oldp+950,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_deq_valid));
        bufp->chgBit(oldp+951,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+952,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full));
        bufp->chgBit(oldp+953,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last));
        bufp->chgBit(oldp+954,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x25U])) {
        bufp->chgBit(oldp+955,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_enq_ready));
        bufp->chgBit(oldp+956,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_deq_valid));
        bufp->chgBit(oldp+957,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+958,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full));
        bufp->chgBit(oldp+959,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last));
        bufp->chgBit(oldp+960,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x26U])) {
        bufp->chgBit(oldp+961,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_enq_ready));
        bufp->chgBit(oldp+962,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_deq_valid));
        bufp->chgBit(oldp+963,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+964,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full));
        bufp->chgBit(oldp+965,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last));
        bufp->chgBit(oldp+966,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x27U])) {
        bufp->chgBit(oldp+967,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_enq_ready));
        bufp->chgBit(oldp+968,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_deq_valid));
        bufp->chgBit(oldp+969,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+970,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full));
        bufp->chgBit(oldp+971,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last));
        bufp->chgBit(oldp+972,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x28U])) {
        bufp->chgBit(oldp+973,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_enq_ready));
        bufp->chgBit(oldp+974,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_deq_valid));
        bufp->chgBit(oldp+975,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+976,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full));
        bufp->chgBit(oldp+977,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last));
        bufp->chgBit(oldp+978,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x29U])) {
        bufp->chgBit(oldp+979,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pready));
        bufp->chgBit(oldp+980,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pslverr));
        bufp->chgIData(oldp+981,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_prdata),32);
        bufp->chgBit(oldp+982,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pready));
        bufp->chgBit(oldp+983,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pslverr));
        bufp->chgIData(oldp+984,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_prdata),32);
        bufp->chgBit(oldp+985,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pready));
        bufp->chgIData(oldp+986,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_prdata),32);
        bufp->chgBit(oldp+987,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pslverr));
        bufp->chgCData(oldp+988,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_adr),5);
        bufp->chgIData(oldp+989,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_dat_o),32);
        bufp->chgCData(oldp+990,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_sel),4);
        bufp->chgBit(oldp+991,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_we));
        bufp->chgBit(oldp+992,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_stb));
        bufp->chgBit(oldp+993,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_cyc));
        bufp->chgCData(oldp+994,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_adr_i),5);
        bufp->chgIData(oldp+995,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_i),32);
        bufp->chgCData(oldp+996,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_sel_i),4);
        bufp->chgBit(oldp+997,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_we_i));
        bufp->chgBit(oldp+998,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_stb_i));
        bufp->chgBit(oldp+999,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_cyc_i));
        bufp->chgBit(oldp+1000,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__spi_divider_sel));
        bufp->chgBit(oldp+1001,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__spi_ctrl_sel));
        bufp->chgCData(oldp+1002,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__spi_tx_sel),4);
        bufp->chgBit(oldp+1003,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__spi_ss_sel));
        bufp->chgIData(oldp+1004,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_prdata),32);
        bufp->chgBit(oldp+1005,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pready));
        bufp->chgBit(oldp+1006,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pslverr));
        bufp->chgCData(oldp+1007,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_adr_o),5);
        bufp->chgIData(oldp+1008,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_dat_o),32);
        bufp->chgCData(oldp+1009,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_sel_o),4);
        bufp->chgBit(oldp+1010,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_we_o));
        bufp->chgBit(oldp+1011,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_stb_o));
        bufp->chgBit(oldp+1012,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_cyc_o));
        bufp->chgCData(oldp+1013,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__current_state),4);
        bufp->chgIData(oldp+1014,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__flash_addr),32);
        bufp->chgBit(oldp+1015,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__xip_mode));
        bufp->chgIData(oldp+1016,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_prdata_reg),32);
        bufp->chgBit(oldp+1017,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pready_reg));
        bufp->chgBit(oldp+1018,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pslverr_reg));
        bufp->chgCData(oldp+1019,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_adr_reg),5);
        bufp->chgIData(oldp+1020,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_dat_reg),32);
        bufp->chgCData(oldp+1021,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_sel_reg),4);
        bufp->chgBit(oldp+1022,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_we_reg));
        bufp->chgBit(oldp+1023,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_stb_reg));
        bufp->chgBit(oldp+1024,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_cyc_reg));
        bufp->chgCData(oldp+1025,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__latch),4);
        bufp->chgCData(oldp+1026,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__byte_sel),4);
        bufp->chgIData(oldp+1027,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__p_in),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x2aU])) {
        bufp->chgBit(oldp+1028,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_sck));
        bufp->chgBit(oldp+1029,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_ce_n));
        bufp->chgBit(oldp+1030,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_doe));
        bufp->chgBit(oldp+1031,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck));
        bufp->chgBit(oldp+1032,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n));
        bufp->chgBit(oldp+1033,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__douten));
        bufp->chgBit(oldp+1034,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__state));
        bufp->chgCData(oldp+1035,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__counter),8);
        bufp->chgIData(oldp+1036,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__saddr),24);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x2bU])) {
        bufp->chgIData(oldp+1037,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_prdata),32);
        bufp->chgIData(oldp+1038,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_prdata),32);
        bufp->chgIData(oldp+1039,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_prdata),32);
        bufp->chgIData(oldp+1040,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dat_o),32);
        bufp->chgIData(oldp+1041,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__line),32);
        bufp->chgCData(oldp+1042,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[0]),8);
        bufp->chgCData(oldp+1043,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[1]),8);
        bufp->chgCData(oldp+1044,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[2]),8);
        bufp->chgCData(oldp+1045,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[3]),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x2cU])) {
        bufp->chgBit(oldp+1046,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wready));
        bufp->chgBit(oldp+1047,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wready));
        bufp->chgBit(oldp+1048,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wready));
        bufp->chgBit(oldp+1049,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wready));
        bufp->chgBit(oldp+1050,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wready));
        bufp->chgBit(oldp+1051,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_wready));
        bufp->chgBit(oldp+1052,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_ready));
        bufp->chgQData(oldp+1053,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram),37);
        bufp->chgBit(oldp+1055,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full));
        bufp->chgBit(oldp+1056,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x2dU])) {
        bufp->chgBit(oldp+1057,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1058,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1059,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1060,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full));
        bufp->chgBit(oldp+1061,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__ram_real_last));
        bufp->chgBit(oldp+1062,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x2eU])) {
        bufp->chgBit(oldp+1063,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1064,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1065,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1066,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full));
        bufp->chgBit(oldp+1067,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__ram_real_last));
        bufp->chgBit(oldp+1068,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x2fU])) {
        bufp->chgBit(oldp+1069,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1070,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1071,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1072,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full));
        bufp->chgBit(oldp+1073,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__ram_real_last));
        bufp->chgBit(oldp+1074,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x30U])) {
        bufp->chgBit(oldp+1075,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1076,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1077,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1078,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full));
        bufp->chgBit(oldp+1079,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__ram_real_last));
        bufp->chgBit(oldp+1080,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x31U])) {
        bufp->chgBit(oldp+1081,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1082,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1083,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1084,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full));
        bufp->chgBit(oldp+1085,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__ram_real_last));
        bufp->chgBit(oldp+1086,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x32U])) {
        bufp->chgBit(oldp+1087,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1088,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1089,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1090,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full));
        bufp->chgBit(oldp+1091,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__ram_real_last));
        bufp->chgBit(oldp+1092,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x33U])) {
        bufp->chgBit(oldp+1093,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1094,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1095,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1096,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full));
        bufp->chgBit(oldp+1097,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__ram_real_last));
        bufp->chgBit(oldp+1098,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x34U])) {
        bufp->chgBit(oldp+1099,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1100,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1101,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1102,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full));
        bufp->chgBit(oldp+1103,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__ram_real_last));
        bufp->chgBit(oldp+1104,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x35U])) {
        bufp->chgBit(oldp+1105,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1106,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1107,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1108,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full));
        bufp->chgBit(oldp+1109,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__ram_real_last));
        bufp->chgBit(oldp+1110,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x36U])) {
        bufp->chgBit(oldp+1111,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1112,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1113,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1114,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full));
        bufp->chgBit(oldp+1115,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__ram_real_last));
        bufp->chgBit(oldp+1116,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x37U])) {
        bufp->chgBit(oldp+1117,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1118,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1119,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1120,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full));
        bufp->chgBit(oldp+1121,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__ram_real_last));
        bufp->chgBit(oldp+1122,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x38U])) {
        bufp->chgBit(oldp+1123,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1124,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1125,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1126,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full));
        bufp->chgBit(oldp+1127,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__ram_real_last));
        bufp->chgBit(oldp+1128,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x39U])) {
        bufp->chgBit(oldp+1129,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1130,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1131,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1132,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full));
        bufp->chgBit(oldp+1133,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__ram_real_last));
        bufp->chgBit(oldp+1134,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x3aU])) {
        bufp->chgBit(oldp+1135,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1136,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1137,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1138,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full));
        bufp->chgBit(oldp+1139,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__ram_real_last));
        bufp->chgBit(oldp+1140,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x3bU])) {
        bufp->chgBit(oldp+1141,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1142,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1143,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1144,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full));
        bufp->chgBit(oldp+1145,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__ram_real_last));
        bufp->chgBit(oldp+1146,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x3cU])) {
        bufp->chgBit(oldp+1147,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1148,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1149,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_deq_bits_real_last));
        bufp->chgBit(oldp+1150,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full));
        bufp->chgBit(oldp+1151,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__ram_real_last));
        bufp->chgBit(oldp+1152,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__unnamedblk1__DOT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x3dU])) {
        bufp->chgBit(oldp+1153,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_w_done));
        bufp->chgBit(oldp+1154,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_r_done));
        bufp->chgBit(oldp+1155,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_r_grant));
        bufp->chgBit(oldp+1156,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__io_w_done));
        bufp->chgBit(oldp+1157,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__io_r_done));
        bufp->chgBit(oldp+1158,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__mem_r_grant));
        bufp->chgBit(oldp+1159,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_grant));
        bufp->chgBit(oldp+1160,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_grant));
        bufp->chgCData(oldp+1161,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_grant_oh),2);
        bufp->chgCData(oldp+1162,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_grant_oh),2);
        bufp->chgBit(oldp+1163,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_active));
        bufp->chgBit(oldp+1164,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_active));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x3eU])) {
        bufp->chgIData(oldp+1165,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_rdata),32);
        bufp->chgBit(oldp+1166,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_arvalid));
        bufp->chgBit(oldp+1167,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_rready));
        bufp->chgIData(oldp+1168,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_araddr),32);
        bufp->chgBit(oldp+1169,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_awrvalid));
        bufp->chgBit(oldp+1170,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_wvalid));
        bufp->chgIData(oldp+1171,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_awaddr),32);
        bufp->chgIData(oldp+1172,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_wdata),32);
        bufp->chgCData(oldp+1173,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_wstrb),4);
        bufp->chgBit(oldp+1174,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_bready));
        bufp->chgIData(oldp+1175,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_rdata),32);
        bufp->chgIData(oldp+1176,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__araddr),32);
        bufp->chgBit(oldp+1177,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__arvalid));
        bufp->chgBit(oldp+1178,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rready));
        bufp->chgIData(oldp+1179,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awaddr),32);
        bufp->chgBit(oldp+1180,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awvalid));
        bufp->chgIData(oldp+1181,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wdata),32);
        bufp->chgCData(oldp+1182,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wstrb),4);
        bufp->chgBit(oldp+1183,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wvalid));
        bufp->chgBit(oldp+1184,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__bready));
        bufp->chgCData(oldp+1185,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_mask_p),3);
        bufp->chgIData(oldp+1186,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_wdata_p),32);
        bufp->chgCData(oldp+1187,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awaddr_off),2);
        bufp->chgBit(oldp+1188,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_sign_ext_p));
        bufp->chgCData(oldp+1189,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__offset),5);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x3fU])) {
        bufp->chgBit(oldp+1190,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_0_count));
        bufp->chgBit(oldp+1191,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_0_count));
        bufp->chgBit(oldp+1192,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_1_count));
        bufp->chgBit(oldp+1193,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_1_count));
        bufp->chgBit(oldp+1194,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_2_count));
        bufp->chgBit(oldp+1195,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_2_count));
        bufp->chgBit(oldp+1196,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_3_count));
        bufp->chgBit(oldp+1197,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_3_count));
        bufp->chgBit(oldp+1198,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_4_count));
        bufp->chgBit(oldp+1199,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_4_count));
        bufp->chgBit(oldp+1200,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_5_count));
        bufp->chgBit(oldp+1201,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_5_count));
        bufp->chgBit(oldp+1202,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_6_count));
        bufp->chgBit(oldp+1203,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_6_count));
        bufp->chgBit(oldp+1204,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_7_count));
        bufp->chgBit(oldp+1205,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_7_count));
        bufp->chgBit(oldp+1206,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_8_count));
        bufp->chgBit(oldp+1207,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_8_count));
        bufp->chgBit(oldp+1208,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_9_count));
        bufp->chgBit(oldp+1209,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_9_count));
        bufp->chgBit(oldp+1210,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_10_count));
        bufp->chgBit(oldp+1211,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_10_count));
        bufp->chgBit(oldp+1212,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_11_count));
        bufp->chgBit(oldp+1213,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_11_count));
        bufp->chgBit(oldp+1214,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_12_count));
        bufp->chgBit(oldp+1215,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_12_count));
        bufp->chgBit(oldp+1216,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_13_count));
        bufp->chgBit(oldp+1217,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_13_count));
        bufp->chgBit(oldp+1218,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_14_count));
        bufp->chgBit(oldp+1219,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_14_count));
        bufp->chgBit(oldp+1220,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_15_count));
        bufp->chgBit(oldp+1221,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_15_count));
        bufp->chgBit(oldp+1222,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__latched));
        bufp->chgBit(oldp+1223,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3));
        bufp->chgCData(oldp+1224,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_mask),3);
        bufp->chgBit(oldp+1225,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_0));
        bufp->chgBit(oldp+1226,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_1));
        bufp->chgBit(oldp+1227,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_2));
        bufp->chgBit(oldp+1228,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_4));
        bufp->chgCData(oldp+1229,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_mask_1),3);
        bufp->chgBit(oldp+1230,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_0));
        bufp->chgBit(oldp+1231,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_2));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x40U])) {
        bufp->chgBit(oldp+1232,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1));
        bufp->chgBit(oldp+1233,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7));
        bufp->chgBit(oldp+1234,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_error_bit));
        bufp->chgBit(oldp+1235,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_overrun));
        bufp->chgCData(oldp+1236,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_count),5);
        bufp->chgCData(oldp+1237,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_count),5);
        bufp->chgBit(oldp+1238,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_overrun));
        bufp->chgBit(oldp+1239,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_error_bit));
        bufp->chgBit(oldp+1240,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
        bufp->chgCData(oldp+1241,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count),5);
        bufp->chgBit(oldp+1242,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__error_bit));
        bufp->chgCData(oldp+1243,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[0]),3);
        bufp->chgCData(oldp+1244,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[1]),3);
        bufp->chgCData(oldp+1245,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[2]),3);
        bufp->chgCData(oldp+1246,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[3]),3);
        bufp->chgCData(oldp+1247,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[4]),3);
        bufp->chgCData(oldp+1248,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[5]),3);
        bufp->chgCData(oldp+1249,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[6]),3);
        bufp->chgCData(oldp+1250,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[7]),3);
        bufp->chgCData(oldp+1251,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[8]),3);
        bufp->chgCData(oldp+1252,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[9]),3);
        bufp->chgCData(oldp+1253,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[10]),3);
        bufp->chgCData(oldp+1254,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[11]),3);
        bufp->chgCData(oldp+1255,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[12]),3);
        bufp->chgCData(oldp+1256,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[13]),3);
        bufp->chgCData(oldp+1257,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[14]),3);
        bufp->chgCData(oldp+1258,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[15]),3);
        bufp->chgCData(oldp+1259,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top),4);
        bufp->chgCData(oldp+1260,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom),4);
        bufp->chgCData(oldp+1261,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top_plus_1),4);
        bufp->chgCData(oldp+1262,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word0),3);
        bufp->chgCData(oldp+1263,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word1),3);
        bufp->chgCData(oldp+1264,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word2),3);
        bufp->chgCData(oldp+1265,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word3),3);
        bufp->chgCData(oldp+1266,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word4),3);
        bufp->chgCData(oldp+1267,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word5),3);
        bufp->chgCData(oldp+1268,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word6),3);
        bufp->chgCData(oldp+1269,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word7),3);
        bufp->chgCData(oldp+1270,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word8),3);
        bufp->chgCData(oldp+1271,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word9),3);
        bufp->chgCData(oldp+1272,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word10),3);
        bufp->chgCData(oldp+1273,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word11),3);
        bufp->chgCData(oldp+1274,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word12),3);
        bufp->chgCData(oldp+1275,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word13),3);
        bufp->chgCData(oldp+1276,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word14),3);
        bufp->chgCData(oldp+1277,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word15),3);
        bufp->chgCData(oldp+1278,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__a),4);
        bufp->chgCData(oldp+1279,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__dpra),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x41U])) {
        bufp->chgBit(oldp+1280,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1281,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap));
        bufp->chgBit(oldp+1282,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1));
        bufp->chgBit(oldp+1283,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__maybe_full));
        bufp->chgBit(oldp+1284,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__ptr_match));
        bufp->chgBit(oldp+1285,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__empty));
        bufp->chgBit(oldp+1286,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full));
        bufp->chgBit(oldp+1287,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_addr));
        bufp->chgBit(oldp+1288,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_addr));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x42U])) {
        bufp->chgBit(oldp+1289,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arready));
        bufp->chgBit(oldp+1290,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arready));
        bufp->chgBit(oldp+1291,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arready));
        bufp->chgBit(oldp+1292,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arready));
        bufp->chgBit(oldp+1293,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arready));
        bufp->chgBit(oldp+1294,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_arready));
        bufp->chgBit(oldp+1295,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_ready));
        bufp->chgQData(oldp+1296,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram),49);
        bufp->chgBit(oldp+1298,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full));
        bufp->chgBit(oldp+1299,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_arready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x43U])) {
        bufp->chgBit(oldp+1300,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awready));
        bufp->chgBit(oldp+1301,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awready));
        bufp->chgBit(oldp+1302,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awready));
        bufp->chgBit(oldp+1303,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awready));
        bufp->chgBit(oldp+1304,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awready));
        bufp->chgBit(oldp+1305,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_awready));
        bufp->chgBit(oldp+1306,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_ready));
        bufp->chgQData(oldp+1307,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram),49);
        bufp->chgBit(oldp+1309,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full));
        bufp->chgBit(oldp+1310,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x44U])) {
        bufp->chgBit(oldp+1311,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reg_done));
        bufp->chgBit(oldp+1312,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__reg_done));
        bufp->chgIData(oldp+1313,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[0]),32);
        bufp->chgIData(oldp+1314,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[1]),32);
        bufp->chgIData(oldp+1315,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[2]),32);
        bufp->chgIData(oldp+1316,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[3]),32);
        bufp->chgIData(oldp+1317,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[4]),32);
        bufp->chgIData(oldp+1318,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[5]),32);
        bufp->chgIData(oldp+1319,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[6]),32);
        bufp->chgIData(oldp+1320,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[7]),32);
        bufp->chgIData(oldp+1321,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[8]),32);
        bufp->chgIData(oldp+1322,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[9]),32);
        bufp->chgIData(oldp+1323,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[10]),32);
        bufp->chgIData(oldp+1324,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[11]),32);
        bufp->chgIData(oldp+1325,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[12]),32);
        bufp->chgIData(oldp+1326,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[13]),32);
        bufp->chgIData(oldp+1327,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[14]),32);
        bufp->chgIData(oldp+1328,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[15]),32);
        bufp->chgIData(oldp+1329,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[16]),32);
        bufp->chgIData(oldp+1330,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[17]),32);
        bufp->chgIData(oldp+1331,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[18]),32);
        bufp->chgIData(oldp+1332,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[19]),32);
        bufp->chgIData(oldp+1333,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[20]),32);
        bufp->chgIData(oldp+1334,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[21]),32);
        bufp->chgIData(oldp+1335,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[22]),32);
        bufp->chgIData(oldp+1336,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[23]),32);
        bufp->chgIData(oldp+1337,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[24]),32);
        bufp->chgIData(oldp+1338,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[25]),32);
        bufp->chgIData(oldp+1339,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[26]),32);
        bufp->chgIData(oldp+1340,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[27]),32);
        bufp->chgIData(oldp+1341,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[28]),32);
        bufp->chgIData(oldp+1342,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[29]),32);
        bufp->chgIData(oldp+1343,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[30]),32);
        bufp->chgIData(oldp+1344,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[31]),32);
        bufp->chgBit(oldp+1345,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wb_sel_p));
        bufp->chgBit(oldp+1346,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wen_p));
        bufp->chgCData(oldp+1347,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__waddr_p),5);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x45U])) {
        bufp->chgBit(oldp+1348,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bvalid));
        bufp->chgCData(oldp+1349,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bid),4);
        bufp->chgCData(oldp+1350,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bresp),2);
        bufp->chgBit(oldp+1351,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rvalid));
        bufp->chgCData(oldp+1352,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rid),4);
        bufp->chgCData(oldp+1353,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rresp),2);
        bufp->chgBit(oldp+1354,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bvalid));
        bufp->chgCData(oldp+1355,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bid),4);
        bufp->chgCData(oldp+1356,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bresp),2);
        bufp->chgBit(oldp+1357,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rvalid));
        bufp->chgCData(oldp+1358,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rid),4);
        bufp->chgCData(oldp+1359,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rresp),2);
        bufp->chgBit(oldp+1360,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full));
        bufp->chgCData(oldp+1361,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_id),4);
        bufp->chgBit(oldp+1362,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_sel1));
        bufp->chgBit(oldp+1363,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_sel1));
        bufp->chgBit(oldp+1364,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full));
        bufp->chgCData(oldp+1365,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_id),4);
        bufp->chgBit(oldp+1366,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG));
        bufp->chgCData(oldp+1367,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r0),8);
        bufp->chgCData(oldp+1368,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r1),8);
        bufp->chgCData(oldp+1369,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r2),8);
        bufp->chgCData(oldp+1370,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r3),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x46U])) {
        bufp->chgBit(oldp+1371,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_penable));
        bufp->chgBit(oldp+1372,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_penable));
        bufp->chgBit(oldp+1373,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_penable));
        bufp->chgCData(oldp+1374,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bid),4);
        bufp->chgCData(oldp+1375,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rid),4);
        bufp->chgBit(oldp+1376,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_penable));
        bufp->chgBit(oldp+1377,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeOut_penable));
        bufp->chgCData(oldp+1378,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state),2);
        bufp->chgBit(oldp+1379,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__is_write_r));
        bufp->chgCData(oldp+1380,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__rid_reg),4);
        bufp->chgCData(oldp+1381,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__bid_reg),4);
        bufp->chgIData(oldp+1382,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__araddr_reg_r),32);
        bufp->chgIData(oldp+1383,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__awaddr_reg_r),32);
        bufp->chgIData(oldp+1384,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__wdata_reg_r),32);
        bufp->chgCData(oldp+1385,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__wstrb_reg_r),4);
        bufp->chgCData(oldp+1386,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__resp_hold_r),2);
        bufp->chgIData(oldp+1387,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r),32);
        bufp->chgCData(oldp+1388,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bid),4);
        bufp->chgCData(oldp+1389,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rid),4);
        bufp->chgCData(oldp+1390,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_bits_id),4);
        bufp->chgCData(oldp+1391,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_bits_id),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x47U])) {
        bufp->chgBit(oldp+1392,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bvalid));
        bufp->chgBit(oldp+1393,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bready));
        bufp->chgBit(oldp+1394,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bvalid));
        bufp->chgBit(oldp+1395,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bready));
        bufp->chgBit(oldp+1396,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1397,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1398,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__wrap));
        bufp->chgBit(oldp+1399,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__wrap_1));
        bufp->chgBit(oldp+1400,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__maybe_full));
        bufp->chgBit(oldp+1401,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__ptr_match));
        bufp->chgBit(oldp+1402,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__empty));
        bufp->chgBit(oldp+1403,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__full));
        bufp->chgBit(oldp+1404,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__unnamedblk1__DOT__do_deq));
        bufp->chgBit(oldp+1405,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__R0_addr));
        bufp->chgBit(oldp+1406,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_addr));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x48U])) {
        bufp->chgBit(oldp+1407,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rvalid));
        bufp->chgBit(oldp+1408,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rready));
        bufp->chgBit(oldp+1409,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rvalid));
        bufp->chgBit(oldp+1410,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rready));
        bufp->chgBit(oldp+1411,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1412,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1413,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__wrap));
        bufp->chgBit(oldp+1414,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__wrap_1));
        bufp->chgBit(oldp+1415,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__maybe_full));
        bufp->chgBit(oldp+1416,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__ptr_match));
        bufp->chgBit(oldp+1417,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__empty));
        bufp->chgBit(oldp+1418,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__full));
        bufp->chgBit(oldp+1419,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__unnamedblk1__DOT__do_deq));
        bufp->chgBit(oldp+1420,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__R0_addr));
        bufp->chgBit(oldp+1421,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_addr));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x49U])) {
        bufp->chgBit(oldp+1422,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wready));
        bufp->chgBit(oldp+1423,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wvalid));
        bufp->chgBit(oldp+1424,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wready));
        bufp->chgBit(oldp+1425,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wvalid));
        bufp->chgBit(oldp+1426,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1427,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1428,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__wrap));
        bufp->chgBit(oldp+1429,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__wrap_1));
        bufp->chgBit(oldp+1430,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__maybe_full));
        bufp->chgBit(oldp+1431,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__ptr_match));
        bufp->chgBit(oldp+1432,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__empty));
        bufp->chgBit(oldp+1433,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__full));
        bufp->chgBit(oldp+1434,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__unnamedblk1__DOT__do_deq));
        bufp->chgBit(oldp+1435,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_addr));
        bufp->chgBit(oldp+1436,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_addr));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x4aU])) {
        bufp->chgBit(oldp+1437,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awready));
        bufp->chgBit(oldp+1438,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awvalid));
        bufp->chgBit(oldp+1439,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awready));
        bufp->chgBit(oldp+1440,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awvalid));
        bufp->chgBit(oldp+1441,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1442,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1443,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__wrap));
        bufp->chgBit(oldp+1444,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__wrap_1));
        bufp->chgBit(oldp+1445,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__maybe_full));
        bufp->chgBit(oldp+1446,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__ptr_match));
        bufp->chgBit(oldp+1447,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__empty));
        bufp->chgBit(oldp+1448,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__full));
        bufp->chgBit(oldp+1449,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__unnamedblk1__DOT__do_deq));
        bufp->chgBit(oldp+1450,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__R0_addr));
        bufp->chgBit(oldp+1451,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_addr));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x4bU])) {
        bufp->chgBit(oldp+1452,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arready));
        bufp->chgBit(oldp+1453,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arvalid));
        bufp->chgBit(oldp+1454,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arready));
        bufp->chgBit(oldp+1455,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arvalid));
        bufp->chgBit(oldp+1456,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_ready));
        bufp->chgBit(oldp+1457,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_valid));
        bufp->chgBit(oldp+1458,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__wrap));
        bufp->chgBit(oldp+1459,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__wrap_1));
        bufp->chgBit(oldp+1460,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__maybe_full));
        bufp->chgBit(oldp+1461,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__ptr_match));
        bufp->chgBit(oldp+1462,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__empty));
        bufp->chgBit(oldp+1463,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__full));
        bufp->chgBit(oldp+1464,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__unnamedblk1__DOT__do_deq));
        bufp->chgBit(oldp+1465,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__R0_addr));
        bufp->chgBit(oldp+1466,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_addr));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x4cU])) {
        bufp->chgIData(oldp+1467,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__rdata),32);
        bufp->chgIData(oldp+1468,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap),32);
        bufp->chgIData(oldp+1469,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__data),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x4dU])) {
        bufp->chgBit(oldp+1470,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__srx_pad));
        bufp->chgBit(oldp+1471,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
        bufp->chgBit(oldp+1472,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__flop_0));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x4eU])) {
        bufp->chgSData(oldp+1473,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_out),16);
        bufp->chgCData(oldp+1474,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_0),8);
        bufp->chgCData(oldp+1475,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_1),8);
        bufp->chgCData(oldp+1476,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_2),8);
        bufp->chgCData(oldp+1477,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_3),8);
        bufp->chgCData(oldp+1478,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_4),8);
        bufp->chgCData(oldp+1479,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_5),8);
        bufp->chgCData(oldp+1480,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_6),8);
        bufp->chgCData(oldp+1481,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_7),8);
        bufp->chgSData(oldp+1482,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_out),16);
        bufp->chgCData(oldp+1483,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_0),8);
        bufp->chgCData(oldp+1484,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_1),8);
        bufp->chgCData(oldp+1485,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_2),8);
        bufp->chgCData(oldp+1486,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_3),8);
        bufp->chgCData(oldp+1487,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_4),8);
        bufp->chgCData(oldp+1488,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_5),8);
        bufp->chgCData(oldp+1489,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_6),8);
        bufp->chgCData(oldp+1490,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_7),8);
        bufp->chgBit(oldp+1491,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pready));
        bufp->chgBit(oldp+1492,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pslverr));
        bufp->chgIData(oldp+1493,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_prdata),32);
        bufp->chgBit(oldp+1494,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pready));
        bufp->chgBit(oldp+1495,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pslverr));
        bufp->chgIData(oldp+1496,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_prdata),32);
        bufp->chgSData(oldp+1497,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_out),16);
        bufp->chgCData(oldp+1498,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_0),8);
        bufp->chgCData(oldp+1499,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_1),8);
        bufp->chgCData(oldp+1500,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_2),8);
        bufp->chgCData(oldp+1501,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_3),8);
        bufp->chgCData(oldp+1502,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_4),8);
        bufp->chgCData(oldp+1503,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_5),8);
        bufp->chgCData(oldp+1504,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_6),8);
        bufp->chgCData(oldp+1505,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_7),8);
        bufp->chgBit(oldp+1506,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pready));
        bufp->chgIData(oldp+1507,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_prdata),32);
        bufp->chgBit(oldp+1508,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pslverr));
        bufp->chgSData(oldp+1509,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_out),16);
        bufp->chgCData(oldp+1510,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_0),8);
        bufp->chgCData(oldp+1511,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_1),8);
        bufp->chgCData(oldp+1512,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_2),8);
        bufp->chgCData(oldp+1513,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_3),8);
        bufp->chgCData(oldp+1514,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_4),8);
        bufp->chgCData(oldp+1515,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_5),8);
        bufp->chgCData(oldp+1516,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_6),8);
        bufp->chgCData(oldp+1517,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_7),8);
        bufp->chgSData(oldp+1518,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__led_reg),16);
        bufp->chgIData(oldp+1519,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__seg_reg),32);
        bufp->chgBit(oldp+1520,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__pready_reg));
        bufp->chgIData(oldp+1521,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__prdata_reg),32);
        bufp->chgBit(oldp+1522,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__pslverr_reg));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x4fU])) {
        bufp->chgBit(oldp+1523,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_push_pulse));
        bufp->chgBit(oldp+1524,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__push));
        bufp->chgSData(oldp+1525,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_in),11);
        bufp->chgBit(oldp+1526,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__we));
        bufp->chgCData(oldp+1527,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__di),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x50U])) {
        bufp->chgBit(oldp+1528,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__cts_c));
        bufp->chgBit(oldp+1529,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dsr_c));
        bufp->chgBit(oldp+1530,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ri_c));
        bufp->chgBit(oldp+1531,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dcd_c));
        bufp->chgCData(oldp+1532,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__lcr),8);
        bufp->chgBit(oldp+1533,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__enable));
        bufp->chgBit(oldp+1534,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__push));
        bufp->chgBit(oldp+1535,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__fifo_reset));
        bufp->chgBit(oldp+1536,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__pop));
        bufp->chgBit(oldp+1537,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo_reset));
        bufp->chgBit(oldp+1538,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__we));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x51U])) {
        bufp->chgCData(oldp+1539,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_data_out),8);
        bufp->chgCData(oldp+1540,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__data_out),8);
        bufp->chgCData(oldp+1541,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__dpo),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x52U])) {
        bufp->chgBit(oldp+1542,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__tip));
        bufp->chgBit(oldp+1543,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__last_bit));
        bufp->chgBit(oldp+1544,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__enable));
        bufp->chgBit(oldp+1545,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__last_clk));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x53U])) {
        bufp->chgBit(oldp+1546,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__ss));
        bufp->chgBit(oldp+1547,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__reset));
        bufp->chgBit(oldp+1548,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__ss));
        bufp->chgBit(oldp+1549,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__reset));
        bufp->chgCData(oldp+1550,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_ss),8);
        bufp->chgCData(oldp+1551,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_ss),8);
        bufp->chgCData(oldp+1552,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_ss),8);
        bufp->chgCData(oldp+1553,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o),8);
        bufp->chgCData(oldp+1554,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_bit_pos),8);
        bufp->chgCData(oldp+1555,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_bit_pos),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x54U])) {
        bufp->chgBit(oldp+1556,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cke));
        bufp->chgSData(oldp+1557,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__a),13);
        bufp->chgCData(oldp+1558,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__ba),2);
        bufp->chgCData(oldp+1559,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dqm),2);
        bufp->chgBit(oldp+1560,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cke));
        bufp->chgSData(oldp+1561,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__a),13);
        bufp->chgCData(oldp+1562,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__ba),2);
        bufp->chgCData(oldp+1563,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dqm),2);
        bufp->chgBit(oldp+1564,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cke));
        bufp->chgSData(oldp+1565,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__a),13);
        bufp->chgCData(oldp+1566,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__ba),2);
        bufp->chgCData(oldp+1567,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dqm),2);
        bufp->chgBit(oldp+1568,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cke));
        bufp->chgSData(oldp+1569,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__a),13);
        bufp->chgCData(oldp+1570,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__ba),2);
        bufp->chgCData(oldp+1571,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dqm),2);
        bufp->chgBit(oldp+1572,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pready));
        bufp->chgBit(oldp+1573,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pready));
        bufp->chgBit(oldp+1574,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pready));
        bufp->chgBit(oldp+1575,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__req_accept));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x55U])) {
        bufp->chgSData(oldp+1576,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dq),16);
        bufp->chgSData(oldp+1577,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dq),16);
        bufp->chgSData(oldp+1578,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_dq0),16);
        bufp->chgSData(oldp+1579,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_dq0),16);
        bufp->chgSData(oldp+1580,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dq0),16);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x56U])) {
        bufp->chgSData(oldp+1581,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_dq1),16);
        bufp->chgSData(oldp+1582,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dq),16);
        bufp->chgSData(oldp+1583,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dq),16);
        bufp->chgSData(oldp+1584,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_dq1),16);
        bufp->chgSData(oldp+1585,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dq1),16);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x57U])) {
        bufp->chgCData(oldp+1586,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_mask),3);
        bufp->chgBit(oldp+1587,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_r));
        bufp->chgBit(oldp+1588,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_sign_ext));
        bufp->chgBit(oldp+1589,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_w));
        bufp->chgSData(oldp+1590,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_addr),12);
        bufp->chgIData(oldp+1591,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__epc),32);
        bufp->chgBit(oldp+1592,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_wen));
        bufp->chgBit(oldp+1593,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__or_op));
        bufp->chgCData(oldp+1594,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__waddr),5);
        bufp->chgBit(oldp+1595,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wen));
        bufp->chgBit(oldp+1596,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wb_sel));
        bufp->chgBit(oldp+1597,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__csr_wen));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x58U])) {
        bufp->chgBit(oldp+1598,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_sck));
        bufp->chgCData(oldp+1599,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_dout),4);
        bufp->chgBit(oldp+1600,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_doe));
        bufp->chgBit(oldp+1601,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_done));
        bufp->chgBit(oldp+1602,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__done));
        bufp->chgBit(oldp+1603,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck));
        bufp->chgCData(oldp+1604,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__dout),4);
        bufp->chgBit(oldp+1605,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__douten));
        bufp->chgCData(oldp+1606,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter),8);
        bufp->chgCData(oldp+1607,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data_offset),8);
        bufp->chgCData(oldp+1608,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__byte_index),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x59U])) {
        bufp->chgCData(oldp+1609,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__state),2);
        bufp->chgBit(oldp+1610,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_ce_n));
        bufp->chgBit(oldp+1611,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_doe));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x5aU])) {
        bufp->chgBit(oldp+1612,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_wready));
        bufp->chgBit(oldp+1613,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_wready));
        bufp->chgCData(oldp+1614,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_wready),2);
        bufp->chgCData(oldp+1615,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wready),2);
        bufp->chgBit(oldp+1616,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wready));
        bufp->chgBit(oldp+1617,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x5bU])) {
        bufp->chgCData(oldp+1618,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_arvalid),2);
        bufp->chgCData(oldp+1619,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_rready),2);
        bufp->chgQData(oldp+1620,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_araddr),64);
        bufp->chgCData(oldp+1622,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_arvalid),2);
        bufp->chgQData(oldp+1623,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_araddr),64);
        bufp->chgCData(oldp+1625,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_rready),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x5cU])) {
        bufp->chgBit(oldp+1626,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2));
        bufp->chgBit(oldp+1627,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3));
        bufp->chgBit(oldp+1628,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4));
        bufp->chgSData(oldp+1629,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_data_out),11);
        bufp->chgSData(oldp+1630,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_out),11);
        bufp->chgSData(oldp+1631,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out),11);
        bufp->chgCData(oldp+1632,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data8_out),8);
        bufp->chgCData(oldp+1633,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__dpo),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x5dU])) {
        bufp->chgBit(oldp+1634,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_arready));
        bufp->chgBit(oldp+1635,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_arready));
        bufp->chgCData(oldp+1636,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_arready),2);
        bufp->chgCData(oldp+1637,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_arready),2);
        bufp->chgBit(oldp+1638,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__arready));
        bufp->chgBit(oldp+1639,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__arready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x5eU])) {
        bufp->chgBit(oldp+1640,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_awrready));
        bufp->chgBit(oldp+1641,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_awready));
        bufp->chgCData(oldp+1642,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_awready),2);
        bufp->chgCData(oldp+1643,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awready),2);
        bufp->chgBit(oldp+1644,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awready));
        bufp->chgBit(oldp+1645,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x5fU])) {
        bufp->chgCData(oldp+1646,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_awvalid),2);
        bufp->chgCData(oldp+1647,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_wvalid),2);
        bufp->chgCData(oldp+1648,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_bready),2);
        bufp->chgQData(oldp+1649,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_awaddr),64);
        bufp->chgQData(oldp+1651,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_wdata),64);
        bufp->chgCData(oldp+1653,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_wstrb),8);
        bufp->chgCData(oldp+1654,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awvalid),2);
        bufp->chgQData(oldp+1655,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awaddr),64);
        bufp->chgCData(oldp+1657,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wvalid),2);
        bufp->chgQData(oldp+1658,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wdata),64);
        bufp->chgCData(oldp+1660,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wstrb),8);
        bufp->chgCData(oldp+1661,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_bready),2);
        bufp->chgIData(oldp+1662,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__w_from_mem),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x60U])) {
        bufp->chgIData(oldp+1663,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__npc),32);
        bufp->chgIData(oldp+1664,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__rs1),32);
        bufp->chgIData(oldp+1665,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__rs2),32);
        bufp->chgIData(oldp+1666,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reg_x),32);
        bufp->chgIData(oldp+1667,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__exu_out),32);
        bufp->chgBit(oldp+1668,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__br_done));
        bufp->chgBit(oldp+1669,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ebreak_done));
        bufp->chgBit(oldp+1670,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__branch));
        bufp->chgBit(oldp+1671,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ecall));
        bufp->chgBit(oldp+1672,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mret));
        bufp->chgIData(oldp+1673,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__rs1),32);
        bufp->chgIData(oldp+1674,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__rs2),32);
        bufp->chgIData(oldp+1675,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__exu_out),32);
        bufp->chgBit(oldp+1676,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__br_done));
        bufp->chgIData(oldp+1677,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__npc),32);
        bufp->chgCData(oldp+1678,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__alu_type),4);
        bufp->chgIData(oldp+1679,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__alu_p1),32);
        bufp->chgIData(oldp+1680,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__alu_p2),32);
        bufp->chgIData(oldp+1681,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__alu_out),32);
        bufp->chgIData(oldp+1682,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__rdata_x),32);
        bufp->chgBit(oldp+1683,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__ecall));
        bufp->chgBit(oldp+1684,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__mret));
        bufp->chgBit(oldp+1685,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__ebreak_done));
        bufp->chgBit(oldp+1686,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__branch));
        bufp->chgBit(oldp+1687,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__ecall));
        bufp->chgBit(oldp+1688,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mret));
        bufp->chgIData(oldp+1689,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__npc),32);
        bufp->chgIData(oldp+1690,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_addr),32);
        bufp->chgIData(oldp+1691,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_wdata),32);
        bufp->chgIData(oldp+1692,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_wdata),32);
        bufp->chgBit(oldp+1693,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__ecall));
        bufp->chgIData(oldp+1694,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__w_from_exu),32);
        bufp->chgIData(oldp+1695,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rdata1),32);
        bufp->chgIData(oldp+1696,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rdata2),32);
        bufp->chgIData(oldp+1697,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rdata_x),32);
        bufp->chgCData(oldp+1698,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_type),4);
        bufp->chgIData(oldp+1699,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_p1),32);
        bufp->chgIData(oldp+1700,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_p2),32);
        bufp->chgIData(oldp+1701,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_out),32);
        bufp->chgIData(oldp+1702,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__add_out),32);
        bufp->chgIData(oldp+1703,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__logic_out),32);
        bufp->chgIData(oldp+1704,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__shift_out),32);
        bufp->chgIData(oldp+1705,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__cmp_out),32);
        bufp->chgBit(oldp+1706,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__add_carry));
        bufp->chgIData(oldp+1707,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__a),32);
        bufp->chgIData(oldp+1708,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__b),32);
        bufp->chgIData(oldp+1709,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__sum),32);
        bufp->chgBit(oldp+1710,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__carry));
        bufp->chgCData(oldp+1711,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_type),4);
        bufp->chgIData(oldp+1712,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_input),32);
        bufp->chgIData(oldp+1713,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_count),32);
        bufp->chgIData(oldp+1714,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_output),32);
        bufp->chgBit(oldp+1715,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__sign_bit));
        bufp->chgIData(oldp+1716,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__sign_extension),32);
        bufp->chgIData(oldp+1717,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__right_shift),32);
        bufp->chgIData(oldp+1718,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__sign_padded),32);
        bufp->chgCData(oldp+1719,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__logic_type),4);
        bufp->chgIData(oldp+1720,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__a),32);
        bufp->chgIData(oldp+1721,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__b),32);
        bufp->chgIData(oldp+1722,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__logic_out),32);
        bufp->chgCData(oldp+1723,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__cmp_type),4);
        bufp->chgIData(oldp+1724,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__a),32);
        bufp->chgIData(oldp+1725,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__b),32);
        bufp->chgIData(oldp+1726,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__cmp_out),32);
        bufp->chgQData(oldp+1727,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__diff),33);
        bufp->chgBit(oldp+1729,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__cmp_imter));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x61U])) {
        bufp->chgCData(oldp+1730,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bid),4);
        bufp->chgCData(oldp+1731,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bresp),2);
        bufp->chgCData(oldp+1732,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bid),4);
        bufp->chgCData(oldp+1733,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bresp),2);
        bufp->chgCData(oldp+1734,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_bits_id),4);
        bufp->chgCData(oldp+1735,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_bits_resp),2);
        bufp->chgCData(oldp+1736,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__R0_data),6);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x62U])) {
        bufp->chgCData(oldp+1737,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rid),4);
        bufp->chgIData(oldp+1738,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rdata),32);
        bufp->chgCData(oldp+1739,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rresp),2);
        bufp->chgBit(oldp+1740,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rlast));
        bufp->chgCData(oldp+1741,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rid),4);
        bufp->chgIData(oldp+1742,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rdata),32);
        bufp->chgCData(oldp+1743,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rresp),2);
        bufp->chgBit(oldp+1744,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rlast));
        bufp->chgCData(oldp+1745,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_id),4);
        bufp->chgIData(oldp+1746,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_data),32);
        bufp->chgCData(oldp+1747,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_resp),2);
        bufp->chgBit(oldp+1748,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_last));
        bufp->chgQData(oldp+1749,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__R0_data),39);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x63U])) {
        bufp->chgIData(oldp+1751,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wdata),32);
        bufp->chgCData(oldp+1752,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wstrb),4);
        bufp->chgIData(oldp+1753,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wdata),32);
        bufp->chgCData(oldp+1754,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wstrb),4);
        bufp->chgIData(oldp+1755,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_bits_data),32);
        bufp->chgCData(oldp+1756,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_bits_strb),4);
        bufp->chgQData(oldp+1757,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_data),36);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x64U])) {
        bufp->chgCData(oldp+1759,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awid),4);
        bufp->chgIData(oldp+1760,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awaddr),32);
        bufp->chgCData(oldp+1761,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awlen),8);
        bufp->chgCData(oldp+1762,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awsize),3);
        bufp->chgCData(oldp+1763,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awid),4);
        bufp->chgIData(oldp+1764,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awaddr),32);
        bufp->chgCData(oldp+1765,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awlen),8);
        bufp->chgCData(oldp+1766,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awsize),3);
        bufp->chgCData(oldp+1767,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_id),4);
        bufp->chgIData(oldp+1768,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_addr),32);
        bufp->chgCData(oldp+1769,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_len),8);
        bufp->chgCData(oldp+1770,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_size),3);
        bufp->chgQData(oldp+1771,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__R0_data),47);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x65U])) {
        bufp->chgCData(oldp+1773,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arid),4);
        bufp->chgIData(oldp+1774,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_araddr),32);
        bufp->chgCData(oldp+1775,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arlen),8);
        bufp->chgCData(oldp+1776,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arsize),3);
        bufp->chgCData(oldp+1777,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arid),4);
        bufp->chgIData(oldp+1778,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_araddr),32);
        bufp->chgCData(oldp+1779,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arlen),8);
        bufp->chgCData(oldp+1780,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arsize),3);
        bufp->chgCData(oldp+1781,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_id),4);
        bufp->chgIData(oldp+1782,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_addr),32);
        bufp->chgCData(oldp+1783,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_len),8);
        bufp->chgCData(oldp+1784,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_size),3);
        bufp->chgQData(oldp+1785,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__R0_data),47);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x66U])) {
        bufp->chgBit(oldp+1787,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arready));
        bufp->chgBit(oldp+1788,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__accept_read));
        bufp->chgBit(oldp+1789,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arready));
        bufp->chgBit(oldp+1790,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_ready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x67U])) {
        bufp->chgCData(oldp+1791,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arid),4);
        bufp->chgCData(oldp+1792,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arsize),3);
        bufp->chgCData(oldp+1793,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arburst),2);
        bufp->chgCData(oldp+1794,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_arid),4);
        bufp->chgCData(oldp+1795,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_arid),4);
        bufp->chgCData(oldp+1796,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arid),4);
        bufp->chgCData(oldp+1797,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arsize),3);
        bufp->chgCData(oldp+1798,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arburst),2);
        bufp->chgSData(oldp+1799,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arSel),16);
        bufp->chgCData(oldp+1800,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_arid),4);
        bufp->chgCData(oldp+1801,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arid),4);
        bufp->chgCData(oldp+1802,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arid),4);
        bufp->chgCData(oldp+1803,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arsize),3);
        bufp->chgCData(oldp+1804,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arburst),2);
        bufp->chgCData(oldp+1805,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arid),4);
        bufp->chgCData(oldp+1806,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arsize),3);
        bufp->chgCData(oldp+1807,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arburst),2);
        bufp->chgCData(oldp+1808,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arid),4);
        bufp->chgCData(oldp+1809,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arsize),3);
        bufp->chgCData(oldp+1810,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arburst),2);
        bufp->chgCData(oldp+1811,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arid),4);
        bufp->chgCData(oldp+1812,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arsize),3);
        bufp->chgCData(oldp+1813,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arburst),2);
        bufp->chgCData(oldp+1814,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_id),4);
        bufp->chgCData(oldp+1815,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_size),3);
        bufp->chgCData(oldp+1816,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_burst),2);
        bufp->chgCData(oldp+1817,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id),4);
        bufp->chgCData(oldp+1818,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len),8);
        bufp->chgCData(oldp+1819,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size),3);
        bufp->chgCData(oldp+1820,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_burst),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x68U])) {
        bufp->chgCData(oldp+1821,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awid),4);
        bufp->chgCData(oldp+1822,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awsize),3);
        bufp->chgCData(oldp+1823,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awburst),2);
        bufp->chgCData(oldp+1824,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awid),4);
        bufp->chgCData(oldp+1825,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awid),4);
        bufp->chgCData(oldp+1826,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awsize),3);
        bufp->chgCData(oldp+1827,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awburst),2);
        bufp->chgSData(oldp+1828,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awSel),16);
        bufp->chgCData(oldp+1829,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awid),4);
        bufp->chgCData(oldp+1830,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awid),4);
        bufp->chgCData(oldp+1831,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awsize),3);
        bufp->chgCData(oldp+1832,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awburst),2);
        bufp->chgCData(oldp+1833,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awid),4);
        bufp->chgCData(oldp+1834,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awsize),3);
        bufp->chgCData(oldp+1835,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awburst),2);
        bufp->chgCData(oldp+1836,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awid),4);
        bufp->chgCData(oldp+1837,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awsize),3);
        bufp->chgCData(oldp+1838,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awburst),2);
        bufp->chgCData(oldp+1839,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awid),4);
        bufp->chgCData(oldp+1840,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awsize),3);
        bufp->chgCData(oldp+1841,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awburst),2);
        bufp->chgCData(oldp+1842,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_id),4);
        bufp->chgCData(oldp+1843,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_size),3);
        bufp->chgCData(oldp+1844,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_burst),2);
        bufp->chgCData(oldp+1845,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id),4);
        bufp->chgCData(oldp+1846,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len),8);
        bufp->chgCData(oldp+1847,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size),3);
        bufp->chgCData(oldp+1848,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_burst),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x69U])) {
        bufp->chgBit(oldp+1849,(vlSymsp->TOP__ysyxSoCFull.externalPins_uart_tx));
        bufp->chgBit(oldp+1850,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__uart_tx));
        bufp->chgBit(oldp+1851,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__uart_tx));
        bufp->chgBit(oldp+1852,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__uart_tx));
        bufp->chgBit(oldp+1853,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__stx_pad_o));
        bufp->chgBit(oldp+1854,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__serial_out));
        bufp->chgBit(oldp+1855,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x6aU])) {
        bufp->chgBit(oldp+1856,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arvalid));
        bufp->chgIData(oldp+1857,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_araddr),32);
        bufp->chgBit(oldp+1858,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rready));
        bufp->chgBit(oldp+1859,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arvalid));
        bufp->chgIData(oldp+1860,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_araddr),32);
        bufp->chgBit(oldp+1861,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rready));
        bufp->chgBit(oldp+1862,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rready));
        bufp->chgBit(oldp+1863,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arvalid));
        bufp->chgIData(oldp+1864,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_araddr),32);
        bufp->chgBit(oldp+1865,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rready));
        bufp->chgBit(oldp+1866,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rready));
        bufp->chgBit(oldp+1867,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rready));
        bufp->chgBit(oldp+1868,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arvalid));
        bufp->chgIData(oldp+1869,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_araddr),32);
        bufp->chgBit(oldp+1870,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rready));
        bufp->chgBit(oldp+1871,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rready));
        bufp->chgBit(oldp+1872,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arvalid));
        bufp->chgIData(oldp+1873,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_araddr),32);
        bufp->chgBit(oldp+1874,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rready));
        bufp->chgBit(oldp+1875,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_arvalid));
        bufp->chgBit(oldp+1876,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_rready));
        bufp->chgIData(oldp+1877,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_araddr),32);
        bufp->chgBit(oldp+1878,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_valid));
        bufp->chgIData(oldp+1879,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_addr),32);
        bufp->chgBit(oldp+1880,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_arvalid));
        bufp->chgIData(oldp+1881,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_araddr),32);
        bufp->chgBit(oldp+1882,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_rready));
        bufp->chgBit(oldp+1883,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_grant_next));
        bufp->chgIData(oldp+1884,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_grant_i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x6bU])) {
        bufp->chgBit(oldp+1885,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awvalid));
        bufp->chgIData(oldp+1886,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awaddr),32);
        bufp->chgBit(oldp+1887,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wvalid));
        bufp->chgIData(oldp+1888,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wdata),32);
        bufp->chgCData(oldp+1889,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wstrb),4);
        bufp->chgBit(oldp+1890,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bready));
        bufp->chgBit(oldp+1891,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awvalid));
        bufp->chgIData(oldp+1892,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awaddr),32);
        bufp->chgBit(oldp+1893,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wvalid));
        bufp->chgIData(oldp+1894,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wdata),32);
        bufp->chgCData(oldp+1895,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wstrb),4);
        bufp->chgBit(oldp+1896,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bready));
        bufp->chgBit(oldp+1897,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awvalid));
        bufp->chgIData(oldp+1898,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awaddr),32);
        bufp->chgBit(oldp+1899,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wvalid));
        bufp->chgIData(oldp+1900,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wdata),32);
        bufp->chgCData(oldp+1901,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wstrb),4);
        bufp->chgBit(oldp+1902,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bready));
        bufp->chgBit(oldp+1903,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awvalid));
        bufp->chgIData(oldp+1904,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awaddr),32);
        bufp->chgBit(oldp+1905,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wvalid));
        bufp->chgIData(oldp+1906,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wdata),32);
        bufp->chgCData(oldp+1907,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wstrb),4);
        bufp->chgBit(oldp+1908,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bready));
        bufp->chgBit(oldp+1909,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awvalid));
        bufp->chgIData(oldp+1910,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awaddr),32);
        bufp->chgBit(oldp+1911,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wvalid));
        bufp->chgIData(oldp+1912,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wdata),32);
        bufp->chgCData(oldp+1913,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wstrb),4);
        bufp->chgBit(oldp+1914,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bready));
        bufp->chgBit(oldp+1915,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_awvalid));
        bufp->chgBit(oldp+1916,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_wvalid));
        bufp->chgBit(oldp+1917,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_bready));
        bufp->chgIData(oldp+1918,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_awaddr),32);
        bufp->chgIData(oldp+1919,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_wdata),32);
        bufp->chgCData(oldp+1920,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_wstrb),4);
        bufp->chgBit(oldp+1921,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_valid));
        bufp->chgIData(oldp+1922,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_addr),32);
        bufp->chgBit(oldp+1923,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_valid));
        bufp->chgIData(oldp+1924,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_data),32);
        bufp->chgCData(oldp+1925,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_strb),4);
        bufp->chgBit(oldp+1926,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awvalid));
        bufp->chgIData(oldp+1927,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awaddr),32);
        bufp->chgBit(oldp+1928,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wvalid));
        bufp->chgIData(oldp+1929,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wdata),32);
        bufp->chgCData(oldp+1930,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wstrb),4);
        bufp->chgBit(oldp+1931,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_bready));
        bufp->chgBit(oldp+1932,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_grant_next));
        bufp->chgIData(oldp+1933,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_grant_i),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x6cU])) {
        bufp->chgIData(oldp+1934,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__csr_rdata),32);
        bufp->chgBit(oldp+1935,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__csr_r_done));
        bufp->chgIData(oldp+1936,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mtvec),32);
        bufp->chgIData(oldp+1937,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mepc),32);
        bufp->chgIData(oldp+1938,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_rdata),32);
        bufp->chgBit(oldp+1939,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_r_done));
        bufp->chgIData(oldp+1940,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__w_from_csr),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x6dU])) {
        bufp->chgBit(oldp+1941,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
        bufp->chgBit(oldp+1942,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_bvalid));
        bufp->chgCData(oldp+1943,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_unready_1),6);
        bufp->chgCData(oldp+1944,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1),3);
        bufp->chgBit(oldp+1945,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_0));
        bufp->chgBit(oldp+1946,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_2));
        bufp->chgBit(oldp+1947,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_0));
        bufp->chgBit(oldp+1948,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_2));
        bufp->chgBit(oldp+1949,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bvalid));
        bufp->chgBit(oldp+1950,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bvalid));
        bufp->chgBit(oldp+1951,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bvalid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x6eU])) {
        bufp->chgBit(oldp+1952,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rvalid));
        bufp->chgBit(oldp+1953,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rvalid));
        bufp->chgBit(oldp+1954,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid));
        bufp->chgBit(oldp+1955,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_rvalid));
        bufp->chgCData(oldp+1956,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_unready),6);
        bufp->chgCData(oldp+1957,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys),3);
        bufp->chgBit(oldp+1958,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__prefixOR_1));
        bufp->chgBit(oldp+1959,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_1));
        bufp->chgBit(oldp+1960,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_2));
        bufp->chgBit(oldp+1961,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_0));
        bufp->chgBit(oldp+1962,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_1));
        bufp->chgBit(oldp+1963,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_2));
        bufp->chgBit(oldp+1964,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rvalid));
        bufp->chgBit(oldp+1965,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rvalid));
        bufp->chgBit(oldp+1966,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rvalid));
        bufp->chgBit(oldp+1967,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rvalid));
        bufp->chgBit(oldp+1968,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rvalid));
        bufp->chgBit(oldp+1969,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rvalid));
        bufp->chgBit(oldp+1970,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_rvalid));
        bufp->chgBit(oldp+1971,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_rvalid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x6fU])) {
        bufp->chgBit(oldp+1972,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_psel));
        bufp->chgBit(oldp+1973,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pwrite));
        bufp->chgBit(oldp+1974,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_psel));
        bufp->chgBit(oldp+1975,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pwrite));
        bufp->chgBit(oldp+1976,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_psel));
        bufp->chgBit(oldp+1977,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pwrite));
        bufp->chgBit(oldp+1978,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pwrite));
        bufp->chgBit(oldp+1979,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pwrite));
        bufp->chgBit(oldp+1980,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pwrite));
        bufp->chgBit(oldp+1981,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pwrite));
        bufp->chgBit(oldp+1982,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pwrite));
        bufp->chgBit(oldp+1983,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pwrite));
        bufp->chgBit(oldp+1984,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pwrite));
        bufp->chgBit(oldp+1985,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pwrite));
        bufp->chgBit(oldp+1986,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pwrite));
        bufp->chgBit(oldp+1987,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pwrite));
        bufp->chgBit(oldp+1988,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pwrite));
        bufp->chgBit(oldp+1989,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pwrite));
        bufp->chgBit(oldp+1990,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pwrite));
        bufp->chgBit(oldp+1991,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pwrite));
        bufp->chgBit(oldp+1992,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awready));
        bufp->chgBit(oldp+1993,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wready));
        bufp->chgBit(oldp+1994,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel));
        bufp->chgBit(oldp+1995,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite));
        bufp->chgBit(oldp+1996,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__accept_write));
        bufp->chgBit(oldp+1997,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__is_write));
        bufp->chgBit(oldp+1998,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awready));
        bufp->chgBit(oldp+1999,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wready));
        bufp->chgBit(oldp+2000,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pwrite));
        bufp->chgBit(oldp+2001,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pwrite));
        bufp->chgBit(oldp+2002,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pwrite));
        bufp->chgBit(oldp+2003,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pwrite));
        bufp->chgBit(oldp+2004,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pwrite));
        bufp->chgBit(oldp+2005,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pwrite));
        bufp->chgBit(oldp+2006,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pwrite));
        bufp->chgBit(oldp+2007,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2008,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2009,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pwrite));
        bufp->chgBit(oldp+2010,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__we_i));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x70U])) {
        bufp->chgBit(oldp+2011,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arecho_real_last));
        bufp->chgBit(oldp+2012,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arecho_real_last));
        bufp->chgCData(oldp+2013,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len),8);
        bufp->chgBit(oldp+2014,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2015,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2016,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2017,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2018,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2019,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2020,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2021,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2022,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2023,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2024,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2025,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2026,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2027,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2028,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2029,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_enq_bits_real_last));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x71U])) {
        bufp->chgBit(oldp+2030,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awecho_real_last));
        bufp->chgBit(oldp+2031,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awecho_real_last));
        bufp->chgCData(oldp+2032,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1),8);
        bufp->chgBit(oldp+2033,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2034,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2035,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2036,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2037,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2038,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2039,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2040,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2041,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2042,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2043,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2044,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2045,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2046,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2047,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_enq_bits_real_last));
        bufp->chgBit(oldp+2048,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_enq_bits_real_last));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x72U])) {
        bufp->chgBit(oldp+2049,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_miso));
        bufp->chgBit(oldp+2050,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_miso));
        bufp->chgBit(oldp+2051,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_miso));
        bufp->chgBit(oldp+2052,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__miso_pad_i));
        bufp->chgBit(oldp+2053,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_in));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x73U])) {
        bufp->chgBit(oldp+2054,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arvalid));
        bufp->chgBit(oldp+2055,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arvalid));
        bufp->chgBit(oldp+2056,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid));
        bufp->chgIData(oldp+2057,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr),32);
        bufp->chgBit(oldp+2058,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid_0));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x74U])) {
        bufp->chgIData(oldp+2059,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wdata),32);
        bufp->chgCData(oldp+2060,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wstrb),4);
        bufp->chgIData(oldp+2061,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wdata),32);
        bufp->chgCData(oldp+2062,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wstrb),4);
        bufp->chgIData(oldp+2063,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wdata),32);
        bufp->chgCData(oldp+2064,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wstrb),4);
        bufp->chgIData(oldp+2065,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wdata),32);
        bufp->chgCData(oldp+2066,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wstrb),4);
        bufp->chgIData(oldp+2067,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wdata),32);
        bufp->chgCData(oldp+2068,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wstrb),4);
        bufp->chgIData(oldp+2069,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wdata),32);
        bufp->chgCData(oldp+2070,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wstrb),4);
        bufp->chgIData(oldp+2071,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wdata),32);
        bufp->chgCData(oldp+2072,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wstrb),4);
        bufp->chgIData(oldp+2073,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wdata),32);
        bufp->chgCData(oldp+2074,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wstrb),4);
        bufp->chgIData(oldp+2075,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_data),32);
        bufp->chgCData(oldp+2076,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_mask),4);
        bufp->chgIData(oldp+2077,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_bits_data),32);
        bufp->chgCData(oldp+2078,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_bits_strb),4);
        bufp->chgBit(oldp+2079,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid));
        bufp->chgIData(oldp+2080,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data),32);
        bufp->chgCData(oldp+2081,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb),4);
        bufp->chgBit(oldp+2082,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid_0));
        bufp->chgQData(oldp+2083,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_data),36);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x75U])) {
        bufp->chgBit(oldp+2085,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
        bufp->chgIData(oldp+2086,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr),32);
        bufp->chgBit(oldp+2087,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid_0));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x76U])) {
        bufp->chgCData(oldp+2088,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bid),4);
        bufp->chgCData(oldp+2089,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bid),4);
        bufp->chgCData(oldp+2090,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid),4);
        bufp->chgCData(oldp+2091,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp),2);
        bufp->chgSData(oldp+2092,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__bSel),16);
        bufp->chgCData(oldp+2093,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bid),4);
        bufp->chgCData(oldp+2094,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bid),4);
        bufp->chgCData(oldp+2095,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bresp),2);
        bufp->chgCData(oldp+2096,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bid),4);
        bufp->chgCData(oldp+2097,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bresp),2);
        bufp->chgCData(oldp+2098,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bid),4);
        bufp->chgCData(oldp+2099,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bid),4);
        bufp->chgCData(oldp+2100,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bresp),2);
        bufp->chgCData(oldp+2101,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bid),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x77U])) {
        bufp->chgBit(oldp+2102,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_arready));
        bufp->chgBit(oldp+2103,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready));
        bufp->chgBit(oldp+2104,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rready));
        bufp->chgBit(oldp+2105,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rready));
        bufp->chgBit(oldp+2106,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rready));
        bufp->chgBit(oldp+2107,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arready));
        bufp->chgBit(oldp+2108,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rready));
        bufp->chgBit(oldp+2109,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__nodeIn_arready));
        bufp->chgBit(oldp+2110,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rready));
        bufp->chgBit(oldp+2111,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_ready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x78U])) {
        bufp->chgCData(oldp+2112,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rid),4);
        bufp->chgCData(oldp+2113,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rresp),2);
        bufp->chgCData(oldp+2114,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rid),4);
        bufp->chgCData(oldp+2115,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rresp),2);
        bufp->chgCData(oldp+2116,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid),4);
        bufp->chgCData(oldp+2117,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rresp),2);
        bufp->chgBit(oldp+2118,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast));
        bufp->chgSData(oldp+2119,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__rSel),16);
        bufp->chgCData(oldp+2120,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rid),4);
        bufp->chgCData(oldp+2121,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rresp),2);
        bufp->chgCData(oldp+2122,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rid),4);
        bufp->chgCData(oldp+2123,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rresp),2);
        bufp->chgBit(oldp+2124,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rlast));
        bufp->chgCData(oldp+2125,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rid),4);
        bufp->chgCData(oldp+2126,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rresp),2);
        bufp->chgBit(oldp+2127,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rlast));
        bufp->chgCData(oldp+2128,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rid),4);
        bufp->chgCData(oldp+2129,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rresp),2);
        bufp->chgCData(oldp+2130,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rid),4);
        bufp->chgCData(oldp+2131,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rresp),2);
        bufp->chgBit(oldp+2132,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rlast));
        bufp->chgCData(oldp+2133,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rresp),2);
        bufp->chgCData(oldp+2134,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rid),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x79U])) {
        bufp->chgBit(oldp+2135,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_rvalid));
        bufp->chgBit(oldp+2136,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_rvalid));
        bufp->chgCData(oldp+2137,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_rvalid),2);
        bufp->chgCData(oldp+2138,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_rvalid),2);
        bufp->chgBit(oldp+2139,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__rvalid));
        bufp->chgBit(oldp+2140,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rvalid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x7aU])) {
        bufp->chgIData(oldp+2141,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pwdata),32);
        bufp->chgCData(oldp+2142,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pstrb),4);
        bufp->chgIData(oldp+2143,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pwdata),32);
        bufp->chgCData(oldp+2144,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pstrb),4);
        bufp->chgIData(oldp+2145,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pwdata),32);
        bufp->chgCData(oldp+2146,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pstrb),4);
        bufp->chgIData(oldp+2147,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pwdata),32);
        bufp->chgCData(oldp+2148,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pstrb),4);
        bufp->chgIData(oldp+2149,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pwdata),32);
        bufp->chgCData(oldp+2150,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pstrb),4);
        bufp->chgIData(oldp+2151,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pwdata),32);
        bufp->chgCData(oldp+2152,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pstrb),4);
        bufp->chgIData(oldp+2153,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pwdata),32);
        bufp->chgCData(oldp+2154,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pstrb),4);
        bufp->chgIData(oldp+2155,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pwdata),32);
        bufp->chgCData(oldp+2156,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pstrb),4);
        bufp->chgIData(oldp+2157,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pwdata),32);
        bufp->chgCData(oldp+2158,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pstrb),4);
        bufp->chgIData(oldp+2159,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pwdata),32);
        bufp->chgCData(oldp+2160,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pstrb),4);
        bufp->chgIData(oldp+2161,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pwdata),32);
        bufp->chgCData(oldp+2162,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pstrb),4);
        bufp->chgIData(oldp+2163,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pwdata),32);
        bufp->chgCData(oldp+2164,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pstrb),4);
        bufp->chgIData(oldp+2165,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pwdata),32);
        bufp->chgCData(oldp+2166,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pstrb),4);
        bufp->chgIData(oldp+2167,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pwdata),32);
        bufp->chgCData(oldp+2168,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pstrb),4);
        bufp->chgIData(oldp+2169,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pwdata),32);
        bufp->chgCData(oldp+2170,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pstrb),4);
        bufp->chgIData(oldp+2171,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pwdata),32);
        bufp->chgCData(oldp+2172,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pstrb),4);
        bufp->chgIData(oldp+2173,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pwdata),32);
        bufp->chgCData(oldp+2174,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pstrb),4);
        bufp->chgIData(oldp+2175,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata),32);
        bufp->chgCData(oldp+2176,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb),4);
        bufp->chgIData(oldp+2177,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pwdata),32);
        bufp->chgCData(oldp+2178,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pstrb),4);
        bufp->chgIData(oldp+2179,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pwdata),32);
        bufp->chgCData(oldp+2180,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pstrb),4);
        bufp->chgIData(oldp+2181,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pwdata),32);
        bufp->chgCData(oldp+2182,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pstrb),4);
        bufp->chgIData(oldp+2183,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pwdata),32);
        bufp->chgCData(oldp+2184,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pstrb),4);
        bufp->chgIData(oldp+2185,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pwdata),32);
        bufp->chgCData(oldp+2186,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pstrb),4);
        bufp->chgIData(oldp+2187,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pwdata),32);
        bufp->chgCData(oldp+2188,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pstrb),4);
        bufp->chgIData(oldp+2189,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pwdata),32);
        bufp->chgCData(oldp+2190,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pstrb),4);
        bufp->chgIData(oldp+2191,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pwdata),32);
        bufp->chgCData(oldp+2192,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pstrb),4);
        bufp->chgIData(oldp+2193,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dat_i),32);
        bufp->chgCData(oldp+2194,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sel_i),4);
        bufp->chgCData(oldp+2195,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size),3);
        bufp->chgCData(oldp+2196,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__byte0),8);
        bufp->chgCData(oldp+2197,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__byte1),8);
        bufp->chgCData(oldp+2198,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__byte2),8);
        bufp->chgCData(oldp+2199,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__byte3),8);
        bufp->chgIData(oldp+2200,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wdata),32);
        bufp->chgIData(oldp+2201,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_write_data_i),32);
        bufp->chgIData(oldp+2202,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_write_data_w),32);
        bufp->chgIData(oldp+2203,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__line),32);
        bufp->chgCData(oldp+2204,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__size),3);
        bufp->chgCData(oldp+2205,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__FINAL_COUNT),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x7bU])) {
        bufp->chgIData(oldp+2206,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_paddr),32);
        bufp->chgIData(oldp+2207,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_paddr),32);
        bufp->chgIData(oldp+2208,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_paddr),32);
        bufp->chgBit(oldp+2209,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_psel));
        bufp->chgBit(oldp+2210,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_penable));
        bufp->chgIData(oldp+2211,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_paddr),32);
        bufp->chgBit(oldp+2212,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_psel));
        bufp->chgBit(oldp+2213,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_penable));
        bufp->chgIData(oldp+2214,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_paddr),30);
        bufp->chgBit(oldp+2215,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_psel));
        bufp->chgBit(oldp+2216,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_penable));
        bufp->chgIData(oldp+2217,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_paddr),29);
        bufp->chgBit(oldp+2218,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_psel));
        bufp->chgBit(oldp+2219,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_penable));
        bufp->chgIData(oldp+2220,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_paddr),29);
        bufp->chgBit(oldp+2221,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel));
        bufp->chgBit(oldp+2222,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_penable));
        bufp->chgIData(oldp+2223,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_paddr),32);
        bufp->chgBit(oldp+2224,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel));
        bufp->chgBit(oldp+2225,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable));
        bufp->chgIData(oldp+2226,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_paddr),29);
        bufp->chgBit(oldp+2227,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pready));
        bufp->chgBit(oldp+2228,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_psel));
        bufp->chgBit(oldp+2229,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_penable));
        bufp->chgIData(oldp+2230,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_paddr),30);
        bufp->chgBit(oldp+2231,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_0));
        bufp->chgBit(oldp+2232,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_1));
        bufp->chgBit(oldp+2233,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2));
        bufp->chgBit(oldp+2234,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3));
        bufp->chgBit(oldp+2235,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4));
        bufp->chgBit(oldp+2236,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5));
        bufp->chgBit(oldp+2237,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6));
        bufp->chgBit(oldp+2238,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_psel));
        bufp->chgBit(oldp+2239,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_penable));
        bufp->chgIData(oldp+2240,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_paddr),29);
        bufp->chgBit(oldp+2241,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pready));
        bufp->chgBit(oldp+2242,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_psel));
        bufp->chgBit(oldp+2243,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_penable));
        bufp->chgIData(oldp+2244,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_paddr),29);
        bufp->chgBit(oldp+2245,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_psel));
        bufp->chgBit(oldp+2246,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_penable));
        bufp->chgIData(oldp+2247,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_paddr),29);
        bufp->chgBit(oldp+2248,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_psel));
        bufp->chgBit(oldp+2249,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_penable));
        bufp->chgIData(oldp+2250,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_paddr),30);
        bufp->chgBit(oldp+2251,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_psel));
        bufp->chgBit(oldp+2252,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_penable));
        bufp->chgIData(oldp+2253,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_paddr),30);
        bufp->chgBit(oldp+2254,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_psel));
        bufp->chgBit(oldp+2255,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_penable));
        bufp->chgIData(oldp+2256,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_paddr),32);
        bufp->chgBit(oldp+2257,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_psel));
        bufp->chgBit(oldp+2258,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_penable));
        bufp->chgIData(oldp+2259,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_paddr),32);
        bufp->chgIData(oldp+2260,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr),32);
        bufp->chgIData(oldp+2261,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_paddr),32);
        bufp->chgBit(oldp+2262,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_psel));
        bufp->chgBit(oldp+2263,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_penable));
        bufp->chgIData(oldp+2264,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_paddr),32);
        bufp->chgBit(oldp+2265,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_psel));
        bufp->chgBit(oldp+2266,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_penable));
        bufp->chgIData(oldp+2267,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_paddr),32);
        bufp->chgBit(oldp+2268,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_psel));
        bufp->chgBit(oldp+2269,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_penable));
        bufp->chgIData(oldp+2270,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_paddr),32);
        bufp->chgBit(oldp+2271,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_psel));
        bufp->chgBit(oldp+2272,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_penable));
        bufp->chgBit(oldp+2273,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_psel));
        bufp->chgBit(oldp+2274,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_penable));
        bufp->chgBit(oldp+2275,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pready));
        bufp->chgIData(oldp+2276,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_paddr),32);
        bufp->chgCData(oldp+2277,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_adr),3);
        bufp->chgIData(oldp+2278,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_paddr),32);
        bufp->chgBit(oldp+2279,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_psel));
        bufp->chgBit(oldp+2280,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_penable));
        bufp->chgBit(oldp+2281,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__apb_write));
        bufp->chgBit(oldp+2282,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__apb_read));
        bufp->chgBit(oldp+2283,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__addr_0x0));
        bufp->chgBit(oldp+2284,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__addr_0x4));
        bufp->chgBit(oldp+2285,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__addr_0x8));
        bufp->chgBit(oldp+2286,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__addr_0xc));
        bufp->chgIData(oldp+2287,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_paddr),32);
        bufp->chgBit(oldp+2288,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_psel));
        bufp->chgBit(oldp+2289,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_penable));
        bufp->chgIData(oldp+2290,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_paddr),32);
        bufp->chgBit(oldp+2291,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_psel));
        bufp->chgBit(oldp+2292,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_penable));
        bufp->chgBit(oldp+2293,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__addr_in_flash_space));
        bufp->chgBit(oldp+2294,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__addr_in_spi_space));
        bufp->chgCData(oldp+2295,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_addr_i),3);
        bufp->chgIData(oldp+2296,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__adr_i),32);
        bufp->chgBit(oldp+2297,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__cyc_i));
        bufp->chgBit(oldp+2298,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__stb_i));
        bufp->chgBit(oldp+2299,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_valid));
        bufp->chgBit(oldp+2300,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we));
        bufp->chgBit(oldp+2301,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_re));
        bufp->chgIData(oldp+2302,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_addr_i),32);
        bufp->chgIData(oldp+2303,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_addr_w),32);
        bufp->chgSData(oldp+2304,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_col_w),13);
        bufp->chgSData(oldp+2305,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_row_w),13);
        bufp->chgCData(oldp+2306,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_bank_w),2);
        bufp->chgIData(oldp+2307,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__addr),24);
        bufp->chgIData(oldp+2308,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__addr),24);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x7cU])) {
        bufp->chgIData(oldp+2309,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rdata),32);
        bufp->chgIData(oldp+2310,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rdata),32);
        bufp->chgIData(oldp+2311,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rdata),32);
        bufp->chgIData(oldp+2312,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rdata),32);
        bufp->chgIData(oldp+2313,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rdata),32);
        bufp->chgIData(oldp+2314,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rdata),32);
        bufp->chgIData(oldp+2315,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rdata),32);
        bufp->chgIData(oldp+2316,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rdata),32);
        bufp->chgIData(oldp+2317,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rdata),32);
        bufp->chgIData(oldp+2318,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_rdata),32);
        bufp->chgIData(oldp+2319,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_rdata),32);
        bufp->chgQData(oldp+2320,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_rdata),64);
        bufp->chgIData(oldp+2322,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_rdata),32);
        bufp->chgQData(oldp+2323,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_rdata),64);
        bufp->chgIData(oldp+2325,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_rdata),32);
        bufp->chgIData(oldp+2326,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__rdata),32);
        bufp->chgIData(oldp+2327,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rdata),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x7dU])) {
        bufp->chgIData(oldp+2328,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_araddr),32);
        bufp->chgIData(oldp+2329,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_araddr),28);
        bufp->chgIData(oldp+2330,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_araddr),30);
        bufp->chgIData(oldp+2331,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_araddr),32);
        bufp->chgBit(oldp+2332,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_0));
        bufp->chgBit(oldp+2333,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1));
        bufp->chgBit(oldp+2334,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2));
        bufp->chgIData(oldp+2335,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_araddr),30);
        bufp->chgIData(oldp+2336,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_araddr),28);
        bufp->chgIData(oldp+2337,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_araddr),32);
        bufp->chgIData(oldp+2338,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_araddr),32);
        bufp->chgIData(oldp+2339,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_araddr),32);
        bufp->chgIData(oldp+2340,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr),32);
        bufp->chgIData(oldp+2341,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr),32);
        bufp->chgSData(oldp+2342,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_addr),11);
        bufp->chgIData(oldp+2343,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_addr),32);
        bufp->chgIData(oldp+2344,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__raddr),32);
        bufp->chgQData(oldp+2345,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_data),47);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x7eU])) {
        bufp->chgIData(oldp+2347,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awaddr),32);
        bufp->chgBit(oldp+2348,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wlast));
        bufp->chgIData(oldp+2349,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awaddr),28);
        bufp->chgIData(oldp+2350,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awaddr),32);
        bufp->chgBit(oldp+2351,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wlast));
        bufp->chgBit(oldp+2352,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_0));
        bufp->chgBit(oldp+2353,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_1));
        bufp->chgBit(oldp+2354,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_2));
        bufp->chgIData(oldp+2355,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awaddr),28);
        bufp->chgBit(oldp+2356,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_sel0));
        bufp->chgIData(oldp+2357,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awaddr),32);
        bufp->chgBit(oldp+2358,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wlast));
        bufp->chgBit(oldp+2359,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awvalid));
        bufp->chgIData(oldp+2360,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awaddr),32);
        bufp->chgBit(oldp+2361,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wlast));
        bufp->chgIData(oldp+2362,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awaddr),32);
        bufp->chgBit(oldp+2363,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wlast));
        bufp->chgBit(oldp+2364,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awvalid));
        bufp->chgIData(oldp+2365,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr),32);
        bufp->chgBit(oldp+2366,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wlast));
        bufp->chgIData(oldp+2367,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr_1),32);
        bufp->chgBit(oldp+2368,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__nodeOut_awvalid));
        bufp->chgBit(oldp+2369,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_valid));
        bufp->chgSData(oldp+2370,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo),9);
        bufp->chgBit(oldp+2371,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_last));
        bufp->chgCData(oldp+2372,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_enq_bits),3);
        bufp->chgSData(oldp+2373,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_addr),11);
        bufp->chgIData(oldp+2374,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_addr),32);
        bufp->chgBit(oldp+2375,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_bits_last));
        bufp->chgCData(oldp+2376,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_data),3);
        bufp->chgQData(oldp+2377,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_data),47);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x7fU])) {
        bufp->chgBit(oldp+2379,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bvalid));
        bufp->chgBit(oldp+2380,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bvalid));
        bufp->chgBit(oldp+2381,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bvalid));
        bufp->chgBit(oldp+2382,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last));
        bufp->chgBit(oldp+2383,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bvalid));
        bufp->chgBit(oldp+2384,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_becho_real_last));
        bufp->chgBit(oldp+2385,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bvalid));
        bufp->chgBit(oldp+2386,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_bvalid));
        bufp->chgBit(oldp+2387,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_bvalid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x80U])) {
        bufp->chgCData(oldp+2388,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bresp),2);
        bufp->chgCData(oldp+2389,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bresp),2);
        bufp->chgCData(oldp+2390,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bresp),2);
        bufp->chgCData(oldp+2391,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bresp),2);
        bufp->chgCData(oldp+2392,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bresp),2);
        bufp->chgCData(oldp+2393,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_bresp),2);
        bufp->chgCData(oldp+2394,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_bresp),2);
        bufp->chgCData(oldp+2395,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_bresp),4);
        bufp->chgCData(oldp+2396,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_bresp),2);
        bufp->chgCData(oldp+2397,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_bresp),4);
        bufp->chgCData(oldp+2398,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_bresp),2);
        bufp->chgCData(oldp+2399,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__bresp),2);
        bufp->chgCData(oldp+2400,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__bresp),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x81U])) {
        bufp->chgBit(oldp+2401,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2402,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2403,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2404,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2405,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2406,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2407,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2408,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2409,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2410,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2411,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2412,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2413,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2414,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2415,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2416,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_deq_ready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x82U])) {
        bufp->chgBit(oldp+2417,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rlast));
        bufp->chgBit(oldp+2418,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rlast));
        bufp->chgBit(oldp+2419,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rlast));
        bufp->chgBit(oldp+2420,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_recho_real_last));
        bufp->chgBit(oldp+2421,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rlast));
        bufp->chgBit(oldp+2422,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_recho_real_last));
        bufp->chgBit(oldp+2423,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rlast));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x83U])) {
        bufp->chgCData(oldp+2424,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_dout),4);
        bufp->chgBit(oldp+2425,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_done));
        bufp->chgBit(oldp+2426,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done));
        bufp->chgCData(oldp+2427,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__dout),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x84U])) {
        bufp->chgBit(oldp+2428,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pslverr));
        bufp->chgBit(oldp+2429,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pslverr));
        bufp->chgBit(oldp+2430,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr));
        bufp->chgCData(oldp+2431,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp),2);
        bufp->chgCData(oldp+2432,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rresp),2);
        bufp->chgBit(oldp+2433,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pslverr));
        bufp->chgCData(oldp+2434,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__resp),2);
        bufp->chgCData(oldp+2435,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__resp_hold),2);
        bufp->chgCData(oldp+2436,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bresp),2);
        bufp->chgCData(oldp+2437,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rresp),2);
        bufp->chgCData(oldp+2438,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_bits_resp),2);
        bufp->chgCData(oldp+2439,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_bits_resp),2);
        bufp->chgCData(oldp+2440,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_data),6);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x85U])) {
        bufp->chgBit(oldp+2441,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_read));
        bufp->chgBit(oldp+2442,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_write));
        bufp->chgBit(oldp+2443,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_rd_i));
        bufp->chgBit(oldp+2444,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_rd_w));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x87U])) {
        bufp->chgIData(oldp+2445,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_prdata),32);
        bufp->chgIData(oldp+2446,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_prdata),32);
        bufp->chgIData(oldp+2447,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_prdata),32);
        bufp->chgCData(oldp+2448,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_r),8);
        bufp->chgCData(oldp+2449,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x88U])) {
        bufp->chgBit(oldp+2450,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_rd));
        bufp->chgBit(oldp+2451,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_wr));
        bufp->chgBit(oldp+2452,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__rd));
        bufp->chgBit(oldp+2453,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__wr));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x89U])) {
        bufp->chgBit(oldp+2454,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__sck));
        bufp->chgBit(oldp+2455,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__ce_n));
        bufp->chgBit(oldp+2456,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__psram_sck));
        bufp->chgBit(oldp+2457,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__psram_ce_n));
        bufp->chgBit(oldp+2458,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__qspi_bundle_sck));
        bufp->chgBit(oldp+2459,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__qspi_bundle_ce_n));
        bufp->chgBit(oldp+2460,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__qspi_sck));
        bufp->chgBit(oldp+2461,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__qspi_ce_n));
        bufp->chgCData(oldp+2462,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__douten),4);
        bufp->chgBit(oldp+2463,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sck));
        bufp->chgBit(oldp+2464,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ce_n));
        bufp->chgCData(oldp+2465,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x8aU])) {
        bufp->chgBit(oldp+2466,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cs));
        bufp->chgCData(oldp+2467,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cmd),4);
        bufp->chgBit(oldp+2468,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cs));
        bufp->chgCData(oldp+2469,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cmd),4);
        bufp->chgBit(oldp+2470,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cs0));
        bufp->chgBit(oldp+2471,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cs1));
        bufp->chgBit(oldp+2472,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cs));
        bufp->chgCData(oldp+2473,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cmd),4);
        bufp->chgBit(oldp+2474,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cs));
        bufp->chgCData(oldp+2475,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cmd),4);
        bufp->chgBit(oldp+2476,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cs0));
        bufp->chgBit(oldp+2477,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cs1));
        bufp->chgBit(oldp+2478,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cs0));
        bufp->chgBit(oldp+2479,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cs1));
        bufp->chgBit(oldp+2480,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cs0_o));
        bufp->chgBit(oldp+2481,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cs1_o));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x8bU])) {
        bufp->chgCData(oldp+2482,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_arsize),3);
        bufp->chgCData(oldp+2483,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_awsize),3);
        bufp->chgCData(oldp+2484,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_arsize),6);
        bufp->chgCData(oldp+2485,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_awsize),6);
        bufp->chgCData(oldp+2486,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awsize),6);
        bufp->chgCData(oldp+2487,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_arsize),6);
        bufp->chgCData(oldp+2488,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__arsize),3);
        bufp->chgCData(oldp+2489,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awsize),3);
        bufp->chgIData(oldp+2490,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rdata_ext),32);
        bufp->chgIData(oldp+2491,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rdata_sh),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x8cU])) {
        bufp->chgBit(oldp+2492,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arready));
        bufp->chgBit(oldp+2493,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_arready));
        bufp->chgBit(oldp+2494,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arready));
        bufp->chgBit(oldp+2495,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2496,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2497,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2498,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2499,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2500,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2501,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2502,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2503,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2504,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2505,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2506,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2507,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2508,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2509,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2510,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_enq_valid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x8dU])) {
        bufp->chgBit(oldp+2511,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_arvalid));
        bufp->chgBit(oldp+2512,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_arvalid));
        bufp->chgBit(oldp+2513,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid));
        bufp->chgBit(oldp+2514,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_arvalid));
        bufp->chgBit(oldp+2515,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arvalid));
        bufp->chgBit(oldp+2516,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arvalid));
        bufp->chgBit(oldp+2517,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_valid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x8eU])) {
        bufp->chgBit(oldp+2518,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wvalid));
        bufp->chgBit(oldp+2519,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wvalid));
        bufp->chgBit(oldp+2520,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wvalid));
        bufp->chgBit(oldp+2521,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wvalid));
        bufp->chgBit(oldp+2522,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__nodeOut_wvalid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x8fU])) {
        bufp->chgBit(oldp+2523,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bready));
        bufp->chgBit(oldp+2524,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready));
        bufp->chgBit(oldp+2525,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bready));
        bufp->chgBit(oldp+2526,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bready));
        bufp->chgBit(oldp+2527,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bready));
        bufp->chgBit(oldp+2528,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bready));
        bufp->chgBit(oldp+2529,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bready));
        bufp->chgBit(oldp+2530,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready));
        bufp->chgBit(oldp+2531,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__nodeOut_bready));
        bufp->chgBit(oldp+2532,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2533,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2534,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2535,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2536,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2537,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2538,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2539,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2540,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2541,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2542,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2543,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2544,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2545,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2546,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2547,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2548,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_deq_ready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x90U])) {
        bufp->chgBit(oldp+2549,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_bvalid));
        bufp->chgBit(oldp+2550,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_bvalid));
        bufp->chgCData(oldp+2551,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_bvalid),2);
        bufp->chgCData(oldp+2552,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_bvalid),2);
        bufp->chgBit(oldp+2553,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__bvalid));
        bufp->chgBit(oldp+2554,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__bvalid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x91U])) {
        bufp->chgCData(oldp+2555,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__dout),4);
        bufp->chgCData(oldp+2556,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dout),4);
        bufp->chgCData(oldp+2557,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__nstate),2);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x92U])) {
        bufp->chgBit(oldp+2558,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pready));
        bufp->chgBit(oldp+2559,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pready));
        bufp->chgBit(oldp+2560,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pready));
        bufp->chgBit(oldp+2561,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__ack));
        bufp->chgBit(oldp+2562,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ack_o));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x93U])) {
        bufp->chgCData(oldp+2563,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_wr_i),4);
        bufp->chgCData(oldp+2564,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_wr_w),4);
        bufp->chgBit(oldp+2565,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_req_w));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x94U])) {
        bufp->chgCData(oldp+2566,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_i),8);
        bufp->chgCData(oldp+2567,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__wb_dat_i),8);
        bufp->chgCData(oldp+2568,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_data_in),8);
        bufp->chgCData(oldp+2569,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__data_in),8);
        bufp->chgCData(oldp+2570,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__di),8);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x95U])) {
        bufp->chgIData(oldp+2571,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_prdata),32);
        bufp->chgIData(oldp+2572,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_prdata),32);
        bufp->chgIData(oldp+2573,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata),32);
        bufp->chgIData(oldp+2574,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rdata),32);
        bufp->chgIData(oldp+2575,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_prdata),32);
        bufp->chgIData(oldp+2576,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rdata),32);
        bufp->chgIData(oldp+2577,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_bits_data),32);
        bufp->chgQData(oldp+2578,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_data),39);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x96U])) {
        bufp->chgBit(oldp+2580,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arready));
        bufp->chgBit(oldp+2581,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arready));
        bufp->chgBit(oldp+2582,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2583,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__do_enq));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x97U])) {
        bufp->chgBit(oldp+2584,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid));
        bufp->chgBit(oldp+2585,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_awvalid));
        bufp->chgBit(oldp+2586,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid));
        bufp->chgBit(oldp+2587,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid));
        bufp->chgBit(oldp+2588,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_awvalid));
        bufp->chgBit(oldp+2589,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awvalid));
        bufp->chgBit(oldp+2590,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awvalid));
        bufp->chgBit(oldp+2591,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_valid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x98U])) {
        bufp->chgCData(oldp+2592,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__dio),4);
        bufp->chgCData(oldp+2593,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__dio_in),4);
        bufp->chgCData(oldp+2594,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__psram_dio),4);
        bufp->chgCData(oldp+2595,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__qspi_bundle_dio),4);
        bufp->chgCData(oldp+2596,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__qspi_dio),4);
        bufp->chgCData(oldp+2597,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__din),4);
        bufp->chgCData(oldp+2598,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__din),4);
        bufp->chgCData(oldp+2599,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_din),4);
        bufp->chgCData(oldp+2600,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_din),4);
        bufp->chgCData(oldp+2601,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__din),4);
        bufp->chgCData(oldp+2602,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__din),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x99U])) {
        bufp->chgBit(oldp+2603,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pready));
        bufp->chgBit(oldp+2604,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pready));
        bufp->chgBit(oldp+2605,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pready));
        bufp->chgBit(oldp+2606,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid));
        bufp->chgBit(oldp+2607,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid));
        bufp->chgBit(oldp+2608,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pready));
        bufp->chgBit(oldp+2609,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rvalid));
        bufp->chgBit(oldp+2610,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_bvalid));
        bufp->chgBit(oldp+2611,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bvalid));
        bufp->chgBit(oldp+2612,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rvalid));
        bufp->chgBit(oldp+2613,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2614,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_valid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x9aU])) {
        bufp->chgCData(oldp+2615,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__next_state_r),4);
        bufp->chgCData(oldp+2616,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_r),4);
        bufp->chgCData(oldp+2617,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_r),4);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x9bU])) {
        bufp->chgBit(oldp+2618,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready));
        bufp->chgBit(oldp+2619,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wready));
        bufp->chgBit(oldp+2620,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wready));
        bufp->chgBit(oldp+2621,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wready));
        bufp->chgBit(oldp+2622,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wready));
        bufp->chgBit(oldp+2623,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_ready));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x9cU])) {
        bufp->chgBit(oldp+2624,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2625,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_deq));
        bufp->chgBit(oldp+2626,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_enq));
        bufp->chgBit(oldp+2627,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__do_enq));
        bufp->chgBit(oldp+2628,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_en));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x9dU])) {
        bufp->chgBit(oldp+2629,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wvalid));
        bufp->chgBit(oldp+2630,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_wvalid));
        bufp->chgBit(oldp+2631,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid));
        bufp->chgBit(oldp+2632,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_wvalid));
        bufp->chgBit(oldp+2633,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wvalid));
        bufp->chgBit(oldp+2634,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wvalid));
        bufp->chgBit(oldp+2635,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_valid));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x9eU])) {
        bufp->chgBit(oldp+2636,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awready));
        bufp->chgBit(oldp+2637,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awready));
        bufp->chgBit(oldp+2638,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__nodeIn_awready));
        bufp->chgBit(oldp+2639,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_en));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0x9fU])) {
        bufp->chgBit(oldp+2640,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awready));
        bufp->chgBit(oldp+2641,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awready));
        bufp->chgBit(oldp+2642,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anonIn_awready));
        bufp->chgBit(oldp+2643,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awready));
        bufp->chgBit(oldp+2644,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awready));
        bufp->chgBit(oldp+2645,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awready));
        bufp->chgBit(oldp+2646,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__in_awready));
        bufp->chgBit(oldp+2647,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2648,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2649,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2650,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2651,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2652,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2653,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2654,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2655,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2656,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2657,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2658,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2659,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2660,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2661,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2662,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_enq_valid));
        bufp->chgBit(oldp+2663,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_ready));
        bufp->chgBit(oldp+2664,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__do_enq));
    }
    bufp->chgBit(oldp+2665,(vlSelf->clock));
    bufp->chgBit(oldp+2666,(vlSelf->reset));
    bufp->chgSData(oldp+2667,(vlSelf->externalPins_gpio_out),16);
    bufp->chgSData(oldp+2668,(vlSelf->externalPins_gpio_in),16);
    bufp->chgCData(oldp+2669,(vlSelf->externalPins_gpio_seg_0),8);
    bufp->chgCData(oldp+2670,(vlSelf->externalPins_gpio_seg_1),8);
    bufp->chgCData(oldp+2671,(vlSelf->externalPins_gpio_seg_2),8);
    bufp->chgCData(oldp+2672,(vlSelf->externalPins_gpio_seg_3),8);
    bufp->chgCData(oldp+2673,(vlSelf->externalPins_gpio_seg_4),8);
    bufp->chgCData(oldp+2674,(vlSelf->externalPins_gpio_seg_5),8);
    bufp->chgCData(oldp+2675,(vlSelf->externalPins_gpio_seg_6),8);
    bufp->chgCData(oldp+2676,(vlSelf->externalPins_gpio_seg_7),8);
    bufp->chgBit(oldp+2677,(vlSelf->externalPins_ps2_clk));
    bufp->chgBit(oldp+2678,(vlSelf->externalPins_ps2_data));
    bufp->chgCData(oldp+2679,(vlSelf->externalPins_vga_r),8);
    bufp->chgCData(oldp+2680,(vlSelf->externalPins_vga_g),8);
    bufp->chgCData(oldp+2681,(vlSelf->externalPins_vga_b),8);
    bufp->chgBit(oldp+2682,(vlSelf->externalPins_vga_hsync));
    bufp->chgBit(oldp+2683,(vlSelf->externalPins_vga_vsync));
    bufp->chgBit(oldp+2684,(vlSelf->externalPins_vga_valid));
    bufp->chgBit(oldp+2685,(vlSelf->externalPins_uart_rx));
    bufp->chgBit(oldp+2686,(vlSelf->externalPins_uart_tx));
    bufp->chgBit(oldp+2687,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__miso));
    bufp->chgBit(oldp+2688,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__miso));
    bufp->chgIData(oldp+2689,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__raddr),32);
    bufp->chgBit(oldp+2690,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__valid));
    bufp->chgCData(oldp+2691,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__cmd),8);
    bufp->chgIData(oldp+2692,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__addr),32);
    bufp->chgBit(oldp+2693,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awvalid));
    bufp->chgBit(oldp+2694,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arvalid));
    bufp->chgBit(oldp+2695,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wready));
    bufp->chgIData(oldp+2696,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rdata),32);
    bufp->chgBit(oldp+2697,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid));
    bufp->chgBit(oldp+2698,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid));
    bufp->chgBit(oldp+2699,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid));
    bufp->chgCData(oldp+2700,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid),3);
    bufp->chgBit(oldp+2701,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid_1));
    bufp->chgCData(oldp+2702,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid_1),3);
    bufp->chgBit(oldp+2703,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__reset));
    bufp->chgBit(oldp+2704,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wready));
    bufp->chgIData(oldp+2705,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rdata),32);
    bufp->chgBit(oldp+2706,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__ren));
    bufp->chgBit(oldp+2707,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid));
    bufp->chgBit(oldp+2708,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid));
    bufp->chgBit(oldp+2709,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reset));
    bufp->chgBit(oldp+2710,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__cycle_done));
    bufp->chgCData(oldp+2711,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__state),2);
    bufp->chgBit(oldp+2712,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_we));
    bufp->chgBit(oldp+2713,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_re));
    bufp->chgCData(oldp+2714,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w),8);
    bufp->chgCData(oldp+2715,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w_reg),8);
    bufp->chgBit(oldp+2716,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_enq_valid));
    bufp->chgBit(oldp+2717,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid));
    bufp->chgCData(oldp+2718,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits),3);
    bufp->chgBit(oldp+2719,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid_0));
    bufp->chgBit(oldp+2720,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_en));
    bufp->chgIData(oldp+2721,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data),32);
    bufp->chgBit(oldp+2722,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__do_enq));
    bufp->chgBit(oldp+2723,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__do_enq));
    bufp->chgBit(oldp+2724,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__do_enq));
    bufp->chgBit(oldp+2725,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__do_enq));
    bufp->chgBit(oldp+2726,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__do_enq));
    bufp->chgBit(oldp+2727,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_last));
    bufp->chgBit(oldp+2728,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__ren));
    bufp->chgIData(oldp+2729,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__rdata),32);
    bufp->chgBit(oldp+2730,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__reset));
    bufp->chgBit(oldp+2731,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__branch));
    bufp->chgBit(oldp+2732,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__reset));
    bufp->chgBit(oldp+2733,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__cycle_done));
    bufp->chgIData(oldp+2734,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat),32);
    bufp->chgBit(oldp+2735,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__pos_edge));
    bufp->chgIData(oldp+2736,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_dat_i),32);
    bufp->chgBit(oldp+2737,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_ack_i));
    bufp->chgCData(oldp+2738,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__next_state),4);
    bufp->chgBit(oldp+2739,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_we_i));
    bufp->chgBit(oldp+2740,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_re_i));
    bufp->chgBit(oldp+2741,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0));
    bufp->chgBit(oldp+2742,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5));
    bufp->chgBit(oldp+2743,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6));
    bufp->chgBit(oldp+2744,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int));
    bufp->chgBit(oldp+2745,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int));
    bufp->chgCData(oldp+2746,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tf_count),5);
    bufp->chgBit(oldp+2747,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__serial_in));
    bufp->chgBit(oldp+2748,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_rise));
    bufp->chgBit(oldp+2749,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_rise));
    bufp->chgCData(oldp+2750,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__init_cnt),4);
    bufp->chgBit(oldp+2751,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__init_done));
    bufp->chgBit(oldp+2752,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_sck));
    bufp->chgCData(oldp+2753,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_dout),4);
    bufp->chgCData(oldp+2754,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_data),3);
    bufp->chgCData(oldp+2755,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[0]),3);
    bufp->chgCData(oldp+2756,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[1]),3);
    bufp->chgBit(oldp+2757,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_en));
    bufp->chgQData(oldp+2758,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__Memory[0]),47);
    bufp->chgQData(oldp+2760,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__Memory[1]),47);
    bufp->chgBit(oldp+2762,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_en));
    bufp->chgQData(oldp+2763,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__Memory[0]),47);
    bufp->chgQData(oldp+2765,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__Memory[1]),47);
    bufp->chgBit(oldp+2767,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_en));
    bufp->chgQData(oldp+2768,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__Memory[0]),36);
    bufp->chgQData(oldp+2770,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__Memory[1]),36);
    bufp->chgBit(oldp+2772,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_en));
    bufp->chgCData(oldp+2773,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__Memory[0]),6);
    bufp->chgCData(oldp+2774,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__Memory[1]),6);
    bufp->chgBit(oldp+2775,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_en));
    bufp->chgQData(oldp+2776,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__Memory[0]),39);
    bufp->chgQData(oldp+2778,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__Memory[1]),39);
    bufp->chgBit(oldp+2780,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__reset));
    bufp->chgBit(oldp+2781,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__io_r_done));
    bufp->chgBit(oldp+2782,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__mem_r_grant));
    bufp->chgIData(oldp+2783,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_input_i),32);
    bufp->chgIData(oldp+2784,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_in_w),32);
    bufp->chgBit(oldp+2785,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__pos_edge));
    bufp->chgBit(oldp+2786,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_clk));
    bufp->chgBit(oldp+2787,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_clk));
    bufp->chgBit(oldp+2788,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__srx_pad_i));
    bufp->chgCData(oldp+2789,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_count),5);
    bufp->chgBit(oldp+2790,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__nstate));
    bufp->chgBit(oldp+2791,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__nstate));
}

void VysyxSoCFull___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_cleanup\n"); );
    // Init
    VysyxSoCFull___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VysyxSoCFull___024root*>(voidSelf);
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[8U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[9U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xaU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xbU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xcU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xdU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xeU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0xfU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x10U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x11U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x12U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x13U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x14U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x15U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x16U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x17U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x18U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x19U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x1fU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x20U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x21U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x22U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x23U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x24U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x25U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x26U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x27U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x28U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x29U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x2aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x2bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x2cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x2dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x2eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x2fU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x30U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x31U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x32U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x33U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x34U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x35U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x36U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x37U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x38U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x39U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x3aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x3bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x3cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x3dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x3eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x3fU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x40U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x41U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x42U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x43U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x44U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x45U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x46U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x47U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x48U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x49U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x4aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x4bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x4cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x4dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x4eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x4fU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x50U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x51U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x52U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x53U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x54U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x55U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x56U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x57U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x58U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x59U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x5aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x5bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x5cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x5dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x5eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x5fU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x60U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x61U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x62U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x63U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x64U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x65U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x66U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x67U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x68U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x69U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x6aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x6bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x6cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x6dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x6eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x6fU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x70U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x71U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x72U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x73U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x74U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x75U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x76U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x77U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x78U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x79U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x7aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x7bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x7cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x7dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x7eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x7fU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x80U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x81U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x82U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x83U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x84U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x85U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x86U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x87U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x88U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x89U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x8aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x8bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x8cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x8dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x8eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x8fU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x90U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x91U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x92U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x93U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x94U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x95U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x96U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x97U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x98U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x99U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x9aU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x9bU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x9cU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x9dU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x9eU] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[0x9fU] = 0U;
}
