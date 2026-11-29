/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01017E fntest_original
/* sh4_fn_8C01017E - _rt_mulhi_u - 0x8C01017E..0x8C010184 (3 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01017E(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;

    /* Lifted DMULU.L R5,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[5];
    b0_t2 = (uint32_t)(((uint64_t)b0_t0 * b0_t1) >> 32);
    b0_t3 = (uint32_t)((uint64_t)b0_t0 * b0_t1);
    cpu->mach = b0_t2;
    cpu->macl = b0_t3;
    /* Lifted RTS */
    b0_t4 = cpu->pr;
    /* Lifted STS MACH,R0 */
    b0_t5 = cpu->mach;
    cpu->r[0] = b0_t5;
    cpu->pc = b0_t4;
    return;
}
