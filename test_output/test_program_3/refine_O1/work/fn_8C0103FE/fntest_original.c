/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103FE fntest_original
/* sh4_fn_8C0103FE - _sort_records - 0x8C0103FE..0x8C010480 (65 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103FE(CPUState* cpu) {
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
    uint8_t b0_t33;
    uint32_t b0_t34;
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
    uint32_t b1_t14;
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
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint32_t b4_t6;
    uint32_t b4_t7;
    uint32_t b4_t8;
    uint32_t b5_t0;
    uint8_t b5_t1;
    uint8_t b5_t2;
    uint32_t b5_t3;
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
    uint32_t b6_t12;
    uint32_t b6_t13;
    uint32_t b6_t14;
    uint32_t b6_t15;
    uint32_t b6_t16;
    uint32_t b6_t17;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint8_t b8_t4;
    uint8_t b8_t5;
    uint32_t b8_t6;
    uint32_t b8_t7;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint8_t b9_t2;
    uint8_t b9_t3;
    uint8_t b9_t4;
    uint32_t b9_t5;
    uint32_t b9_t6;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint32_t b10_t4;
    uint32_t b11_t0;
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
    /* Lifted ADD #-16,R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 + 0xFFFFFFF0u;
    cpu->r[15] = b0_t25;
    /* Lifted MOV.L R4,@R15 */
    b0_t26 = cpu->r[15];
    b0_t27 = cpu->r[4];
    sh4_write32(cpu, b0_t26, b0_t27);
    /* Lifted MOV R5,R14 */
    b0_t28 = cpu->r[5];
    cpu->r[14] = b0_t28;
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    /* Lifted CMP/HI */
    b0_t29 = cpu->r[5];
    b0_t30 = cpu->r[1];
    b0_t31 = (b0_t29 > b0_t30);
    cpu->sr_t = b0_t31;
    /* Lifted BF/S 0x8C01046C */
    b0_t32 = cpu->sr_t;
    b0_t33 = !(b0_t32);
    /* Lifted MOV R6,R11 */
    b0_t34 = cpu->r[6];
    cpu->r[11] = b0_t34;
    if (b0_t33) goto L_8C01046C;
    goto L_8C01041C;
L_8C01046C: fntest_mark(0x8C01046Cu);
    /* Lifted ADD #16,R15 */
    b1_t0 = cpu->r[15];
    b1_t1 = b1_t0 + 0x00000010u;
    cpu->r[15] = b1_t1;
    /* Lifted LDS.L @R15+,PR */
    b1_t2 = cpu->r[15];
    b1_t3 = sh4_read32(cpu, b1_t2);
    cpu->pr = b1_t3;
    b1_t4 = b1_t2 + 0x00000004u;
    cpu->r[15] = b1_t4;
    /* Lifted MOV.L @R15+,R14 */
    b1_t5 = cpu->r[15];
    b1_t6 = sh4_read32(cpu, b1_t5);
    cpu->r[14] = b1_t6;
    b1_t7 = b1_t5 + 0x00000004u;
    cpu->r[15] = b1_t7;
    /* Lifted MOV.L @R15+,R13 */
    b1_t8 = cpu->r[15];
    b1_t9 = sh4_read32(cpu, b1_t8);
    cpu->r[13] = b1_t9;
    b1_t10 = b1_t8 + 0x00000004u;
    cpu->r[15] = b1_t10;
    /* Lifted MOV.L @R15+,R12 */
    b1_t11 = cpu->r[15];
    b1_t12 = sh4_read32(cpu, b1_t11);
    cpu->r[12] = b1_t12;
    b1_t13 = b1_t11 + 0x00000004u;
    cpu->r[15] = b1_t13;
    /* Lifted MOV.L @R15+,R11 */
    b1_t14 = cpu->r[15];
    b1_t15 = sh4_read32(cpu, b1_t14);
    cpu->r[11] = b1_t15;
    b1_t16 = b1_t14 + 0x00000004u;
    cpu->r[15] = b1_t16;
    /* Lifted MOV.L @R15+,R10 */
    b1_t17 = cpu->r[15];
    b1_t18 = sh4_read32(cpu, b1_t17);
    cpu->r[10] = b1_t18;
    b1_t19 = b1_t17 + 0x00000004u;
    cpu->r[15] = b1_t19;
    /* Lifted MOV.L @R15+,R9 */
    b1_t20 = cpu->r[15];
    b1_t21 = sh4_read32(cpu, b1_t20);
    cpu->r[9] = b1_t21;
    b1_t22 = b1_t20 + 0x00000004u;
    cpu->r[15] = b1_t22;
    /* Lifted RTS */
    b1_t23 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b1_t24 = cpu->r[15];
    b1_t25 = sh4_read32(cpu, b1_t24);
    cpu->r[8] = b1_t25;
    b1_t26 = b1_t24 + 0x00000004u;
    cpu->r[15] = b1_t26;
    cpu->pc = b1_t23;
    return;
L_8C01041C: fntest_mark(0x8C01041Cu);
    /* Lifted MOV R4,R13 */
    b2_t0 = cpu->r[4];
    cpu->r[13] = b2_t0;
    /* Lifted ADD #12,R13 */
    b2_t1 = cpu->r[13];
    b2_t2 = b2_t1 + 0x0000000Cu;
    cpu->r[13] = b2_t2;
    /* Lifted MOV.L @(92,PC),R10  ! 0x8C010480 */
    b2_t3 = sh4_read32(cpu, 0x8C010480u);
    cpu->r[10] = b2_t3;
    /* Lifted BRA 0x8C010440 */
    /* Lifted MOV #1,R12 */
    cpu->r[12] = 0x00000001u;
    goto L_8C010440;
L_8C010440: fntest_mark(0x8C010440u);
    /* Lifted MOV R13,R5 */
    b3_t0 = cpu->r[13];
    cpu->r[5] = b3_t0;
    /* Lifted MOV R15,R4 */
    b3_t1 = cpu->r[15];
    cpu->r[4] = b3_t1;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010448u;
    b3_t2 = cpu->r[10];
    /* Lifted ADD #4,R4 */
    b3_t3 = cpu->r[4];
    b3_t4 = b3_t3 + 0x00000004u;
    cpu->r[4] = b3_t4;
    sh4_call(cpu, b3_t2);
    sh4_check_return(cpu, 0x8C010448u);
    goto L_8C010448;
L_8C010448: fntest_mark(0x8C010448u);
    /* Lifted MOV R13,R8 */
    b4_t0 = cpu->r[13];
    cpu->r[8] = b4_t0;
    /* Lifted ADD #-12,R8 */
    b4_t1 = cpu->r[8];
    b4_t2 = b4_t1 + 0xFFFFFFF4u;
    cpu->r[8] = b4_t2;
    /* Lifted MOV R12,R9 */
    b4_t3 = cpu->r[12];
    cpu->r[9] = b4_t3;
    /* Lifted MOV R8,R5 */
    b4_t4 = cpu->r[8];
    cpu->r[5] = b4_t4;
    /* Lifted MOV R15,R4 */
    b4_t5 = cpu->r[15];
    cpu->r[4] = b4_t5;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010456u;
    b4_t6 = cpu->r[11];
    /* Lifted ADD #4,R4 */
    b4_t7 = cpu->r[4];
    b4_t8 = b4_t7 + 0x00000004u;
    cpu->r[4] = b4_t8;
    sh4_call(cpu, b4_t6);
    sh4_check_return(cpu, 0x8C010456u);
    goto L_8C010456;
L_8C010456: fntest_mark(0x8C010456u);
    /* Lifted CMP/PZ */
    b5_t0 = cpu->r[0];
    b5_t1 = ((int32_t)b5_t0 >= 0);
    cpu->sr_t = b5_t1;
    /* Lifted BT/S 0x8C010426 */
    b5_t2 = cpu->sr_t;
    /* Lifted MOV R8,R5 */
    b5_t3 = cpu->r[8];
    cpu->r[5] = b5_t3;
    if (b5_t2) goto L_8C010426;
    goto L_8C01045C;
L_8C010426: fntest_mark(0x8C010426u);
    /* Lifted MOV R9,R4 */
    b6_t0 = cpu->r[9];
    cpu->r[4] = b6_t0;
    /* Lifted ADD */
    b6_t1 = cpu->r[4];
    b6_t2 = cpu->r[4];
    b6_t3 = b6_t1 + b6_t2;
    cpu->r[4] = b6_t3;
    /* Lifted ADD */
    b6_t4 = cpu->r[4];
    b6_t5 = cpu->r[9];
    b6_t6 = b6_t4 + b6_t5;
    cpu->r[4] = b6_t6;
    /* Lifted SHLL2 R4 */
    b6_t7 = cpu->r[4];
    b6_t8 = (uint32_t)(b6_t7 << 2u);
    cpu->r[4] = b6_t8;
    /* Lifted MOV R15,R5 */
    b6_t9 = cpu->r[15];
    cpu->r[5] = b6_t9;
    /* Lifted ADD #4,R5 */
    b6_t10 = cpu->r[5];
    b6_t11 = b6_t10 + 0x00000004u;
    cpu->r[5] = b6_t11;
    /* Lifted MOV.L @R15,R1 */
    b6_t12 = cpu->r[15];
    b6_t13 = sh4_read32(cpu, b6_t12);
    cpu->r[1] = b6_t13;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010438u;
    b6_t14 = cpu->r[10];
    /* Lifted ADD */
    b6_t15 = cpu->r[4];
    b6_t16 = cpu->r[1];
    b6_t17 = b6_t15 + b6_t16;
    cpu->r[4] = b6_t17;
    sh4_call(cpu, b6_t14);
    sh4_check_return(cpu, 0x8C010438u);
    goto L_8C010438;
L_8C01045C: fntest_mark(0x8C01045Cu);
    /* Lifted MOV R8,R4 */
    b7_t0 = cpu->r[8];
    cpu->r[4] = b7_t0;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010462u;
    b7_t1 = cpu->r[10];
    /* Lifted ADD #12,R4 */
    b7_t2 = cpu->r[4];
    b7_t3 = b7_t2 + 0x0000000Cu;
    cpu->r[4] = b7_t3;
    sh4_call(cpu, b7_t1);
    sh4_check_return(cpu, 0x8C010462u);
    goto L_8C010462;
L_8C010438: fntest_mark(0x8C010438u);
    /* Lifted ADD #1,R12 */
    b8_t0 = cpu->r[12];
    b8_t1 = b8_t0 + 0x00000001u;
    cpu->r[12] = b8_t1;
    /* Lifted CMP/EQ */
    b8_t2 = cpu->r[14];
    b8_t3 = cpu->r[12];
    b8_t4 = (b8_t2 == b8_t3);
    cpu->sr_t = b8_t4;
    /* Lifted BT/S 0x8C01046C */
    b8_t5 = cpu->sr_t;
    /* Lifted ADD #12,R13 */
    b8_t6 = cpu->r[13];
    b8_t7 = b8_t6 + 0x0000000Cu;
    cpu->r[13] = b8_t7;
    if (b8_t5) goto L_8C01046C;
    goto L_8C010440;
L_8C010462: fntest_mark(0x8C010462u);
    /* Lifted DT R9 */
    b9_t0 = cpu->r[9];
    b9_t1 = b9_t0 - 0x00000001u;
    cpu->r[9] = b9_t1;
    b9_t2 = (b9_t1 == 0x00000000u);
    cpu->sr_t = b9_t2;
    /* Lifted BF/S 0x8C01044E */
    b9_t3 = cpu->sr_t;
    b9_t4 = !(b9_t3);
    /* Lifted ADD #-12,R8 */
    b9_t5 = cpu->r[8];
    b9_t6 = b9_t5 + 0xFFFFFFF4u;
    cpu->r[8] = b9_t6;
    if (b9_t4) goto L_8C01044E;
    goto L_8C010468;
L_8C01044E: fntest_mark(0x8C01044Eu);
    /* Lifted MOV R8,R5 */
    b10_t0 = cpu->r[8];
    cpu->r[5] = b10_t0;
    /* Lifted MOV R15,R4 */
    b10_t1 = cpu->r[15];
    cpu->r[4] = b10_t1;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010456u;
    b10_t2 = cpu->r[11];
    /* Lifted ADD #4,R4 */
    b10_t3 = cpu->r[4];
    b10_t4 = b10_t3 + 0x00000004u;
    cpu->r[4] = b10_t4;
    sh4_call(cpu, b10_t2);
    sh4_check_return(cpu, 0x8C010456u);
    goto L_8C010456;
L_8C010468: fntest_mark(0x8C010468u);
    /* Lifted BRA 0x8C010428 */
    /* Lifted MOV R9,R4 */
    b11_t0 = cpu->r[9];
    cpu->r[4] = b11_t0;
    goto L_8C010428;
L_8C010428: fntest_mark(0x8C010428u);
    /* Lifted ADD */
    b12_t0 = cpu->r[4];
    b12_t1 = cpu->r[4];
    b12_t2 = b12_t0 + b12_t1;
    cpu->r[4] = b12_t2;
    /* Lifted ADD */
    b12_t3 = cpu->r[4];
    b12_t4 = cpu->r[9];
    b12_t5 = b12_t3 + b12_t4;
    cpu->r[4] = b12_t5;
    /* Lifted SHLL2 R4 */
    b12_t6 = cpu->r[4];
    b12_t7 = (uint32_t)(b12_t6 << 2u);
    cpu->r[4] = b12_t7;
    /* Lifted MOV R15,R5 */
    b12_t8 = cpu->r[15];
    cpu->r[5] = b12_t8;
    /* Lifted ADD #4,R5 */
    b12_t9 = cpu->r[5];
    b12_t10 = b12_t9 + 0x00000004u;
    cpu->r[5] = b12_t10;
    /* Lifted MOV.L @R15,R1 */
    b12_t11 = cpu->r[15];
    b12_t12 = sh4_read32(cpu, b12_t11);
    cpu->r[1] = b12_t12;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010438u;
    b12_t13 = cpu->r[10];
    /* Lifted ADD */
    b12_t14 = cpu->r[4];
    b12_t15 = cpu->r[1];
    b12_t16 = b12_t14 + b12_t15;
    cpu->r[4] = b12_t16;
    sh4_call(cpu, b12_t13);
    sh4_check_return(cpu, 0x8C010438u);
    goto L_8C010438;
}
