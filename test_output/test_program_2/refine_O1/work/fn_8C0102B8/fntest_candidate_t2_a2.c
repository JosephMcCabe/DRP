/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0102B8 fntest_candidate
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
