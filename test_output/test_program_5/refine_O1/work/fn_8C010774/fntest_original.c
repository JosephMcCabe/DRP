/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010774 fntest_original
/* sh4_fn_8C010774 - _frame_to_text - 0x8C010774..0x8C0107F8 (66 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010774(CPUState* cpu) {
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
    uint8_t b0_t21;
    uint8_t b0_t22;
    uint32_t b0_t23;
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
    uint8_t b2_t14;
    uint8_t b2_t15;
    uint8_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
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
    uint32_t b3_t29;
    uint32_t b3_t30;
    uint32_t b3_t31;
    uint32_t b3_t32;
    uint32_t b3_t33;
    uint32_t b3_t34;
    uint32_t b3_t35;
    uint32_t b3_t36;
    uint32_t b3_t37;
    uint8_t b3_t38;
    uint8_t b3_t39;
    uint8_t b3_t40;
    uint32_t b3_t41;
    uint32_t b3_t42;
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
    uint8_t b4_t11;
    uint8_t b4_t12;
    uint8_t b4_t13;
    uint32_t b4_t14;
    uint32_t b4_t15;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;
    uint8_t b5_t8;
    uint8_t b5_t9;
    uint8_t b5_t10;
    uint32_t b5_t11;
    uint32_t b5_t12;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint32_t b6_t6;
    uint32_t b6_t7;
    uint32_t b6_t8;
    uint32_t b6_t9;
    uint32_t b6_t10;
    uint32_t b6_t11;
    uint8_t b6_t12;
    uint8_t b6_t13;
    uint8_t b6_t14;
    uint32_t b6_t15;
    uint32_t b6_t16;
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
    uint8_t b7_t19;
    uint8_t b7_t20;
    uint8_t b7_t21;
    uint32_t b7_t22;
    uint32_t b7_t23;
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
    uint32_t b8_t14;
    uint32_t b8_t15;
    uint32_t b8_t16;
    uint32_t b8_t17;
    uint32_t b8_t18;
    uint32_t b8_t19;
    uint32_t b8_t20;
    uint32_t b8_t21;
    uint32_t b8_t22;
    uint32_t b8_t23;
    uint32_t b8_t24;
    uint32_t b8_t25;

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
    /* Lifted MOV.B @R4,R1 */
    b0_t15 = cpu->r[4];
    b0_t16 = sh4_read8(cpu, b0_t15);
    b0_t17 = ((b0_t16 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b0_t17;
    /* Lifted TST R1,R1 */
    b0_t18 = cpu->r[1];
    b0_t19 = cpu->r[1];
    b0_t20 = b0_t18 & b0_t19;
    b0_t21 = (b0_t20 == 0x00000000u);
    cpu->sr_t = b0_t21;
    /* Lifted BT/S 0x8C0107F4 */
    b0_t22 = cpu->sr_t;
    /* Lifted MOV R4,R3 */
    b0_t23 = cpu->r[4];
    cpu->r[3] = b0_t23;
    if (b0_t22) goto L_8C0107F4;
    goto L_8C010786;
L_8C0107F4: fntest_mark(0x8C0107F4u);
    /* Lifted BRA 0x8C010798 */
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    goto L_8C010798;
L_8C010786: fntest_mark(0x8C010786u);
    /* Lifted MOV.L @(116,PC),R2  ! 0x8C0107FC */
    b2_t0 = sh4_read32(cpu, 0x8C0107FCu);
    cpu->r[2] = b2_t0;
    /* Lifted ADD #1,R3 */
    b2_t1 = cpu->r[3];
    b2_t2 = b2_t1 + 0x00000001u;
    cpu->r[3] = b2_t2;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted ADD #1,R10 */
    b2_t3 = cpu->r[10];
    b2_t4 = b2_t3 + 0x00000001u;
    cpu->r[10] = b2_t4;
    /* Lifted MOV.B R1,@R2 */
    b2_t5 = cpu->r[2];
    b2_t6 = cpu->r[1];
    sh4_write8(cpu, b2_t5, b2_t6);
    /* Lifted MOV.B @R3+,R1 */
    b2_t7 = cpu->r[3];
    b2_t8 = sh4_read8(cpu, b2_t7);
    b2_t9 = ((b2_t8 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b2_t9;
    b2_t10 = b2_t7 + 0x00000001u;
    cpu->r[3] = b2_t10;
    /* Lifted TST R1,R1 */
    b2_t11 = cpu->r[1];
    b2_t12 = cpu->r[1];
    b2_t13 = b2_t11 & b2_t12;
    b2_t14 = (b2_t13 == 0x00000000u);
    cpu->sr_t = b2_t14;
    /* Lifted BF/S 0x8C01078C */
    b2_t15 = cpu->sr_t;
    b2_t16 = !(b2_t15);
    /* Lifted ADD #1,R2 */
    b2_t17 = cpu->r[2];
    b2_t18 = b2_t17 + 0x00000001u;
    cpu->r[2] = b2_t18;
    if (b2_t16) goto L_8C01078C;
    goto L_8C010798;
L_8C010798: fntest_mark(0x8C010798u);
    /* Lifted MOV.L @(96,PC),R1  ! 0x8C0107FC */
    b3_t0 = sh4_read32(cpu, 0x8C0107FCu);
    cpu->r[1] = b3_t0;
    /* Lifted MOV #10,R2 */
    cpu->r[2] = 0x0000000Au;
    /* Lifted MOV R10,R0 */
    b3_t1 = cpu->r[10];
    cpu->r[0] = b3_t1;
    /* Lifted MOV.B R2,@(R0,R1) */
    b3_t2 = cpu->r[1];
    b3_t3 = cpu->r[0];
    b3_t4 = b3_t3 + b3_t2;
    b3_t5 = cpu->r[2];
    sh4_write8(cpu, b3_t4, b3_t5);
    /* Lifted MOV R10,R8 */
    b3_t6 = cpu->r[10];
    cpu->r[8] = b3_t6;
    /* Lifted ADD #2,R8 */
    b3_t7 = cpu->r[8];
    b3_t8 = b3_t7 + 0x00000002u;
    cpu->r[8] = b3_t8;
    /* Lifted MOV.L @(88,PC),R4  ! 0x8C010800 */
    b3_t9 = sh4_read32(cpu, 0x8C010800u);
    cpu->r[4] = b3_t9;
    /* Lifted MOV R10,R6 */
    b3_t10 = cpu->r[10];
    cpu->r[6] = b3_t10;
    /* Lifted ADD #50,R6 */
    b3_t11 = cpu->r[6];
    b3_t12 = b3_t11 + 0x00000032u;
    cpu->r[6] = b3_t12;
    /* Lifted ADD */
    b3_t13 = cpu->r[6];
    b3_t14 = cpu->r[1];
    b3_t15 = b3_t13 + b3_t14;
    cpu->r[6] = b3_t15;
    /* Lifted MOV R1,R11 */
    b3_t16 = cpu->r[1];
    cpu->r[11] = b3_t16;
    /* Lifted ADD #-1,R11 */
    b3_t17 = cpu->r[11];
    b3_t18 = b3_t17 + 0xFFFFFFFFu;
    cpu->r[11] = b3_t18;
    /* Lifted MOV #124,R9 */
    cpu->r[9] = 0x0000007Cu;
    /* Lifted MOV #10,R12 */
    cpu->r[12] = 0x0000000Au;
    /* Lifted MOV #24,R5 */
    cpu->r[5] = 0x00000018u;
    /* Lifted MOV R8,R0 */
    b3_t19 = cpu->r[8];
    cpu->r[0] = b3_t19;
    /* Lifted MOV.B R9,@(R0,R11) */
    b3_t20 = cpu->r[11];
    b3_t21 = cpu->r[0];
    b3_t22 = b3_t21 + b3_t20;
    b3_t23 = cpu->r[9];
    sh4_write8(cpu, b3_t22, b3_t23);
    /* Lifted MOV R4,R3 */
    b3_t24 = cpu->r[4];
    cpu->r[3] = b3_t24;
    /* Lifted ADD #-48,R3 */
    b3_t25 = cpu->r[3];
    b3_t26 = b3_t25 + 0xFFFFFFD0u;
    cpu->r[3] = b3_t26;
    /* Lifted MOV R6,R2 */
    b3_t27 = cpu->r[6];
    cpu->r[2] = b3_t27;
    /* Lifted ADD #-48,R2 */
    b3_t28 = cpu->r[2];
    b3_t29 = b3_t28 + 0xFFFFFFD0u;
    cpu->r[2] = b3_t29;
    /* Lifted MOV #48,R1 */
    cpu->r[1] = 0x00000030u;
    /* Lifted MOV.B @R3+,R7 */
    b3_t30 = cpu->r[3];
    b3_t31 = sh4_read8(cpu, b3_t30);
    b3_t32 = ((b3_t31 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b3_t32;
    b3_t33 = b3_t30 + 0x00000001u;
    cpu->r[3] = b3_t33;
    /* Lifted MOV.B R7,@R2 */
    b3_t34 = cpu->r[2];
    b3_t35 = cpu->r[7];
    sh4_write8(cpu, b3_t34, b3_t35);
    /* Lifted DT R1 */
    b3_t36 = cpu->r[1];
    b3_t37 = b3_t36 - 0x00000001u;
    cpu->r[1] = b3_t37;
    b3_t38 = (b3_t37 == 0x00000000u);
    cpu->sr_t = b3_t38;
    /* Lifted BF/S 0x8C0107C4 */
    b3_t39 = cpu->sr_t;
    b3_t40 = !(b3_t39);
    /* Lifted ADD #1,R2 */
    b3_t41 = cpu->r[2];
    b3_t42 = b3_t41 + 0x00000001u;
    cpu->r[2] = b3_t42;
    if (b3_t40) goto L_8C0107C4;
    goto L_8C0107CE;
L_8C01078C: fntest_mark(0x8C01078Cu);
    /* Lifted ADD #1,R10 */
    b4_t0 = cpu->r[10];
    b4_t1 = b4_t0 + 0x00000001u;
    cpu->r[10] = b4_t1;
    /* Lifted MOV.B R1,@R2 */
    b4_t2 = cpu->r[2];
    b4_t3 = cpu->r[1];
    sh4_write8(cpu, b4_t2, b4_t3);
    /* Lifted MOV.B @R3+,R1 */
    b4_t4 = cpu->r[3];
    b4_t5 = sh4_read8(cpu, b4_t4);
    b4_t6 = ((b4_t5 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b4_t6;
    b4_t7 = b4_t4 + 0x00000001u;
    cpu->r[3] = b4_t7;
    /* Lifted TST R1,R1 */
    b4_t8 = cpu->r[1];
    b4_t9 = cpu->r[1];
    b4_t10 = b4_t8 & b4_t9;
    b4_t11 = (b4_t10 == 0x00000000u);
    cpu->sr_t = b4_t11;
    /* Lifted BF/S 0x8C01078C */
    b4_t12 = cpu->sr_t;
    b4_t13 = !(b4_t12);
    /* Lifted ADD #1,R2 */
    b4_t14 = cpu->r[2];
    b4_t15 = b4_t14 + 0x00000001u;
    cpu->r[2] = b4_t15;
    if (b4_t13) goto L_8C01078C;
    goto L_8C010798;
L_8C0107C4: fntest_mark(0x8C0107C4u);
    /* Lifted MOV.B @R3+,R7 */
    b5_t0 = cpu->r[3];
    b5_t1 = sh4_read8(cpu, b5_t0);
    b5_t2 = ((b5_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b5_t2;
    b5_t3 = b5_t0 + 0x00000001u;
    cpu->r[3] = b5_t3;
    /* Lifted MOV.B R7,@R2 */
    b5_t4 = cpu->r[2];
    b5_t5 = cpu->r[7];
    sh4_write8(cpu, b5_t4, b5_t5);
    /* Lifted DT R1 */
    b5_t6 = cpu->r[1];
    b5_t7 = b5_t6 - 0x00000001u;
    cpu->r[1] = b5_t7;
    b5_t8 = (b5_t7 == 0x00000000u);
    cpu->sr_t = b5_t8;
    /* Lifted BF/S 0x8C0107C4 */
    b5_t9 = cpu->sr_t;
    b5_t10 = !(b5_t9);
    /* Lifted ADD #1,R2 */
    b5_t11 = cpu->r[2];
    b5_t12 = b5_t11 + 0x00000001u;
    cpu->r[2] = b5_t12;
    if (b5_t10) goto L_8C0107C4;
    goto L_8C0107CE;
L_8C0107CE: fntest_mark(0x8C0107CEu);
    /* Lifted MOV.B R9,@R6 */
    b6_t0 = cpu->r[6];
    b6_t1 = cpu->r[9];
    sh4_write8(cpu, b6_t0, b6_t1);
    /* Lifted MOV R12,R0 */
    b6_t2 = cpu->r[12];
    cpu->r[0] = b6_t2;
    /* Lifted MOV.B R0,@(1,R6) */
    b6_t3 = cpu->r[6];
    b6_t4 = b6_t3 + 0x00000001u;
    b6_t5 = cpu->r[0];
    sh4_write8(cpu, b6_t4, b6_t5);
    /* Lifted ADD #51,R8 */
    b6_t6 = cpu->r[8];
    b6_t7 = b6_t6 + 0x00000033u;
    cpu->r[8] = b6_t7;
    /* Lifted ADD #48,R4 */
    b6_t8 = cpu->r[4];
    b6_t9 = b6_t8 + 0x00000030u;
    cpu->r[4] = b6_t9;
    /* Lifted DT R5 */
    b6_t10 = cpu->r[5];
    b6_t11 = b6_t10 - 0x00000001u;
    cpu->r[5] = b6_t11;
    b6_t12 = (b6_t11 == 0x00000000u);
    cpu->sr_t = b6_t12;
    /* Lifted BF/S 0x8C0107B6 */
    b6_t13 = cpu->sr_t;
    b6_t14 = !(b6_t13);
    /* Lifted ADD #51,R6 */
    b6_t15 = cpu->r[6];
    b6_t16 = b6_t15 + 0x00000033u;
    cpu->r[6] = b6_t16;
    if (b6_t14) goto L_8C0107B6;
    goto L_8C0107DE;
L_8C0107B6: fntest_mark(0x8C0107B6u);
    /* Lifted MOV R8,R0 */
    b7_t0 = cpu->r[8];
    cpu->r[0] = b7_t0;
    /* Lifted MOV.B R9,@(R0,R11) */
    b7_t1 = cpu->r[11];
    b7_t2 = cpu->r[0];
    b7_t3 = b7_t2 + b7_t1;
    b7_t4 = cpu->r[9];
    sh4_write8(cpu, b7_t3, b7_t4);
    /* Lifted MOV R4,R3 */
    b7_t5 = cpu->r[4];
    cpu->r[3] = b7_t5;
    /* Lifted ADD #-48,R3 */
    b7_t6 = cpu->r[3];
    b7_t7 = b7_t6 + 0xFFFFFFD0u;
    cpu->r[3] = b7_t7;
    /* Lifted MOV R6,R2 */
    b7_t8 = cpu->r[6];
    cpu->r[2] = b7_t8;
    /* Lifted ADD #-48,R2 */
    b7_t9 = cpu->r[2];
    b7_t10 = b7_t9 + 0xFFFFFFD0u;
    cpu->r[2] = b7_t10;
    /* Lifted MOV #48,R1 */
    cpu->r[1] = 0x00000030u;
    /* Lifted MOV.B @R3+,R7 */
    b7_t11 = cpu->r[3];
    b7_t12 = sh4_read8(cpu, b7_t11);
    b7_t13 = ((b7_t12 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b7_t13;
    b7_t14 = b7_t11 + 0x00000001u;
    cpu->r[3] = b7_t14;
    /* Lifted MOV.B R7,@R2 */
    b7_t15 = cpu->r[2];
    b7_t16 = cpu->r[7];
    sh4_write8(cpu, b7_t15, b7_t16);
    /* Lifted DT R1 */
    b7_t17 = cpu->r[1];
    b7_t18 = b7_t17 - 0x00000001u;
    cpu->r[1] = b7_t18;
    b7_t19 = (b7_t18 == 0x00000000u);
    cpu->sr_t = b7_t19;
    /* Lifted BF/S 0x8C0107C4 */
    b7_t20 = cpu->sr_t;
    b7_t21 = !(b7_t20);
    /* Lifted ADD #1,R2 */
    b7_t22 = cpu->r[2];
    b7_t23 = b7_t22 + 0x00000001u;
    cpu->r[2] = b7_t23;
    if (b7_t21) goto L_8C0107C4;
    goto L_8C0107CE;
L_8C0107DE: fntest_mark(0x8C0107DEu);
    /* Lifted MOV.W @(22,PC),R0  ! 0x8C0107F8 */
    b8_t0 = sh4_read16(cpu, 0x8C0107F8u);
    b8_t1 = ((b8_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b8_t1;
    /* Lifted ADD */
    b8_t2 = cpu->r[0];
    b8_t3 = cpu->r[10];
    b8_t4 = b8_t2 + b8_t3;
    cpu->r[0] = b8_t4;
    /* Lifted MOV.L @(24,PC),R1  ! 0x8C0107FC */
    b8_t5 = sh4_read32(cpu, 0x8C0107FCu);
    cpu->r[1] = b8_t5;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted MOV.B R2,@(R0,R1) */
    b8_t6 = cpu->r[1];
    b8_t7 = cpu->r[0];
    b8_t8 = b8_t7 + b8_t6;
    b8_t9 = cpu->r[2];
    sh4_write8(cpu, b8_t8, b8_t9);
    /* Lifted MOV.L @R15+,R12 */
    b8_t10 = cpu->r[15];
    b8_t11 = sh4_read32(cpu, b8_t10);
    cpu->r[12] = b8_t11;
    b8_t12 = b8_t10 + 0x00000004u;
    cpu->r[15] = b8_t12;
    /* Lifted MOV.L @R15+,R11 */
    b8_t13 = cpu->r[15];
    b8_t14 = sh4_read32(cpu, b8_t13);
    cpu->r[11] = b8_t14;
    b8_t15 = b8_t13 + 0x00000004u;
    cpu->r[15] = b8_t15;
    /* Lifted MOV.L @R15+,R10 */
    b8_t16 = cpu->r[15];
    b8_t17 = sh4_read32(cpu, b8_t16);
    cpu->r[10] = b8_t17;
    b8_t18 = b8_t16 + 0x00000004u;
    cpu->r[15] = b8_t18;
    /* Lifted MOV.L @R15+,R9 */
    b8_t19 = cpu->r[15];
    b8_t20 = sh4_read32(cpu, b8_t19);
    cpu->r[9] = b8_t20;
    b8_t21 = b8_t19 + 0x00000004u;
    cpu->r[15] = b8_t21;
    /* Lifted RTS */
    b8_t22 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b8_t23 = cpu->r[15];
    b8_t24 = sh4_read32(cpu, b8_t23);
    cpu->r[8] = b8_t24;
    b8_t25 = b8_t23 + 0x00000004u;
    cpu->r[15] = b8_t25;
    cpu->pc = b8_t22;
    return;
}
