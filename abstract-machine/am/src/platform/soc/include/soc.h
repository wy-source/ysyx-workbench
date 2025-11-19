#include <npc.h>

// SPI Flash related
// SPI register address definitions (adjust according to actual hardware)
#define SPI_BASE     0x10001000        // SPI controller base address
#define SPI_RX_REG   (SPI_BASE + 0x00) // RX data register
#define SPI_TX_REG   (SPI_BASE + 0x04) // TX data register
#define SPI_CTRL_REG (SPI_BASE + 0x10) // Control register
#define SPI_DIV_REG  (SPI_BASE + 0x14) // Divider register
#define SPI_SS_REG   (SPI_BASE + 0x18) // Slave select register

// Control register bit definitions
#define SPI_CTRL_CHAR_LEN_SHIFT 0         // Transfer length bit shift
#define SPI_CTRL_CHAR_LEN_MASK  0x7F      // Transfer length mask
#define SPI_CTRL_RX_NEG         (1 << 9)  // RX negative edge sampling
#define SPI_CTRL_TX_NEG         (1 << 10) // TX negative edge transmission
#define SPI_CTRL_LSB            (1 << 11) // LSB first
#define SPI_CTRL_IE             (1 << 12) // Interrupt enable
#define SPI_CTRL_ASS            (1 << 13) // Automatic slave select
#define SPI_CTRL_GO             (1 << 8)  // Start transfer
#define SPI_CTRL_BSY            (1 << 8)  // Busy flag (when reading)

// Flash related definitions
#define FLASH_READ_CMD  0x03 // Standard read command
#define FLASH_SLAVE_ID  0    // Flash slave ID
#define DEFAULT_SPI_DIV 1    // Default divider value

// Register read/write macros
#define REG_READ(addr)       (*(volatile uint32_t *)(addr))
#define REG_WRITE(addr, val) (*(volatile uint32_t *)(addr) = (val))

// SPI configuration structure
typedef struct {
  uint32_t div;              // Divider value
  bool     rx_neg;           // RX negative edge sampling
  bool     tx_neg;           // TX negative edge transmission
  bool     lsb_first;        // LSB first
  bool     auto_ss;          // Automatic slave select
  bool     interrupt_enable; // Interrupt enable
} spi_config_t;