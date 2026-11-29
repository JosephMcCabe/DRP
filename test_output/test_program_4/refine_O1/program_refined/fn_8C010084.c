/* sh4_fn_8C010084 - _tp_text - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 tp_text(ptr buf, u32 index, ptr text, u32 len)
 * Equivalent to the original translation (original/fn_8C010084.c) on 1900
 * generated cases (fntest seed 1; 1100 inconclusive).
 * Original sha256 d14d7bad021f7afd...
 *
 * Writes a packet header (tag | ceil-ish word count of len+4) at buf[index],
 * zeroes the following payload words, then ORs the len text bytes into them
 * little-endian; returns the index after the packet.
 * Assumes: The tag at 0x8C0100FC is a literal-pool constant; it is still read
 * via sh4_read32 to stay exact.
 * Assumes: SHLD with count (i&3)*8 is always a left shift of 0..24, so a plain
 * C shift is equivalent.
 * Assumes: When len+4 wraps (len >= 0xFFFFFFFC) the zeroing step is skipped
 * and the byte loop runs len times, as in the original.
 */
#include "program.h"

/* Writes a text packet into a word buffer: a header word (tag | word count),
 * zeroed payload words, then the text bytes packed little-endian into them.
 * Returns the index just past the packet. */
static int32_t tp_text(CPUState* cpu, uint32_t buf, uint32_t index, uint32_t text, uint32_t len)
{
    const uint32_t padded = len + 4u;
    const uint32_t words = padded >> 2;
    const uint32_t tag = sh4_read32(cpu, 0x8C0100FCu); /* literal pool constant */

    sh4_write32(cpu, buf + index * 4u, tag | words);
    const uint32_t payload = index + 1u;

    if (padded > 3u) {
        /* Clear the payload words (at least one, as the original loop does). */
        uint32_t count = words ? words : 1u;
        uint32_t addr = buf + payload * 4u;
        do {
            sh4_write32(cpu, addr, 0u);
            addr += 4u;
        } while (--count != 0u);

        if (len == 0u)
            return (int32_t)(words + payload);
    }

    /* Pack the bytes; loop structured like DT: runs len times (2^32 if len is 0). */
    uint32_t remaining = len;
    uint32_t i = 0u;
    do {
        const uint32_t addr = buf + ((i >> 2) + payload) * 4u;
        const uint32_t byte = sh4_read8(cpu, text + i) & 0xFFu;
        const uint32_t shifted = byte << ((i & 3u) * 8u);
        const uint32_t old = sh4_read32(cpu, addr);
        sh4_write32(cpu, addr, shifted | old);
        i++;
    } while (--remaining != 0u);

    return (int32_t)(words + payload);
}

void sh4_fn_8C010084(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)tp_text(cpu, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
    cpu->pc = ret;
}
