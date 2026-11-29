/* sh4_fn_8C0102B8 - _reverse_digits - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 reverse_digits(u32 value)
 * Equivalent to the original translation (original/fn_8C0102B8.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 561f224f4e86374a...
 *
 * Returns the number formed by reversing the decimal digits of the unsigned
 * argument (0 returns 0), using a multiply-by-reciprocal division by 10.
 * Assumes: The literal at 0x8C0102F4 is read from guest memory as the original
 * does (expected 0xCCCCCCCD, i.e. division by 10 via multiply-high and >>3).
 * Assumes: r4 is an unsigned 32-bit value.
 */
#include "program.h"
#include <stdint.h>
#include <stdbool.h>

/* Reverses the decimal digits of an unsigned value: 1230 -> 321. */
static uint32_t reverse_digits(CPUState* cpu, uint32_t value)
{
    if (value == 0)
        return 0;

    /* Reciprocal-of-ten constant from the literal pool (0xCCCCCCCD in the original). */
    const uint32_t recip10 = sh4_read32(cpu, 0x8C0102F4u);
    uint32_t reversed = 0;
    uint32_t n = value;
    for (;;) {
        uint32_t quotient = (uint32_t)(((uint64_t)n * recip10) >> 32) >> 3;
        uint32_t digit = n - quotient * 10u;
        reversed = reversed * 10u + digit;
        bool more = n > 9u;
        n = quotient;
        if (!more)
            break;
    }
    return reversed;
}

void sh4_fn_8C0102B8(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = reverse_digits(cpu, cpu->r[4]);
    cpu->pc = ret;
}
