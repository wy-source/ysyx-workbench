#include <am.h>
#include <soc.h>
#include <klib.h>

#define KEYDOWN_MASK 0x8000

void __am_input_keybrd(AM_INPUT_KEYBRD_T *kbd) {

  volatile int code = inb(KBD_ADDR);  // 2byte value
  printf("code: %x\n", code);
  code = inb(KBD_ADDR);
  printf("code: %x\n", code);

  if (code & KEYDOWN_MASK) {
    kbd->keydown = true;
    kbd->keycode = code & ~KEYDOWN_MASK;
  } else {
    kbd->keydown = false;
    kbd->keycode = code & ~KEYDOWN_MASK;
  }
}