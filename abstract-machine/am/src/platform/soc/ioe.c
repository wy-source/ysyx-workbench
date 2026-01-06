#include <am.h>
#include <klib-macros.h>
#include <klib.h>
#include <soc.h>

// const uart_config_t uart_config_115200_8n1 = {.baud_rate = 115200,
//                                               .data_bits = UART_BITS_8,
//                                               .stop_bits = UART_STOP_1,
//                                               .parity    = UART_PARITY_NONE};

bool ioe_init() {
  int ret = 0;

  // ret = uart_init(&uart_config_115200_8n1);
  // if (ret) {
  //   printf("uart init failed\n");
  //   return ret;
  // }
  // ret = spi_init(NULL);
  if (ret) {
    printf("spi init failed\n");
  }
  return ret;
}