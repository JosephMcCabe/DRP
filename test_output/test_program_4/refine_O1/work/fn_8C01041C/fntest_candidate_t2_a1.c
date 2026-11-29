/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01041C fntest_candidate
#include "program.h"

/* Bit-by-bit integer square root. The two starting constants live in the
 * function's literal pool and are read from guest memory as the original does. */
static uint32_t isqrt32(CPUState* cpu, uint32_t value)
{
    uint32_t limit = sh4_read32(cpu, 0x8C010458u);
    uint32_t bit;

    if (value > limit) {
        bit = sh4_read32(cpu, 0x8C01045Cu);
    } else {
        /* Find the highest power of four not exceeding value. */
        bit = limit + 1u;
        do {
            bit >>= 2;
        } while (value < bit);
        if (bit == 0)
            return 0;
    }

    uint32_t result = 0;
    do {
        uint32_t trial = result + bit;
        if (trial > value) {
            result >>= 1;
        } else {
            value -= trial;
            result = (result >> 1) + bit;
        }
        bit >>= 2;
    } while (bit != 0);
    return result;
}

void sh4_fn_8C01041C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = isqrt32(cpu, cpu->r[4]);
    cpu->pc = ret;
}
