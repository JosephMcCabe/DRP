/* sh4_fn_8C01033A - _rt_pack - refined by refine.py (claude-opus-5-5), Tier 2
 * void rt_pack(ptr src, ptr dst, u32 word_count)
 * Equivalent to the original translation (original/fn_8C01033A.c) on 1767
 * generated cases (fntest seed 1; 1233 inconclusive).
 * Original sha256 0d4a638cd24dc950...
 *
 * Clears word_count 32-bit words at dst and then packs the NUL-terminated byte
 * string at src into them four bytes per word (little-endian), stopping at the
 * terminator or after word_count*4 bytes.
 * Assumes: T is always 1 at the top of the packing loop (SETT before entry and
 * in the loop's delay slot), so SUBC computes p - src - 1, the byte offset
 * Assumes: The SHLD count is always 0, 8, 16 or 24, so it is a plain left
 * shift
 * Assumes: R8 is only saved/restored around use as the constant -4; no caller
 * reads R0
 */
#include "program.h"

/* Zero word_count words at dst, then pack the NUL-terminated byte string at
 * src into them, little-endian, 4 bytes per word, at most word_count*4 bytes. */
static void rt_pack(CPUState* cpu, uint32_t src, uint32_t dst, uint32_t word_count)
{
    if (word_count == 0)
        return;

    const uint32_t byte_limit = word_count << 2;

    /* Clear the destination (count computed exactly as the guest code does). */
    uint32_t clear_count = ((byte_limit - 4u) >> 2) + 1u;
    uint32_t addr = dst;
    do {
        sh4_write32(cpu, addr, 0);
        addr += 4;
    } while (--clear_count != 0);

    uint32_t ch = sh4_read8(cpu, src);
    if (ch == 0 || byte_limit == 0)
        return;

    uint32_t remaining = byte_limit;
    for (uint32_t offset = 0;; offset++) {
        const uint32_t word_addr = dst + (offset & ~3u);
        const uint32_t shift = (offset & 3u) * 8u;
        const uint32_t packed = sh4_read32(cpu, word_addr) | ((ch & 0xFFu) << shift);
        sh4_write32(cpu, word_addr, packed);

        ch = sh4_read8(cpu, src + offset + 1u);
        if (ch == 0)
            break;
        if (--remaining == 0)
            break;
    }
}

void sh4_fn_8C01033A(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    rt_pack(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
