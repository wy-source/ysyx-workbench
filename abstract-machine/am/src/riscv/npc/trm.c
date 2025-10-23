#include <am.h>
#include <klib-macros.h>
#include <npc.h>
#include <klib.h>

extern char _heap_start;
extern char _data_start[];
extern char _data_end[];
extern char _data_lma[];
#define DATA_LEN (uint32_t)(_data_end - _data_start)

int main(const char *args);

extern char _pmem_start;
#define PMEM_SIZE (128 * 1024 * 1024)
#define PMEM_END  ((uintptr_t)&_pmem_start + PMEM_SIZE)

Area heap = RANGE(&_heap_start, PMEM_END);
#ifndef MAINARGS
#define MAINARGS ""
#endif
static const char mainargs[] = MAINARGS;

#define RBR_REG         (SERIAL_PORT + 0)
#define THR_REG         (SERIAL_PORT + 0)
#define DLL_REG         (SERIAL_PORT + 0)
#define DLM_REG         (SERIAL_PORT + 1)
#define IER_REG         (SERIAL_PORT + 1)
#define IIR_REG         (SERIAL_PORT + 2)
#define FCR_REG         (SERIAL_PORT + 2)
#define LCR_REG         (SERIAL_PORT + 3)
#define MCR_REG         (SERIAL_PORT + 4)
#define LSR_REG         (SERIAL_PORT + 5)
#define MSR_REG         (SERIAL_PORT + 6)

// LCR reg bit
#define LCR_DLAB        0x80    // 除数锁存器访问位
#define LCR_BREAK       0x40    // 断开控制
#define LCR_PARITY_MASK 0x38    // 校验位掩码
#define LCR_PARITY_NONE 0x00    // 无校验
#define LCR_PARITY_ODD  0x08    // 奇校验
#define LCR_PARITY_EVEN 0x18    // 偶校验
#define LCR_PARITY_MARK 0x28    // 标记校验
#define LCR_PARITY_SPACE 0x38   // 空格校验
#define LCR_STOP_1      0x00    // 1个停止位
#define LCR_STOP_2      0x04    // 2个停止位(字符长度5位时为1.5个)
#define LCR_BITS_5      0x00    // 5位字符长度
#define LCR_BITS_6      0x01    // 6位字符长度
#define LCR_BITS_7      0x02    // 7位字符长度
#define LCR_BITS_8      0x03    // 8位字符长度

// LSR reg bit
#define LSR_THRE        0x20    // 发送保持寄存器空标志
#define LSR_TEMT        0x40    // 发送器空标志
#define LSR_ERROR_MASK  0x8E    // 错误位掩码

// 标准时钟频率
#define UART_CLOCK      1843200  // 1.8432MHz

typedef enum {
    UART_BITS_5 = 5,
    UART_BITS_6 = 6,
    UART_BITS_7 = 7,
    UART_BITS_8 = 8
} uart_data_bits_t;

typedef enum {
    UART_STOP_1 = 1,
    UART_STOP_2 = 2
} uart_stop_bits_t;

typedef enum {
    UART_PARITY_NONE,
    UART_PARITY_ODD,
    UART_PARITY_EVEN,
    UART_PARITY_MARK,
    UART_PARITY_SPACE
} uart_parity_t;

typedef struct {
    uint32_t baud_rate;
    uart_data_bits_t data_bits;
    uart_stop_bits_t stop_bits;
    uart_parity_t parity;
} uart_config_t;

typedef enum {
    UART_OK = 0,
    UART_TT = -1,
    UART_ERROR = -2
} uart_status_t;

const uart_config_t uart_config_115200_8n1 = {
    .baud_rate = 115200,
    .data_bits = UART_BITS_8,
    .stop_bits = UART_STOP_1,
    .parity = UART_PARITY_NONE
};

#define UART_TIMEOUT    1
void putch(char ch) {
  uint32_t timeout = UART_TIMEOUT;
  while (!(inb(LSR_REG) & LSR_THRE)) { ;
     if (--timeout == 0) break;
  }
  outb(SERIAL_PORT, ch);

  timeout = 1000;
  while (!(inb(LSR_REG) & LSR_TEMT)) {
    if (--timeout == 0) {
      break;
    }
  }
}

int uart_set_baud_rate(uint32_t baud_rate) {
    uint16_t divisor;
    uint8_t lcr;
    
    if (baud_rate == 0) {
        return -1;
    }
    
    divisor = UART_CLOCK / (16 * baud_rate);
    
    // check range
    if (divisor == 0 || divisor > 0xFFFF) {
        return -1;
    }
    
    // get current LCR value
    lcr = inb(LCR_REG);
    
    // set DLAB bit to access DLL and DLM
    outb(LCR_REG, lcr | LCR_DLAB);

    // set divisor low byte and high byte
    outb(DLL_REG, divisor & 0xFF);
    outb(DLM_REG, (divisor >> 8) & 0xFF);
    
    // restore LCR value and clear DLAB bit
    outb(LCR_REG, lcr);
    
    return 0;
}

int uart_set_line_control(uart_data_bits_t data_bits, 
                          uart_stop_bits_t stop_bits, 
                          uart_parity_t parity) {
    uint8_t lcr = 0;
    
    switch (data_bits) {
        case UART_BITS_5: lcr |= LCR_BITS_5; break;
        case UART_BITS_6: lcr |= LCR_BITS_6; break;
        case UART_BITS_7: lcr |= LCR_BITS_7; break;
        case UART_BITS_8: lcr |= LCR_BITS_8; break;
        default: return -1;
    }
    
    switch (stop_bits) {
        case UART_STOP_1: lcr |= LCR_STOP_1; break;
        case UART_STOP_2: lcr |= LCR_STOP_2; break;
        default: return -1;
    }
    
    switch (parity) {
        case UART_PARITY_NONE:  lcr |= LCR_PARITY_NONE;  break;
        case UART_PARITY_ODD:   lcr |= LCR_PARITY_ODD;   break;
        case UART_PARITY_EVEN:  lcr |= LCR_PARITY_EVEN;  break;
        case UART_PARITY_MARK:  lcr |= LCR_PARITY_MARK;  break;
        case UART_PARITY_SPACE: lcr |= LCR_PARITY_SPACE; break;
        default: return -1;
    }
    
    outb(LCR_REG, lcr);
    
    return 0;
}

int uart_init(const uart_config_t* config) {
  // 1. disable intr
  //outb(IER_REG, 0x00);

  // 2. set baud rate
  if (uart_set_baud_rate(config->baud_rate) != 0) {
    return -1;
  }

  // 3. set line control
  if (uart_set_line_control(config->data_bits,
                            config->stop_bits,
                            config->parity) != 0) {
    return -1;
  }

  // 4. enable FIFO with 14-byte threshold
  outb(FCR_REG, 0xC7); // enable FIFO, clear, 14-byte trigger level

  // 5. set modem control register
  outb(MCR_REG, 0x0B); // IRQs enabled, RTS/DSR set

  // 6. restore to normal mode
  outb(MCR_REG, 0x0F);

  return 0;
}

void halt(int code) {
  __asm__ volatile ("ebreak");
  while (1);
}

void _trm_init() {
  uint32_t *src = (uint32_t *)_data_lma;
  uint32_t *dst = (uint32_t *)_data_start;
  uint32_t len = DATA_LEN;

  memcpy(dst, src, len);

  uart_init(&uart_config_115200_8n1);

  int ret = main(mainargs);
  halt(ret);
}
