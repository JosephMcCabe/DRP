/* sh4_fn_8C010000 - _tp_pack - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 tp_pack(ptr src, ptr dst, u32 nwords)
 * Equivalent to the original translation (original/fn_8C010000.c) on 1767
 * generated cases (fntest seed 1; 1233 inconclusive).
 * Original sha256 ef16ba370bfa75c1...
 *
 * Clears nwords words at dst, then packs bytes from the NUL-terminated string
 * src into them (little-endian, four per word) up to nwords*4 bytes, returning
 * the number of bytes packed.
 * Assumes: r4 is a byte-string pointer, r5 a word array, r6 its length in
 * words
 * Assumes: SHLD count is always 0..24 (positive), so it is a plain left shift
 * Assumes: Result returned in R0 for fidelity even though callers ignore it;
 * R8 save/restore is stack-frame only
 */
#include "program.h"

/* Packs a NUL-terminated byte string into little-endian 32-bit words.
 * dst[0..nwords-1] is cleared first, then bytes are OR-ed in, four per word,
 * until the terminator or until nwords*4 bytes have been stored.
 * Returns the number of bytes packed (capacity in bytes if it filled up). */
static uint32_t tp_pack(CPUState* cpu, uint32_t src, uint32_t dst, uint32_t nwords)
{
    if (nwords == 0)
        return 0;

    const uint32_t capacity = nwords << 2; /* bytes, may wrap like the guest */

    /* Clear the destination words. */
    uint32_t count = ((capacity - 4u) >> 2) + 1u;
    uint32_t p = dst;
    do {
        sh4_write32(cpu, p, 0);
        p += 4u;
    } while (--count != 0);

    uint8_t c = (uint8_t)sh4_read8(cpu, src);
    if (c == 0)
        return 0;
    if (capacity == 0)
        return 0;
    src++;

    uint32_t i = 0;
    for (;;) {
        const uint32_t addr = dst + (i & ~3u);
        const uint32_t bits = (uint32_t)c << ((i & 3u) * 8u);
        sh4_write32(cpu, addr, sh4_read32(cpu, addr) | bits);
        c = (uint8_t)sh4_read8(cpu, src);
        src++;
        i++;
        if (c == 0)
            return i;
        if (i == capacity)
            return capacity;
    }
}

void sh4_fn_8C010000(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = tp_pack(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
