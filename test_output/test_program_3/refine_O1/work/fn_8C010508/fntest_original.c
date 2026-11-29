/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010508 fntest_original
/* sh4_fn_8C010508 - _text_number - 0x8C010508..0x8C0105B4 (86 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010508(CPUState* cpu) {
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
    uint32_t b0_t21;
    uint32_t b0_t22;
    uint32_t b0_t23;
    uint8_t b0_t24;
    uint32_t b0_t25;
    uint8_t b0_t26;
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
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint32_t b1_t13;
    uint8_t b1_t14;
    uint32_t b1_t15;
    uint32_t b1_t16;
    uint32_t b1_t17;
    uint32_t b1_t18;
    uint32_t b1_t19;
    uint32_t b1_t20;
    uint32_t b1_t21;
    uint32_t b1_t22;
    uint32_t b1_t23;
    uint32_t b1_t24;
    uint32_t b1_t25;
    uint32_t b1_t26;
    uint32_t b1_t27;
    uint32_t b1_t28;
    uint32_t b1_t29;
    uint32_t b1_t30;
    uint32_t b1_t31;
    uint32_t b1_t32;
    uint32_t b1_t33;
    uint32_t b1_t34;
    uint32_t b1_t35;
    uint32_t b1_t36;
    uint32_t b1_t37;
    uint32_t b1_t38;
    uint8_t b1_t39;
    uint8_t b1_t40;
    uint32_t b1_t41;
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
    uint8_t b2_t16;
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
    uint8_t b2_t41;
    uint8_t b2_t42;
    uint32_t b2_t43;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint32_t b3_t8;
    uint32_t b3_t9;
    uint32_t b3_t10;
    uint8_t b3_t11;
    uint32_t b3_t12;
    uint32_t b3_t13;
    uint32_t b3_t14;
    uint32_t b3_t15;
    uint32_t b3_t16;
    uint32_t b3_t17;
    uint32_t b3_t18;
    uint32_t b3_t19;
    uint32_t b3_t20;
    uint32_t b3_t21;
    uint32_t b3_t22;
    uint32_t b3_t23;
    uint32_t b3_t24;
    uint32_t b3_t25;
    uint32_t b3_t26;
    uint32_t b3_t27;
    uint32_t b3_t28;
    uint32_t b3_t29;
    uint32_t b3_t30;
    uint32_t b3_t31;
    uint32_t b3_t32;
    uint32_t b3_t33;
    uint32_t b3_t34;
    uint32_t b3_t35;
    uint8_t b3_t36;
    uint8_t b3_t37;
    uint32_t b3_t38;
    uint32_t b4_t0;
    uint8_t b4_t1;
    uint8_t b4_t2;
    uint8_t b4_t3;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint32_t b5_t6;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint8_t b6_t2;
    uint8_t b6_t3;
    uint8_t b6_t4;
    uint32_t b6_t5;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint8_t b7_t3;
    uint8_t b7_t4;
    uint32_t b7_t5;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint32_t b8_t7;
    uint32_t b8_t8;
    uint32_t b8_t9;
    uint32_t b8_t10;
    uint32_t b8_t11;
    uint32_t b8_t12;
    uint32_t b8_t13;
    uint8_t b8_t14;
    uint8_t b8_t15;
    uint8_t b8_t16;
    uint32_t b8_t17;
    uint32_t b8_t18;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint32_t b9_t3;
    uint32_t b9_t4;
    uint32_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint32_t b9_t8;
    uint32_t b9_t9;
    uint32_t b9_t10;
    uint32_t b9_t11;
    uint32_t b9_t12;
    uint32_t b9_t13;
    uint32_t b9_t14;
    uint32_t b9_t15;
    uint32_t b9_t16;
    uint32_t b9_t17;
    uint32_t b9_t18;
    uint32_t b9_t19;
    uint32_t b9_t20;
    uint32_t b9_t21;
    uint32_t b9_t22;
    uint32_t b9_t23;
    uint32_t b9_t24;
    uint32_t b9_t25;
    uint32_t b9_t26;
    uint32_t b9_t27;
    uint32_t b9_t28;
    uint32_t b10_t0;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint8_t b11_t4;
    uint8_t b11_t5;
    uint8_t b11_t6;
    uint32_t b11_t7;
    uint32_t b11_t8;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint32_t b12_t3;
    uint32_t b12_t4;
    uint32_t b12_t5;
    uint32_t b12_t6;
    uint32_t b12_t7;
    uint32_t b12_t8;
    uint32_t b12_t9;
    uint32_t b12_t10;
    uint32_t b12_t11;
    uint32_t b12_t12;
    uint32_t b12_t13;
    uint32_t b12_t14;
    uint32_t b12_t15;
    uint32_t b12_t16;
    uint32_t b12_t17;
    uint32_t b12_t18;
    uint32_t b12_t19;
    uint32_t b12_t20;
    uint8_t b12_t21;
    uint8_t b12_t22;
    uint8_t b12_t23;
    uint32_t b12_t24;
    uint32_t b12_t25;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;
    uint32_t b13_t3;
    uint32_t b13_t4;
    uint32_t b13_t5;
    uint32_t b13_t6;
    uint32_t b13_t7;
    uint32_t b13_t8;
    uint8_t b13_t9;
    uint8_t b13_t10;
    uint8_t b13_t11;
    uint32_t b13_t12;
    uint32_t b13_t13;
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint32_t b14_t2;
    uint32_t b14_t3;
    uint32_t b14_t4;
    uint32_t b14_t5;
    uint32_t b14_t6;
    uint32_t b14_t7;
    uint32_t b14_t8;
    uint32_t b14_t9;
    uint32_t b14_t10;
    uint32_t b14_t11;
    uint32_t b14_t12;
    uint32_t b14_t13;
    uint32_t b14_t14;
    uint32_t b14_t15;
    uint32_t b14_t16;
    uint32_t b14_t17;
    uint32_t b14_t18;
    uint32_t b14_t19;
    uint32_t b14_t20;
    uint32_t b14_t21;
    uint32_t b14_t22;
    uint32_t b14_t23;
    uint32_t b14_t24;
    uint32_t b14_t25;
    uint32_t b14_t26;
    uint32_t b14_t27;
    uint32_t b14_t28;
    uint32_t b14_t29;
    uint32_t b14_t30;
    uint32_t b14_t31;

    /* Lifted MOV.L R8,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->r[8];
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV.L R9,@-R15 */
    b0_t3 = cpu->r[15];
    b0_t4 = b0_t3 - 0x00000004u;
    b0_t5 = cpu->r[9];
    sh4_write32(cpu, b0_t4, b0_t5);
    cpu->r[15] = b0_t4;
    /* Lifted MOV.L R10,@-R15 */
    b0_t6 = cpu->r[15];
    b0_t7 = b0_t6 - 0x00000004u;
    b0_t8 = cpu->r[10];
    sh4_write32(cpu, b0_t7, b0_t8);
    cpu->r[15] = b0_t7;
    /* Lifted MOV.L R11,@-R15 */
    b0_t9 = cpu->r[15];
    b0_t10 = b0_t9 - 0x00000004u;
    b0_t11 = cpu->r[11];
    sh4_write32(cpu, b0_t10, b0_t11);
    cpu->r[15] = b0_t10;
    /* Lifted MOV.L R12,@-R15 */
    b0_t12 = cpu->r[15];
    b0_t13 = b0_t12 - 0x00000004u;
    b0_t14 = cpu->r[12];
    sh4_write32(cpu, b0_t13, b0_t14);
    cpu->r[15] = b0_t13;
    /* Lifted MOV.L R13,@-R15 */
    b0_t15 = cpu->r[15];
    b0_t16 = b0_t15 - 0x00000004u;
    b0_t17 = cpu->r[13];
    sh4_write32(cpu, b0_t16, b0_t17);
    cpu->r[15] = b0_t16;
    /* Lifted MOV.L R14,@-R15 */
    b0_t18 = cpu->r[15];
    b0_t19 = b0_t18 - 0x00000004u;
    b0_t20 = cpu->r[14];
    sh4_write32(cpu, b0_t19, b0_t20);
    cpu->r[15] = b0_t19;
    /* Lifted ADD #-12,R15 */
    b0_t21 = cpu->r[15];
    b0_t22 = b0_t21 + 0xFFFFFFF4u;
    cpu->r[15] = b0_t22;
    /* Lifted CMP/PZ */
    b0_t23 = cpu->r[6];
    b0_t24 = ((int32_t)b0_t23 >= 0);
    cpu->sr_t = b0_t24;
    /* Lifted MOV R6,R3 */
    b0_t25 = cpu->r[6];
    cpu->r[3] = b0_t25;
    /* Lifted BT */
    b0_t26 = cpu->sr_t;
    if (b0_t26) goto L_8C010520;
    goto L_8C01051E;
L_8C010520: fntest_mark(0x8C010520u);
    /* Lifted MOV R15,R12 */
    b1_t0 = cpu->r[15];
    cpu->r[12] = b1_t0;
    /* Lifted MOV R15,R8 */
    b1_t1 = cpu->r[15];
    cpu->r[8] = b1_t1;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV.L @(140,PC),R10  ! 0x8C0105B4 */
    b1_t2 = sh4_read32(cpu, 0x8C0105B4u);
    cpu->r[10] = b1_t2;
    /* Lifted MOV #9,R9 */
    cpu->r[9] = 0x00000009u;
    /* Lifted MOV R0,R11 */
    b1_t3 = cpu->r[0];
    cpu->r[11] = b1_t3;
    /* Lifted ADD #1,R0 */
    b1_t4 = cpu->r[0];
    b1_t5 = b1_t4 + 0x00000001u;
    cpu->r[0] = b1_t5;
    /* Lifted DMULU.L R10,R3 */
    b1_t6 = cpu->r[3];
    b1_t7 = cpu->r[10];
    b1_t8 = (uint32_t)(((uint64_t)b1_t6 * b1_t7) >> 32);
    b1_t9 = (uint32_t)((uint64_t)b1_t6 * b1_t7);
    cpu->mach = b1_t8;
    cpu->macl = b1_t9;
    /* Lifted STS MACH,R1 */
    b1_t10 = cpu->mach;
    cpu->r[1] = b1_t10;
    /* Lifted SHLR2 R1 */
    b1_t11 = cpu->r[1];
    b1_t12 = b1_t11 >> 2u;
    cpu->r[1] = b1_t12;
    /* Lifted SHLR R1 */
    b1_t13 = cpu->r[1];
    b1_t14 = (uint8_t)(b1_t13 & 1u);
    b1_t15 = b1_t13 >> 1u;
    cpu->r[1] = b1_t15;
    cpu->sr_t = b1_t14;
    /* Lifted MOV R1,R2 */
    b1_t16 = cpu->r[1];
    cpu->r[2] = b1_t16;
    /* Lifted SHLL2 R2 */
    b1_t17 = cpu->r[2];
    b1_t18 = (uint32_t)(b1_t17 << 2u);
    cpu->r[2] = b1_t18;
    /* Lifted ADD */
    b1_t19 = cpu->r[2];
    b1_t20 = cpu->r[1];
    b1_t21 = b1_t19 + b1_t20;
    cpu->r[2] = b1_t21;
    /* Lifted ADD */
    b1_t22 = cpu->r[2];
    b1_t23 = cpu->r[2];
    b1_t24 = b1_t22 + b1_t23;
    cpu->r[2] = b1_t24;
    /* Lifted MOV R3,R13 */
    b1_t25 = cpu->r[3];
    cpu->r[13] = b1_t25;
    /* Lifted SUB */
    b1_t26 = cpu->r[13];
    b1_t27 = cpu->r[2];
    b1_t28 = b1_t26 - b1_t27;
    cpu->r[13] = b1_t28;
    /* Lifted MOV R13,R2 */
    b1_t29 = cpu->r[13];
    cpu->r[2] = b1_t29;
    /* Lifted ADD #48,R2 */
    b1_t30 = cpu->r[2];
    b1_t31 = b1_t30 + 0x00000030u;
    cpu->r[2] = b1_t31;
    /* Lifted MOV.B R2,@R8 */
    b1_t32 = cpu->r[8];
    b1_t33 = cpu->r[2];
    sh4_write8(cpu, b1_t32, b1_t33);
    /* Lifted ADD #1,R8 */
    b1_t34 = cpu->r[8];
    b1_t35 = b1_t34 + 0x00000001u;
    cpu->r[8] = b1_t35;
    /* Lifted MOV R3,R2 */
    b1_t36 = cpu->r[3];
    cpu->r[2] = b1_t36;
    /* Lifted CMP/HI */
    b1_t37 = cpu->r[2];
    b1_t38 = cpu->r[9];
    b1_t39 = (b1_t37 > b1_t38);
    cpu->sr_t = b1_t39;
    /* Lifted BT/S 0x8C01052A */
    b1_t40 = cpu->sr_t;
    /* Lifted MOV R1,R3 */
    b1_t41 = cpu->r[1];
    cpu->r[3] = b1_t41;
    if (b1_t40) goto L_8C01052A;
    goto L_8C010552;
L_8C01051E: fntest_mark(0x8C01051Eu);
    /* Lifted NEG R6,R3 */
    b2_t0 = cpu->r[6];
    b2_t1 = 0x00000000u - b2_t0;
    cpu->r[3] = b2_t1;
    /* Lifted MOV R15,R12 */
    b2_t2 = cpu->r[15];
    cpu->r[12] = b2_t2;
    /* Lifted MOV R15,R8 */
    b2_t3 = cpu->r[15];
    cpu->r[8] = b2_t3;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV.L @(140,PC),R10  ! 0x8C0105B4 */
    b2_t4 = sh4_read32(cpu, 0x8C0105B4u);
    cpu->r[10] = b2_t4;
    /* Lifted MOV #9,R9 */
    cpu->r[9] = 0x00000009u;
    /* Lifted MOV R0,R11 */
    b2_t5 = cpu->r[0];
    cpu->r[11] = b2_t5;
    /* Lifted ADD #1,R0 */
    b2_t6 = cpu->r[0];
    b2_t7 = b2_t6 + 0x00000001u;
    cpu->r[0] = b2_t7;
    /* Lifted DMULU.L R10,R3 */
    b2_t8 = cpu->r[3];
    b2_t9 = cpu->r[10];
    b2_t10 = (uint32_t)(((uint64_t)b2_t8 * b2_t9) >> 32);
    b2_t11 = (uint32_t)((uint64_t)b2_t8 * b2_t9);
    cpu->mach = b2_t10;
    cpu->macl = b2_t11;
    /* Lifted STS MACH,R1 */
    b2_t12 = cpu->mach;
    cpu->r[1] = b2_t12;
    /* Lifted SHLR2 R1 */
    b2_t13 = cpu->r[1];
    b2_t14 = b2_t13 >> 2u;
    cpu->r[1] = b2_t14;
    /* Lifted SHLR R1 */
    b2_t15 = cpu->r[1];
    b2_t16 = (uint8_t)(b2_t15 & 1u);
    b2_t17 = b2_t15 >> 1u;
    cpu->r[1] = b2_t17;
    cpu->sr_t = b2_t16;
    /* Lifted MOV R1,R2 */
    b2_t18 = cpu->r[1];
    cpu->r[2] = b2_t18;
    /* Lifted SHLL2 R2 */
    b2_t19 = cpu->r[2];
    b2_t20 = (uint32_t)(b2_t19 << 2u);
    cpu->r[2] = b2_t20;
    /* Lifted ADD */
    b2_t21 = cpu->r[2];
    b2_t22 = cpu->r[1];
    b2_t23 = b2_t21 + b2_t22;
    cpu->r[2] = b2_t23;
    /* Lifted ADD */
    b2_t24 = cpu->r[2];
    b2_t25 = cpu->r[2];
    b2_t26 = b2_t24 + b2_t25;
    cpu->r[2] = b2_t26;
    /* Lifted MOV R3,R13 */
    b2_t27 = cpu->r[3];
    cpu->r[13] = b2_t27;
    /* Lifted SUB */
    b2_t28 = cpu->r[13];
    b2_t29 = cpu->r[2];
    b2_t30 = b2_t28 - b2_t29;
    cpu->r[13] = b2_t30;
    /* Lifted MOV R13,R2 */
    b2_t31 = cpu->r[13];
    cpu->r[2] = b2_t31;
    /* Lifted ADD #48,R2 */
    b2_t32 = cpu->r[2];
    b2_t33 = b2_t32 + 0x00000030u;
    cpu->r[2] = b2_t33;
    /* Lifted MOV.B R2,@R8 */
    b2_t34 = cpu->r[8];
    b2_t35 = cpu->r[2];
    sh4_write8(cpu, b2_t34, b2_t35);
    /* Lifted ADD #1,R8 */
    b2_t36 = cpu->r[8];
    b2_t37 = b2_t36 + 0x00000001u;
    cpu->r[8] = b2_t37;
    /* Lifted MOV R3,R2 */
    b2_t38 = cpu->r[3];
    cpu->r[2] = b2_t38;
    /* Lifted CMP/HI */
    b2_t39 = cpu->r[2];
    b2_t40 = cpu->r[9];
    b2_t41 = (b2_t39 > b2_t40);
    cpu->sr_t = b2_t41;
    /* Lifted BT/S 0x8C01052A */
    b2_t42 = cpu->sr_t;
    /* Lifted MOV R1,R3 */
    b2_t43 = cpu->r[1];
    cpu->r[3] = b2_t43;
    if (b2_t42) goto L_8C01052A;
    goto L_8C010552;
L_8C01052A: fntest_mark(0x8C01052Au);
    /* Lifted MOV R0,R11 */
    b3_t0 = cpu->r[0];
    cpu->r[11] = b3_t0;
    /* Lifted ADD #1,R0 */
    b3_t1 = cpu->r[0];
    b3_t2 = b3_t1 + 0x00000001u;
    cpu->r[0] = b3_t2;
    /* Lifted DMULU.L R10,R3 */
    b3_t3 = cpu->r[3];
    b3_t4 = cpu->r[10];
    b3_t5 = (uint32_t)(((uint64_t)b3_t3 * b3_t4) >> 32);
    b3_t6 = (uint32_t)((uint64_t)b3_t3 * b3_t4);
    cpu->mach = b3_t5;
    cpu->macl = b3_t6;
    /* Lifted STS MACH,R1 */
    b3_t7 = cpu->mach;
    cpu->r[1] = b3_t7;
    /* Lifted SHLR2 R1 */
    b3_t8 = cpu->r[1];
    b3_t9 = b3_t8 >> 2u;
    cpu->r[1] = b3_t9;
    /* Lifted SHLR R1 */
    b3_t10 = cpu->r[1];
    b3_t11 = (uint8_t)(b3_t10 & 1u);
    b3_t12 = b3_t10 >> 1u;
    cpu->r[1] = b3_t12;
    cpu->sr_t = b3_t11;
    /* Lifted MOV R1,R2 */
    b3_t13 = cpu->r[1];
    cpu->r[2] = b3_t13;
    /* Lifted SHLL2 R2 */
    b3_t14 = cpu->r[2];
    b3_t15 = (uint32_t)(b3_t14 << 2u);
    cpu->r[2] = b3_t15;
    /* Lifted ADD */
    b3_t16 = cpu->r[2];
    b3_t17 = cpu->r[1];
    b3_t18 = b3_t16 + b3_t17;
    cpu->r[2] = b3_t18;
    /* Lifted ADD */
    b3_t19 = cpu->r[2];
    b3_t20 = cpu->r[2];
    b3_t21 = b3_t19 + b3_t20;
    cpu->r[2] = b3_t21;
    /* Lifted MOV R3,R13 */
    b3_t22 = cpu->r[3];
    cpu->r[13] = b3_t22;
    /* Lifted SUB */
    b3_t23 = cpu->r[13];
    b3_t24 = cpu->r[2];
    b3_t25 = b3_t23 - b3_t24;
    cpu->r[13] = b3_t25;
    /* Lifted MOV R13,R2 */
    b3_t26 = cpu->r[13];
    cpu->r[2] = b3_t26;
    /* Lifted ADD #48,R2 */
    b3_t27 = cpu->r[2];
    b3_t28 = b3_t27 + 0x00000030u;
    cpu->r[2] = b3_t28;
    /* Lifted MOV.B R2,@R8 */
    b3_t29 = cpu->r[8];
    b3_t30 = cpu->r[2];
    sh4_write8(cpu, b3_t29, b3_t30);
    /* Lifted ADD #1,R8 */
    b3_t31 = cpu->r[8];
    b3_t32 = b3_t31 + 0x00000001u;
    cpu->r[8] = b3_t32;
    /* Lifted MOV R3,R2 */
    b3_t33 = cpu->r[3];
    cpu->r[2] = b3_t33;
    /* Lifted CMP/HI */
    b3_t34 = cpu->r[2];
    b3_t35 = cpu->r[9];
    b3_t36 = (b3_t34 > b3_t35);
    cpu->sr_t = b3_t36;
    /* Lifted BT/S 0x8C01052A */
    b3_t37 = cpu->sr_t;
    /* Lifted MOV R1,R3 */
    b3_t38 = cpu->r[1];
    cpu->r[3] = b3_t38;
    if (b3_t37) goto L_8C01052A;
    goto L_8C010552;
L_8C010552: fntest_mark(0x8C010552u);
    /* Lifted CMP/PZ */
    b4_t0 = cpu->r[6];
    b4_t1 = ((int32_t)b4_t0 >= 0);
    cpu->sr_t = b4_t1;
    /* Lifted BF */
    b4_t2 = cpu->sr_t;
    b4_t3 = !(b4_t2);
    if (b4_t3) goto L_8C0105A0;
    goto L_8C010556;
L_8C0105A0: fntest_mark(0x8C0105A0u);
    /* Lifted MOV #45,R1 */
    cpu->r[1] = 0x0000002Du;
    /* Lifted MOV.B R1,@(R0,R15) */
    b5_t0 = cpu->r[15];
    b5_t1 = cpu->r[0];
    b5_t2 = b5_t1 + b5_t0;
    b5_t3 = cpu->r[1];
    sh4_write8(cpu, b5_t2, b5_t3);
    /* Lifted MOV R11,R0 */
    b5_t4 = cpu->r[11];
    cpu->r[0] = b5_t4;
    /* Lifted BRA 0x8C010556 */
    /* Lifted ADD #2,R0 */
    b5_t5 = cpu->r[0];
    b5_t6 = b5_t5 + 0x00000002u;
    cpu->r[0] = b5_t6;
    goto L_8C010556;
L_8C010556: fntest_mark(0x8C010556u);
    /* Lifted CMP/HI */
    b6_t0 = cpu->r[7];
    b6_t1 = cpu->r[0];
    b6_t2 = (b6_t0 > b6_t1);
    cpu->sr_t = b6_t2;
    /* Lifted BF/S 0x8C0105AA */
    b6_t3 = cpu->sr_t;
    b6_t4 = !(b6_t3);
    /* Lifted MOV R15,R2 */
    b6_t5 = cpu->r[15];
    cpu->r[2] = b6_t5;
    if (b6_t4) goto L_8C0105AA;
    goto L_8C01055C;
L_8C0105AA: fntest_mark(0x8C0105AAu);
    /* Lifted TST R0,R0 */
    b7_t0 = cpu->r[0];
    b7_t1 = cpu->r[0];
    b7_t2 = b7_t0 & b7_t1;
    b7_t3 = (b7_t2 == 0x00000000u);
    cpu->sr_t = b7_t3;
    /* Lifted BT/S 0x8C010588 */
    b7_t4 = cpu->sr_t;
    /* Lifted MOV R5,R7 */
    b7_t5 = cpu->r[5];
    cpu->r[7] = b7_t5;
    if (b7_t4) goto L_8C010588;
    goto L_8C0105B0;
L_8C01055C: fntest_mark(0x8C01055Cu);
    /* Lifted ADD */
    b8_t0 = cpu->r[2];
    b8_t1 = cpu->r[0];
    b8_t2 = b8_t0 + b8_t1;
    cpu->r[2] = b8_t2;
    /* Lifted MOV R7,R1 */
    b8_t3 = cpu->r[7];
    cpu->r[1] = b8_t3;
    /* Lifted ADD */
    b8_t4 = cpu->r[1];
    b8_t5 = cpu->r[12];
    b8_t6 = b8_t4 + b8_t5;
    cpu->r[1] = b8_t6;
    /* Lifted MOV #32,R3 */
    cpu->r[3] = 0x00000020u;
    /* Lifted SUB */
    b8_t7 = cpu->r[1];
    b8_t8 = cpu->r[2];
    b8_t9 = b8_t7 - b8_t8;
    cpu->r[1] = b8_t9;
    /* Lifted MOV.B R3,@R2 */
    b8_t10 = cpu->r[2];
    b8_t11 = cpu->r[3];
    sh4_write8(cpu, b8_t10, b8_t11);
    /* Lifted DT R1 */
    b8_t12 = cpu->r[1];
    b8_t13 = b8_t12 - 0x00000001u;
    cpu->r[1] = b8_t13;
    b8_t14 = (b8_t13 == 0x00000000u);
    cpu->sr_t = b8_t14;
    /* Lifted BF/S 0x8C010566 */
    b8_t15 = cpu->sr_t;
    b8_t16 = !(b8_t15);
    /* Lifted ADD #1,R2 */
    b8_t17 = cpu->r[2];
    b8_t18 = b8_t17 + 0x00000001u;
    cpu->r[2] = b8_t18;
    if (b8_t16) goto L_8C010566;
    goto L_8C01056E;
L_8C010588: fntest_mark(0x8C010588u);
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV R7,R0 */
    b9_t0 = cpu->r[7];
    cpu->r[0] = b9_t0;
    /* Lifted MOV.B R1,@(R0,R4) */
    b9_t1 = cpu->r[4];
    b9_t2 = cpu->r[0];
    b9_t3 = b9_t2 + b9_t1;
    b9_t4 = cpu->r[1];
    sh4_write8(cpu, b9_t3, b9_t4);
    /* Lifted ADD #12,R15 */
    b9_t5 = cpu->r[15];
    b9_t6 = b9_t5 + 0x0000000Cu;
    cpu->r[15] = b9_t6;
    /* Lifted MOV.L @R15+,R14 */
    b9_t7 = cpu->r[15];
    b9_t8 = sh4_read32(cpu, b9_t7);
    cpu->r[14] = b9_t8;
    b9_t9 = b9_t7 + 0x00000004u;
    cpu->r[15] = b9_t9;
    /* Lifted MOV.L @R15+,R13 */
    b9_t10 = cpu->r[15];
    b9_t11 = sh4_read32(cpu, b9_t10);
    cpu->r[13] = b9_t11;
    b9_t12 = b9_t10 + 0x00000004u;
    cpu->r[15] = b9_t12;
    /* Lifted MOV.L @R15+,R12 */
    b9_t13 = cpu->r[15];
    b9_t14 = sh4_read32(cpu, b9_t13);
    cpu->r[12] = b9_t14;
    b9_t15 = b9_t13 + 0x00000004u;
    cpu->r[15] = b9_t15;
    /* Lifted MOV.L @R15+,R11 */
    b9_t16 = cpu->r[15];
    b9_t17 = sh4_read32(cpu, b9_t16);
    cpu->r[11] = b9_t17;
    b9_t18 = b9_t16 + 0x00000004u;
    cpu->r[15] = b9_t18;
    /* Lifted MOV.L @R15+,R10 */
    b9_t19 = cpu->r[15];
    b9_t20 = sh4_read32(cpu, b9_t19);
    cpu->r[10] = b9_t20;
    b9_t21 = b9_t19 + 0x00000004u;
    cpu->r[15] = b9_t21;
    /* Lifted MOV.L @R15+,R9 */
    b9_t22 = cpu->r[15];
    b9_t23 = sh4_read32(cpu, b9_t22);
    cpu->r[9] = b9_t23;
    b9_t24 = b9_t22 + 0x00000004u;
    cpu->r[15] = b9_t24;
    /* Lifted RTS */
    b9_t25 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b9_t26 = cpu->r[15];
    b9_t27 = sh4_read32(cpu, b9_t26);
    cpu->r[8] = b9_t27;
    b9_t28 = b9_t26 + 0x00000004u;
    cpu->r[15] = b9_t28;
    cpu->pc = b9_t25;
    return;
L_8C0105B0: fntest_mark(0x8C0105B0u);
    /* Lifted BRA 0x8C01056E */
    /* Lifted MOV R0,R7 */
    b10_t0 = cpu->r[0];
    cpu->r[7] = b10_t0;
    goto L_8C01056E;
L_8C010566: fntest_mark(0x8C010566u);
    /* Lifted MOV.B R3,@R2 */
    b11_t0 = cpu->r[2];
    b11_t1 = cpu->r[3];
    sh4_write8(cpu, b11_t0, b11_t1);
    /* Lifted DT R1 */
    b11_t2 = cpu->r[1];
    b11_t3 = b11_t2 - 0x00000001u;
    cpu->r[1] = b11_t3;
    b11_t4 = (b11_t3 == 0x00000000u);
    cpu->sr_t = b11_t4;
    /* Lifted BF/S 0x8C010566 */
    b11_t5 = cpu->sr_t;
    b11_t6 = !(b11_t5);
    /* Lifted ADD #1,R2 */
    b11_t7 = cpu->r[2];
    b11_t8 = b11_t7 + 0x00000001u;
    cpu->r[2] = b11_t8;
    if (b11_t6) goto L_8C010566;
    goto L_8C01056E;
L_8C01056E: fntest_mark(0x8C01056Eu);
    /* Lifted MOV R15,R1 */
    b12_t0 = cpu->r[15];
    cpu->r[1] = b12_t0;
    /* Lifted ADD */
    b12_t1 = cpu->r[1];
    b12_t2 = cpu->r[7];
    b12_t3 = b12_t1 + b12_t2;
    cpu->r[1] = b12_t3;
    /* Lifted MOV R4,R3 */
    b12_t4 = cpu->r[4];
    cpu->r[3] = b12_t4;
    /* Lifted ADD */
    b12_t5 = cpu->r[3];
    b12_t6 = cpu->r[5];
    b12_t7 = b12_t5 + b12_t6;
    cpu->r[3] = b12_t7;
    /* Lifted MOV R1,R2 */
    b12_t8 = cpu->r[1];
    cpu->r[2] = b12_t8;
    /* Lifted SUB */
    b12_t9 = cpu->r[2];
    b12_t10 = cpu->r[12];
    b12_t11 = b12_t9 - b12_t10;
    cpu->r[2] = b12_t11;
    /* Lifted ADD #-1,R1 */
    b12_t12 = cpu->r[1];
    b12_t13 = b12_t12 + 0xFFFFFFFFu;
    cpu->r[1] = b12_t13;
    /* Lifted MOV.B @R1,R6 */
    b12_t14 = cpu->r[1];
    b12_t15 = sh4_read8(cpu, b12_t14);
    b12_t16 = ((b12_t15 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[6] = b12_t16;
    /* Lifted MOV.B R6,@R3 */
    b12_t17 = cpu->r[3];
    b12_t18 = cpu->r[6];
    sh4_write8(cpu, b12_t17, b12_t18);
    /* Lifted DT R2 */
    b12_t19 = cpu->r[2];
    b12_t20 = b12_t19 - 0x00000001u;
    cpu->r[2] = b12_t20;
    b12_t21 = (b12_t20 == 0x00000000u);
    cpu->sr_t = b12_t21;
    /* Lifted BF/S 0x8C01057A */
    b12_t22 = cpu->sr_t;
    b12_t23 = !(b12_t22);
    /* Lifted ADD #1,R3 */
    b12_t24 = cpu->r[3];
    b12_t25 = b12_t24 + 0x00000001u;
    cpu->r[3] = b12_t25;
    if (b12_t23) goto L_8C01057A;
    goto L_8C010586;
L_8C01057A: fntest_mark(0x8C01057Au);
    /* Lifted ADD #-1,R1 */
    b13_t0 = cpu->r[1];
    b13_t1 = b13_t0 + 0xFFFFFFFFu;
    cpu->r[1] = b13_t1;
    /* Lifted MOV.B @R1,R6 */
    b13_t2 = cpu->r[1];
    b13_t3 = sh4_read8(cpu, b13_t2);
    b13_t4 = ((b13_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[6] = b13_t4;
    /* Lifted MOV.B R6,@R3 */
    b13_t5 = cpu->r[3];
    b13_t6 = cpu->r[6];
    sh4_write8(cpu, b13_t5, b13_t6);
    /* Lifted DT R2 */
    b13_t7 = cpu->r[2];
    b13_t8 = b13_t7 - 0x00000001u;
    cpu->r[2] = b13_t8;
    b13_t9 = (b13_t8 == 0x00000000u);
    cpu->sr_t = b13_t9;
    /* Lifted BF/S 0x8C01057A */
    b13_t10 = cpu->sr_t;
    b13_t11 = !(b13_t10);
    /* Lifted ADD #1,R3 */
    b13_t12 = cpu->r[3];
    b13_t13 = b13_t12 + 0x00000001u;
    cpu->r[3] = b13_t13;
    if (b13_t11) goto L_8C01057A;
    goto L_8C010586;
L_8C010586: fntest_mark(0x8C010586u);
    /* Lifted ADD */
    b14_t0 = cpu->r[7];
    b14_t1 = cpu->r[5];
    b14_t2 = b14_t0 + b14_t1;
    cpu->r[7] = b14_t2;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV R7,R0 */
    b14_t3 = cpu->r[7];
    cpu->r[0] = b14_t3;
    /* Lifted MOV.B R1,@(R0,R4) */
    b14_t4 = cpu->r[4];
    b14_t5 = cpu->r[0];
    b14_t6 = b14_t5 + b14_t4;
    b14_t7 = cpu->r[1];
    sh4_write8(cpu, b14_t6, b14_t7);
    /* Lifted ADD #12,R15 */
    b14_t8 = cpu->r[15];
    b14_t9 = b14_t8 + 0x0000000Cu;
    cpu->r[15] = b14_t9;
    /* Lifted MOV.L @R15+,R14 */
    b14_t10 = cpu->r[15];
    b14_t11 = sh4_read32(cpu, b14_t10);
    cpu->r[14] = b14_t11;
    b14_t12 = b14_t10 + 0x00000004u;
    cpu->r[15] = b14_t12;
    /* Lifted MOV.L @R15+,R13 */
    b14_t13 = cpu->r[15];
    b14_t14 = sh4_read32(cpu, b14_t13);
    cpu->r[13] = b14_t14;
    b14_t15 = b14_t13 + 0x00000004u;
    cpu->r[15] = b14_t15;
    /* Lifted MOV.L @R15+,R12 */
    b14_t16 = cpu->r[15];
    b14_t17 = sh4_read32(cpu, b14_t16);
    cpu->r[12] = b14_t17;
    b14_t18 = b14_t16 + 0x00000004u;
    cpu->r[15] = b14_t18;
    /* Lifted MOV.L @R15+,R11 */
    b14_t19 = cpu->r[15];
    b14_t20 = sh4_read32(cpu, b14_t19);
    cpu->r[11] = b14_t20;
    b14_t21 = b14_t19 + 0x00000004u;
    cpu->r[15] = b14_t21;
    /* Lifted MOV.L @R15+,R10 */
    b14_t22 = cpu->r[15];
    b14_t23 = sh4_read32(cpu, b14_t22);
    cpu->r[10] = b14_t23;
    b14_t24 = b14_t22 + 0x00000004u;
    cpu->r[15] = b14_t24;
    /* Lifted MOV.L @R15+,R9 */
    b14_t25 = cpu->r[15];
    b14_t26 = sh4_read32(cpu, b14_t25);
    cpu->r[9] = b14_t26;
    b14_t27 = b14_t25 + 0x00000004u;
    cpu->r[15] = b14_t27;
    /* Lifted RTS */
    b14_t28 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b14_t29 = cpu->r[15];
    b14_t30 = sh4_read32(cpu, b14_t29);
    cpu->r[8] = b14_t30;
    b14_t31 = b14_t29 + 0x00000004u;
    cpu->r[15] = b14_t31;
    cpu->pc = b14_t28;
    return;
}
