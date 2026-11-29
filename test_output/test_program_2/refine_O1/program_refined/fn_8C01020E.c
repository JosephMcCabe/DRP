/* sh4_fn_8C01020E - _power_mod - refined by refine.py (claude-opus-5-5), Tier
 * 1
 * Equivalent to the original translation (original/fn_8C01020E.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 8ee6d8911e45ec1a...
 *
 * Computes base^exponent mod modulus by square-and-multiply: reduces the
 * initial values with unsigned divisions and every 64-bit product with
 * ___umoddi3, returning the accumulated result in R0.
 * Assumes: Fell back to Tier 1: the second division is called through R2 as
 * left by the first callee and reads R5/R6 as the callee left them, so the
 * function depends on non-argument register state and the stop inside that
 * indirect call needs the exact register state (R1, MACL, T, stack frame).
 * Assumes: sh4_invoke_at sets PR to the given return address, calls the target
 * and checks the return, like sh4_call + sh4_check_return.
 */
#include "program.h"

void sh4_fn_8C01020E(CPUState* cpu)
{
    /* Prologue: push R8-R12 and PR. */
    const uint32_t sp = cpu->r[15];
    sh4_write32(cpu, sp - 4u, cpu->r[8]);
    sh4_write32(cpu, sp - 8u, cpu->r[9]);
    sh4_write32(cpu, sp - 12u, cpu->r[10]);
    sh4_write32(cpu, sp - 16u, cpu->r[11]);
    sh4_write32(cpu, sp - 20u, cpu->r[12]);
    sh4_write32(cpu, sp - 24u, cpu->pr);
    cpu->r[15] = sp - 24u;

    cpu->r[8] = cpu->r[4];          /* base */
    cpu->r[9] = cpu->r[5];          /* exponent */

    /* q = 1 / modulus;  result (R10) = 1 - q * modulus */
    cpu->r[2] = sh4_read32(cpu, 0x8C01027Cu);
    cpu->r[4] = 1u;
    cpu->r[5] = cpu->r[6];
    uint32_t q = sh4_invoke_at(cpu, cpu->r[2], 0x8C010226u);
    cpu->macl = q * cpu->r[6];
    cpu->r[1] = cpu->macl;
    cpu->r[10] = 1u - cpu->r[1];

    /* q = base / modulus (through R2 as the callee left it);  b (R8) = base - q * modulus */
    cpu->r[4] = cpu->r[8];
    q = sh4_invoke_at(cpu, cpu->r[2], 0x8C010232u);
    cpu->macl = q * cpu->r[6];
    cpu->r[1] = cpu->macl;
    cpu->sr_t = (cpu->r[9] == 0u);
    cpu->r[8] -= cpu->r[1];

    if (!cpu->sr_t) {
        cpu->r[12] = sh4_read32(cpu, 0x8C010280u);   /* ___umoddi3 */
        cpu->r[11] = cpu->r[6];                        /* modulus */
        for (;;) {
            cpu->r[0] = cpu->r[9];
            cpu->sr_t = ((cpu->r[0] & 1u) == 0u);
            cpu->r[6] = cpu->r[11];
            if (!cpu->sr_t) {
                /* result = (result * b) mod modulus */
                cpu->r[7] = 0u;
                uint64_t p = (uint64_t)cpu->r[10] * cpu->r[8];
                cpu->mach = (uint32_t)(p >> 32);
                cpu->macl = (uint32_t)p;
                cpu->r[4] = cpu->macl;
                cpu->r[5] = cpu->mach;
                cpu->r[10] = sh4_invoke_at(cpu, cpu->r[12], 0x8C010268u);
                cpu->r[6] = cpu->r[11];
            }
            /* b = (b * b) mod modulus */
            cpu->r[7] = 0u;
            uint64_t sq = (uint64_t)cpu->r[8] * cpu->r[8];
            cpu->mach = (uint32_t)(sq >> 32);
            cpu->macl = (uint32_t)sq;
            cpu->r[4] = cpu->macl;
            cpu->r[5] = cpu->mach;
            uint32_t r = sh4_invoke_at(cpu, cpu->r[12], 0x8C01024Eu);
            cpu->r[9] >>= 1;
            cpu->sr_t = (cpu->r[9] == 0u);
            cpu->r[8] = r;
            if (cpu->sr_t)
                break;
        }
    }

    /* Epilogue: result in R0, pop PR and R12-R8. */
    cpu->r[0] = cpu->r[10];
    uint32_t s = cpu->r[15];
    cpu->pr = sh4_read32(cpu, s);
    cpu->r[12] = sh4_read32(cpu, s + 4u);
    cpu->r[11] = sh4_read32(cpu, s + 8u);
    cpu->r[10] = sh4_read32(cpu, s + 12u);
    cpu->r[9] = sh4_read32(cpu, s + 16u);
    cpu->r[8] = sh4_read32(cpu, s + 20u);
    cpu->r[15] = s + 24u;
    cpu->pc = cpu->pr;
}
