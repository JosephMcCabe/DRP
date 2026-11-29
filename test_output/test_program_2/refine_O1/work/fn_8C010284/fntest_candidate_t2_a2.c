/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010284 fntest_candidate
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
