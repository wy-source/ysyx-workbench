#include <am.h>
#include <nemu.h>
#include <klib.h>

extern char _heap_start;
// extern char _data_start[];
// extern char _data_end[];
// extern char _data_lma[];
// #define DATA_LEN (uint32_t)(_data_end - _data_start)

int main(const char *args);

Area heap = RANGE(&_heap_start, PMEM_END);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

__attribute__((section(".boot")))
void putch(char ch) {
  outb(SERIAL_PORT, ch);
}

__attribute__((section(".boot")))
void halt(int code) {
  nemu_trap(code);

  // should not reach here
  while (1);
}

__attribute__((section(".boot")))
void _trm_init() {
  // uint32_t *src = (uint32_t *)_data_lma;
  // uint32_t *dst = (uint32_t *)_data_start;
  // uint32_t len = DATA_LEN;
  // memcpy(dst, src, len);

  int ret = main(mainargs);
  halt(ret);
}
