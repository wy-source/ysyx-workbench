/***************************************************************************************
* Copyright (c) 2014-2022 Zihao Yu, Nanjing University
*
* NPC is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

#include <memory/host.h>
#include <memory/paddr.h>
#include <device/mmio.h>
#include <isa.h>

#if   defined(CONFIG_PMEM_MALLOC)
static uint8_t *pmem = NULL;
#else // CONFIG_PMEM_GARRAY
static uint8_t pmem[CONFIG_MSIZE] PG_ALIGN = {};
#endif

uint8_t* guest_to_host(paddr_t paddr) { return pmem + paddr - CONFIG_MBASE; }
paddr_t host_to_guest(uint8_t *haddr) { return haddr - pmem + CONFIG_MBASE; }

static word_t pmem_read(paddr_t addr, int len) {
  word_t ret = host_read(guest_to_host(addr), len);
  return ret;
}

static void pmem_write(paddr_t addr, int len, word_t data) {
  host_write(guest_to_host(addr), len, data);
}

static void out_of_bound(paddr_t addr) {
  panic("address = " FMT_PADDR " is out of bound of pmem [" FMT_PADDR ", " FMT_PADDR "] at pc = " FMT_WORD,
      addr, PMEM_LEFT, PMEM_RIGHT, cpu.pc);
}

void init_mem() {
#if   defined(CONFIG_PMEM_MALLOC)
  pmem = malloc(CONFIG_MSIZE);
  assert(pmem);
#endif
  IFDEF(CONFIG_MEM_RANDOM, memset(pmem, rand(), CONFIG_MSIZE));
  Log("physical memory area [" FMT_PADDR ", " FMT_PADDR "]", PMEM_LEFT, PMEM_RIGHT);
}

word_t paddr_read(paddr_t addr, int len) {
  IFDEF(CONFIG_MTRACE, log_mtrace(addr, len, 0, 0));
  if (likely(in_pmem(addr))) return pmem_read(addr, len);
  IFDEF(CONFIG_DEVICE, return mmio_read(addr, len));
  out_of_bound(addr);
  return 0;
}

void paddr_write(paddr_t addr, int len, word_t data) {
  IFDEF(CONFIG_MTRACE, log_mtrace(addr, len, 1, data));
  if (likely(in_pmem(addr))) { pmem_write(addr, len, data); return; }
  IFDEF(CONFIG_DEVICE, mmio_write(addr, len, data); return);
  out_of_bound(addr);
}

#define BYTES(mask) ({       \
  (mask == 0b0001) ? 1 :     \
  (mask == 0b0011) ? 2 :     \
  (mask == 0b0111) ? 3 :     \
  (mask == 0b1111) ? 4 : 0;  \
})

// mask not really work for mem read which said in ysyx webpage
int npc_pmem_read(int raddr, char rmask) {
  if (likely(in_pmem(raddr))) {
    IFDEF(CONFIG_MTRACE, log_mtrace(raddr&~0x3u, rmask, 0, 0));
    return pmem_read(raddr&~0x3u, 4);
  }
  // for dev mem read, it looks different..
  // IFDEF(CONFIG_DEVICE, 
  //   paddr_t base_addr = raddr & ~0x3u;
  //   uint32_t val = 0;
  //   if (rmask & 0x1u) val = mmio_read(base_addr + 0, 1);
  //   if (rmask & 0x2u) val |= ((mmio_read(base_addr + 1, 1)) << 8 & 0xFFu);
  //   if (rmask & 0x4u) val |= ((mmio_read(base_addr + 2, 1)) << 16 & 0xFFu);
  //   if (rmask & 0x8u) val |= ((mmio_read(base_addr + 3, 1)) << 24 & 0xFFu);
  //   return val;
  // );
  IFDEF(CONFIG_DEVICE, return mmio_read(raddr, 4));
  out_of_bound(raddr);
  return 0;
}

void npc_pmem_write(int waddr, int wdata, unsigned char wmask) {
  if (likely(in_pmem(waddr))) {
    IFDEF(CONFIG_MTRACE, log_mtrace(waddr&~0x3u, wmask, 1, wdata));
    paddr_t base_addr = waddr & ~0x3u;
    if (wmask & 0x1u) pmem_write(base_addr + 0, 1, (wdata >> 0) & 0xFFu);
    if (wmask & 0x2u) pmem_write(base_addr + 1, 1, (wdata >> 8) & 0xFFu);
    if (wmask & 0x4u) pmem_write(base_addr + 2, 1, (wdata >> 16) & 0xFFu);
    if (wmask & 0x8u) pmem_write(base_addr + 3, 1, (wdata >> 24) & 0xFFu);
    return;
  }
  IFDEF(CONFIG_DEVICE, 
    paddr_t base_addr = waddr & ~0x3u;
    if (wmask & 0x1u) mmio_write(base_addr + 0, 1, (wdata >> 0) & 0xFFu);
    if (wmask & 0x2u) mmio_write(base_addr + 1, 1, (wdata >> 8) & 0xFFu);
    if (wmask & 0x4u) mmio_write(base_addr + 2, 1, (wdata >> 16) & 0xFFu);
    if (wmask & 0x8u) mmio_write(base_addr + 3, 1, (wdata >> 24) & 0xFFu);
    return;
  );
  out_of_bound(waddr);
}