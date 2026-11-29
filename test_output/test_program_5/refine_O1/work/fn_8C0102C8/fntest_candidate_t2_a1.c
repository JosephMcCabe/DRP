/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0102C8 fntest_candidate
#include "program.h"

#define FLOAT_ZERO 0x00000000u
#define FLOAT_ONE  0x3F800000u

/* Fill a 4x4 float matrix (16 words, row-major) with the identity. */
static void mat_identity(CPUState* cpu, uint32_t matrix)
{
    for (uint32_t i = 0; i < 16; i++) {
        /* diagonal elements are at indices 0, 5, 10, 15 */
        uint32_t value = (i % 5u == 0) ? FLOAT_ONE : FLOAT_ZERO;
        sh4_write32(cpu, matrix + i * 4u, value);
    }
    /* Register values the guest code leaves behind (FR1 = last element
       written, FR2 = 0.0, FR3 = 1.0); callers may observe them. */
    cpu->fr[1] = FLOAT_ONE;
    cpu->fr[2] = FLOAT_ZERO;
    cpu->fr[3] = FLOAT_ONE;
}

void sh4_fn_8C0102C8(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    mat_identity(cpu, cpu->r[4]);
    cpu->pc = ret;
}
