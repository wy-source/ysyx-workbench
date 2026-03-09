#include <am.h>
#include <klib-macros.h>
#include <klib.h>
#include <soc.h>

// manully enable/disable it when building
#undef CONFIG_DIFFTEST


typedef void (*handler_t)(void *buf);
static void __am_uart_config(AM_UART_CONFIG_T *cfg)   { cfg->present = true; }

void __am_uart_tx(AM_UART_TX_T *);
void __am_uart_rx(AM_UART_RX_T *);

static void *lut[128] = {
  [AM_UART_CONFIG ] = __am_uart_config,
  [AM_UART_TX     ] = __am_uart_tx,
  [AM_UART_RX     ] = __am_uart_rx,
};

static void fail(void *buf) { panic("soc access nonexist register"); }

bool ioe_init() {
  static int ioe_init_done = false;
  int        ret           = 0;

  if (ioe_init_done) {
    return true;
  }

  // diff test cannot support uart and spi devices

#ifndef CONFIG_DIFFTEST
  for (int i = 0; i < LENGTH(lut); i++)
    if (!lut[i]) lut[i] = fail;

  ret = __am_uart_init();
  if (ret) {
    printf("uart init failed\n");
    return ret;
  }
  ret = __am_spi_init();
#endif

  if (ret) {
    printf("spi init failed\n");
  }
  printf("AM_UART_CONFIG %d, lut = %x\n", AM_UART_CONFIG, lut[AM_UART_CONFIG]);
  printf("AM_UART_TX %d, lut = %x\n", AM_UART_TX, lut[AM_UART_TX]);
  printf("AM_UART_RX %d, lut = %x\n", AM_UART_RX, lut[AM_UART_RX]);
  printf("fail addr = %x\n", fail);
  ioe_init_done = true;
  return ret;
}

void ioe_read (int reg, void *buf) { 
  printf("ioe_read reg = %d, lut = %x\n", reg, lut[reg]);
  ((handler_t)lut[reg])(buf); 
}
void ioe_write(int reg, void *buf) { 
  printf("ioe_write reg = %d, lut = %x\n", reg, lut[reg]);
  ((handler_t)lut[reg])(buf);
}
