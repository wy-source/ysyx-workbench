#include <am.h>
#include <nemu.h>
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

int main(const char *args);

#define HEAP_SIZE (1 * 1024 * 1024)
Area heap = RANGE(&_heap_start, &_heap_start + HEAP_SIZE);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

void putch(char ch) {
  outb(SERIAL_PORT, ch);
}

__attribute__((section(".boot"))) void halt(int code) {
  nemu_trap(code);

  // should not reach here
  while (1)
    ;
}

// bootloader: copy .text and .rodata from FLASH to SRAM
__attribute__((section(".boot"))) static void
copy_section(uint32_t *dst, uint32_t *src, uint32_t len) {
  for (uint32_t i = 0; i < len; ++i) {
    dst[i] = src[i];
  }
}

__attribute__((section(".boot"))) static void bootloader() {
  copy_section((uint32_t *)_data_start, (uint32_t *)_data_lma,
               DATA_LEN / sizeof(uint32_t));
  copy_section((uint32_t *)_text_start, (uint32_t *)_text_lma,
               TEXT_LEN / sizeof(uint32_t));
  copy_section((uint32_t *)_rodata_start, (uint32_t *)_rodata_lma,
               RODATA_LEN / sizeof(uint32_t));
}

__attribute__((section(".boot"))) void _trm_init() {
  bootloader();
  int ret = main(mainargs);
  halt(ret);
}
