/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010000 fntest_candidate
#include "program.h"

/* Packs the NUL-terminated byte string at src into word_count little-endian
 * 32-bit words at dst (zeroed first). Returns the number of bytes packed,
 * or the buffer's byte capacity if it filled up. */
static int32_t tp_pack(CPUState* cpu, uint32_t src, uint32_t dst, uint32_t word_count)
{
    if (word_count == 0)
        return 0;

    const uint32_t capacity = word_count << 2;   /* bytes */

    /* Clear the destination words. */
    uint32_t count = ((capacity - 4u) >> 2) + 1u;
    uint32_t p = dst;
    do {
        sh4_write32(cpu, p, 0);
        p += 4;
    } while (--count != 0);

    uint32_t c = sh4_read8(cpu, src);
    if (c == 0)
        return 0;
    if (capacity == 0)
        return (int32_t)capacity;
    src++;

    uint32_t index = 0;
    uint32_t remaining = capacity;
    for (;;) {
        uint32_t addr = (index & ~3u) + dst;
        uint32_t shift = (index & 3u) * 8u;
        uint32_t value = (c & 0xFFu) << shift;
        sh4_write32(cpu, addr, sh4_read32(cpu, addr) | value);
        c = sh4_read8(cpu, src);
        src++;
        index++;
        if (c == 0)
            return (int32_t)index;
        if (--remaining == 0)
            return (int32_t)capacity;
    }
}

void sh4_fn_8C010000(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)tp_pack(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
