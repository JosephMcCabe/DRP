/* sh4_fn_8C0102F8 - _triangle_signed - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * i32 triangle_signed(i32 n)
 * Equivalent to the original translation (original/fn_8C0102F8.c) on 2088
 * generated cases (fntest seed 1; 912 inconclusive).
 * Original sha256 56340829aaeb30eb...
 *
 * Returns the signed triangular number of n: 1+2+...+n for positive n,
 * -(1+2+...+|n|) for negative n, and 0 for n == 0 (with 32-bit wraparound).
 * Assumes: The guest loops (n iterations of adding 1..n, or -n iterations of
 * adding -1..n) are replaced by the closed form k(k+1)/2 computed in 64 bits
 * and truncated to 32 bits, which equals the wrapping loop sum, including n =
 * INT_MIN (k = 2^31).
 */
#include "program.h"
#include <stdint.h>

/* Sum of 1..k, truncated to 32 bits, matching the guest's wrapping loop. */
static uint32_t triangle_u32(uint32_t k)
{
    uint64_t kk = k;
    return (uint32_t)((kk * (kk + 1u)) / 2u);
}

/* n > 0 : 1 + 2 + ... + n
 * n < 0 : (-1) + (-2) + ... + n
 * n == 0: 0 */
static int32_t triangle_signed(int32_t n)
{
    if (n > 0)
        return (int32_t)triangle_u32((uint32_t)n);
    if (n < 0)
        return (int32_t)(0u - triangle_u32(0u - (uint32_t)n));
    return 0;
}

void sh4_fn_8C0102F8(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)triangle_signed((int32_t)cpu->r[4]);
    cpu->pc = ret;
}
