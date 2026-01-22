#include <am.h>
#include <klib-macros.h>
#include <klib.h>
#include <soc.h>

// manully enable/disable it when building
#undef CONFIG_DIFFTEST
#ifndef CONFIG_DIFFTEST
const uart_config_t uart_config_115200_8n1 = {.baud_rate = 115200,
                                              .data_bits = UART_BITS_8,
                                              .stop_bits = UART_STOP_1,
                                              .parity    = UART_PARITY_NONE};
#endif
static void fail_read(void *buf) { printf("read access nonexist register"); }
static void fail_write(void *buf) { printf("write access nonexist register"); }
void        ioe_read(int reg, void *buf) { fail_read(buf); }
void        ioe_write(int reg, void *buf) { fail_write(buf); }

bool ioe_init() {
  int ret = 0;

// diff test cannot support uart and spi devices
#ifndef CONFIG_DIFFTEST
  ret = uart_init(&uart_config_115200_8n1);
  if (ret) {
    printf("uart init failed\n");
    return ret;
  }
  ret = spi_init(NULL);
#endif

  if (ret) {
    printf("spi init failed\n");
  }
  return ret;
}