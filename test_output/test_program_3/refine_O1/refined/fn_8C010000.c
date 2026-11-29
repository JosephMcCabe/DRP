/* sh4_fn_8C010000 - _tp_pack - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 tp_pack(ptr src, ptr dst, u32 word_count)
 * Equivalent to the original translation (original/fn_8C010000.c) on 1767
 * generated cases (fntest seed 1; 1233 inconclusive).
 * Original sha256 bca6f2823a5a776b...
 *
 * Zeroes word_count words at dst, then packs the NUL-terminated string at src
 * into them four bytes per word (little-endian byte order), stopping at the
 * terminator or when the buffer is full; returns the number of bytes packed.
 * Assumes: r4 is a byte string, r5 a word buffer, r6 its size in 32-bit words
 * Assumes: Saving r8 on the stack is the function's own frame and is not
 * reproduced
 * Assumes: R0 result is returned anyway (harmless even though callers ignore
 * it)
 */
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
