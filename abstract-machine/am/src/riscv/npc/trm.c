#include <am.h>
#include <klib-macros.h>
#include <soc.h>
#include <klib.h>

extern char _heap_start;
extern char _data_start[];
extern char _data_end[];
extern char _data_lma[];
extern char _sram_code_start[];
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



void halt(int code) {
  __asm__ volatile ("ebreak");
  while (1);
}

void _trm_init() {
  uint32_t *src = (uint32_t *)_data_lma;
  uint32_t *dst = (uint32_t *)_data_start;
  uint32_t len = DATA_LEN;

  memcpy(dst, src, len);

  ioe_init();
  printf("sram code start 0x%x\n", _sram_code_start);

  int ret = main(mainargs);
  halt(ret);
}
