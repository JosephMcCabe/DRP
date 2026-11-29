/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01015C fntest_original
/* sh4_fn_8C01015C - _rt_mul32 - 0x8C01015C..0x8C010162 (3 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01015C(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;

    /* Lifted MUL.L R5,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[5];
    b0_t2 = (uint32_t)((uint64_t)b0_t0 * b0_t1);
    cpu->macl = b0_t2;
    /* Lifted RTS */
    b0_t3 = cpu->pr;
    /* Lifted STS MACL,R0 */
    b0_t4 = cpu->macl;
    cpu->r[0] = b0_t4;
    cpu->pc = b0_t3;
    return;
}
