/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010634 fntest_original
/* sh4_fn_8C010634 - _big_mul_small - 0x8C010634..0x8C01065A (19 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010634(CPUState* cpu) {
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
    uint8_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint8_t b0_t14;
    uint32_t b0_t15;
    uint8_t b0_t16;
    uint8_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint8_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;
    uint8_t b0_t23;
    uint32_t b0_t24;
    uint8_t b0_t25;
    uint8_t b0_t26;
    uint32_t b0_t27;
    uint32_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint32_t b0_t31;
    uint32_t b0_t32;
    uint32_t b0_t33;
    uint32_t b0_t34;
    uint32_t b0_t35;
    uint8_t b0_t36;
    uint8_t b0_t37;
    uint8_t b0_t38;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b1_t6;
    uint32_t b1_t7;
    uint32_t b1_t8;
    uint32_t b1_t9;
    uint32_t b1_t10;
    uint8_t b1_t11;
    uint32_t b1_t12;
    uint32_t b1_t13;
    uint8_t b1_t14;
    uint32_t b1_t15;
    uint8_t b1_t16;
    uint8_t b1_t17;
    uint32_t b1_t18;
    uint32_t b1_t19;
    uint8_t b1_t20;
    uint32_t b1_t21;
    uint32_t b1_t22;
    uint8_t b1_t23;
    uint32_t b1_t24;
    uint8_t b1_t25;
    uint8_t b1_t26;
    uint32_t b1_t27;
    uint32_t b1_t28;
    uint32_t b1_t29;
    uint32_t b1_t30;
    uint32_t b1_t31;
    uint32_t b1_t32;
    uint32_t b1_t33;
    uint32_t b1_t34;
    uint32_t b1_t35;
    uint8_t b1_t36;
    uint8_t b1_t37;
    uint8_t b1_t38;
    uint32_t b2_t0;

    /* Lifted MOV #0,R6 */
    cpu->r[6] = 0x00000000u;
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted MOV #4,R3 */
    cpu->r[3] = 0x00000004u;
    /* Lifted MOV.L @R4+,R1 */
    b0_t0 = cpu->r[4];
    b0_t1 = sh4_read32(cpu, b0_t0);
    cpu->r[1] = b0_t1;
    b0_t2 = b0_t0 + 0x00000004u;
    cpu->r[4] = b0_t2;
    /* Lifted DMULU.L R5,R1 */
    b0_t3 = cpu->r[1];
    b0_t4 = cpu->r[5];
    b0_t5 = (uint32_t)(((uint64_t)b0_t3 * b0_t4) >> 32);
    b0_t6 = (uint32_t)((uint64_t)b0_t3 * b0_t4);
    cpu->mach = b0_t5;
    cpu->macl = b0_t6;
    /* Lifted STS MACL,R2 */
    b0_t7 = cpu->macl;
    cpu->r[2] = b0_t7;
    /* Lifted STS MACH,R1 */
    b0_t8 = cpu->mach;
    cpu->r[1] = b0_t8;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted ADDC R6,R2 */
    b0_t9 = cpu->r[2];
    b0_t10 = cpu->r[6];
    b0_t11 = cpu->sr_t;
    b0_t12 = (uint32_t)(b0_t11 & 1u);
    b0_t13 = b0_t9 + b0_t10;
    b0_t14 = (b0_t9 > b0_t13);
    b0_t15 = b0_t13 + b0_t12;
    b0_t16 = (b0_t13 > b0_t15);
    cpu->r[2] = b0_t15;
    b0_t17 = (uint8_t)(b0_t14 | b0_t16);
    cpu->sr_t = b0_t17;
    /* Lifted ADDC R7,R1 */
    b0_t18 = cpu->r[1];
    b0_t19 = cpu->r[7];
    b0_t20 = cpu->sr_t;
    b0_t21 = (uint32_t)(b0_t20 & 1u);
    b0_t22 = b0_t18 + b0_t19;
    b0_t23 = (b0_t18 > b0_t22);
    b0_t24 = b0_t22 + b0_t21;
    b0_t25 = (b0_t22 > b0_t24);
    cpu->r[1] = b0_t24;
    b0_t26 = (uint8_t)(b0_t23 | b0_t25);
    cpu->sr_t = b0_t26;
    /* Lifted MOV R4,R7 */
    b0_t27 = cpu->r[4];
    cpu->r[7] = b0_t27;
    /* Lifted ADD #-64,R7 */
    b0_t28 = cpu->r[7];
    b0_t29 = b0_t28 + 0xFFFFFFC0u;
    cpu->r[7] = b0_t29;
    /* Lifted MOV.L R2,@(60,R7) */
    b0_t30 = cpu->r[7];
    b0_t31 = b0_t30 + 0x0000003Cu;
    b0_t32 = cpu->r[2];
    sh4_write32(cpu, b0_t31, b0_t32);
    /* Lifted MOV R1,R6 */
    b0_t33 = cpu->r[1];
    cpu->r[6] = b0_t33;
    /* Lifted DT R3 */
    b0_t34 = cpu->r[3];
    b0_t35 = b0_t34 - 0x00000001u;
    cpu->r[3] = b0_t35;
    b0_t36 = (b0_t35 == 0x00000000u);
    cpu->sr_t = b0_t36;
    /* Lifted BF/S 0x8C01063A */
    b0_t37 = cpu->sr_t;
    b0_t38 = !(b0_t37);
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    if (b0_t38) goto L_8C01063A;
    goto L_8C010656;
L_8C01063A: fntest_mark(0x8C01063Au);
    /* Lifted MOV.L @R4+,R1 */
    b1_t0 = cpu->r[4];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->r[1] = b1_t1;
    b1_t2 = b1_t0 + 0x00000004u;
    cpu->r[4] = b1_t2;
    /* Lifted DMULU.L R5,R1 */
    b1_t3 = cpu->r[1];
    b1_t4 = cpu->r[5];
    b1_t5 = (uint32_t)(((uint64_t)b1_t3 * b1_t4) >> 32);
    b1_t6 = (uint32_t)((uint64_t)b1_t3 * b1_t4);
    cpu->mach = b1_t5;
    cpu->macl = b1_t6;
    /* Lifted STS MACL,R2 */
    b1_t7 = cpu->macl;
    cpu->r[2] = b1_t7;
    /* Lifted STS MACH,R1 */
    b1_t8 = cpu->mach;
    cpu->r[1] = b1_t8;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted ADDC R6,R2 */
    b1_t9 = cpu->r[2];
    b1_t10 = cpu->r[6];
    b1_t11 = cpu->sr_t;
    b1_t12 = (uint32_t)(b1_t11 & 1u);
    b1_t13 = b1_t9 + b1_t10;
    b1_t14 = (b1_t9 > b1_t13);
    b1_t15 = b1_t13 + b1_t12;
    b1_t16 = (b1_t13 > b1_t15);
    cpu->r[2] = b1_t15;
    b1_t17 = (uint8_t)(b1_t14 | b1_t16);
    cpu->sr_t = b1_t17;
    /* Lifted ADDC R7,R1 */
    b1_t18 = cpu->r[1];
    b1_t19 = cpu->r[7];
    b1_t20 = cpu->sr_t;
    b1_t21 = (uint32_t)(b1_t20 & 1u);
    b1_t22 = b1_t18 + b1_t19;
    b1_t23 = (b1_t18 > b1_t22);
    b1_t24 = b1_t22 + b1_t21;
    b1_t25 = (b1_t22 > b1_t24);
    cpu->r[1] = b1_t24;
    b1_t26 = (uint8_t)(b1_t23 | b1_t25);
    cpu->sr_t = b1_t26;
    /* Lifted MOV R4,R7 */
    b1_t27 = cpu->r[4];
    cpu->r[7] = b1_t27;
    /* Lifted ADD #-64,R7 */
    b1_t28 = cpu->r[7];
    b1_t29 = b1_t28 + 0xFFFFFFC0u;
    cpu->r[7] = b1_t29;
    /* Lifted MOV.L R2,@(60,R7) */
    b1_t30 = cpu->r[7];
    b1_t31 = b1_t30 + 0x0000003Cu;
    b1_t32 = cpu->r[2];
    sh4_write32(cpu, b1_t31, b1_t32);
    /* Lifted MOV R1,R6 */
    b1_t33 = cpu->r[1];
    cpu->r[6] = b1_t33;
    /* Lifted DT R3 */
    b1_t34 = cpu->r[3];
    b1_t35 = b1_t34 - 0x00000001u;
    cpu->r[3] = b1_t35;
    b1_t36 = (b1_t35 == 0x00000000u);
    cpu->sr_t = b1_t36;
    /* Lifted BF/S 0x8C01063A */
    b1_t37 = cpu->sr_t;
    b1_t38 = !(b1_t37);
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    if (b1_t38) goto L_8C01063A;
    goto L_8C010656;
L_8C010656: fntest_mark(0x8C010656u);
    /* Lifted RTS */
    b2_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b2_t0;
    return;
}
