#include <am.h>
#include <klib-macros.h>
#include <klib.h>
#include <soc.h>

// manully enable/disable it when building
#undef CONFIG_DIFFTEST


typedef void (*handler_t)(void *buf);
//static void fail_read(void *buf) { printf("read access nonexist register"); }
//static void fail_write(void *buf) { printf("write access nonexist register"); }
static void __am_uart_config(AM_UART_CONFIG_T *cfg)   { cfg->present = true; }

void __am_uart_tx(AM_UART_TX_T *);
void __am_uart_rx(AM_UART_RX_T *);

static void *lut[128] = {
  // [AM_TIMER_CONFIG] = __am_timer_config,
  // [AM_TIMER_RTC   ] = __am_timer_rtc,
  // [AM_TIMER_UPTIME] = __am_timer_uptime,
  // [AM_INPUT_CONFIG] = __am_input_config,
  // [AM_INPUT_KEYBRD] = __am_input_keybrd,
  // [AM_GPU_CONFIG  ] = __am_gpu_config,
  // [AM_GPU_FBDRAW  ] = __am_gpu_fbdraw,
  // [AM_GPU_STATUS  ] = __am_gpu_status,
  [AM_UART_CONFIG ] = __am_uart_config,
  [AM_UART_TX     ] = __am_uart_tx,
  [AM_UART_RX     ] = __am_uart_rx,
  // [AM_AUDIO_CONFIG] = __am_audio_config,
  // [AM_AUDIO_CTRL  ] = __am_audio_ctrl,
  // [AM_AUDIO_STATUS] = __am_audio_status,
  // [AM_AUDIO_PLAY  ] = __am_audio_play,
  // [AM_DISK_CONFIG ] = __am_disk_config,
  // [AM_DISK_STATUS ] = __am_disk_status,
  // [AM_DISK_BLKIO  ] = __am_disk_blkio,
  // [AM_NET_CONFIG  ] = __am_net_config,
};

//static void fail(void *buf) { panic("fail access nonexist register"); }
void        ioe_read(int reg, void *buf) { ((handler_t)lut[reg])(buf); }
void        ioe_write(int reg, void *buf) { ((handler_t)lut[reg])(buf); }

bool ioe_init() {
  int ret = 0;

// diff test cannot support uart and spi devices

#ifndef CONFIG_DIFFTEST
  for (int i = 0; i < LENGTH(lut); i++)
    if (!lut[i])
      lut[i] = __am_uart_rx;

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
  return ret;
}