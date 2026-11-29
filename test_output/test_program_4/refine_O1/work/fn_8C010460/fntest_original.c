/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010460 fntest_original
/* sh4_fn_8C010460 - _isqrt64 - 0x8C010460..0x8C010516 (91 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010460(CPUState* cpu) {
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
    uint32_t b0_t24;
    uint32_t b0_t25;
    uint32_t b0_t26;
    uint32_t b0_t27;
    uint32_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint8_t b0_t31;
    uint8_t b0_t32;
    uint32_t b0_t33;
    uint32_t b0_t34;
    uint32_t b0_t35;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint8_t b1_t2;
    uint32_t b1_t3;
    uint8_t b1_t4;
    uint8_t b1_t5;
    uint32_t b1_t6;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint8_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint8_t b2_t9;
    uint8_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint32_t b2_t15;
    uint32_t b2_t16;
    uint8_t b2_t17;
    uint32_t b2_t18;
    uint32_t b2_t19;
    uint8_t b2_t20;
    uint32_t b2_t21;
    uint8_t b2_t22;
    uint8_t b2_t23;
    uint32_t b2_t24;
    uint32_t b2_t25;
    uint8_t b2_t26;
    uint32_t b2_t27;
    uint32_t b2_t28;
    uint8_t b2_t29;
    uint32_t b2_t30;
    uint8_t b2_t31;
    uint8_t b2_t32;
    uint32_t b2_t33;
    uint32_t b2_t34;
    uint32_t b2_t35;
    uint32_t b2_t36;
    uint32_t b2_t37;
    uint32_t b2_t38;
    uint32_t b2_t39;
    uint32_t b2_t40;
    uint32_t b2_t41;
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
    uint32_t b3_t11;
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
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint8_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint8_t b5_t6;
    uint32_t b5_t7;
    uint8_t b5_t8;
    uint8_t b5_t9;
    uint32_t b5_t10;
    uint32_t b5_t11;
    uint32_t b5_t12;
    uint8_t b5_t13;
    uint32_t b5_t14;
    uint32_t b5_t15;
    uint8_t b5_t16;
    uint32_t b5_t17;
    uint8_t b5_t18;
    uint8_t b5_t19;
    uint32_t b5_t20;
    uint8_t b5_t21;
    uint32_t b5_t22;
    uint32_t b5_t23;
    uint8_t b5_t24;
    uint8_t b5_t25;
    uint32_t b5_t26;
    uint32_t b5_t27;
    uint32_t b5_t28;
    uint32_t b5_t29;
    uint32_t b5_t30;
    uint32_t b5_t31;
    uint8_t b5_t32;
    uint8_t b5_t33;
    uint8_t b5_t34;
    uint32_t b5_t35;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint8_t b6_t4;
    uint32_t b6_t5;
    uint32_t b6_t6;
    uint8_t b6_t7;
    uint8_t b6_t8;
    uint32_t b6_t9;
    uint32_t b6_t10;
    uint32_t b6_t11;
    uint32_t b6_t12;
    uint32_t b6_t13;
    uint32_t b6_t14;
    uint8_t b6_t15;
    uint32_t b6_t16;
    uint32_t b6_t17;
    uint8_t b6_t18;
    uint32_t b6_t19;
    uint8_t b6_t20;
    uint8_t b6_t21;
    uint32_t b6_t22;
    uint32_t b6_t23;
    uint8_t b6_t24;
    uint32_t b6_t25;
    uint32_t b6_t26;
    uint8_t b6_t27;
    uint32_t b6_t28;
    uint8_t b6_t29;
    uint8_t b6_t30;
    uint32_t b6_t31;
    uint32_t b6_t32;
    uint32_t b6_t33;
    uint32_t b6_t34;
    uint32_t b6_t35;
    uint32_t b6_t36;
    uint32_t b6_t37;
    uint32_t b6_t38;
    uint32_t b6_t39;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b7_t5;
    uint32_t b7_t6;
    uint32_t b7_t7;
    uint32_t b7_t8;
    uint32_t b7_t9;
    uint32_t b7_t10;
    uint32_t b7_t11;
    uint32_t b7_t12;
    uint32_t b7_t13;
    uint32_t b7_t14;
    uint32_t b7_t15;
    uint32_t b7_t16;
    uint32_t b7_t17;
    uint32_t b7_t18;
    uint32_t b7_t19;
    uint32_t b7_t20;
    uint32_t b7_t21;
    uint32_t b7_t22;
    uint32_t b7_t23;
    uint32_t b7_t24;
    uint32_t b7_t25;
    uint32_t b7_t26;
    uint32_t b7_t27;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint8_t b8_t2;
    uint8_t b8_t3;
    uint8_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint8_t b8_t7;
    uint8_t b9_t0;
    uint8_t b9_t1;
    uint32_t b9_t2;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint32_t b10_t4;
    uint32_t b10_t5;
    uint32_t b10_t6;
    uint32_t b10_t7;
    uint32_t b10_t8;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint8_t b12_t3;
    uint32_t b12_t4;
    uint32_t b12_t5;
    uint8_t b12_t6;
    uint32_t b12_t7;
    uint8_t b12_t8;
    uint8_t b12_t9;
    uint32_t b12_t10;
    uint32_t b12_t11;
    uint32_t b12_t12;
    uint8_t b12_t13;
    uint32_t b12_t14;
    uint32_t b12_t15;
    uint8_t b12_t16;
    uint32_t b12_t17;
    uint8_t b12_t18;
    uint8_t b12_t19;
    uint32_t b12_t20;
    uint32_t b12_t21;
    uint32_t b12_t22;
    uint32_t b12_t23;
    uint32_t b12_t24;
    uint8_t b12_t25;
    uint32_t b12_t26;
    uint32_t b12_t27;
    uint8_t b12_t28;
    uint8_t b12_t29;
    uint32_t b12_t30;
    uint32_t b12_t31;
    uint32_t b12_t32;
    uint32_t b12_t33;
    uint32_t b12_t34;
    uint32_t b12_t35;
    uint8_t b12_t36;
    uint8_t b12_t37;
    uint8_t b12_t38;
    uint32_t b12_t39;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;
    uint32_t b13_t3;
    uint32_t b13_t4;
    uint32_t b13_t5;
    uint32_t b13_t6;
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint8_t b14_t2;
    uint8_t b14_t3;
    uint8_t b14_t4;
    uint32_t b14_t5;
    uint32_t b14_t6;
    uint8_t b14_t7;
    uint8_t b15_t0;
    uint8_t b15_t1;
    uint32_t b15_t2;
    uint32_t b16_t0;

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
    /* Lifted STS.L PR,@-R15 */
    b0_t21 = cpu->r[15];
    b0_t22 = b0_t21 - 0x00000004u;
    b0_t23 = cpu->pr;
    sh4_write32(cpu, b0_t22, b0_t23);
    cpu->r[15] = b0_t22;
    /* Lifted ADD #-8,R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 + 0xFFFFFFF8u;
    cpu->r[15] = b0_t25;
    /* Lifted MOV.L R4,@R15 */
    b0_t26 = cpu->r[15];
    b0_t27 = cpu->r[4];
    sh4_write32(cpu, b0_t26, b0_t27);
    /* Lifted TST R5,R5 */
    b0_t28 = cpu->r[5];
    b0_t29 = cpu->r[5];
    b0_t30 = b0_t28 & b0_t29;
    b0_t31 = (b0_t30 == 0x00000000u);
    cpu->sr_t = b0_t31;
    /* Lifted BT/S 0x8C0104F8 */
    b0_t32 = cpu->sr_t;
    /* Lifted MOV.L R5,@(4,R15) */
    b0_t33 = cpu->r[15];
    b0_t34 = b0_t33 + 0x00000004u;
    b0_t35 = cpu->r[5];
    sh4_write32(cpu, b0_t34, b0_t35);
    if (b0_t32) goto L_8C0104F8;
    goto L_8C01047A;
L_8C0104F8: fntest_mark(0x8C0104F8u);
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    /* Lifted CMP/HI */
    b1_t0 = cpu->r[4];
    b1_t1 = cpu->r[1];
    b1_t2 = (b1_t0 > b1_t1);
    cpu->sr_t = b1_t2;
    /* Lifted MOV R4,R11 */
    b1_t3 = cpu->r[4];
    cpu->r[11] = b1_t3;
    /* Lifted BF/S 0x8C0104E0 */
    b1_t4 = cpu->sr_t;
    b1_t5 = !(b1_t4);
    /* Lifted MOV R5,R10 */
    b1_t6 = cpu->r[5];
    cpu->r[10] = b1_t6;
    if (b1_t5) goto L_8C0104E0;
    goto L_8C010502;
L_8C01047A: fntest_mark(0x8C01047Au);
    /* Lifted MOV.L @R15,R2 */
    b2_t0 = cpu->r[15];
    b2_t1 = sh4_read32(cpu, b2_t0);
    cpu->r[2] = b2_t1;
    /* Lifted MOV.L @(4,R15),R3 */
    b2_t2 = cpu->r[15];
    b2_t3 = b2_t2 + 0x00000004u;
    b2_t4 = sh4_read32(cpu, b2_t3);
    cpu->r[3] = b2_t4;
    /* Lifted SHLR R3 */
    b2_t5 = cpu->r[3];
    b2_t6 = (uint8_t)(b2_t5 & 1u);
    b2_t7 = b2_t5 >> 1u;
    cpu->r[3] = b2_t7;
    cpu->sr_t = b2_t6;
    /* Lifted ROTCR R2 */
    b2_t8 = cpu->r[2];
    b2_t9 = cpu->sr_t;
    b2_t10 = (uint8_t)(b2_t8 & 1u);
    b2_t11 = (uint32_t)(b2_t9 & 1u);
    b2_t12 = (uint32_t)(b2_t11 << 31u);
    b2_t13 = b2_t8 >> 1u;
    b2_t14 = b2_t13 | b2_t12;
    cpu->r[2] = b2_t14;
    cpu->sr_t = b2_t10;
    /* Lifted MOV #1,R11 */
    cpu->r[11] = 0x00000001u;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted ADDC R2,R11 */
    b2_t15 = cpu->r[11];
    b2_t16 = cpu->r[2];
    b2_t17 = cpu->sr_t;
    b2_t18 = (uint32_t)(b2_t17 & 1u);
    b2_t19 = b2_t15 + b2_t16;
    b2_t20 = (b2_t15 > b2_t19);
    b2_t21 = b2_t19 + b2_t18;
    b2_t22 = (b2_t19 > b2_t21);
    cpu->r[11] = b2_t21;
    b2_t23 = (uint8_t)(b2_t20 | b2_t22);
    cpu->sr_t = b2_t23;
    /* Lifted ADDC R3,R10 */
    b2_t24 = cpu->r[10];
    b2_t25 = cpu->r[3];
    b2_t26 = cpu->sr_t;
    b2_t27 = (uint32_t)(b2_t26 & 1u);
    b2_t28 = b2_t24 + b2_t25;
    b2_t29 = (b2_t24 > b2_t28);
    b2_t30 = b2_t28 + b2_t27;
    b2_t31 = (b2_t28 > b2_t30);
    cpu->r[10] = b2_t30;
    b2_t32 = (uint8_t)(b2_t29 | b2_t31);
    cpu->sr_t = b2_t32;
    /* Lifted MOV R11,R6 */
    b2_t33 = cpu->r[11];
    cpu->r[6] = b2_t33;
    /* Lifted MOV R10,R7 */
    b2_t34 = cpu->r[10];
    cpu->r[7] = b2_t34;
    /* Lifted MOV.L @R15,R4 */
    b2_t35 = cpu->r[15];
    b2_t36 = sh4_read32(cpu, b2_t35);
    cpu->r[4] = b2_t36;
    /* Lifted MOV.L @(132,PC),R0  ! 0x8C010518 */
    b2_t37 = sh4_read32(cpu, 0x8C010518u);
    cpu->r[0] = b2_t37;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010498u;
    b2_t38 = cpu->r[0];
    /* Lifted MOV.L @(4,R15),R5 */
    b2_t39 = cpu->r[15];
    b2_t40 = b2_t39 + 0x00000004u;
    b2_t41 = sh4_read32(cpu, b2_t40);
    cpu->r[5] = b2_t41;
    sh4_call(cpu, b2_t38);
    sh4_check_return(cpu, 0x8C010498u);
    goto L_8C010498;
L_8C0104E0: fntest_mark(0x8C0104E0u);
    /* Lifted MOV R10,R1 */
    b3_t0 = cpu->r[10];
    cpu->r[1] = b3_t0;
    /* Lifted MOV R11,R0 */
    b3_t1 = cpu->r[11];
    cpu->r[0] = b3_t1;
    /* Lifted ADD #8,R15 */
    b3_t2 = cpu->r[15];
    b3_t3 = b3_t2 + 0x00000008u;
    cpu->r[15] = b3_t3;
    /* Lifted LDS.L @R15+,PR */
    b3_t4 = cpu->r[15];
    b3_t5 = sh4_read32(cpu, b3_t4);
    cpu->pr = b3_t5;
    b3_t6 = b3_t4 + 0x00000004u;
    cpu->r[15] = b3_t6;
    /* Lifted MOV.L @R15+,R14 */
    b3_t7 = cpu->r[15];
    b3_t8 = sh4_read32(cpu, b3_t7);
    cpu->r[14] = b3_t8;
    b3_t9 = b3_t7 + 0x00000004u;
    cpu->r[15] = b3_t9;
    /* Lifted MOV.L @R15+,R13 */
    b3_t10 = cpu->r[15];
    b3_t11 = sh4_read32(cpu, b3_t10);
    cpu->r[13] = b3_t11;
    b3_t12 = b3_t10 + 0x00000004u;
    cpu->r[15] = b3_t12;
    /* Lifted MOV.L @R15+,R12 */
    b3_t13 = cpu->r[15];
    b3_t14 = sh4_read32(cpu, b3_t13);
    cpu->r[12] = b3_t14;
    b3_t15 = b3_t13 + 0x00000004u;
    cpu->r[15] = b3_t15;
    /* Lifted MOV.L @R15+,R11 */
    b3_t16 = cpu->r[15];
    b3_t17 = sh4_read32(cpu, b3_t16);
    cpu->r[11] = b3_t17;
    b3_t18 = b3_t16 + 0x00000004u;
    cpu->r[15] = b3_t18;
    /* Lifted MOV.L @R15+,R10 */
    b3_t19 = cpu->r[15];
    b3_t20 = sh4_read32(cpu, b3_t19);
    cpu->r[10] = b3_t20;
    b3_t21 = b3_t19 + 0x00000004u;
    cpu->r[15] = b3_t21;
    /* Lifted MOV.L @R15+,R9 */
    b3_t22 = cpu->r[15];
    b3_t23 = sh4_read32(cpu, b3_t22);
    cpu->r[9] = b3_t23;
    b3_t24 = b3_t22 + 0x00000004u;
    cpu->r[15] = b3_t24;
    /* Lifted RTS */
    b3_t25 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t26 = cpu->r[15];
    b3_t27 = sh4_read32(cpu, b3_t26);
    cpu->r[8] = b3_t27;
    b3_t28 = b3_t26 + 0x00000004u;
    cpu->r[15] = b3_t28;
    cpu->pc = b3_t25;
    return;
L_8C010502: fntest_mark(0x8C010502u);
    /* Lifted BRA 0x8C01047C */
    /* Lifted MOV.L @R15,R2 */
    b4_t0 = cpu->r[15];
    b4_t1 = sh4_read32(cpu, b4_t0);
    cpu->r[2] = b4_t1;
    goto L_8C01047C;
L_8C010498: fntest_mark(0x8C010498u);
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted MOV R0,R8 */
    b5_t0 = cpu->r[0];
    cpu->r[8] = b5_t0;
    /* Lifted ADDC R11,R8 */
    b5_t1 = cpu->r[8];
    b5_t2 = cpu->r[11];
    b5_t3 = cpu->sr_t;
    b5_t4 = (uint32_t)(b5_t3 & 1u);
    b5_t5 = b5_t1 + b5_t2;
    b5_t6 = (b5_t1 > b5_t5);
    b5_t7 = b5_t5 + b5_t4;
    b5_t8 = (b5_t5 > b5_t7);
    cpu->r[8] = b5_t7;
    b5_t9 = (uint8_t)(b5_t6 | b5_t8);
    cpu->sr_t = b5_t9;
    /* Lifted MOV R1,R9 */
    b5_t10 = cpu->r[1];
    cpu->r[9] = b5_t10;
    /* Lifted ADDC R10,R9 */
    b5_t11 = cpu->r[9];
    b5_t12 = cpu->r[10];
    b5_t13 = cpu->sr_t;
    b5_t14 = (uint32_t)(b5_t13 & 1u);
    b5_t15 = b5_t11 + b5_t12;
    b5_t16 = (b5_t11 > b5_t15);
    b5_t17 = b5_t15 + b5_t14;
    b5_t18 = (b5_t15 > b5_t17);
    cpu->r[9] = b5_t17;
    b5_t19 = (uint8_t)(b5_t16 | b5_t18);
    cpu->sr_t = b5_t19;
    /* Lifted SHLR R9 */
    b5_t20 = cpu->r[9];
    b5_t21 = (uint8_t)(b5_t20 & 1u);
    b5_t22 = b5_t20 >> 1u;
    cpu->r[9] = b5_t22;
    cpu->sr_t = b5_t21;
    /* Lifted ROTCR R8 */
    b5_t23 = cpu->r[8];
    b5_t24 = cpu->sr_t;
    b5_t25 = (uint8_t)(b5_t23 & 1u);
    b5_t26 = (uint32_t)(b5_t24 & 1u);
    b5_t27 = (uint32_t)(b5_t26 << 31u);
    b5_t28 = b5_t23 >> 1u;
    b5_t29 = b5_t28 | b5_t27;
    cpu->r[8] = b5_t29;
    cpu->sr_t = b5_t25;
    /* Lifted CMP/HS */
    b5_t30 = cpu->r[10];
    b5_t31 = cpu->r[9];
    b5_t32 = (b5_t30 >= b5_t31);
    cpu->sr_t = b5_t32;
    /* Lifted BF/S 0x8C0104E2 */
    b5_t33 = cpu->sr_t;
    b5_t34 = !(b5_t33);
    /* Lifted MOV R10,R1 */
    b5_t35 = cpu->r[10];
    cpu->r[1] = b5_t35;
    if (b5_t34) goto L_8C0104E2;
    goto L_8C0104AC;
L_8C01047C: fntest_mark(0x8C01047Cu);
    /* Lifted MOV.L @(4,R15),R3 */
    b6_t0 = cpu->r[15];
    b6_t1 = b6_t0 + 0x00000004u;
    b6_t2 = sh4_read32(cpu, b6_t1);
    cpu->r[3] = b6_t2;
    /* Lifted SHLR R3 */
    b6_t3 = cpu->r[3];
    b6_t4 = (uint8_t)(b6_t3 & 1u);
    b6_t5 = b6_t3 >> 1u;
    cpu->r[3] = b6_t5;
    cpu->sr_t = b6_t4;
    /* Lifted ROTCR R2 */
    b6_t6 = cpu->r[2];
    b6_t7 = cpu->sr_t;
    b6_t8 = (uint8_t)(b6_t6 & 1u);
    b6_t9 = (uint32_t)(b6_t7 & 1u);
    b6_t10 = (uint32_t)(b6_t9 << 31u);
    b6_t11 = b6_t6 >> 1u;
    b6_t12 = b6_t11 | b6_t10;
    cpu->r[2] = b6_t12;
    cpu->sr_t = b6_t8;
    /* Lifted MOV #1,R11 */
    cpu->r[11] = 0x00000001u;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted ADDC R2,R11 */
    b6_t13 = cpu->r[11];
    b6_t14 = cpu->r[2];
    b6_t15 = cpu->sr_t;
    b6_t16 = (uint32_t)(b6_t15 & 1u);
    b6_t17 = b6_t13 + b6_t14;
    b6_t18 = (b6_t13 > b6_t17);
    b6_t19 = b6_t17 + b6_t16;
    b6_t20 = (b6_t17 > b6_t19);
    cpu->r[11] = b6_t19;
    b6_t21 = (uint8_t)(b6_t18 | b6_t20);
    cpu->sr_t = b6_t21;
    /* Lifted ADDC R3,R10 */
    b6_t22 = cpu->r[10];
    b6_t23 = cpu->r[3];
    b6_t24 = cpu->sr_t;
    b6_t25 = (uint32_t)(b6_t24 & 1u);
    b6_t26 = b6_t22 + b6_t23;
    b6_t27 = (b6_t22 > b6_t26);
    b6_t28 = b6_t26 + b6_t25;
    b6_t29 = (b6_t26 > b6_t28);
    cpu->r[10] = b6_t28;
    b6_t30 = (uint8_t)(b6_t27 | b6_t29);
    cpu->sr_t = b6_t30;
    /* Lifted MOV R11,R6 */
    b6_t31 = cpu->r[11];
    cpu->r[6] = b6_t31;
    /* Lifted MOV R10,R7 */
    b6_t32 = cpu->r[10];
    cpu->r[7] = b6_t32;
    /* Lifted MOV.L @R15,R4 */
    b6_t33 = cpu->r[15];
    b6_t34 = sh4_read32(cpu, b6_t33);
    cpu->r[4] = b6_t34;
    /* Lifted MOV.L @(132,PC),R0  ! 0x8C010518 */
    b6_t35 = sh4_read32(cpu, 0x8C010518u);
    cpu->r[0] = b6_t35;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010498u;
    b6_t36 = cpu->r[0];
    /* Lifted MOV.L @(4,R15),R5 */
    b6_t37 = cpu->r[15];
    b6_t38 = b6_t37 + 0x00000004u;
    b6_t39 = sh4_read32(cpu, b6_t38);
    cpu->r[5] = b6_t39;
    sh4_call(cpu, b6_t36);
    sh4_check_return(cpu, 0x8C010498u);
    goto L_8C010498;
L_8C0104E2: fntest_mark(0x8C0104E2u);
    /* Lifted MOV R11,R0 */
    b7_t0 = cpu->r[11];
    cpu->r[0] = b7_t0;
    /* Lifted ADD #8,R15 */
    b7_t1 = cpu->r[15];
    b7_t2 = b7_t1 + 0x00000008u;
    cpu->r[15] = b7_t2;
    /* Lifted LDS.L @R15+,PR */
    b7_t3 = cpu->r[15];
    b7_t4 = sh4_read32(cpu, b7_t3);
    cpu->pr = b7_t4;
    b7_t5 = b7_t3 + 0x00000004u;
    cpu->r[15] = b7_t5;
    /* Lifted MOV.L @R15+,R14 */
    b7_t6 = cpu->r[15];
    b7_t7 = sh4_read32(cpu, b7_t6);
    cpu->r[14] = b7_t7;
    b7_t8 = b7_t6 + 0x00000004u;
    cpu->r[15] = b7_t8;
    /* Lifted MOV.L @R15+,R13 */
    b7_t9 = cpu->r[15];
    b7_t10 = sh4_read32(cpu, b7_t9);
    cpu->r[13] = b7_t10;
    b7_t11 = b7_t9 + 0x00000004u;
    cpu->r[15] = b7_t11;
    /* Lifted MOV.L @R15+,R12 */
    b7_t12 = cpu->r[15];
    b7_t13 = sh4_read32(cpu, b7_t12);
    cpu->r[12] = b7_t13;
    b7_t14 = b7_t12 + 0x00000004u;
    cpu->r[15] = b7_t14;
    /* Lifted MOV.L @R15+,R11 */
    b7_t15 = cpu->r[15];
    b7_t16 = sh4_read32(cpu, b7_t15);
    cpu->r[11] = b7_t16;
    b7_t17 = b7_t15 + 0x00000004u;
    cpu->r[15] = b7_t17;
    /* Lifted MOV.L @R15+,R10 */
    b7_t18 = cpu->r[15];
    b7_t19 = sh4_read32(cpu, b7_t18);
    cpu->r[10] = b7_t19;
    b7_t20 = b7_t18 + 0x00000004u;
    cpu->r[15] = b7_t20;
    /* Lifted MOV.L @R15+,R9 */
    b7_t21 = cpu->r[15];
    b7_t22 = sh4_read32(cpu, b7_t21);
    cpu->r[9] = b7_t22;
    b7_t23 = b7_t21 + 0x00000004u;
    cpu->r[15] = b7_t23;
    /* Lifted RTS */
    b7_t24 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b7_t25 = cpu->r[15];
    b7_t26 = sh4_read32(cpu, b7_t25);
    cpu->r[8] = b7_t26;
    b7_t27 = b7_t25 + 0x00000004u;
    cpu->r[15] = b7_t27;
    cpu->pc = b7_t24;
    return;
L_8C0104AC: fntest_mark(0x8C0104ACu);
    /* Lifted CMP/HI */
    b8_t0 = cpu->r[10];
    b8_t1 = cpu->r[9];
    b8_t2 = (b8_t0 > b8_t1);
    cpu->sr_t = b8_t2;
    /* Lifted BF/S 0x8C010506 */
    b8_t3 = cpu->sr_t;
    b8_t4 = !(b8_t3);
    /* Lifted CMP/HI */
    b8_t5 = cpu->r[11];
    b8_t6 = cpu->r[8];
    b8_t7 = (b8_t5 > b8_t6);
    cpu->sr_t = b8_t7;
    if (b8_t4) goto L_8C010506;
    goto L_8C0104B2;
L_8C010506: fntest_mark(0x8C010506u);
    /* Lifted BF/S 0x8C0104E2 */
    b9_t0 = cpu->sr_t;
    b9_t1 = !(b9_t0);
    /* Lifted MOV R10,R1 */
    b9_t2 = cpu->r[10];
    cpu->r[1] = b9_t2;
    if (b9_t1) goto L_8C0104E2;
    goto L_8C01050A;
L_8C0104B2: fntest_mark(0x8C0104B2u);
    /* Lifted MOV.L @(100,PC),R14  ! 0x8C010518 */
    b10_t0 = sh4_read32(cpu, 0x8C010518u);
    cpu->r[14] = b10_t0;
    /* Lifted MOV R8,R6 */
    b10_t1 = cpu->r[8];
    cpu->r[6] = b10_t1;
    /* Lifted MOV R9,R7 */
    b10_t2 = cpu->r[9];
    cpu->r[7] = b10_t2;
    /* Lifted MOV.L @R15,R4 */
    b10_t3 = cpu->r[15];
    b10_t4 = sh4_read32(cpu, b10_t3);
    cpu->r[4] = b10_t4;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C0104BEu;
    b10_t5 = cpu->r[14];
    /* Lifted MOV.L @(4,R15),R5 */
    b10_t6 = cpu->r[15];
    b10_t7 = b10_t6 + 0x00000004u;
    b10_t8 = sh4_read32(cpu, b10_t7);
    cpu->r[5] = b10_t8;
    sh4_call(cpu, b10_t5);
    sh4_check_return(cpu, 0x8C0104BEu);
    goto L_8C0104BE;
L_8C01050A: fntest_mark(0x8C01050Au);
    /* Lifted BRA 0x8C0104B2 */
    /* Lifted NOP */
    ;
    goto L_8C0104B2;
L_8C0104BE: fntest_mark(0x8C0104BEu);
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted MOV R0,R12 */
    b12_t0 = cpu->r[0];
    cpu->r[12] = b12_t0;
    /* Lifted ADDC R8,R12 */
    b12_t1 = cpu->r[12];
    b12_t2 = cpu->r[8];
    b12_t3 = cpu->sr_t;
    b12_t4 = (uint32_t)(b12_t3 & 1u);
    b12_t5 = b12_t1 + b12_t2;
    b12_t6 = (b12_t1 > b12_t5);
    b12_t7 = b12_t5 + b12_t4;
    b12_t8 = (b12_t5 > b12_t7);
    cpu->r[12] = b12_t7;
    b12_t9 = (uint8_t)(b12_t6 | b12_t8);
    cpu->sr_t = b12_t9;
    /* Lifted MOV R1,R13 */
    b12_t10 = cpu->r[1];
    cpu->r[13] = b12_t10;
    /* Lifted ADDC R9,R13 */
    b12_t11 = cpu->r[13];
    b12_t12 = cpu->r[9];
    b12_t13 = cpu->sr_t;
    b12_t14 = (uint32_t)(b12_t13 & 1u);
    b12_t15 = b12_t11 + b12_t12;
    b12_t16 = (b12_t11 > b12_t15);
    b12_t17 = b12_t15 + b12_t14;
    b12_t18 = (b12_t15 > b12_t17);
    cpu->r[13] = b12_t17;
    b12_t19 = (uint8_t)(b12_t16 | b12_t18);
    cpu->sr_t = b12_t19;
    /* Lifted MOV R8,R11 */
    b12_t20 = cpu->r[8];
    cpu->r[11] = b12_t20;
    /* Lifted MOV R9,R10 */
    b12_t21 = cpu->r[9];
    cpu->r[10] = b12_t21;
    /* Lifted MOV R12,R8 */
    b12_t22 = cpu->r[12];
    cpu->r[8] = b12_t22;
    /* Lifted MOV R13,R9 */
    b12_t23 = cpu->r[13];
    cpu->r[9] = b12_t23;
    /* Lifted SHLR R9 */
    b12_t24 = cpu->r[9];
    b12_t25 = (uint8_t)(b12_t24 & 1u);
    b12_t26 = b12_t24 >> 1u;
    cpu->r[9] = b12_t26;
    cpu->sr_t = b12_t25;
    /* Lifted ROTCR R8 */
    b12_t27 = cpu->r[8];
    b12_t28 = cpu->sr_t;
    b12_t29 = (uint8_t)(b12_t27 & 1u);
    b12_t30 = (uint32_t)(b12_t28 & 1u);
    b12_t31 = (uint32_t)(b12_t30 << 31u);
    b12_t32 = b12_t27 >> 1u;
    b12_t33 = b12_t32 | b12_t31;
    cpu->r[8] = b12_t33;
    cpu->sr_t = b12_t29;
    /* Lifted CMP/HS */
    b12_t34 = cpu->r[9];
    b12_t35 = cpu->r[10];
    b12_t36 = (b12_t34 >= b12_t35);
    cpu->sr_t = b12_t36;
    /* Lifted BF/S 0x8C0104B6 */
    b12_t37 = cpu->sr_t;
    b12_t38 = !(b12_t37);
    /* Lifted MOV R8,R6 */
    b12_t39 = cpu->r[8];
    cpu->r[6] = b12_t39;
    if (b12_t38) goto L_8C0104B6;
    goto L_8C0104DA;
L_8C0104B6: fntest_mark(0x8C0104B6u);
    /* Lifted MOV R9,R7 */
    b13_t0 = cpu->r[9];
    cpu->r[7] = b13_t0;
    /* Lifted MOV.L @R15,R4 */
    b13_t1 = cpu->r[15];
    b13_t2 = sh4_read32(cpu, b13_t1);
    cpu->r[4] = b13_t2;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C0104BEu;
    b13_t3 = cpu->r[14];
    /* Lifted MOV.L @(4,R15),R5 */
    b13_t4 = cpu->r[15];
    b13_t5 = b13_t4 + 0x00000004u;
    b13_t6 = sh4_read32(cpu, b13_t5);
    cpu->r[5] = b13_t6;
    sh4_call(cpu, b13_t3);
    sh4_check_return(cpu, 0x8C0104BEu);
    goto L_8C0104BE;
L_8C0104DA: fntest_mark(0x8C0104DAu);
    /* Lifted CMP/HI */
    b14_t0 = cpu->r[9];
    b14_t1 = cpu->r[10];
    b14_t2 = (b14_t0 > b14_t1);
    cpu->sr_t = b14_t2;
    /* Lifted BF/S 0x8C01050E */
    b14_t3 = cpu->sr_t;
    b14_t4 = !(b14_t3);
    /* Lifted CMP/HS */
    b14_t5 = cpu->r[8];
    b14_t6 = cpu->r[11];
    b14_t7 = (b14_t5 >= b14_t6);
    cpu->sr_t = b14_t7;
    if (b14_t4) goto L_8C01050E;
    goto L_8C0104E0;
L_8C01050E: fntest_mark(0x8C01050Eu);
    /* Lifted BF/S 0x8C0104B6 */
    b15_t0 = cpu->sr_t;
    b15_t1 = !(b15_t0);
    /* Lifted MOV R8,R6 */
    b15_t2 = cpu->r[8];
    cpu->r[6] = b15_t2;
    if (b15_t1) goto L_8C0104B6;
    goto L_8C010512;
L_8C010512: fntest_mark(0x8C010512u);
    /* Lifted BRA 0x8C0104E2 */
    /* Lifted MOV R10,R1 */
    b16_t0 = cpu->r[10];
    cpu->r[1] = b16_t0;
    goto L_8C0104E2;
}
