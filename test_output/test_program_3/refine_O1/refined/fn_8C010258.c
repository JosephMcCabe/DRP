/* sh4_fn_8C010258 - _list_push - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * ptr list_push(u32 item, u32 tag)
 * Equivalent to the original translation (original/fn_8C010258.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 f8c13671d5cfc973...
 *
 * Increments a global element counter and stores r5 (as a halfword) and r4
 * into the next 8-byte slot of a global array, returning the slot's address.
 * Assumes: The literal pool words at 0x8C010270/0x8C010274 hold the address of
 * the element counter and the array base; they are re-read in the original
 * order (array base read after the counter write) in case of aliasing.
 * Assumes: Entries are 8 bytes: a 16-bit tag (from r5) at offset 0 and a
 * 32-bit value (from r4) at offset 4.
 * Assumes: R0 at return is the address of the new entry, which callers read.
 */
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
