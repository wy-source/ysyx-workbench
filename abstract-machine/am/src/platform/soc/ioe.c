#include <am.h>
#include <klib-macros.h>
#include <klib.h>
#include <soc.h>

int spi_init(const spi_config_t *config);

bool ioe_init() { return spi_init(NULL); }