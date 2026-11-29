/* sh4_fn_8C0101FC - _rt_div7 - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 rt_div7(i32 x)
 * Equivalent to the original translation (original/fn_8C0101FC.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 4de6448aee49228b...
 *
 * Runtime helper computing x / 7 for a signed 32-bit integer (truncating
 * toward zero) via a multiply-high by a magic constant, a shift and a sign
 * correction.
 * Assumes: The literal-pool word at 0x8C010210 is read at run time rather than
 * hard-coded, to stay exact even if it differs from the usual 0x92492493.
 */
#include "program.h"

/* Signed division by 7 using a multiply-high by a magic constant
 * (loaded from the literal pool, normally 0x92492493). */
static int32_t rt_div7(CPUState* cpu, int32_t x)
{
    const uint32_t magic = sh4_read32(cpu, 0x8C010210u);
    const uint32_t hi = (uint32_t)((uint64_t)((int64_t)x * (int64_t)(int32_t)magic) >> 32);
    const uint32_t sum = hi + (uint32_t)x;
    /* arithmetic shift right by 2, done with unsigned operations */
    uint32_t q = (sum >> 2) | ((sum & 0x80000000u) ? 0xC0000000u : 0u);
    /* round toward zero: add 1 when x is negative */
    q += (uint32_t)x >> 31;
    return (int32_t)q;
}

void sh4_fn_8C0101FC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_div7(cpu, (int32_t)cpu->r[4]);
    cpu->pc = ret;
}
