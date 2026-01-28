ENTRY(_start)
PHDRS { boot PT_LOAD; text PT_LOAD; data PT_LOAD; }

MEMORY {
    SRAM : ORIGIN = 0x0f000000, LENGTH = 8K    /* SRAM region*/
    MROM : ORIGIN = 0x20000000, LENGTH = 4K    /* ROM region*/
    FLASH : ORIGIN = 0x30000000, LENGTH = 256M    /* FLASH region*/
    PSRAM : ORIGIN = 0x80000000, LENGTH = 4M    /* PSRAM region*/
}

SECTIONS {
  .boot : {
    KEEP(*(.boot))
  } > FLASH : boot

  /* _pmem_start and _entry_offset are defined in LDFLAGS */
  .text : {
    _text_start = .;
    *(entry)
    *(.text*)
  } > PSRAM AT > FLASH : text
  etext = .;
  _etext = .;
  _text_lma = LOADADDR(.text);

  .rodata : {
    _rodata_start = .;
    *(.rodata*)
  } > PSRAM AT > FLASH : data
  erodata = .;
  _erodata = .;
  _rodata_lma = LOADADDR(.rodata);

  .data : ALIGN(4) {
    _data_start = .;
    *(.data*)
    *(.data.extra)
    *(.gnu.linkonce.d.*)
    *(.sdata*)
    *(.srodata*)
    *(.gnu.linkonce.s.*)
  } > PSRAM AT > FLASH : data
  edata = .;
  _data_end = .;
  _data_lma = LOADADDR(.data);
  _data_len = _data_end - _data_start;

  _data_extra_start = ADDR(.data.extra);
  _edata_extra      = ADDR(.data.extra) + SIZEOF(.data.extra);
  _data_extra_lma   = LOADADDR(.data.extra);

  .bss (NOLOAD): ALIGN(4) {
    _bss_start = .;
    *(.bss*)
    *(.sbss*)
    *(.scommon)
    _bss_end = .;
  } > PSRAM

  /* .dload_in_sram (NOLOAD): ALIGN(4) {
        _sram_code_start = .;
        . = . + 1K;
        _sram_code_end = .;
  } > SRAM

 */
  _heap_start = _bss_end;

 .stack (NOLOAD): ALIGN(4) {
    _stack_top = ORIGIN(SRAM);
    _stack_size = LENGTH(SRAM);          /* 8KB */
    . = _stack_top + _stack_size;  /* Define stack size as 8KB */
    _stack_pointer = .;
  } > SRAM

  end = .;
  _end = .;

}
