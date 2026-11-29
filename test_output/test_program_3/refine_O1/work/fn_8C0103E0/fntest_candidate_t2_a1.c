/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0103E0 fntest_candidate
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
