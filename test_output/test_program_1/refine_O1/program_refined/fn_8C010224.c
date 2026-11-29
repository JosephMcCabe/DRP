/* sh4_fn_8C010224 - _rt_dot_int - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * i32 rt_dot_int(ptr a, ptr b, u32 count)
 * Equivalent to the original translation (original/fn_8C010224.c) on 1850
 * generated cases (fntest seed 1; 1150 inconclusive).
 * Original sha256 7e5a8964d0faf134...
 *
 * Returns the wrapping 32-bit sum of a[i]*b[i] over count elements of two int
 * arrays; returns 0 when count is 0.
 * Assumes: r4 and r5 point to arrays of 32-bit integers, r6 is the element
 * count
 * Assumes: Iteration count is ((n-1) mod 2^30)+1, reproducing the guest's
 * shift arithmetic for huge counts
 * Assumes: Reads stay in the original interleaved order a[i], b[i]
 */
#include "program.h"

/* Integer dot product of two arrays of 32-bit words. */
static int32_t rt_dot_int(CPUState* cpu, uint32_t a, uint32_t b, uint32_t count)
{
    if (count == 0)
        return 0;

    /* The guest computes ((count << 2) - 4) >> 2 + 1, i.e. the count
       reduced to 30 bits (with 0 mod 2^30 meaning 2^30). */
    uint32_t iterations = ((count - 1u) & 0x3FFFFFFFu) + 1u;
    uint32_t sum = 0;

    do {
        uint32_t x = sh4_read32(cpu, a);
        uint32_t y = sh4_read32(cpu, b);
        a += 4;
        b += 4;
        sum += x * y;
    } while (--iterations != 0);

    return (int32_t)sum;
}

void sh4_fn_8C010224(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_dot_int(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
