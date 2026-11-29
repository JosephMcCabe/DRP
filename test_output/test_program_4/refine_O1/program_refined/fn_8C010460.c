/* sh4_fn_8C010460 - _isqrt64 - refined by refine.py (claude-opus-5-5), Tier 1
 * Equivalent to the original translation (original/fn_8C010460.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 419eab67b43a44ab...
 *
 * Computes the integer square root of the unsigned 64-bit value in r5:r4 by
 * Newton's method, starting from n/2+1 and repeating x = (x + n/x)/2 (using
 * ___udivdi3) while the estimate decreases; returns the 64-bit root in r1:r0.
 * Assumes: The result is a 64-bit value in R1:R0 (callers read R1), so Tier 2
 * (32-bit R0 result only, R1 preserved) does not fit; answered at Tier 1.
 * Assumes: The callee is reached through the function pointer stored at
 * 0x8C010518 (___udivdi3); it is read from memory before each call path like
 * the original and called with sh4_invoke_at4 after setting r4-r7 and pr
 * exactly as the original.
 * Assumes: n is re-read from the stack frame before each call, as in the
 * original.
 */
#include "program.h"
#include <stdbool.h>

#define UDIVDI3_LITERAL 0x8C010518u /* literal pool word holding the address of ___udivdi3 */

static void push32(CPUState* cpu, uint32_t value) {
    cpu->r[15] -= 4u;
    sh4_write32(cpu, cpu->r[15], value);
}

static uint32_t pop32(CPUState* cpu) {
    uint32_t value = sh4_read32(cpu, cpu->r[15]);
    cpu->r[15] += 4u;
    return value;
}

/* Calls ___udivdi3(n, divisor) through a function pointer; n is re-read from the
 * stack frame like the original. Quotient comes back in r0 (low) : r1 (high). */
static void call_udivdi3(CPUState* cpu, uint32_t fn, uint32_t ret, uint32_t sp) {
    cpu->r[4] = sh4_read32(cpu, sp);
    cpu->r[5] = sh4_read32(cpu, sp + 4u);
    cpu->pr = ret;
    sh4_invoke_at4(cpu, fn, ret, cpu->r[4], cpu->r[5], cpu->r[6], cpu->r[7]);
}

/* r9:r8 = ((r1:r0 + addend) mod 2^64) >> 1; the unshifted sum is returned
 * through sum_lo and sum_hi. */
static void average_with_quotient(CPUState* cpu, uint32_t add_lo, uint32_t add_hi,
                                  uint32_t* sum_lo, uint32_t* sum_hi) {
    uint32_t lo = cpu->r[0] + add_lo;
    uint32_t carry = (lo < add_lo) ? 1u : 0u;
    uint32_t hi = cpu->r[1] + add_hi + carry;
    *sum_lo = lo;
    *sum_hi = hi;
    cpu->r[8] = (lo >> 1) | (hi << 31);
    cpu->r[9] = hi >> 1;
}

void sh4_fn_8C010460(CPUState* cpu) {
    push32(cpu, cpu->r[8]);
    push32(cpu, cpu->r[9]);
    push32(cpu, cpu->r[10]);
    push32(cpu, cpu->r[11]);
    push32(cpu, cpu->r[12]);
    push32(cpu, cpu->r[13]);
    push32(cpu, cpu->r[14]);
    push32(cpu, cpu->pr);
    cpu->r[15] -= 8u;
    const uint32_t sp = cpu->r[15];

    /* n = r5:r4 kept in the frame */
    sh4_write32(cpu, sp, cpu->r[4]);
    sh4_write32(cpu, sp + 4u, cpu->r[5]);

    bool trivial = false;
    if (cpu->r[5] == 0u) {
        cpu->r[1] = 1u;
        cpu->r[11] = cpu->r[4];
        cpu->r[10] = cpu->r[5];
        cpu->sr_t = (cpu->r[4] > 1u);
        trivial = !cpu->sr_t; /* n <= 1: sqrt(n) = n */
    }

    if (!trivial) {
        /* initial guess x = (n >> 1) + 1 in r10:r11 (hi:lo) */
        uint32_t n_lo = sh4_read32(cpu, sp);
        uint32_t n_hi = sh4_read32(cpu, sp + 4u);
        cpu->r[2] = (n_lo >> 1) | (n_hi << 31);
        cpu->r[3] = n_hi >> 1;
        uint32_t x_lo = cpu->r[2] + 1u;
        uint32_t carry = (x_lo < 1u) ? 1u : 0u;
        uint32_t x_hi = cpu->r[3] + carry;
        cpu->sr_t = (x_hi < carry);
        cpu->r[11] = x_lo;
        cpu->r[10] = x_hi;
        cpu->r[6] = x_lo;
        cpu->r[7] = x_hi;
        cpu->r[0] = sh4_read32(cpu, UDIVDI3_LITERAL);
        call_udivdi3(cpu, cpu->r[0], 0x8C010498u, sp);

        uint32_t sum_lo, sum_hi;
        average_with_quotient(cpu, cpu->r[11], cpu->r[10], &sum_lo, &sum_hi);
        cpu->r[1] = cpu->r[10];

        bool iterate;
        if (cpu->r[10] < cpu->r[9]) {
            cpu->sr_t = 0;
            iterate = false;
        } else {
            cpu->sr_t = (cpu->r[11] > cpu->r[8]);
            iterate = (cpu->r[10] > cpu->r[9]) || cpu->sr_t;
        }

        if (iterate) {
            /* Newton iteration while the new estimate y = r9:r8 keeps decreasing */
            cpu->r[14] = sh4_read32(cpu, UDIVDI3_LITERAL);
            cpu->r[6] = cpu->r[8];
            for (;;) {
                cpu->r[7] = cpu->r[9];
                call_udivdi3(cpu, cpu->r[14], 0x8C0104BEu, sp);

                uint32_t y_lo = cpu->r[8];
                uint32_t y_hi = cpu->r[9];
                average_with_quotient(cpu, y_lo, y_hi, &sum_lo, &sum_hi);
                cpu->r[12] = sum_lo;
                cpu->r[13] = sum_hi;
                cpu->r[11] = y_lo;
                cpu->r[10] = y_hi;
                cpu->r[6] = cpu->r[8];

                if (cpu->r[9] < cpu->r[10]) {
                    cpu->sr_t = 0;
                    continue;
                }
                cpu->sr_t = (cpu->r[8] >= cpu->r[11]);
                if (cpu->r[9] > cpu->r[10]) break;
                if (!cpu->sr_t) continue;
                break;
            }
        }
    }

    /* result in r1:r0 (hi:lo) */
    cpu->r[1] = cpu->r[10];
    cpu->r[0] = cpu->r[11];
    cpu->r[15] += 8u;
    cpu->pr = pop32(cpu);
    cpu->r[14] = pop32(cpu);
    cpu->r[13] = pop32(cpu);
    cpu->r[12] = pop32(cpu);
    cpu->r[11] = pop32(cpu);
    cpu->r[10] = pop32(cpu);
    cpu->r[9] = pop32(cpu);
    uint32_t ret = cpu->pr;
    cpu->r[8] = pop32(cpu);
    cpu->pc = ret;
}
