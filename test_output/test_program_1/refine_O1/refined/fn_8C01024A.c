/* sh4_fn_8C01024A - _rt_fill - refined by refine.py (claude-opus-5-5), Tier 2
 * void rt_fill(ptr dest, u32 count, u32 seed)
 * Equivalent to the original translation (original/fn_8C01024A.c) on 1775
 * generated cases (fntest seed 1; 1225 inconclusive).
 * Original sha256 a1ec64cf86a78931...
 *
 * Fills count bytes starting at dest with a byte pattern starting at seed and
 * increasing by 7 each byte (wrapping mod 256).
 * Assumes: r5 is an unsigned byte count; zero means no writes (DT loop runs
 * count times for nonzero count)
 * Assumes: R0 is not read by callers, so the function is void
 */
#include "program.h"

/* Fill count bytes at dest with the sequence seed, seed+7, seed+14, ... (mod 256). */
static void rt_fill(CPUState* cpu, uint32_t dest, uint32_t count, uint32_t seed)
{
    uint8_t value = (uint8_t)seed;
    while (count != 0) {
        sh4_write8(cpu, dest, value);
        dest++;
        value = (uint8_t)(value + 7u);
        count--;
    }
}

void sh4_fn_8C01024A(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    rt_fill(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
