#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include "htif.h"

extern char _heap_start;
extern char _data_start[];
extern char _data_end[];
extern char _data_lma[];
#define DATA_LEN (uint32_t)(_data_end - _data_start)
int main(const char *args);

extern char _pmem_start;
#define PMEM_SIZE (128 * 1024 * 1024)
#define PMEM_END ((uintptr_t)0x80000000 + PMEM_SIZE)

Area heap = RANGE(&_heap_start, PMEM_END);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

void putch(char ch) {
  htif_console_putchar(ch);
}

void halt(int code) {
  printf("Exit with code = %d\n", code);
  htif_poweroff();

  // should not reach here
  while (1);
}

void _trm_init() {
  uint32_t *src = (uint32_t *)_data_lma;
  uint32_t *dst = (uint32_t *)_data_start;
  uint32_t len = DATA_LEN;
  memcpy(dst, src, len);

  int ret = main(mainargs);
  halt(ret);
}
