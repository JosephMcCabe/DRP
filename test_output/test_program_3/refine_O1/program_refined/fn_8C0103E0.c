/* sh4_fn_8C0103E0 - _copy_record - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * void copy_record(ptr dst, ptr src)
 * Equivalent to the original translation (original/fn_8C0103E0.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 a2f25ffaa2da16ec...
 *
 * Copies a 12-byte record from src (r5) to dst (r4): eight bytes in a loop,
 * then a 16-bit field at offset 8 and bytes at offsets 10 and 11.
 * Assumes: r4 is the destination and r5 the source of a 12-byte record.
 * Assumes: The analysis says callers rely on R7 being unchanged, but the
 * original itself overwrites R7 with the sign-extended last byte of the 8-byte
 * loop (src[7]). The shim reproduces the original's R7 value so it matches the
 * reference; R6 is never touched.
 * Assumes: The low 8 bits written are the same whether or not the value is
 * sign-extended, so the writes are identical to the original's.
 */
#include "program.h"

/* Copies a 12-byte record: 8 bytes one at a time, then a halfword at +8,
 * then single bytes at +10 and +11. Reads and writes stay interleaved so
 * overlapping buffers behave exactly as in the original. Returns the last
 * byte read by the 8-byte loop (sign-extended), which the original leaves
 * in R7. */
static uint32_t copy_record(CPUState* cpu, uint32_t dst, uint32_t src)
{
    uint32_t last_byte = 0;
    for (uint32_t i = 0; i < 8; i++) {
        last_byte = (uint32_t)(int32_t)(int8_t)(uint8_t)sh4_read8(cpu, src + i);
        sh4_write8(cpu, dst + i, last_byte);
    }
    sh4_write16(cpu, dst + 8, sh4_read16(cpu, src + 8));
    sh4_write8(cpu, dst + 10, sh4_read8(cpu, src + 10));
    sh4_write8(cpu, dst + 11, sh4_read8(cpu, src + 11));
    return last_byte;
}

void sh4_fn_8C0103E0(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    /* The original leaves the last copied byte (sign-extended) in R7 and
     * never touches R6; reproduce that so R7 matches the original. */
    cpu->r[7] = copy_record(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
