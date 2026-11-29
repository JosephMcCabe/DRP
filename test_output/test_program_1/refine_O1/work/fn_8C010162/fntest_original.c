/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010162 fntest_original
/* sh4_fn_8C010162 - _rt_mulhi_s - 0x8C010162..0x8C01017E (14 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010162(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint8_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint8_t b0_t8;
    uint32_t b0_t9;
    uint8_t b0_t10;
    uint8_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint8_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint8_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint8_t b0_t20;
    uint32_t b0_t21;
    uint8_t b0_t22;
    uint8_t b0_t23;
    uint32_t b0_t24;
    uint32_t b0_t25;
    uint32_t b0_t26;
    uint32_t b0_t27;
    uint32_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint32_t b0_t31;
    uint32_t b0_t32;
    uint32_t b0_t33;
    uint32_t b0_t34;
    uint32_t b0_t35;
    uint32_t b0_t36;
    uint32_t b0_t37;
    uint32_t b0_t38;
    uint32_t b0_t39;
    uint32_t b0_t40;
    uint32_t b0_t41;
    uint32_t b0_t42;
    uint32_t b0_t43;

    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted CMP/GT */
    b0_t0 = cpu->r[1];
    b0_t1 = cpu->r[4];
    b0_t2 = ((int32_t)b0_t0 > (int32_t)b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted SUBC R2,R2 */
    b0_t3 = cpu->r[2];
    b0_t4 = cpu->r[2];
    b0_t5 = cpu->sr_t;
    b0_t6 = (uint32_t)(b0_t5 & 1u);
    b0_t7 = b0_t3 - b0_t4;
    b0_t8 = (b0_t4 > b0_t3);
    b0_t9 = b0_t7 - b0_t6;
    b0_t10 = (b0_t6 > b0_t7);
    cpu->r[2] = b0_t9;
    b0_t11 = (uint8_t)(b0_t8 | b0_t10);
    cpu->sr_t = b0_t11;
    /* Lifted CMP/GT */
    b0_t12 = cpu->r[1];
    b0_t13 = cpu->r[5];
    b0_t14 = ((int32_t)b0_t12 > (int32_t)b0_t13);
    cpu->sr_t = b0_t14;
    /* Lifted SUBC R1,R1 */
    b0_t15 = cpu->r[1];
    b0_t16 = cpu->r[1];
    b0_t17 = cpu->sr_t;
    b0_t18 = (uint32_t)(b0_t17 & 1u);
    b0_t19 = b0_t15 - b0_t16;
    b0_t20 = (b0_t16 > b0_t15);
    b0_t21 = b0_t19 - b0_t18;
    b0_t22 = (b0_t18 > b0_t19);
    cpu->r[1] = b0_t21;
    b0_t23 = (uint8_t)(b0_t20 | b0_t22);
    cpu->sr_t = b0_t23;
    /* Lifted MUL.L R5,R2 */
    b0_t24 = cpu->r[2];
    b0_t25 = cpu->r[5];
    b0_t26 = (uint32_t)((uint64_t)b0_t24 * b0_t25);
    cpu->macl = b0_t26;
    /* Lifted STS MACL,R0 */
    b0_t27 = cpu->macl;
    cpu->r[0] = b0_t27;
    /* Lifted MUL.L R4,R1 */
    b0_t28 = cpu->r[1];
    b0_t29 = cpu->r[4];
    b0_t30 = (uint32_t)((uint64_t)b0_t28 * b0_t29);
    cpu->macl = b0_t30;
    /* Lifted STS MACL,R1 */
    b0_t31 = cpu->macl;
    cpu->r[1] = b0_t31;
    /* Lifted ADD */
    b0_t32 = cpu->r[0];
    b0_t33 = cpu->r[1];
    b0_t34 = b0_t32 + b0_t33;
    cpu->r[0] = b0_t34;
    /* Lifted DMULU.L R5,R4 */
    b0_t35 = cpu->r[4];
    b0_t36 = cpu->r[5];
    b0_t37 = (uint32_t)(((uint64_t)b0_t35 * b0_t36) >> 32);
    b0_t38 = (uint32_t)((uint64_t)b0_t35 * b0_t36);
    cpu->mach = b0_t37;
    cpu->macl = b0_t38;
    /* Lifted STS MACH,R1 */
    b0_t39 = cpu->mach;
    cpu->r[1] = b0_t39;
    /* Lifted RTS */
    b0_t40 = cpu->pr;
    /* Lifted ADD */
    b0_t41 = cpu->r[0];
    b0_t42 = cpu->r[1];
    b0_t43 = b0_t41 + b0_t42;
    cpu->r[0] = b0_t43;
    cpu->pc = b0_t40;
    return;
}
