#include <am.h>
#include <soc.h>
#include <klib.h>

#define KEYDOWN_PREFIX 0xF0

void __am_input_keybrd(AM_INPUT_KEYBRD_T *kbd) {

  int code = inb(KBD_ADDR);  // 2byte value
  printf("code: %x\n", code);

  if (code == KEYDOWN_PREFIX) {
    kbd->keydown = false;
    code = inb(KBD_ADDR);
    kbd->keycode = code;
  } else {
    kbd->keydown = true;
    kbd->keycode = code;
  }
}