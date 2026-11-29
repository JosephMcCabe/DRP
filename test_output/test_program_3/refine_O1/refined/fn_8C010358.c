/* sh4_fn_8C010358 - _name_compare - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * i32 name_compare(ptr s1, ptr s2)
 * Equivalent to the original translation (original/fn_8C010358.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 597d6fbac96f15c6...
 *
 * Compares two NUL-terminated strings byte by byte and returns the difference
 * of the first differing (or terminating) bytes, treated as unsigned, like
 * strcmp.
 * Assumes: Callers use the R0 result (difference of the first mismatching
 * bytes as unsigned chars).
 * Assumes: The read sequence matches the original exactly, including the final
 * re-read of the byte at s2.
 */
#include "program.h"

/* strcmp-style comparison of two NUL-terminated byte strings. */
static int32_t name_compare(CPUState* cpu, uint32_t s1, uint32_t s2)
{
    uint32_t c = sh4_read8(cpu, s1) & 0xFFu;

    while (c != 0) {
        uint32_t d = sh4_read8(cpu, s2) & 0xFFu;
        if (d != c)
            break;
        s1++;
        s2++;
        c = sh4_read8(cpu, s1) & 0xFFu;
    }

    /* The original re-reads the byte at s2 here. */
    uint32_t last = sh4_read8(cpu, s2) & 0xFFu;
    return (int32_t)(c - last);
}

void sh4_fn_8C010358(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)name_compare(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
