/* sh4_fn_8C010284 - _digit_sum - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 digit_sum(u32 value)
 * Equivalent to the original translation (original/fn_8C010284.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 2c165b502eac7eac...
 *
 * Returns the sum of the decimal digits of the unsigned argument in R4, using
 * a multiply-high reciprocal to divide by 10 on each iteration.
 * Assumes: The literal at 0x8C0102B4 is the divide-by-10 magic constant; it is
 * still read from guest memory so the result matches whatever value is there.
 * Assumes: Arithmetic is done in uint32_t with the same wraparound as the
 * original.
 * Assumes: Attempt 1 failed only because <stdbool.h> was not included; this
 * version adds the include.
 */
#include "program.h"
#include <stdbool.h>
#include <stdint.h>

/* Sum of the decimal digits of an unsigned value. */
static uint32_t digit_sum(CPUState* cpu, uint32_t value)
{
    if (value == 0)
        return 0;

    /* Reciprocal multiplier for division by 10 (normally 0xCCCCCCCD), loaded from the literal pool. */
    const uint32_t recip10 = sh4_read32(cpu, 0x8C0102B4u);
    uint32_t sum = 0;
    uint32_t n = value;
    for (;;) {
        uint32_t quotient = (uint32_t)(((uint64_t)n * recip10) >> 32) >> 3;
        sum += n - quotient * 10u;
        bool more = n > 9u;
        n = quotient;
        if (!more)
            break;
    }
    return sum;
}

void sh4_fn_8C010284(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = digit_sum(cpu, cpu->r[4]);
    cpu->pc = ret;
}
