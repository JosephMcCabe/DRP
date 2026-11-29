/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010080 fntest_original
/* sh4_fn_8C010080 - _rt_sext16 - 0x8C010080..0x8C010084 (2 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010080(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;

    /* Lifted RTS */
    b0_t0 = cpu->pr;
    /* Lifted EXTS.W R4,R0 */
    b0_t1 = cpu->r[4];
    b0_t2 = ((b0_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b0_t2;
    cpu->pc = b0_t0;
    return;
}
