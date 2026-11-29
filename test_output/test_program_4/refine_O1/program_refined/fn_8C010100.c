/* sh4_fn_8C010100 - _make_data - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * void make_data(ptr dst, u32 count, u32 seed)
 * Equivalent to the original translation (original/fn_8C010100.c) on 1546
 * generated cases (fntest seed 1; 1454 inconclusive).
 * Original sha256 14c340e8774ffb31...
 *
 * Fills count bytes at dst with pseudo-random data from a linear congruential
 * generator seeded with seed, storing bits 16-23 of each new state.
 * Assumes: The multiplier (32-bit at 0x8C010120) and increment (sign-extended
 * 16-bit at 0x8C01011E) are kept as guest memory reads at the same points as
 * the original, in case the destination buffer overlaps the literal pool.
 * Assumes: count is treated as an unsigned loop count; count 0 writes nothing
 * (a decrement-and-test loop guarded by TST).
 */
#include "program.h"

/* Fills dst[0..count) with bytes from a linear congruential generator:
 * seed = seed * MUL + INC; byte = bits 16..23 of seed.
 * MUL and INC live in the function's literal pool and are read from guest
 * memory just as the original does: the multiplier once, the 16-bit
 * (sign-extended) increment on every iteration. */
static void make_data(CPUState* cpu, uint32_t dst, uint32_t count, uint32_t seed)
{
    if (count == 0)
        return;

    const uint32_t multiplier = sh4_read32(cpu, 0x8C010120u);
    do {
        const uint32_t increment = (uint32_t)(int32_t)(int16_t)(uint16_t)sh4_read16(cpu, 0x8C01011Eu);
        seed = seed * multiplier + increment;
        sh4_write8(cpu, dst, seed >> 16);
        dst++;
        count--;
    } while (count != 0);
}

void sh4_fn_8C010100(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    make_data(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
