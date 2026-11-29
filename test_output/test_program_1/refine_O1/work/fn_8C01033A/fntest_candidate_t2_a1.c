/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01033A fntest_candidate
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
