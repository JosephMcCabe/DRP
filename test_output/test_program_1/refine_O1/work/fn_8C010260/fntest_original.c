/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010260 fntest_original
/* sh4_fn_8C010260 - _rt_fletcher - 0x8C010260..0x8C0102AE (39 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010260(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint32_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint32_t b2_t19;
    uint32_t b2_t20;
    uint32_t b2_t21;
    uint32_t b2_t22;
    uint32_t b2_t23;
    uint32_t b2_t24;
    uint32_t b2_t25;
    uint32_t b2_t26;
    uint32_t b2_t27;
    uint32_t b2_t28;
    uint32_t b2_t29;
    uint32_t b2_t30;
    uint32_t b2_t31;
    uint32_t b2_t32;
    uint32_t b2_t33;
    uint32_t b2_t34;
    uint32_t b2_t35;
    uint32_t b2_t36;
    uint32_t b2_t37;
    uint32_t b2_t38;
    uint32_t b2_t39;
    uint32_t b2_t40;
    uint32_t b2_t41;
    uint32_t b2_t42;
    uint32_t b2_t43;
    uint32_t b2_t44;
    uint32_t b2_t45;
    uint32_t b2_t46;
    uint32_t b2_t47;
    uint32_t b2_t48;
    uint32_t b2_t49;
    uint32_t b2_t50;
    uint32_t b2_t51;
    uint32_t b2_t52;
    uint32_t b2_t53;
    uint32_t b2_t54;
    uint32_t b2_t55;
    uint8_t b2_t56;
    uint8_t b2_t57;
    uint8_t b2_t58;
    uint32_t b2_t59;
    uint32_t b2_t60;
    uint32_t b2_t61;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint32_t b4_t6;
    uint32_t b4_t7;
    uint32_t b4_t8;
    uint32_t b4_t9;
    uint32_t b4_t10;
    uint32_t b4_t11;
    uint32_t b4_t12;
    uint32_t b4_t13;
    uint32_t b4_t14;
    uint32_t b4_t15;
    uint32_t b4_t16;
    uint32_t b4_t17;
    uint32_t b4_t18;
    uint32_t b4_t19;
    uint32_t b4_t20;
    uint32_t b4_t21;
    uint32_t b4_t22;
    uint32_t b4_t23;
    uint32_t b4_t24;
    uint32_t b4_t25;
    uint32_t b4_t26;
    uint32_t b4_t27;
    uint32_t b4_t28;
    uint32_t b4_t29;
    uint32_t b4_t30;
    uint32_t b4_t31;
    uint32_t b4_t32;
    uint32_t b4_t33;
    uint32_t b4_t34;
    uint32_t b4_t35;
    uint32_t b4_t36;
    uint32_t b4_t37;
    uint32_t b4_t38;
    uint32_t b4_t39;
    uint32_t b4_t40;
    uint32_t b4_t41;
    uint32_t b4_t42;
    uint32_t b4_t43;
    uint32_t b4_t44;
    uint32_t b4_t45;
    uint32_t b4_t46;
    uint32_t b4_t47;
    uint8_t b4_t48;
    uint8_t b4_t49;
    uint8_t b4_t50;
    uint32_t b4_t51;
    uint32_t b4_t52;
    uint32_t b4_t53;

    /* Lifted TST R5,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[5];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C0102AA;
    goto L_8C010264;
L_8C0102AA: fntest_mark(0x8C0102AAu);
    /* Lifted BRA 0x8C0102A2 */
    /* Lifted MOV #1,R3 */
    cpu->r[3] = 0x00000001u;
    goto L_8C0102A2;
L_8C010264: fntest_mark(0x8C010264u);
    /* Lifted MOV R4,R7 */
    b2_t0 = cpu->r[4];
    cpu->r[7] = b2_t0;
    /* Lifted ADD */
    b2_t1 = cpu->r[4];
    b2_t2 = cpu->r[5];
    b2_t3 = b2_t1 + b2_t2;
    cpu->r[4] = b2_t3;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted MOV #1,R3 */
    cpu->r[3] = 0x00000001u;
    /* Lifted MOV.L @(64,PC),R6  ! 0x8C0102B0 */
    b2_t4 = sh4_read32(cpu, 0x8C0102B0u);
    cpu->r[6] = b2_t4;
    /* Lifted SUB */
    b2_t5 = cpu->r[4];
    b2_t6 = cpu->r[7];
    b2_t7 = b2_t5 - b2_t6;
    cpu->r[4] = b2_t7;
    /* Lifted MOV.B @R7+,R1 */
    b2_t8 = cpu->r[7];
    b2_t9 = sh4_read8(cpu, b2_t8);
    b2_t10 = ((b2_t9 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b2_t10;
    b2_t11 = b2_t8 + 0x00000001u;
    cpu->r[7] = b2_t11;
    /* Lifted EXTU.B R1,R1 */
    b2_t12 = cpu->r[1];
    b2_t13 = b2_t12 & 0x000000FFu;
    cpu->r[1] = b2_t13;
    /* Lifted ADD */
    b2_t14 = cpu->r[1];
    b2_t15 = cpu->r[3];
    b2_t16 = b2_t14 + b2_t15;
    cpu->r[1] = b2_t16;
    /* Lifted DMULU.L R6,R1 */
    b2_t17 = cpu->r[1];
    b2_t18 = cpu->r[6];
    b2_t19 = (uint32_t)(((uint64_t)b2_t17 * b2_t18) >> 32);
    b2_t20 = (uint32_t)((uint64_t)b2_t17 * b2_t18);
    cpu->mach = b2_t19;
    cpu->macl = b2_t20;
    /* Lifted STS MACH,R3 */
    b2_t21 = cpu->mach;
    cpu->r[3] = b2_t21;
    /* Lifted MOV #-7,R2 */
    cpu->r[2] = 0xFFFFFFF9u;
    /* Lifted SHLD R2,R3 */
    b2_t22 = cpu->r[3];
    b2_t23 = cpu->r[2];
    b2_t24 = sh4_shld(cpu, b2_t22, b2_t23);
    cpu->r[3] = b2_t24;
    /* Lifted MOV R3,R2 */
    b2_t25 = cpu->r[3];
    cpu->r[2] = b2_t25;
    /* Lifted SHLL8 R2 */
    b2_t26 = cpu->r[2];
    b2_t27 = (uint32_t)(b2_t26 << 8u);
    cpu->r[2] = b2_t27;
    /* Lifted SUB */
    b2_t28 = cpu->r[2];
    b2_t29 = cpu->r[3];
    b2_t30 = b2_t28 - b2_t29;
    cpu->r[2] = b2_t30;
    /* Lifted MOV R1,R3 */
    b2_t31 = cpu->r[1];
    cpu->r[3] = b2_t31;
    /* Lifted SUB */
    b2_t32 = cpu->r[3];
    b2_t33 = cpu->r[2];
    b2_t34 = b2_t32 - b2_t33;
    cpu->r[3] = b2_t34;
    /* Lifted MOV R3,R2 */
    b2_t35 = cpu->r[3];
    cpu->r[2] = b2_t35;
    /* Lifted ADD */
    b2_t36 = cpu->r[2];
    b2_t37 = cpu->r[5];
    b2_t38 = b2_t36 + b2_t37;
    cpu->r[2] = b2_t38;
    /* Lifted DMULU.L R6,R2 */
    b2_t39 = cpu->r[2];
    b2_t40 = cpu->r[6];
    b2_t41 = (uint32_t)(((uint64_t)b2_t39 * b2_t40) >> 32);
    b2_t42 = (uint32_t)((uint64_t)b2_t39 * b2_t40);
    cpu->mach = b2_t41;
    cpu->macl = b2_t42;
    /* Lifted STS MACH,R5 */
    b2_t43 = cpu->mach;
    cpu->r[5] = b2_t43;
    /* Lifted MOV #-7,R1 */
    cpu->r[1] = 0xFFFFFFF9u;
    /* Lifted SHLD R1,R5 */
    b2_t44 = cpu->r[5];
    b2_t45 = cpu->r[1];
    b2_t46 = sh4_shld(cpu, b2_t44, b2_t45);
    cpu->r[5] = b2_t46;
    /* Lifted MOV R5,R1 */
    b2_t47 = cpu->r[5];
    cpu->r[1] = b2_t47;
    /* Lifted SHLL8 R1 */
    b2_t48 = cpu->r[1];
    b2_t49 = (uint32_t)(b2_t48 << 8u);
    cpu->r[1] = b2_t49;
    /* Lifted SUB */
    b2_t50 = cpu->r[1];
    b2_t51 = cpu->r[5];
    b2_t52 = b2_t50 - b2_t51;
    cpu->r[1] = b2_t52;
    /* Lifted MOV R2,R5 */
    b2_t53 = cpu->r[2];
    cpu->r[5] = b2_t53;
    /* Lifted DT R4 */
    b2_t54 = cpu->r[4];
    b2_t55 = b2_t54 - 0x00000001u;
    cpu->r[4] = b2_t55;
    b2_t56 = (b2_t55 == 0x00000000u);
    cpu->sr_t = b2_t56;
    /* Lifted BF/S 0x8C010270 */
    b2_t57 = cpu->sr_t;
    b2_t58 = !(b2_t57);
    /* Lifted SUB */
    b2_t59 = cpu->r[5];
    b2_t60 = cpu->r[1];
    b2_t61 = b2_t59 - b2_t60;
    cpu->r[5] = b2_t61;
    if (b2_t58) goto L_8C010270;
    goto L_8C0102A2;
L_8C0102A2: fntest_mark(0x8C0102A2u);
    /* Lifted MOV R5,R0 */
    b3_t0 = cpu->r[5];
    cpu->r[0] = b3_t0;
    /* Lifted SHLL16 R0 */
    b3_t1 = cpu->r[0];
    b3_t2 = (uint32_t)(b3_t1 << 16u);
    cpu->r[0] = b3_t2;
    /* Lifted RTS */
    b3_t3 = cpu->pr;
    /* Lifted OR R3,R0 */
    b3_t4 = cpu->r[0];
    b3_t5 = cpu->r[3];
    b3_t6 = b3_t4 | b3_t5;
    cpu->r[0] = b3_t6;
    cpu->pc = b3_t3;
    return;
L_8C010270: fntest_mark(0x8C010270u);
    /* Lifted MOV.B @R7+,R1 */
    b4_t0 = cpu->r[7];
    b4_t1 = sh4_read8(cpu, b4_t0);
    b4_t2 = ((b4_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b4_t2;
    b4_t3 = b4_t0 + 0x00000001u;
    cpu->r[7] = b4_t3;
    /* Lifted EXTU.B R1,R1 */
    b4_t4 = cpu->r[1];
    b4_t5 = b4_t4 & 0x000000FFu;
    cpu->r[1] = b4_t5;
    /* Lifted ADD */
    b4_t6 = cpu->r[1];
    b4_t7 = cpu->r[3];
    b4_t8 = b4_t6 + b4_t7;
    cpu->r[1] = b4_t8;
    /* Lifted DMULU.L R6,R1 */
    b4_t9 = cpu->r[1];
    b4_t10 = cpu->r[6];
    b4_t11 = (uint32_t)(((uint64_t)b4_t9 * b4_t10) >> 32);
    b4_t12 = (uint32_t)((uint64_t)b4_t9 * b4_t10);
    cpu->mach = b4_t11;
    cpu->macl = b4_t12;
    /* Lifted STS MACH,R3 */
    b4_t13 = cpu->mach;
    cpu->r[3] = b4_t13;
    /* Lifted MOV #-7,R2 */
    cpu->r[2] = 0xFFFFFFF9u;
    /* Lifted SHLD R2,R3 */
    b4_t14 = cpu->r[3];
    b4_t15 = cpu->r[2];
    b4_t16 = sh4_shld(cpu, b4_t14, b4_t15);
    cpu->r[3] = b4_t16;
    /* Lifted MOV R3,R2 */
    b4_t17 = cpu->r[3];
    cpu->r[2] = b4_t17;
    /* Lifted SHLL8 R2 */
    b4_t18 = cpu->r[2];
    b4_t19 = (uint32_t)(b4_t18 << 8u);
    cpu->r[2] = b4_t19;
    /* Lifted SUB */
    b4_t20 = cpu->r[2];
    b4_t21 = cpu->r[3];
    b4_t22 = b4_t20 - b4_t21;
    cpu->r[2] = b4_t22;
    /* Lifted MOV R1,R3 */
    b4_t23 = cpu->r[1];
    cpu->r[3] = b4_t23;
    /* Lifted SUB */
    b4_t24 = cpu->r[3];
    b4_t25 = cpu->r[2];
    b4_t26 = b4_t24 - b4_t25;
    cpu->r[3] = b4_t26;
    /* Lifted MOV R3,R2 */
    b4_t27 = cpu->r[3];
    cpu->r[2] = b4_t27;
    /* Lifted ADD */
    b4_t28 = cpu->r[2];
    b4_t29 = cpu->r[5];
    b4_t30 = b4_t28 + b4_t29;
    cpu->r[2] = b4_t30;
    /* Lifted DMULU.L R6,R2 */
    b4_t31 = cpu->r[2];
    b4_t32 = cpu->r[6];
    b4_t33 = (uint32_t)(((uint64_t)b4_t31 * b4_t32) >> 32);
    b4_t34 = (uint32_t)((uint64_t)b4_t31 * b4_t32);
    cpu->mach = b4_t33;
    cpu->macl = b4_t34;
    /* Lifted STS MACH,R5 */
    b4_t35 = cpu->mach;
    cpu->r[5] = b4_t35;
    /* Lifted MOV #-7,R1 */
    cpu->r[1] = 0xFFFFFFF9u;
    /* Lifted SHLD R1,R5 */
    b4_t36 = cpu->r[5];
    b4_t37 = cpu->r[1];
    b4_t38 = sh4_shld(cpu, b4_t36, b4_t37);
    cpu->r[5] = b4_t38;
    /* Lifted MOV R5,R1 */
    b4_t39 = cpu->r[5];
    cpu->r[1] = b4_t39;
    /* Lifted SHLL8 R1 */
    b4_t40 = cpu->r[1];
    b4_t41 = (uint32_t)(b4_t40 << 8u);
    cpu->r[1] = b4_t41;
    /* Lifted SUB */
    b4_t42 = cpu->r[1];
    b4_t43 = cpu->r[5];
    b4_t44 = b4_t42 - b4_t43;
    cpu->r[1] = b4_t44;
    /* Lifted MOV R2,R5 */
    b4_t45 = cpu->r[2];
    cpu->r[5] = b4_t45;
    /* Lifted DT R4 */
    b4_t46 = cpu->r[4];
    b4_t47 = b4_t46 - 0x00000001u;
    cpu->r[4] = b4_t47;
    b4_t48 = (b4_t47 == 0x00000000u);
    cpu->sr_t = b4_t48;
    /* Lifted BF/S 0x8C010270 */
    b4_t49 = cpu->sr_t;
    b4_t50 = !(b4_t49);
    /* Lifted SUB */
    b4_t51 = cpu->r[5];
    b4_t52 = cpu->r[1];
    b4_t53 = b4_t51 - b4_t52;
    cpu->r[5] = b4_t53;
    if (b4_t50) goto L_8C010270;
    goto L_8C0102A2;
}
