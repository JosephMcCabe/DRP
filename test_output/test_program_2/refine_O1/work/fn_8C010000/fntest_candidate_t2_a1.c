/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010000 fntest_candidate
#include "program.h"

/* Packs a NUL-terminated byte string into little-endian 32-bit words.
 * dst (word_count words) is cleared first, then each byte of src is ORed
 * into byte (i & 3) of word (i / 4). Returns the number of bytes packed,
 * or the capacity in bytes when the buffer fills up first. */
static int32_t tp_pack(CPUState* cpu, uint32_t src, uint32_t dst, uint32_t word_count)
{
    if (word_count == 0)
        return 0;

    const uint32_t capacity = word_count << 2; /* in bytes */

    /* Clear the destination buffer. */
    uint32_t words = ((capacity - 4u) >> 2) + 1u;
    uint32_t p = dst;
    do {
        sh4_write32(cpu, p, 0);
        p += 4;
    } while (--words != 0);

    uint32_t c = sh4_read8(cpu, src);
    if (c == 0)
        return 0;
    if (capacity == 0)
        return (int32_t)capacity;

    uint32_t next = src + 1;
    uint32_t remaining = capacity;
    uint32_t i = 0;
    do {
        const uint32_t addr = dst + (i & ~3u);
        const uint32_t shifted = (c & 0xFFu) << ((i & 3u) * 8u);
        const uint32_t old = sh4_read32(cpu, addr);
        sh4_write32(cpu, addr, shifted | old);
        c = sh4_read8(cpu, next);
        next++;
        i++;
        if (c == 0)
            return (int32_t)i;
    } while (--remaining != 0);

    return (int32_t)capacity;
}

void sh4_fn_8C010000(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)tp_pack(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
