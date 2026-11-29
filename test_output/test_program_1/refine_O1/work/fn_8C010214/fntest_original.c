/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010214 fntest_original
/* sh4_fn_8C010214 - _rt_udiv10 - 0x8C010214..0x8C010220 (6 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010214(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint8_t b0_t10;
    uint32_t b0_t11;

    /* Lifted MOV.L @(8,PC),R1  ! 0x8C010220 */
    b0_t0 = sh4_read32(cpu, 0x8C010220u);
    cpu->r[1] = b0_t0;
    /* Lifted DMULU.L R1,R4 */
    b0_t1 = cpu->r[4];
    b0_t2 = cpu->r[1];
    b0_t3 = (uint32_t)(((uint64_t)b0_t1 * b0_t2) >> 32);
    b0_t4 = (uint32_t)((uint64_t)b0_t1 * b0_t2);
    cpu->mach = b0_t3;
    cpu->macl = b0_t4;
    /* Lifted STS MACH,R0 */
    b0_t5 = cpu->mach;
    cpu->r[0] = b0_t5;
    /* Lifted SHLR2 R0 */
    b0_t6 = cpu->r[0];
    b0_t7 = b0_t6 >> 2u;
    cpu->r[0] = b0_t7;
    /* Lifted RTS */
    b0_t8 = cpu->pr;
    /* Lifted SHLR R0 */
    b0_t9 = cpu->r[0];
    b0_t10 = (uint8_t)(b0_t9 & 1u);
    b0_t11 = b0_t9 >> 1u;
    cpu->r[0] = b0_t11;
    cpu->sr_t = b0_t10;
    cpu->pc = b0_t8;
    return;
}
