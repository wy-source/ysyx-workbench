#include <am.h>
#include <klib-macros.h>
#include <npc.h>
#include <klib.h>

#ifdef __RTTHREAD__
extern char _extra_data_start[];
extern char _extra_data_end[];
extern char _extra_data_lma[];
#define EXTRA_DATA_LEN (uint32_t)(_extra_data_end - _extra_data_start)
#endif

extern int main(const char *args);
extern void _trm_init(void);

extern char _heap_start;
#define HEAP_SIZE (1024 * 1024)
Area heap = RANGE(&_heap_start, &_heap_start + HEAP_SIZE);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

void halt(int code) {
  __asm__ volatile ("ebreak");
  while (1);
}

void _trm_init() {

  ioe_init();

  // uint32_t mvendorid, marchid;
  // __asm__ volatile("csrr %0, mvendorid" : "=r"(mvendorid));
  // __asm__ volatile("csrr %0, marchid" : "=r"(marchid));
  // printf("mvendorid(ascii code) = 0x%x, marchid = %x\n", mvendorid, marchid);


  int ret = main(mainargs);
  halt(ret);
}
