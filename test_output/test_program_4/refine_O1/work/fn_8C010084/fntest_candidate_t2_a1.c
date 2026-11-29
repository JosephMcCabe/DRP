/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010084 fntest_candidate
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
