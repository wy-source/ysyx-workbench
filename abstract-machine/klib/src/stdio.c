#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

char *itoa(int value, char *str, int base) {
    if (base < 2 || base > 36) {  // restrict
        *str = '\0';
        return str;
    }

    char *ptr = str, *ptr1 = str, tmp_char;
    int tmp_value;

    // negative
    if (value < 0 && base == 10) {
        value = -value;
        *ptr++ = '-';
    }

    // transfer
    do {
        tmp_value = value;
        value /= base;
        *ptr++ = "0123456789abcdefghijklmnopqrstuvwxyz"[tmp_value % base];
    } while (value);

    *ptr-- = '\0';  // tail

    // reverse
    while (ptr1 < ptr) {
        tmp_char = *ptr;
        *ptr-- = *ptr1;
        *ptr1++ = tmp_char;
    }
    return str;
}

int printf(const char *fmt, ...) {
  panic("Not implemented");
}

int vsprintf(char *out, const char *fmt, va_list ap) {
  panic("Not implemented");
}

int sprintf(char *out, const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);

    char *buf_ptr = out;
    const char *fmt_ptr = fmt;
    char num_buffer[32];  // store result from itoa

    while (*fmt_ptr) {
        if (*fmt_ptr == '%' && *(fmt_ptr + 1)) {
            fmt_ptr++;  //skip '%'

            switch (*fmt_ptr) {
                case 'd': {  // int
                    int value = va_arg(args, int);
                    itoa(value, num_buffer, 10);
                    char *num_str = num_buffer;
                    while (*num_str) {
                        *buf_ptr++ = *num_str++;
                    }
                    break;
                }
                case 's': {  // string
                    char *str = va_arg(args, char *);
                    while (*str) {
                        *buf_ptr++ = *str++;
                    }
                    break;
                }
                case 'c': {  // char
                    char ch = (char)va_arg(args, int);
                    *buf_ptr++ = ch;
                    break;
                }
                case '%': {  // %%
                    *buf_ptr++ = '%';
                    break;
                }
                default: {  // unknown
                    *buf_ptr++ = '%';
                    *buf_ptr++ = *fmt_ptr;
                    break;
                }
            }
        } else {
            *buf_ptr++ = *fmt_ptr;
        }
        fmt_ptr++;
    }

    *buf_ptr = '\0';  // end
    va_end(args);
    return buf_ptr - out;  // number of
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  panic("Not implemented");
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  panic("Not implemented");
}

#endif
