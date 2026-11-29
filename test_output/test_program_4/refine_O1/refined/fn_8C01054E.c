/* sh4_fn_8C01054E - _next_power_of_two - refined by refine.py
 * (claude-opus-5-5), Tier 2
 * u32 next_power_of_two(u32 value)
 * Equivalent to the original translation (original/fn_8C01054E.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 99b5a2d920e457bf...
 *
 * Rounds an unsigned value up to the next power of two by smearing the highest
 * set bit of value-1 to the right and adding 1; inputs 0 and 1 return 1.
 * Assumes: The comparison is unsigned (CMP/HI), so the argument is treated as
 * uint32_t.
 * Assumes: Inputs above 0x80000000 wrap to 0, as in the original.
 */
#include "program.h"

/* Smallest power of two >= value; values 0 and 1 give 1. */
static uint32_t next_power_of_two(uint32_t value)
{
    if (value <= 1u)
        return 1u;

    uint32_t v = value - 1u;
    v |= v >> 1;
    v |= v >> 2;
    v |= v >> 4;
    v |= v >> 8;
    v |= v >> 16;
    return v + 1u;
}

void sh4_fn_8C01054E(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = next_power_of_two(cpu->r[4]);
    cpu->pc = ret;
}
