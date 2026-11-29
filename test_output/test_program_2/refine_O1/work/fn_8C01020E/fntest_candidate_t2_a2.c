/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01020E fntest_candidate
#include "program.h"

/* The callee-saved registers R8-R12 and the stack frame are kept exactly as
   the original keeps them around each call, so the register state seen by a
   callee (or at a stop inside one) matches. */
static int32_t power_mod(CPUState* cpu, uint32_t ret, uint32_t base, uint32_t exponent, uint32_t modulus)
{
    const uint32_t sp = cpu->r[15];
    const uint32_t saved_r8 = cpu->r[8];
    const uint32_t saved_r9 = cpu->r[9];
    const uint32_t saved_r10 = cpu->r[10];
    const uint32_t saved_r11 = cpu->r[11];
    const uint32_t saved_r12 = cpu->r[12];

    sh4_write32(cpu, sp - 4u, saved_r8);
    sh4_write32(cpu, sp - 8u, saved_r9);
    sh4_write32(cpu, sp - 12u, saved_r10);
    sh4_write32(cpu, sp - 16u, saved_r11);
    sh4_write32(cpu, sp - 20u, saved_r12);
    sh4_write32(cpu, sp - 24u, ret);
    cpu->r[15] = sp - 24u;

    cpu->r[8] = base;
    cpu->r[9] = exponent;
    cpu->r[6] = modulus;

    /* q = 1 / modulus; result = 1 - q * modulus */
    const uint32_t udiv_fn = sh4_read32(cpu, 0x8C01027Cu);
    uint32_t q = sh4_invoke_at2(cpu, udiv_fn, 0x8C010226u, 1u, modulus);
    uint32_t result = 1u - q * cpu->r[6];
    cpu->r[10] = result;

    /* b = base - (base / modulus) * modulus, called through R2 as left by the
       first callee, with R5 as it left it. */
    q = sh4_invoke_at2(cpu, cpu->r[2], 0x8C010232u, base, cpu->r[5]);
    const uint32_t mod = cpu->r[6];
    uint32_t b = base - q * mod;
    cpu->r[8] = b;

    if (exponent != 0) {
        const uint32_t umoddi3 = sh4_read32(cpu, 0x8C010280u);
        cpu->r[12] = umoddi3;
        cpu->r[11] = mod;
        do {
            if (exponent & 1u) {
                uint64_t p = (uint64_t)result * b;
                result = sh4_invoke_at4(cpu, umoddi3, 0x8C010268u,
                                        (uint32_t)p, (uint32_t)(p >> 32), mod, 0u);
                cpu->r[10] = result;
            }
            uint64_t sq = (uint64_t)b * b;
            b = sh4_invoke_at4(cpu, umoddi3, 0x8C01024Eu,
                               (uint32_t)sq, (uint32_t)(sq >> 32), mod, 0u);
            exponent >>= 1;
            cpu->r[9] = exponent;
            cpu->r[8] = b;
        } while (exponent != 0);
    }

    cpu->r[8] = saved_r8;
    cpu->r[9] = saved_r9;
    cpu->r[10] = saved_r10;
    cpu->r[11] = saved_r11;
    cpu->r[12] = saved_r12;
    cpu->r[15] = sp;
    return (int32_t)result;
}

void sh4_fn_8C01020E(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = (uint32_t)power_mod(cpu, ret, cpu->r[4], cpu->r[5], cpu->r[6]);
    cpu->pc = ret;
}
