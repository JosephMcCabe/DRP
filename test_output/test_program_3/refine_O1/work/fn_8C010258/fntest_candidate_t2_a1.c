/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010258 fntest_candidate
#include "program.h"

/* Appends an 8-byte entry {u16 tag; pad; u32 item} to a global array and
 * returns the guest address of the new entry. */
static uint32_t list_push(CPUState* cpu, uint32_t item, uint32_t tag) {
    const uint32_t count_addr = sh4_read32(cpu, 0x8C010270u); /* literal pool: &count */
    const uint32_t index = sh4_read32(cpu, count_addr);
    sh4_write32(cpu, count_addr, index + 1u);

    const uint32_t array_base = sh4_read32(cpu, 0x8C010274u); /* literal pool: array */
    const uint32_t entry = array_base + index * 8u;
    sh4_write16(cpu, entry, tag);
    sh4_write32(cpu, entry + 4u, item);
    return entry;
}

void sh4_fn_8C010258(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = list_push(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
