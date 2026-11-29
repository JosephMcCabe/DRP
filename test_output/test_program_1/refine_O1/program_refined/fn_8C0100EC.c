/* sh4_fn_8C0100EC - _rt_cmp64 - refined by refine.py (claude-opus-5-5), Tier 2
 * i32 rt_cmp64(u32 a_lo, i32 a_hi, u32 b_lo, i32 b_hi)
 * Equivalent to the original translation (original/fn_8C0100EC.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 28423d2106901ba2...
 *
 * Compares two signed 64-bit integers (R5:R4 vs R7:R6) and returns 1, 0 or -1
 * for greater, equal or less.
 * Assumes: The two 64-bit operands are passed as R5:R4 (high:low) and R7:R6
 * (high:low), as GCC's SH ABI does for long long.
 * Assumes: The compile error came from using bool without including
 * <stdbool.h>; the include is now added.
 */
#include "program.h"
#include <stdint.h>
#include <stdbool.h>

/* Signed 64-bit three-way compare: a = a_hi:a_lo, b = b_hi:b_lo.
 * Returns 1 if a > b, -1 if a < b, 0 if equal. */
static int32_t rt_cmp64(uint32_t a_lo, int32_t a_hi, uint32_t b_lo, int32_t b_hi)
{
    bool b_greater = (a_hi == b_hi) ? (b_lo > a_lo) : (b_hi > a_hi);
    bool a_greater = (a_hi == b_hi) ? (a_lo > b_lo) : (a_hi > b_hi);
    return (int32_t)a_greater - (int32_t)b_greater;
}

void sh4_fn_8C0100EC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)rt_cmp64(cpu->r[4], (int32_t)cpu->r[5], cpu->r[6], (int32_t)cpu->r[7]);
    cpu->pc = ret;
}
