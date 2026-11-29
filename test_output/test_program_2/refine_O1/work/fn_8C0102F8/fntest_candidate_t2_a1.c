/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0102F8 fntest_candidate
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
