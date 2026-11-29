/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0105B8 fntest_original
/* sh4_fn_8C0105B8 - _records_table - 0x8C0105B8..0x8C010664 (86 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0105B8(CPUState* cpu) {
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
    uint32_t b0_t31;
    uint32_t b0_t32;
    uint32_t b0_t33;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint8_t b2_t3;
    uint8_t b2_t4;
    uint32_t b2_t5;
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
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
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
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b7_t5;
    uint32_t b7_t6;
    uint32_t b7_t7;
    uint32_t b7_t8;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint32_t b9_t3;
    uint32_t b9_t4;
    uint32_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint32_t b9_t8;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint32_t b11_t4;
    uint32_t b11_t5;
    uint32_t b11_t6;
    uint32_t b11_t7;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint32_t b12_t3;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;
    uint32_t b13_t3;
    uint32_t b13_t4;
    uint8_t b13_t5;
    uint8_t b13_t6;
    uint8_t b13_t7;
    uint32_t b13_t8;
    uint32_t b13_t9;
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint32_t b14_t2;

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
    /* Lifted ADD #-4,R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 + 0xFFFFFFFCu;
    cpu->r[15] = b0_t25;
    /* Lifted MOV R4,R9 */
    b0_t26 = cpu->r[4];
    cpu->r[9] = b0_t26;
    /* Lifted MOV R5,R14 */
    b0_t27 = cpu->r[5];
    cpu->r[14] = b0_t27;
    /* Lifted MOV.L @(148,PC),R8  ! 0x8C010664 */
    b0_t28 = sh4_read32(cpu, 0x8C010664u);
    cpu->r[8] = b0_t28;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV.B R1,@R8 */
    b0_t29 = cpu->r[8];
    b0_t30 = cpu->r[1];
    sh4_write8(cpu, b0_t29, b0_t30);
    /* Lifted MOV.L @(144,PC),R10  ! 0x8C010668 */
    b0_t31 = sh4_read32(cpu, 0x8C010668u);
    cpu->r[10] = b0_t31;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C0105DCu;
    b0_t32 = cpu->r[10];
    /* Lifted MOV R8,R4 */
    b0_t33 = cpu->r[8];
    cpu->r[4] = b0_t33;
    sh4_call(cpu, b0_t32);
    sh4_check_return(cpu, 0x8C0105DCu);
    goto L_8C0105DC;
L_8C0105DC: fntest_mark(0x8C0105DCu);
    /* Lifted MOV R0,R5 */
    b1_t0 = cpu->r[0];
    cpu->r[5] = b1_t0;
    /* Lifted MOV.L @(140,PC),R6  ! 0x8C01066C */
    b1_t1 = sh4_read32(cpu, 0x8C01066Cu);
    cpu->r[6] = b1_t1;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C0105E4u;
    b1_t2 = cpu->r[10];
    /* Lifted MOV R8,R4 */
    b1_t3 = cpu->r[8];
    cpu->r[4] = b1_t3;
    sh4_call(cpu, b1_t2);
    sh4_check_return(cpu, 0x8C0105E4u);
    goto L_8C0105E4;
L_8C0105E4: fntest_mark(0x8C0105E4u);
    /* Lifted TST R14,R14 */
    b2_t0 = cpu->r[14];
    b2_t1 = cpu->r[14];
    b2_t2 = b2_t0 & b2_t1;
    b2_t3 = (b2_t2 == 0x00000000u);
    cpu->sr_t = b2_t3;
    /* Lifted BT/S 0x8C01064E */
    b2_t4 = cpu->sr_t;
    /* Lifted MOV R0,R5 */
    b2_t5 = cpu->r[0];
    cpu->r[5] = b2_t5;
    if (b2_t4) goto L_8C01064E;
    goto L_8C0105EA;
L_8C01064E: fntest_mark(0x8C01064Eu);
    /* Lifted MOV R5,R0 */
    b3_t0 = cpu->r[5];
    cpu->r[0] = b3_t0;
    /* Lifted ADD #4,R15 */
    b3_t1 = cpu->r[15];
    b3_t2 = b3_t1 + 0x00000004u;
    cpu->r[15] = b3_t2;
    /* Lifted LDS.L @R15+,PR */
    b3_t3 = cpu->r[15];
    b3_t4 = sh4_read32(cpu, b3_t3);
    cpu->pr = b3_t4;
    b3_t5 = b3_t3 + 0x00000004u;
    cpu->r[15] = b3_t5;
    /* Lifted MOV.L @R15+,R14 */
    b3_t6 = cpu->r[15];
    b3_t7 = sh4_read32(cpu, b3_t6);
    cpu->r[14] = b3_t7;
    b3_t8 = b3_t6 + 0x00000004u;
    cpu->r[15] = b3_t8;
    /* Lifted MOV.L @R15+,R13 */
    b3_t9 = cpu->r[15];
    b3_t10 = sh4_read32(cpu, b3_t9);
    cpu->r[13] = b3_t10;
    b3_t11 = b3_t9 + 0x00000004u;
    cpu->r[15] = b3_t11;
    /* Lifted MOV.L @R15+,R12 */
    b3_t12 = cpu->r[15];
    b3_t13 = sh4_read32(cpu, b3_t12);
    cpu->r[12] = b3_t13;
    b3_t14 = b3_t12 + 0x00000004u;
    cpu->r[15] = b3_t14;
    /* Lifted MOV.L @R15+,R11 */
    b3_t15 = cpu->r[15];
    b3_t16 = sh4_read32(cpu, b3_t15);
    cpu->r[11] = b3_t16;
    b3_t17 = b3_t15 + 0x00000004u;
    cpu->r[15] = b3_t17;
    /* Lifted MOV.L @R15+,R10 */
    b3_t18 = cpu->r[15];
    b3_t19 = sh4_read32(cpu, b3_t18);
    cpu->r[10] = b3_t19;
    b3_t20 = b3_t18 + 0x00000004u;
    cpu->r[15] = b3_t20;
    /* Lifted MOV.L @R15+,R9 */
    b3_t21 = cpu->r[15];
    b3_t22 = sh4_read32(cpu, b3_t21);
    cpu->r[9] = b3_t22;
    b3_t23 = b3_t21 + 0x00000004u;
    cpu->r[15] = b3_t23;
    /* Lifted RTS */
    b3_t24 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t25 = cpu->r[15];
    b3_t26 = sh4_read32(cpu, b3_t25);
    cpu->r[8] = b3_t26;
    b3_t27 = b3_t25 + 0x00000004u;
    cpu->r[15] = b3_t27;
    cpu->pc = b3_t24;
    return;
L_8C0105EA: fntest_mark(0x8C0105EAu);
    /* Lifted MOV #0,R13 */
    cpu->r[13] = 0x00000000u;
    /* Lifted MOV.L @(128,PC),R12  ! 0x8C010670 */
    b4_t0 = sh4_read32(cpu, 0x8C010670u);
    cpu->r[12] = b4_t0;
    /* Lifted MOV.L @(132,PC),R6  ! 0x8C010674 */
    b4_t1 = sh4_read32(cpu, 0x8C010674u);
    cpu->r[6] = b4_t1;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C0105F4u;
    b4_t2 = cpu->r[10];
    /* Lifted MOV R8,R4 */
    b4_t3 = cpu->r[8];
    cpu->r[4] = b4_t3;
    sh4_call(cpu, b4_t2);
    sh4_check_return(cpu, 0x8C0105F4u);
    goto L_8C0105F4;
L_8C0105F4: fntest_mark(0x8C0105F4u);
    /* Lifted MOV R0,R5 */
    b5_t0 = cpu->r[0];
    cpu->r[5] = b5_t0;
    /* Lifted MOV R9,R6 */
    b5_t1 = cpu->r[9];
    cpu->r[6] = b5_t1;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C0105FCu;
    b5_t2 = cpu->r[10];
    /* Lifted MOV R8,R4 */
    b5_t3 = cpu->r[8];
    cpu->r[4] = b5_t3;
    sh4_call(cpu, b5_t2);
    sh4_check_return(cpu, 0x8C0105FCu);
    goto L_8C0105FC;
L_8C0105FC: fntest_mark(0x8C0105FCu);
    /* Lifted MOV R0,R11 */
    b6_t0 = cpu->r[0];
    cpu->r[11] = b6_t0;
    /* Lifted MOV.W @(8,R9),R0 */
    b6_t1 = cpu->r[9];
    b6_t2 = b6_t1 + 0x00000008u;
    b6_t3 = sh4_read16(cpu, b6_t2);
    b6_t4 = ((b6_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b6_t4;
    /* Lifted MOV.L R0,@R15 */
    b6_t5 = cpu->r[15];
    b6_t6 = cpu->r[0];
    sh4_write32(cpu, b6_t5, b6_t6);
    /* Lifted MOV.L @(116,PC),R1  ! 0x8C010678 */
    b6_t7 = sh4_read32(cpu, 0x8C010678u);
    cpu->r[1] = b6_t7;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010608u;
    b6_t8 = cpu->r[1];
    /* Lifted MOV R9,R4 */
    b6_t9 = cpu->r[9];
    cpu->r[4] = b6_t9;
    sh4_call(cpu, b6_t8);
    sh4_check_return(cpu, 0x8C010608u);
    goto L_8C010608;
L_8C010608: fntest_mark(0x8C010608u);
    /* Lifted NEG R0,R7 */
    b7_t0 = cpu->r[0];
    b7_t1 = 0x00000000u - b7_t0;
    cpu->r[7] = b7_t1;
    /* Lifted ADD #14,R7 */
    b7_t2 = cpu->r[7];
    b7_t3 = b7_t2 + 0x0000000Eu;
    cpu->r[7] = b7_t3;
    /* Lifted MOV.L @R15,R6 */
    b7_t4 = cpu->r[15];
    b7_t5 = sh4_read32(cpu, b7_t4);
    cpu->r[6] = b7_t5;
    /* Lifted MOV R11,R5 */
    b7_t6 = cpu->r[11];
    cpu->r[5] = b7_t6;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010614u;
    b7_t7 = cpu->r[12];
    /* Lifted MOV R8,R4 */
    b7_t8 = cpu->r[8];
    cpu->r[4] = b7_t8;
    sh4_call(cpu, b7_t7);
    sh4_check_return(cpu, 0x8C010614u);
    goto L_8C010614;
L_8C010614: fntest_mark(0x8C010614u);
    /* Lifted MOV R0,R5 */
    b8_t0 = cpu->r[0];
    cpu->r[5] = b8_t0;
    /* Lifted MOV.L @(100,PC),R6  ! 0x8C01067C */
    b8_t1 = sh4_read32(cpu, 0x8C01067Cu);
    cpu->r[6] = b8_t1;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C01061Cu;
    b8_t2 = cpu->r[10];
    /* Lifted MOV R8,R4 */
    b8_t3 = cpu->r[8];
    cpu->r[4] = b8_t3;
    sh4_call(cpu, b8_t2);
    sh4_check_return(cpu, 0x8C01061Cu);
    goto L_8C01061C;
L_8C01061C: fntest_mark(0x8C01061Cu);
    /* Lifted MOV R0,R5 */
    b9_t0 = cpu->r[0];
    cpu->r[5] = b9_t0;
    /* Lifted MOV.B @(10,R9),R0 */
    b9_t1 = cpu->r[9];
    b9_t2 = b9_t1 + 0x0000000Au;
    b9_t3 = sh4_read8(cpu, b9_t2);
    b9_t4 = ((b9_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b9_t4;
    /* Lifted MOV #1,R7 */
    cpu->r[7] = 0x00000001u;
    /* Lifted EXTU.B R0,R6 */
    b9_t5 = cpu->r[0];
    b9_t6 = b9_t5 & 0x000000FFu;
    cpu->r[6] = b9_t6;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010628u;
    b9_t7 = cpu->r[12];
    /* Lifted MOV R8,R4 */
    b9_t8 = cpu->r[8];
    cpu->r[4] = b9_t8;
    sh4_call(cpu, b9_t7);
    sh4_check_return(cpu, 0x8C010628u);
    goto L_8C010628;
L_8C010628: fntest_mark(0x8C010628u);
    /* Lifted MOV R0,R5 */
    b10_t0 = cpu->r[0];
    cpu->r[5] = b10_t0;
    /* Lifted MOV.L @(84,PC),R6  ! 0x8C010680 */
    b10_t1 = sh4_read32(cpu, 0x8C010680u);
    cpu->r[6] = b10_t1;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010630u;
    b10_t2 = cpu->r[10];
    /* Lifted MOV R8,R4 */
    b10_t3 = cpu->r[8];
    cpu->r[4] = b10_t3;
    sh4_call(cpu, b10_t2);
    sh4_check_return(cpu, 0x8C010630u);
    goto L_8C010630;
L_8C010630: fntest_mark(0x8C010630u);
    /* Lifted MOV R0,R5 */
    b11_t0 = cpu->r[0];
    cpu->r[5] = b11_t0;
    /* Lifted MOV #2,R7 */
    cpu->r[7] = 0x00000002u;
    /* Lifted MOV.B @(11,R9),R0 */
    b11_t1 = cpu->r[9];
    b11_t2 = b11_t1 + 0x0000000Bu;
    b11_t3 = sh4_read8(cpu, b11_t2);
    b11_t4 = ((b11_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b11_t4;
    /* Lifted MOV R0,R6 */
    b11_t5 = cpu->r[0];
    cpu->r[6] = b11_t5;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C01063Cu;
    b11_t6 = cpu->r[12];
    /* Lifted MOV R8,R4 */
    b11_t7 = cpu->r[8];
    cpu->r[4] = b11_t7;
    sh4_call(cpu, b11_t6);
    sh4_check_return(cpu, 0x8C01063Cu);
    goto L_8C01063C;
L_8C01063C: fntest_mark(0x8C01063Cu);
    /* Lifted MOV R0,R5 */
    b12_t0 = cpu->r[0];
    cpu->r[5] = b12_t0;
    /* Lifted MOV.L @(44,PC),R6  ! 0x8C01066C */
    b12_t1 = sh4_read32(cpu, 0x8C01066Cu);
    cpu->r[6] = b12_t1;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010644u;
    b12_t2 = cpu->r[10];
    /* Lifted MOV R8,R4 */
    b12_t3 = cpu->r[8];
    cpu->r[4] = b12_t3;
    sh4_call(cpu, b12_t2);
    sh4_check_return(cpu, 0x8C010644u);
    goto L_8C010644;
L_8C010644: fntest_mark(0x8C010644u);
    /* Lifted MOV R0,R5 */
    b13_t0 = cpu->r[0];
    cpu->r[5] = b13_t0;
    /* Lifted ADD #1,R13 */
    b13_t1 = cpu->r[13];
    b13_t2 = b13_t1 + 0x00000001u;
    cpu->r[13] = b13_t2;
    /* Lifted CMP/EQ */
    b13_t3 = cpu->r[14];
    b13_t4 = cpu->r[13];
    b13_t5 = (b13_t3 == b13_t4);
    cpu->sr_t = b13_t5;
    /* Lifted BF/S 0x8C0105EE */
    b13_t6 = cpu->sr_t;
    b13_t7 = !(b13_t6);
    /* Lifted ADD #12,R9 */
    b13_t8 = cpu->r[9];
    b13_t9 = b13_t8 + 0x0000000Cu;
    cpu->r[9] = b13_t9;
    if (b13_t7) goto L_8C0105EE;
    goto L_8C01064E;
L_8C0105EE: fntest_mark(0x8C0105EEu);
    /* Lifted MOV.L @(132,PC),R6  ! 0x8C010674 */
    b14_t0 = sh4_read32(cpu, 0x8C010674u);
    cpu->r[6] = b14_t0;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C0105F4u;
    b14_t1 = cpu->r[10];
    /* Lifted MOV R8,R4 */
    b14_t2 = cpu->r[8];
    cpu->r[4] = b14_t2;
    sh4_call(cpu, b14_t1);
    sh4_check_return(cpu, 0x8C0105F4u);
    goto L_8C0105F4;
}
