#include <am.h>
#include <klib-macros.h>
#include <soc.h>
#include <klib.h>

extern char _heap_start;
extern char _data_start[];
extern char _data_end[];
extern char _data_lma[];
#define DATA_LEN (uint32_t)(_data_end - _data_start)

extern char _text_start[];
extern char _text_lma[];
extern char _etext[];
#define TEXT_LEN (uint32_t)(_etext - _text_start)

extern char _rodata_start[];
extern char _rodata_lma[];
extern char _erodata[];
#define RODATA_LEN (uint32_t)(_erodata - _rodata_start)

extern char _data_extra_start[];
extern char _data_extra_lma[];
extern char _edata_extra[];
#define DATA_EXTRA_LEN (uint32_t)(_edata_extra - _data_extra_start)

extern int main(const char *args);

extern char _pmem_start;
#define PMEM_SIZE (128 * 1024 * 1024)
#define PMEM_END  ((uintptr_t)&_pmem_start + PMEM_SIZE)

#define HEAP_SIZE (64 * 1024 * 1024)
Area heap = RANGE(&_heap_start, &_heap_start + HEAP_SIZE);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

__attribute__((section(".boot")))
void halt(int code) {
  __asm__ volatile ("ebreak");
  while (1);
}

__attribute__((section(".boot")))
void _trm_init() {

  // bootloader: copy .text and .rodata from FLASH to SRAM
  uint32_t *src, *dst, len, i;

  src = (uint32_t *)_data_lma;
  dst = (uint32_t *)_data_start;
  len = DATA_LEN / sizeof(uint32_t);
  for (i = 0; i < len; ++i) {
    dst[i] = src[i];
  }

  src = (uint32_t *)_text_lma;
  dst = (uint32_t *)_text_start;
  len = TEXT_LEN / sizeof(uint32_t);
  for (i = 0; i < len; ++i) {
    dst[i] = src[i];
  }

  src = (uint32_t *)_rodata_lma;
  dst = (uint32_t *)_rodata_start;
  len = RODATA_LEN / sizeof(uint32_t);
  for (i = 0; i < len; ++i) {
    dst[i] = src[i];
  }

  src = (uint32_t *)_data_extra_lma;
  dst = (uint32_t *)_data_extra_start;
  len = DATA_EXTRA_LEN / sizeof(uint32_t);
  for (i = 0; i < len; ++i) {
    dst[i] = src[i];
  }

  ioe_init();

  uint32_t mvendorid, marchid;
  __asm__ volatile("csrr %0, mvendorid" : "=r"(mvendorid));
  __asm__ volatile("csrr %0, marchid" : "=r"(marchid));
  printf("mvendorid(ascii code) = 0x%x, marchid = %d\n", mvendorid, marchid);


  int ret = main(mainargs);
  halt(ret);
}
