ENTRY(_start)
PHDRS { text PT_LOAD; data PT_LOAD; }

MEMORY {
    MROM : ORIGIN = 0x20000000, LENGTH = 4K    /* ROM region*/
    FLASH : ORIGIN = 0x30000000, LENGTH = 256M    /* FLASH region*/
    SRAM : ORIGIN = 0x0f000000, LENGTH = 8K    /* SRAM region*/
    PSRAM : ORIGIN = 0x80000000, LENGTH = 4M    /* PSRAM region*/
}

SECTIONS {
  /* _pmem_start and _entry_offset are defined in LDFLAGS */
  .text : {
    *(entry)
    *(.text*)
  } > FLASH : text
  etext = .;
  _etext = .;

  .rodata : {
    *(.rodata*)
  } > FLASH : text

  .data : ALIGN(4) {
    _data_start = .;
    *(.data*)
    *(.gnu.linkonce.d.*)
    *(.sdata*)
    *(.srodata*)
    *(.gnu.linkonce.s.*)
  } > PSRAM AT > FLASH : data
  edata = .;
  _data_end = .;
  _data_lma = LOADADDR(.data);
  _data_len = _data_end - _data_start;

  .bss (NOLOAD): ALIGN(4) {
    _bss_start = .;
    *(.bss*)
    *(.sbss*)
    *(.scommon)
    _bss_end = .;
  } > PSRAM

  .dload_in_sram (NOLOAD): ALIGN(4) {
        _sram_code_start = .;
        . = . + 1K; /* reserve 1K */
        _sram_code_end = .;
  } > PSRAM

  _heap_start = _sram_code_end;

 .stack (NOLOAD): ALIGN(4) {
    _stack_top = ORIGIN(PSRAM);
    _stack_size = LENGTH(PSRAM);          /* 8KB */
    . = _stack_top + _stack_size;  /* Define stack size as 8KB */
    _stack_pointer = .;
  } > PSRAM

  end = .;
  _end = .;

}
