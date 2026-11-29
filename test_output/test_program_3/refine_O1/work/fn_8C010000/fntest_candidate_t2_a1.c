/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010000 fntest_candidate
#include "program.h"

/* Packs a NUL-terminated byte string into little-endian 32-bit words:
 * byte i goes into bits (i%4)*8 of word i/4. The destination is zeroed first.
 * Returns the number of bytes packed (the byte capacity if the string is longer). */
static uint32_t tp_pack(CPUState* cpu, uint32_t src, uint32_t dst, uint32_t word_count)
{
    if (word_count == 0)
        return 0;

    uint32_t byte_capacity = word_count << 2;

    /* Clear the destination words (do-while, as the DT loop does). */
    uint32_t clear_count = ((byte_capacity - 4u) >> 2) + 1u;
    uint32_t p = dst;
    do {
        sh4_write32(cpu, p, 0);
        p += 4;
    } while (--clear_count != 0);

    uint32_t c = sh4_read8(cpu, src);
    if (c == 0)
        return 0;
    if (byte_capacity == 0)
        return byte_capacity;

    uint32_t remaining = byte_capacity;
    uint32_t i = 0;
    for (;;) {
        uint32_t word_addr = (i & ~3u) + dst;
        uint32_t bits = (c & 0xFFu) << ((i & 3u) * 8u);
        uint32_t old = sh4_read32(cpu, word_addr);
        sh4_write32(cpu, word_addr, bits | old);
        c = sh4_read8(cpu, src + 1u + i);
        i++;
        if (c == 0)
            return i;
        if (--remaining == 0)
            return byte_capacity;
    }
}

void sh4_fn_8C010000(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = tp_pack(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
