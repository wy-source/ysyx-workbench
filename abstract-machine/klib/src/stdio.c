#include <am.h>
#include <klib.h>
#include <klib-macros.h>
#include <stdarg.h>
#include <stddef.h>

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

static int vformat(void (*output)(char), const char *fmt, va_list args) {
    const char *fmt_ptr = fmt;
    char num_buffer[32];

    int count = 0;

    while (*fmt_ptr) {
        if (*fmt_ptr == '%' && *(fmt_ptr + 1)) {
            fmt_ptr++;  // skip '%'

            switch (*fmt_ptr) {
                case 'd': {  // int
                    int value = va_arg(args, int);
                    itoa(value, num_buffer, 10);
                    char *num_str = num_buffer;
                    while (*num_str) {
                        output(*num_str++);
                        count++;
                    }
                    break;
                }
                case 's': {  // string
                    char *str = va_arg(args, char *);
                    while (*str) {
                        output(*str++);
                        count++;
                    }
                    break;
                }
                case 'c': {  // char
                    char ch = (char)va_arg(args, int);
                    output(ch);
                    count++;
                    break;
                }
                case '%': {  // %%
                    output('%');
                    count++;
                    break;
                }
                default: {  // unknown
                    output('%');
                    output(*fmt_ptr);
                    count += 2;
                    break;
                }
            }
        } else {
            output(*fmt_ptr);
            count++;
        }
        fmt_ptr++;
    }

    return count;  // return the number of characters
}

// output using buffer
static void buffer_output(char ch, char **buf_ptr) {
    *(*buf_ptr)++ = ch;
}

// output using putch
static void putch_output(char ch) {
    putch(ch);
}

int printf(const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);

    int count = vformat(putch_output, fmt, args);

    va_end(args);
    return count;
}

int sprintf(char *out, const char *fmt, ...) {
    va_list args;
    va_start(args, fmt);

    char *buf_ptr = out;
    int count = vformat((void (*)(char))buffer_output, fmt, args);

    *buf_ptr = '\0';  // add tail for string buffer

    va_end(args);
    return count;
}

int vsprintf(char *out, const char *fmt, va_list ap) {
    char *buf_ptr = out;
    int count = vformat((void (*)(char))buffer_output, fmt, ap);

    *buf_ptr = '\0';  // add the tail to string buffer

    return count;
}

int snprintf(char *out, size_t n, const char *fmt, ...) {
  panic("Not implemented");
}

int vsnprintf(char *out, size_t n, const char *fmt, va_list ap) {
  panic("Not implemented");
}

#endif
