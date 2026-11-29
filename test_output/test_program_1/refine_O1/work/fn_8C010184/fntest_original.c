/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010184 fntest_original
/* sh4_fn_8C010184 - _rt_mul16 - 0x8C010184..0x8C01018A (3 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010184(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;

    /* Lifted MULS.W R4,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[4];
    b0_t2 = ((b0_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    b0_t3 = ((b0_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    b0_t4 = (uint32_t)((uint64_t)b0_t2 * b0_t3);
    cpu->macl = b0_t4;
    /* Lifted RTS */
    b0_t5 = cpu->pr;
    /* Lifted STS MACL,R0 */
    b0_t6 = cpu->macl;
    cpu->r[0] = b0_t6;
    cpu->pc = b0_t5;
    return;
}
