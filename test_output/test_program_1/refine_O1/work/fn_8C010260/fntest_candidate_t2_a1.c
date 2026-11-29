/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010260 fntest_candidate
#include "program.h"

/* High 32 bits of an unsigned 32x32 product (DMULU.L / STS MACH). */
static uint32_t mul_high(uint32_t a, uint32_t b)
{
    return (uint32_t)(((uint64_t)a * b) >> 32);
}

/* x mod 255 via reciprocal multiplication: q = (x * K) >> 39, x - q * 255. */
static uint32_t reduce255(uint32_t x, uint32_t recip)
{
    uint32_t q = mul_high(x, recip) >> 7;
    return x - ((q << 8) - q);
}

static uint32_t rt_fletcher(CPUState* cpu, uint32_t data, uint32_t length)
{
    uint32_t sum_a = 1;
    uint32_t sum_b = 0;

    if (length != 0) {
        /* Literal-pool constant (reciprocal of 255). */
        const uint32_t recip = sh4_read32(cpu, 0x8C0102B0u);
        uint32_t remaining = length;
        do {
            uint32_t byte = sh4_read8(cpu, data) & 0xFFu;
            data++;
            sum_a = reduce255(byte + sum_a, recip);
            sum_b = reduce255(sum_a + sum_b, recip);
            remaining--;
        } while (remaining != 0);
    }

    return (sum_b << 16) | sum_a;
}

void sh4_fn_8C010260(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = rt_fletcher(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
