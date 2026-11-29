/* sh4_fn_8C0101E8 - _collatz_steps - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 collatz_steps(u32 n)
 * Equivalent to the original translation (original/fn_8C0101E8.c) on 2771
 * generated cases (fntest seed 1; 229 inconclusive).
 * Original sha256 1173d0cb7e417b56...
 *
 * Counts how many Collatz steps (halve if even, 3n+1 if odd) it takes for n to
 * reach 1, and returns that count.
 * Assumes: r4 is an unsigned 32-bit starting value; 3n+1 wraps modulo 2^32
 * exactly as the ADDC sequence does (its carry-out goes only to T, which is
 * not preserved).
 * Assumes: n == 0 loops forever, the same as the original.
 */
#include "program.h"

/* Number of Collatz steps needed to reach 1 from n (32-bit wrapping arithmetic). */
static uint32_t collatz_steps(uint32_t n)
{
    uint32_t steps = 0;
    while (n != 1u) {
        if ((n & 1u) == 0u)
            n >>= 1;
        else
            n = n + n * 2u + 1u; /* 3n + 1 */
        steps++;
    }
    return steps;
}

void sh4_fn_8C0101E8(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = collatz_steps(cpu->r[4]);
    cpu->pc = ret;
}
