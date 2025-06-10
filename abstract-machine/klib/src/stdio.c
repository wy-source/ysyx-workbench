#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>

#if !defined(__ISA_NATIVE__) || defined(__NATIVE_USE_KLIB__)

void itoa(int value, char *buffer, int base) {
    char temp[32];
    int i = 0, is_negative = 0;

    if (value == 0) {
        buffer[i++] = '0';
        buffer[i] = '\0';
        return;
    }

    if (value < 0 && base == 10) {
        is_negative = 1;
        value = -value;
    }

    while (value) {
        int digit = value % base;
        temp[i++] = (digit < 10) ? (digit + '0') : (digit - 10 + 'a');
        value /= base;
    }

    if (is_negative) temp[i++] = '-';

    // 反转字符串
    int j = 0;
    while (i--) buffer[j++] = temp[i];
    buffer[j] = '\0';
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
