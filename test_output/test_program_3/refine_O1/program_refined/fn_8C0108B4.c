/* sh4_fn_8C0108B4 - _ring_run - refined by refine.py (claude-opus-5-5), Tier 2
 * u32 ring_run(u32 steps)
 * Equivalent to the original translation (original/fn_8C0108B4.c) on 1627
 * generated cases (fntest seed 1; 1373 inconclusive).
 * Original sha256 a5b7e7ad4c2da61d...
 *
 * Simulates a producer/consumer over an 8-slot 16-bit ring buffer for `steps`
 * iterations: on steps where i % 3 == 2 it consumes if non-empty, otherwise it
 * consumes when full or produces the accumulator's high half. Returns a mix of
 * the final count, hash (h*31+v) and read/write indices.
 * Assumes: The literal at 0x8C010954 is re-read every iteration as in the
 * original, since the ring-buffer write could in principle alias it.
 * Assumes: When rem == 2 and count == 0 nothing is read or written (matches
 * the BT/S to 0x8C0108F4).
 * Assumes: sh4_shld with count 5 is a plain left shift by 5.
 */
#include "program.h"
#include <stdbool.h>

/* Literal pool entries of the original code. */
#define LIT_DIV_MAGIC  0x8C01094Cu  /* reciprocal multiplier (i / 3 via mulhi >> 1) */
#define LIT_RING_BUF   0x8C010950u  /* address of an 8-entry u16 ring buffer */
#define LIT_ACC_STEP   0x8C010954u  /* value added to the accumulator each step */

static uint32_t ring_run(CPUState* cpu, uint32_t steps)
{
    uint32_t hash = 0;      /* r6 */
    uint32_t count = 0;     /* r3: entries currently in the ring */
    uint32_t read_idx = 0;  /* r8 */
    uint32_t write_idx = 0; /* r9 */

    if (steps != 0) {
        uint32_t acc = 0;
        const uint32_t magic = sh4_read32(cpu, LIT_DIV_MAGIC);
        const uint32_t ring = sh4_read32(cpu, LIT_RING_BUF);
        uint32_t i = 0;
        uint32_t remaining = steps;

        do {
            uint32_t q = (uint32_t)(((uint64_t)i * magic) >> 32) >> 1;
            uint32_t rem = i - (q + q + q);
            bool consume;
            if (rem == 2)
                consume = (count != 0);
            else
                consume = (count > 7);

            if (consume) {
                uint32_t v = sh4_read16(cpu, ring + (read_idx & 7) * 2) & 0xFFFFu;
                hash = (hash << 5) - hash + v;
                read_idx++;
                count--;
            } else if (rem != 2) {
                sh4_write16(cpu, ring + (write_idx & 7) * 2, acc >> 16);
                write_idx++;
                count++;
            }

            i++;
            acc += sh4_read32(cpu, LIT_ACC_STEP);
            remaining--;
        } while (remaining != 0);
    }

    return (count << 24) ^ (hash ^ read_idx) ^ (write_idx << 8);
}

void sh4_fn_8C0108B4(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = ring_run(cpu, cpu->r[4]);
    cpu->pc = ret;
}
