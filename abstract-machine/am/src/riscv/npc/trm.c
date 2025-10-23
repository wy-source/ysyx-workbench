#include <am.h>
#include <klib-macros.h>
#include <npc.h>
#include <klib.h>

extern char _heap_start;
extern char _data_start[];
extern char _data_end[];
extern char _data_lma[];
#define DATA_LEN (uint32_t)(_data_end - _data_start)

int main(const char *args);

extern char _pmem_start;
#define PMEM_SIZE (128 * 1024 * 1024)
#define PMEM_END  ((uintptr_t)&_pmem_start + PMEM_SIZE)

Area heap = RANGE(&_heap_start, PMEM_END);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

#define DLL_REG (SERIAL_PORT + 0)
#define DLM_REG (SERIAL_PORT + 1)
#define LCR_REG (SERIAL_PORT + 3)
#define LSR_REG (SERIAL_PORT + 5)

#define LSR_THRE 0x20
#define UART_TIMEOUT    10000 

void putch(char ch) {
  uint32_t timeout = UART_TIMEOUT;
  while (!(inb(LSR_REG) & LSR_THRE)) { ;
     if (--timeout == 0) break;
  }
  outb(SERIAL_PORT, ch);
}

void uart_init() {
  uint16_t divisor = 48;
  outb(LCR_REG, inb(LCR_REG) | 0x80);
  outb(DLL_REG, divisor & 0xFF);
  outb(DLM_REG, (divisor >> 8) & 0xFF);
  outb(LCR_REG, inb(LCR_REG) & 0x7F);
}

void halt(int code) {
  __asm__ volatile ("ebreak");
  while (1);
}

void _trm_init() {
  uint32_t *src = (uint32_t *)_data_lma;
  uint32_t *dst = (uint32_t *)_data_start;
  uint32_t len = DATA_LEN;

  memcpy(dst, src, len);
  uart_init();
  int ret = main(mainargs);
  halt(ret);
}
