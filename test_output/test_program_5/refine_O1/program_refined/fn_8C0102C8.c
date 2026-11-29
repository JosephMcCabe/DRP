/* sh4_fn_8C0102C8 - _mat_identity - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * void mat_identity(ptr matrix)
 * Equivalent to the original translation (original/fn_8C0102C8.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 d4d25d9abfbb405e...
 *
 * Writes a 4x4 identity matrix of single-precision floats (1.0 on the
 * diagonal, 0.0 elsewhere) to the 16 words at the address in R4.
 * Assumes: FPSCR is in the normal single-precision, 32-bit-move mode (PR=0,
 * SZ=0) and the FPU is enabled, as the calling convention assumes; the other
 * modes only stop or write 64-bit pairs in the original
 * Assumes: The literal at 0x8C010300 is the constant 0x66666667 used to
 * compute i/5 by multiplication; the loop just tests i % 5 == 0
 * Assumes: FR1-FR3 are set to the values the original leaves in them, in case
 * callers' compiled code observes them
 */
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
