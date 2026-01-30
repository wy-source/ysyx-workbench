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
    KEEP(*start.o(.boot))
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
    *(.srodata*)
    erodata = .;
    _erodata = .;
    _rodata_lma = LOADADDR(.rodata);
  } > PSRAM AT > FLASH : data

  .data : ALIGN(4) {
    _data_start = .;
    *(.data*)
    *(.gnu.linkonce.d.*)
    *(.sdata*)
    *(.gnu.linkonce.s.*)
/*rt thread */
     __fsymtab_start = .;
     KEEP(*(FSymTab))
     __fsymtab_end = .;
     . = ALIGN(8);
     __vsymtab_start = .;
     KEEP(*(VSymTab))
     __vsymtab_end = .;
     . = ALIGN(8);
 
     /* section information for initial. */
     . = ALIGN(8);
     __rt_init_start = .;
     KEEP(*(SORT(.rti_fn*)))
     __rt_init_end = .;
     . = ALIGN(8);
 
     __rt_utest_tc_tab_start = .;
     KEEP(*(UtestTcTab))
     __rt_utest_tc_tab_end = .;
 
     . = ALIGN(8);
     __am_apps_data_start = .;
     *(__am_apps.data*)
     *(__am_apps.sdata*)
     __am_apps_data_end = .;
     . = ALIGN(8);
/*rt thread end*/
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
