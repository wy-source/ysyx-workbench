#include <am.h>
#include <nemu.h>

#define KEYDOWN_MASK 0x8000

void __am_input_keybrd(AM_INPUT_KEYBRD_T *kbd) {
  int code = inb(KBD_ADDR);

  if (code & KEYDOWN_MASK) {
    kbd->keydown = true;
    kbd->keycode = code & ~KEYDOWN_MASK;
  } else {
    kbd->keydown = false;
    kbd->keycode = AM_KEY_NONE;
  }

}
