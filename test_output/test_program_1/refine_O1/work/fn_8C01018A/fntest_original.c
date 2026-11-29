/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01018A fntest_original
/* sh4_fn_8C01018A - _rt_mul64 - 0x8C01018A..0x8C01019E (10 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01018A(CPUState* cpu) {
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
    uint32_t b0_t10;
    uint32_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b0_t20;

    /* Lifted MUL.L R6,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[6];
    b0_t2 = (uint32_t)((uint64_t)b0_t0 * b0_t1);
    cpu->macl = b0_t2;
    /* Lifted STS MACL,R1 */
    b0_t3 = cpu->macl;
    cpu->r[1] = b0_t3;
    /* Lifted MUL.L R4,R7 */
    b0_t4 = cpu->r[7];
    b0_t5 = cpu->r[4];
    b0_t6 = (uint32_t)((uint64_t)b0_t4 * b0_t5);
    cpu->macl = b0_t6;
    /* Lifted STS MACL,R2 */
    b0_t7 = cpu->macl;
    cpu->r[2] = b0_t7;
    /* Lifted ADD */
    b0_t8 = cpu->r[1];
    b0_t9 = cpu->r[2];
    b0_t10 = b0_t8 + b0_t9;
    cpu->r[1] = b0_t10;
    /* Lifted DMULU.L R6,R4 */
    b0_t11 = cpu->r[4];
    b0_t12 = cpu->r[6];
    b0_t13 = (uint32_t)(((uint64_t)b0_t11 * b0_t12) >> 32);
    b0_t14 = (uint32_t)((uint64_t)b0_t11 * b0_t12);
    cpu->mach = b0_t13;
    cpu->macl = b0_t14;
    /* Lifted STS MACL,R0 */
    b0_t15 = cpu->macl;
    cpu->r[0] = b0_t15;
    /* Lifted STS MACH,R2 */
    b0_t16 = cpu->mach;
    cpu->r[2] = b0_t16;
    /* Lifted RTS */
    b0_t17 = cpu->pr;
    /* Lifted ADD */
    b0_t18 = cpu->r[1];
    b0_t19 = cpu->r[2];
    b0_t20 = b0_t18 + b0_t19;
    cpu->r[1] = b0_t20;
    cpu->pc = b0_t17;
    return;
}
