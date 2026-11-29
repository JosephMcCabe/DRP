/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01020E fntest_candidate
#include "program.h"

static int32_t power_mod(CPUState* cpu, uint32_t base, uint32_t exponent, uint32_t modulus)
{
    const uint32_t udiv_fn = sh4_read32(cpu, 0x8C01027Cu);

    /* result = 1 - modulus * (1 / modulus) */
    uint32_t q = sh4_invoke2(cpu, sh4_fn_8C0105B8, 0x8C010226u, 1u, modulus);
    uint32_t result = 1u - q * cpu->r[6];

    /* Second division goes through whatever R2 holds after the first call;
       R5 is passed through as the callee left it. */
    uint32_t div_target = cpu->r[2];
    q = sh4_invoke_at2(cpu, div_target, 0x8C010232u, base, cpu->r[5]);
    uint32_t mod = cpu->r[6];
    uint32_t b = base - q * mod;

    if (exponent == 0)
        return (int32_t)result;

    const uint32_t umoddi3 = sh4_read32(cpu, 0x8C010280u);
    for (;;) {
        if (exponent & 1u) {
            uint64_t p = (uint64_t)result * b;
            result = sh4_invoke_at4(cpu, umoddi3, 0x8C010268u,
                                    (uint32_t)p, (uint32_t)(p >> 32), mod, 0u);
        }
        uint64_t sq = (uint64_t)b * b;
        uint32_t r = sh4_invoke_at4(cpu, umoddi3, 0x8C01024Eu,
                                    (uint32_t)sq, (uint32_t)(sq >> 32), mod, 0u);
        exponent >>= 1;
        b = r;
        if (exponent == 0)
            break;
    }
    return (int32_t)result;
}

void sh4_fn_8C01020E(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)power_mod(cpu, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
