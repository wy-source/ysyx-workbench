#include <am.h>
#include <klib-macros.h>
#include <soc.h>
#include <klib.h>

extern char _heap_start;
extern char _data_start[];
extern char _data_end[];
extern char _data_lma[];
#define DATA_LEN (uint32_t)(_data_end - _data_start)

#ifdef __RTTHREAD__
extern char _extra_data_start[];
extern char _extra_data_end[];
extern char _extra_data_lma[];
#define EXTRA_DATA_LEN (uint32_t)(_extra_data_end - _extra_data_start)
#endif

extern char _text_start[];
extern char _text_lma[];
extern char _etext[];
#define TEXT_LEN (uint32_t)(_etext - _text_start)

extern char _ssboot_start[];
extern char _ssboot_lma[];
extern char _essboot[];
#define SSBOOT_LEN (uint32_t)(_essboot - _ssboot_start)

// extern char _rodata_start[];
// extern char _rodata_lma[];
// extern char _erodata[];
// #define RODATA_LEN (uint32_t)(_erodata - _rodata_start)

extern int main(const char *args);
extern void _trm_init(void);

extern char _pmem_start;
#define PMEM_SIZE (128 * 1024 * 1024)
#define PMEM_END  ((uintptr_t)&_pmem_start + PMEM_SIZE)

#define HEAP_SIZE (1024 * 1024)
Area heap = RANGE(&_heap_start, &_heap_start + HEAP_SIZE);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

#define COPY_SECTION_BODY                                                       \
  do {                                                                          \
    uint32_t *__dst = (dst);                                                    \
    uint32_t *__src = (src);                                                    \
    uint32_t __len = (len);                                                     \
    /* Align the hot loop head to a 16-byte icache boundary on RISC-V. */      \
    __asm__ volatile (                                                          \
      "beqz %[n], 2f\n\t"                                                   \
      ".p2align 4\n\t"                                                      \
      "1:\n\t"                                                              \
      "lw t0, 0(%[s])\n\t"                                                  \
      "addi %[s], %[s], 4\n\t"                                              \
      "sw t0, 0(%[d])\n\t"                                                  \
      "addi %[d], %[d], 4\n\t"                                              \
      "addi %[n], %[n], -1\n\t"                                             \
      "bnez %[n], 1b\n\t"                                                   \
      "2:\n\t"                                                              \
        : [d] "+r"(__dst), [s] "+r"(__src), [n] "+r"(__len)                  \
        :                                                                        \
        : "t0", "memory");                                                     \
  } while (0);

__attribute__((section(".fsboot"))) static void
copy_section_fs(uint32_t *dst, uint32_t *src, uint32_t len) {
  COPY_SECTION_BODY
}
__attribute__((section(".fsboot"))) static void fsbootloader() {
  copy_section_fs((uint32_t *)_ssboot_start, (uint32_t *)_ssboot_lma,
                  SSBOOT_LEN / sizeof(uint32_t));
}

__attribute__((section(".fsboot"))) void _fsboot() {
  fsbootloader();
  _trm_init();
}

__attribute__((section(".ssboot")))
void halt(int code) {
  __asm__ volatile ("ebreak");
  while (1);
}

// bootloader: copy .text and .rodata from FLASH to SRAM
__attribute__((section(".ssboot"))) static void
copy_section_ss(uint32_t *dst, uint32_t *src, uint32_t len) {
  COPY_SECTION_BODY
}

__attribute__((section(".ssboot"))) static void ssbootloader() {
  copy_section_ss((uint32_t *)_data_start, (uint32_t *)_data_lma,
               DATA_LEN / sizeof(uint32_t));
  copy_section_ss((uint32_t *)_text_start, (uint32_t *)_text_lma,
               TEXT_LEN / sizeof(uint32_t));
  // copy_section((uint32_t *)_rodata_start, (uint32_t *)_rodata_lma,
  //              RODATA_LEN / sizeof(uint32_t));
#ifdef __RTTHREAD__
  copy_section_ss((uint32_t *)_extra_data_start, (uint32_t *)_extra_data_lma,
                  EXTRA_DATA_LEN / sizeof(uint32_t));
#endif
}

__attribute__((section(".ssboot"))) void _trm_init() {

  ssbootloader();
  ioe_init();

  uint32_t mvendorid, marchid;
  __asm__ volatile("csrr %0, mvendorid" : "=r"(mvendorid));
  __asm__ volatile("csrr %0, marchid" : "=r"(marchid));
  printf("mvendorid(ascii code) = 0x%x, marchid = %x\n", mvendorid, marchid);


  int ret = main(mainargs);
  halt(ret);
}
