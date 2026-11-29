/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103BC fntest_original
/* sh4_fn_8C0103BC - _run_tests - 0x8C0103BC..0x8C010542 (195 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103BC(CPUState* cpu) {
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
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint8_t b2_t6;
    uint8_t b2_t7;
    uint8_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint8_t b5_t6;
    uint8_t b5_t7;
    uint8_t b5_t8;
    uint32_t b5_t9;
    uint32_t b5_t10;
    uint32_t b6_t0;
    uint32_t b6_t1;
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
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint8_t b8_t6;
    uint8_t b8_t7;
    uint8_t b8_t8;
    uint32_t b8_t9;
    uint32_t b8_t10;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint32_t b10_t4;
    uint32_t b10_t5;
    uint32_t b10_t6;
    uint32_t b10_t7;
    uint32_t b10_t8;
    uint32_t b10_t9;
    uint32_t b10_t10;
    uint32_t b10_t11;
    uint32_t b10_t12;
    uint32_t b10_t13;
    uint32_t b10_t14;
    uint32_t b10_t15;
    uint32_t b10_t16;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint32_t b11_t4;
    uint32_t b11_t5;
    uint8_t b11_t6;
    uint8_t b11_t7;
    uint8_t b11_t8;
    uint32_t b11_t9;
    uint32_t b11_t10;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint32_t b12_t3;
    uint32_t b12_t4;
    uint32_t b12_t5;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;
    uint32_t b13_t3;
    uint32_t b13_t4;
    uint32_t b13_t5;
    uint32_t b13_t6;
    uint32_t b13_t7;
    uint32_t b13_t8;
    uint32_t b13_t9;
    uint32_t b13_t10;
    uint32_t b13_t11;
    uint32_t b13_t12;
    uint32_t b13_t13;
    uint32_t b13_t14;
    uint32_t b13_t15;
    uint32_t b13_t16;
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint32_t b14_t2;
    uint32_t b14_t3;
    uint32_t b14_t4;
    uint32_t b14_t5;
    uint8_t b14_t6;
    uint8_t b14_t7;
    uint8_t b14_t8;
    uint32_t b14_t9;
    uint32_t b14_t10;
    uint32_t b15_t0;
    uint32_t b15_t1;
    uint32_t b15_t2;
    uint32_t b15_t3;
    uint32_t b15_t4;
    uint32_t b15_t5;
    uint32_t b15_t6;
    uint32_t b15_t7;
    uint32_t b15_t8;
    uint32_t b16_t0;
    uint32_t b16_t1;
    uint32_t b16_t2;
    uint32_t b16_t3;
    uint32_t b16_t4;
    uint32_t b16_t5;
    uint32_t b16_t6;
    uint32_t b16_t7;
    uint32_t b16_t8;
    uint32_t b16_t9;
    uint32_t b16_t10;
    uint32_t b17_t0;
    uint32_t b17_t1;
    uint32_t b17_t2;
    uint32_t b17_t3;
    uint32_t b18_t0;
    uint32_t b18_t1;
    uint32_t b18_t2;
    uint32_t b18_t3;
    uint32_t b18_t4;
    uint32_t b18_t5;
    uint32_t b18_t6;
    uint32_t b18_t7;
    uint32_t b18_t8;
    uint32_t b18_t9;
    uint32_t b18_t10;
    uint32_t b18_t11;
    uint32_t b18_t12;
    uint32_t b18_t13;
    uint32_t b18_t14;
    uint32_t b18_t15;
    uint32_t b18_t16;
    uint32_t b18_t17;
    uint32_t b18_t18;
    uint32_t b18_t19;
    uint32_t b18_t20;
    uint32_t b19_t0;
    uint32_t b19_t1;
    uint32_t b19_t2;
    uint32_t b19_t3;
    uint32_t b19_t4;
    uint32_t b19_t5;
    uint32_t b19_t6;
    uint32_t b19_t7;
    uint32_t b19_t8;
    uint32_t b19_t9;
    uint32_t b19_t10;
    uint32_t b19_t11;
    uint32_t b19_t12;
    uint32_t b19_t13;
    uint32_t b19_t14;
    uint32_t b19_t15;
    uint32_t b19_t16;
    uint32_t b19_t17;
    uint32_t b19_t18;
    uint32_t b19_t19;
    uint32_t b19_t20;
    uint32_t b19_t21;
    uint32_t b19_t22;
    uint32_t b19_t23;
    uint32_t b20_t0;
    uint32_t b20_t1;
    uint32_t b20_t2;
    uint32_t b20_t3;
    uint32_t b20_t4;
    uint32_t b20_t5;
    uint8_t b20_t6;
    uint8_t b20_t7;
    uint8_t b20_t8;
    uint32_t b20_t9;
    uint32_t b20_t10;
    uint32_t b21_t0;
    uint32_t b21_t1;
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint32_t b22_t3;
    uint32_t b22_t4;
    uint32_t b22_t5;
    uint32_t b22_t6;
    uint32_t b22_t7;
    uint32_t b22_t8;
    uint32_t b22_t9;
    uint32_t b23_t0;
    uint32_t b23_t1;
    uint32_t b23_t2;
    uint32_t b23_t3;
    uint32_t b23_t4;
    uint32_t b23_t5;
    uint8_t b23_t6;
    uint8_t b23_t7;
    uint8_t b23_t8;
    uint32_t b23_t9;
    uint32_t b23_t10;
    uint32_t b24_t0;
    uint32_t b24_t1;
    uint32_t b24_t2;
    uint32_t b25_t0;
    uint32_t b25_t1;
    uint32_t b25_t2;
    uint32_t b25_t3;
    uint32_t b25_t4;
    uint32_t b25_t5;
    uint32_t b25_t6;
    uint32_t b25_t7;
    uint32_t b25_t8;
    uint32_t b25_t9;
    uint32_t b26_t0;
    uint32_t b26_t1;
    uint32_t b26_t2;
    uint32_t b26_t3;
    uint32_t b26_t4;
    uint32_t b26_t5;
    uint8_t b26_t6;
    uint8_t b26_t7;
    uint8_t b26_t8;
    uint32_t b26_t9;
    uint32_t b26_t10;
    uint32_t b27_t0;
    uint32_t b27_t1;
    uint32_t b27_t2;
    uint32_t b27_t3;
    uint32_t b28_t0;
    uint32_t b28_t1;
    uint32_t b29_t0;
    uint32_t b29_t1;
    uint32_t b29_t2;
    uint32_t b29_t3;
    uint32_t b29_t4;
    uint32_t b29_t5;
    uint32_t b29_t6;
    uint32_t b29_t7;
    uint32_t b29_t8;
    uint32_t b30_t0;
    uint32_t b30_t1;
    uint32_t b30_t2;
    uint32_t b30_t3;
    uint32_t b30_t4;
    uint32_t b30_t5;
    uint32_t b30_t6;
    uint32_t b30_t7;
    uint32_t b30_t8;
    uint32_t b30_t9;
    uint32_t b30_t10;
    uint32_t b31_t0;
    uint32_t b31_t1;
    uint32_t b31_t2;
    uint32_t b31_t3;
    uint32_t b31_t4;
    uint32_t b31_t5;
    uint32_t b31_t6;
    uint32_t b31_t7;
    uint32_t b31_t8;
    uint32_t b31_t9;
    uint32_t b31_t10;
    uint32_t b31_t11;
    uint32_t b31_t12;
    uint32_t b32_t0;
    uint32_t b32_t1;
    uint32_t b32_t2;
    uint32_t b32_t3;
    uint32_t b32_t4;
    uint32_t b32_t5;
    uint8_t b32_t6;
    uint8_t b32_t7;
    uint8_t b32_t8;
    uint32_t b32_t9;
    uint32_t b32_t10;
    uint32_t b33_t0;
    uint32_t b33_t1;
    uint32_t b34_t0;
    uint32_t b34_t1;
    uint32_t b34_t2;
    uint32_t b34_t3;
    uint32_t b34_t4;
    uint32_t b34_t5;
    uint32_t b34_t6;
    uint32_t b34_t7;
    uint32_t b34_t8;
    uint32_t b34_t9;
    uint32_t b34_t10;
    uint32_t b34_t11;
    uint32_t b34_t12;
    uint32_t b34_t13;
    uint32_t b34_t14;
    uint32_t b34_t15;
    uint32_t b34_t16;
    uint32_t b34_t17;
    uint32_t b34_t18;
    uint32_t b34_t19;
    uint32_t b34_t20;
    uint32_t b34_t21;
    uint32_t b34_t22;
    uint32_t b34_t23;
    uint32_t b34_t24;
    uint32_t b34_t25;
    uint32_t b34_t26;
    uint32_t b34_t27;
    uint32_t b34_t28;
    uint32_t b34_t29;
    uint32_t b34_t30;
    uint32_t b34_t31;
    uint32_t b34_t32;
    uint32_t b34_t33;
    uint32_t b34_t34;
    uint32_t b34_t35;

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
    /* Lifted MOV.L @(396,PC),R5  ! 0x8C01055C */
    b0_t26 = sh4_read32(cpu, 0x8C01055Cu);
    cpu->r[5] = b0_t26;
    /* Lifted MOV.L @(396,PC),R1  ! 0x8C010560 */
    b0_t27 = sh4_read32(cpu, 0x8C010560u);
    cpu->r[1] = b0_t27;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0103D6u;
    b0_t28 = cpu->r[1];
    /* Lifted MOV R4,R10 */
    b0_t29 = cpu->r[4];
    cpu->r[10] = b0_t29;
    sh4_call(cpu, b0_t28);
    sh4_check_return(cpu, 0x8C0103D6u);
    goto L_8C0103D6;
L_8C0103D6: fntest_mark(0x8C0103D6u);
    /* Lifted MOV R10,R1 */
    b1_t0 = cpu->r[10];
    cpu->r[1] = b1_t0;
    /* Lifted ADD #64,R1 */
    b1_t1 = cpu->r[1];
    b1_t2 = b1_t1 + 0x00000040u;
    cpu->r[1] = b1_t2;
    /* Lifted MOV.L @(392,PC),R2  ! 0x8C010564 */
    b1_t3 = sh4_read32(cpu, 0x8C010564u);
    cpu->r[2] = b1_t3;
    /* Lifted MOV.L R2,@(0,R1) */
    b1_t4 = cpu->r[1];
    b1_t5 = b1_t4 + 0x00000000u;
    b1_t6 = cpu->r[2];
    sh4_write32(cpu, b1_t5, b1_t6);
    /* Lifted MOV R10,R9 */
    b1_t7 = cpu->r[10];
    cpu->r[9] = b1_t7;
    /* Lifted ADD #68,R9 */
    b1_t8 = cpu->r[9];
    b1_t9 = b1_t8 + 0x00000044u;
    cpu->r[9] = b1_t9;
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted MOV.L @(384,PC),R11  ! 0x8C010568 */
    b1_t10 = sh4_read32(cpu, 0x8C010568u);
    cpu->r[11] = b1_t10;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C0103EAu;
    b1_t11 = cpu->r[11];
    /* Lifted MOV R8,R4 */
    b1_t12 = cpu->r[8];
    cpu->r[4] = b1_t12;
    sh4_call(cpu, b1_t11);
    sh4_check_return(cpu, 0x8C0103EAu);
    goto L_8C0103EA;
L_8C0103EA: fntest_mark(0x8C0103EAu);
    /* Lifted MOV.L R0,@R9 */
    b2_t0 = cpu->r[9];
    b2_t1 = cpu->r[0];
    sh4_write32(cpu, b2_t0, b2_t1);
    /* Lifted ADD #3,R8 */
    b2_t2 = cpu->r[8];
    b2_t3 = b2_t2 + 0x00000003u;
    cpu->r[8] = b2_t3;
    /* Lifted MOV R8,R0 */
    b2_t4 = cpu->r[8];
    cpu->r[0] = b2_t4;
    /* Lifted CMP/EQ #imm */
    b2_t5 = cpu->r[0];
    b2_t6 = (b2_t5 == 0x0000001Bu);
    cpu->sr_t = b2_t6;
    /* Lifted BF/S 0x8C0103E6 */
    b2_t7 = cpu->sr_t;
    b2_t8 = !(b2_t7);
    /* Lifted ADD #4,R9 */
    b2_t9 = cpu->r[9];
    b2_t10 = b2_t9 + 0x00000004u;
    cpu->r[9] = b2_t10;
    if (b2_t8) goto L_8C0103E6;
    goto L_8C0103F6;
L_8C0103E6: fntest_mark(0x8C0103E6u);
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C0103EAu;
    b3_t0 = cpu->r[11];
    /* Lifted MOV R8,R4 */
    b3_t1 = cpu->r[8];
    cpu->r[4] = b3_t1;
    sh4_call(cpu, b3_t0);
    sh4_check_return(cpu, 0x8C0103EAu);
    goto L_8C0103EA;
L_8C0103F6: fntest_mark(0x8C0103F6u);
    /* Lifted MOV R10,R9 */
    b4_t0 = cpu->r[10];
    cpu->r[9] = b4_t0;
    /* Lifted ADD #104,R9 */
    b4_t1 = cpu->r[9];
    b4_t2 = b4_t1 + 0x00000068u;
    cpu->r[9] = b4_t2;
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted MOV.L @(364,PC),R11  ! 0x8C01056C */
    b4_t3 = sh4_read32(cpu, 0x8C01056Cu);
    cpu->r[11] = b4_t3;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010402u;
    b4_t4 = cpu->r[11];
    /* Lifted MOV R8,R4 */
    b4_t5 = cpu->r[8];
    cpu->r[4] = b4_t5;
    sh4_call(cpu, b4_t4);
    sh4_check_return(cpu, 0x8C010402u);
    goto L_8C010402;
L_8C010402: fntest_mark(0x8C010402u);
    /* Lifted MOV.L R0,@R9 */
    b5_t0 = cpu->r[9];
    b5_t1 = cpu->r[0];
    sh4_write32(cpu, b5_t0, b5_t1);
    /* Lifted ADD #6,R8 */
    b5_t2 = cpu->r[8];
    b5_t3 = b5_t2 + 0x00000006u;
    cpu->r[8] = b5_t3;
    /* Lifted MOV R8,R0 */
    b5_t4 = cpu->r[8];
    cpu->r[0] = b5_t4;
    /* Lifted CMP/EQ #imm */
    b5_t5 = cpu->r[0];
    b5_t6 = (b5_t5 == 0x00000042u);
    cpu->sr_t = b5_t6;
    /* Lifted BF/S 0x8C0103FE */
    b5_t7 = cpu->sr_t;
    b5_t8 = !(b5_t7);
    /* Lifted ADD #4,R9 */
    b5_t9 = cpu->r[9];
    b5_t10 = b5_t9 + 0x00000004u;
    cpu->r[9] = b5_t10;
    if (b5_t8) goto L_8C0103FE;
    goto L_8C01040E;
L_8C0103FE: fntest_mark(0x8C0103FEu);
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010402u;
    b6_t0 = cpu->r[11];
    /* Lifted MOV R8,R4 */
    b6_t1 = cpu->r[8];
    cpu->r[4] = b6_t1;
    sh4_call(cpu, b6_t0);
    sh4_check_return(cpu, 0x8C010402u);
    goto L_8C010402;
L_8C01040E: fntest_mark(0x8C01040Eu);
    /* Lifted MOV R10,R1 */
    b7_t0 = cpu->r[10];
    cpu->r[1] = b7_t0;
    /* Lifted ADD #124,R1 */
    b7_t1 = cpu->r[1];
    b7_t2 = b7_t1 + 0x0000007Cu;
    cpu->r[1] = b7_t2;
    /* Lifted MOV.L @(348,PC),R2  ! 0x8C010570 */
    b7_t3 = sh4_read32(cpu, 0x8C010570u);
    cpu->r[2] = b7_t3;
    /* Lifted MOV.L R2,@(24,R1) */
    b7_t4 = cpu->r[1];
    b7_t5 = b7_t4 + 0x00000018u;
    b7_t6 = cpu->r[2];
    sh4_write32(cpu, b7_t5, b7_t6);
    /* Lifted MOV.W @(296,PC),R9  ! 0x8C010542 */
    b7_t7 = sh4_read16(cpu, 0x8C010542u);
    b7_t8 = ((b7_t7 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[9] = b7_t8;
    /* Lifted ADD */
    b7_t9 = cpu->r[9];
    b7_t10 = cpu->r[10];
    b7_t11 = b7_t9 + b7_t10;
    cpu->r[9] = b7_t11;
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted MOV.L @(340,PC),R11  ! 0x8C010574 */
    b7_t12 = sh4_read32(cpu, 0x8C010574u);
    cpu->r[11] = b7_t12;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010422u;
    b7_t13 = cpu->r[11];
    /* Lifted MOV R8,R4 */
    b7_t14 = cpu->r[8];
    cpu->r[4] = b7_t14;
    sh4_call(cpu, b7_t13);
    sh4_check_return(cpu, 0x8C010422u);
    goto L_8C010422;
L_8C010422: fntest_mark(0x8C010422u);
    /* Lifted MOV.L R0,@R9 */
    b8_t0 = cpu->r[9];
    b8_t1 = cpu->r[0];
    sh4_write32(cpu, b8_t0, b8_t1);
    /* Lifted ADD #1,R8 */
    b8_t2 = cpu->r[8];
    b8_t3 = b8_t2 + 0x00000001u;
    cpu->r[8] = b8_t3;
    /* Lifted MOV R8,R0 */
    b8_t4 = cpu->r[8];
    cpu->r[0] = b8_t4;
    /* Lifted CMP/EQ #imm */
    b8_t5 = cpu->r[0];
    b8_t6 = (b8_t5 == 0x00000010u);
    cpu->sr_t = b8_t6;
    /* Lifted BF/S 0x8C01041E */
    b8_t7 = cpu->sr_t;
    b8_t8 = !(b8_t7);
    /* Lifted ADD #4,R9 */
    b8_t9 = cpu->r[9];
    b8_t10 = b8_t9 + 0x00000004u;
    cpu->r[9] = b8_t10;
    if (b8_t8) goto L_8C01041E;
    goto L_8C01042E;
L_8C01041E: fntest_mark(0x8C01041Eu);
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010422u;
    b9_t0 = cpu->r[11];
    /* Lifted MOV R8,R4 */
    b9_t1 = cpu->r[8];
    cpu->r[4] = b9_t1;
    sh4_call(cpu, b9_t0);
    sh4_check_return(cpu, 0x8C010422u);
    goto L_8C010422;
L_8C01042E: fntest_mark(0x8C01042Eu);
    /* Lifted MOV.L @(328,PC),R11  ! 0x8C010578 */
    b10_t0 = sh4_read32(cpu, 0x8C010578u);
    cpu->r[11] = b10_t0;
    /* Lifted MOV.W @(272,PC),R9  ! 0x8C010544 */
    b10_t1 = sh4_read16(cpu, 0x8C010544u);
    b10_t2 = ((b10_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[9] = b10_t2;
    /* Lifted ADD */
    b10_t3 = cpu->r[9];
    b10_t4 = cpu->r[10];
    b10_t5 = b10_t3 + b10_t4;
    cpu->r[9] = b10_t5;
    /* Lifted MOV R11,R12 */
    b10_t6 = cpu->r[11];
    cpu->r[12] = b10_t6;
    /* Lifted ADD #64,R12 */
    b10_t7 = cpu->r[12];
    b10_t8 = b10_t7 + 0x00000040u;
    cpu->r[12] = b10_t8;
    /* Lifted MOV R11,R8 */
    b10_t9 = cpu->r[11];
    cpu->r[8] = b10_t9;
    /* Lifted MOV.L @(320,PC),R13  ! 0x8C01057C */
    b10_t10 = sh4_read32(cpu, 0x8C01057Cu);
    cpu->r[13] = b10_t10;
    /* Lifted MOV.L @(4,R8),R5 */
    b10_t11 = cpu->r[8];
    b10_t12 = b10_t11 + 0x00000004u;
    b10_t13 = sh4_read32(cpu, b10_t12);
    cpu->r[5] = b10_t13;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010442u;
    b10_t14 = cpu->r[13];
    /* Lifted MOV.L @R8,R4 */
    b10_t15 = cpu->r[8];
    b10_t16 = sh4_read32(cpu, b10_t15);
    cpu->r[4] = b10_t16;
    sh4_call(cpu, b10_t14);
    sh4_check_return(cpu, 0x8C010442u);
    goto L_8C010442;
L_8C010442: fntest_mark(0x8C010442u);
    /* Lifted MOV.L R0,@R9 */
    b11_t0 = cpu->r[9];
    b11_t1 = cpu->r[0];
    sh4_write32(cpu, b11_t0, b11_t1);
    /* Lifted ADD #8,R8 */
    b11_t2 = cpu->r[8];
    b11_t3 = b11_t2 + 0x00000008u;
    cpu->r[8] = b11_t3;
    /* Lifted CMP/EQ */
    b11_t4 = cpu->r[12];
    b11_t5 = cpu->r[8];
    b11_t6 = (b11_t4 == b11_t5);
    cpu->sr_t = b11_t6;
    /* Lifted BF/S 0x8C01043C */
    b11_t7 = cpu->sr_t;
    b11_t8 = !(b11_t7);
    /* Lifted ADD #4,R9 */
    b11_t9 = cpu->r[9];
    b11_t10 = b11_t9 + 0x00000004u;
    cpu->r[9] = b11_t10;
    if (b11_t8) goto L_8C01043C;
    goto L_8C01044C;
L_8C01043C: fntest_mark(0x8C01043Cu);
    /* Lifted MOV.L @(4,R8),R5 */
    b12_t0 = cpu->r[8];
    b12_t1 = b12_t0 + 0x00000004u;
    b12_t2 = sh4_read32(cpu, b12_t1);
    cpu->r[5] = b12_t2;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010442u;
    b12_t3 = cpu->r[13];
    /* Lifted MOV.L @R8,R4 */
    b12_t4 = cpu->r[8];
    b12_t5 = sh4_read32(cpu, b12_t4);
    cpu->r[4] = b12_t5;
    sh4_call(cpu, b12_t3);
    sh4_check_return(cpu, 0x8C010442u);
    goto L_8C010442;
L_8C01044C: fntest_mark(0x8C01044Cu);
    /* Lifted MOV.W @(246,PC),R9  ! 0x8C010546 */
    b13_t0 = sh4_read16(cpu, 0x8C010546u);
    b13_t1 = ((b13_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[9] = b13_t1;
    /* Lifted ADD */
    b13_t2 = cpu->r[9];
    b13_t3 = cpu->r[10];
    b13_t4 = b13_t2 + b13_t3;
    cpu->r[9] = b13_t4;
    /* Lifted MOV R11,R8 */
    b13_t5 = cpu->r[11];
    cpu->r[8] = b13_t5;
    /* Lifted MOV.L @(300,PC),R14  ! 0x8C010580 */
    b13_t6 = sh4_read32(cpu, 0x8C010580u);
    cpu->r[14] = b13_t6;
    /* Lifted MOV.L @(300,PC),R13  ! 0x8C010584 */
    b13_t7 = sh4_read32(cpu, 0x8C010584u);
    cpu->r[13] = b13_t7;
    /* Lifted MOV.L @R8,R4 */
    b13_t8 = cpu->r[8];
    b13_t9 = sh4_read32(cpu, b13_t8);
    cpu->r[4] = b13_t9;
    /* Lifted MOV R14,R6 */
    b13_t10 = cpu->r[14];
    cpu->r[6] = b13_t10;
    /* Lifted MOV.L @(4,R8),R5 */
    b13_t11 = cpu->r[8];
    b13_t12 = b13_t11 + 0x00000004u;
    b13_t13 = sh4_read32(cpu, b13_t12);
    cpu->r[5] = b13_t13;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010460u;
    b13_t14 = cpu->r[13];
    /* Lifted ADD #2,R4 */
    b13_t15 = cpu->r[4];
    b13_t16 = b13_t15 + 0x00000002u;
    cpu->r[4] = b13_t16;
    sh4_call(cpu, b13_t14);
    sh4_check_return(cpu, 0x8C010460u);
    goto L_8C010460;
L_8C010460: fntest_mark(0x8C010460u);
    /* Lifted MOV.L R0,@R9 */
    b14_t0 = cpu->r[9];
    b14_t1 = cpu->r[0];
    sh4_write32(cpu, b14_t0, b14_t1);
    /* Lifted ADD #8,R8 */
    b14_t2 = cpu->r[8];
    b14_t3 = b14_t2 + 0x00000008u;
    cpu->r[8] = b14_t3;
    /* Lifted CMP/EQ */
    b14_t4 = cpu->r[8];
    b14_t5 = cpu->r[12];
    b14_t6 = (b14_t4 == b14_t5);
    cpu->sr_t = b14_t6;
    /* Lifted BF/S 0x8C010456 */
    b14_t7 = cpu->sr_t;
    b14_t8 = !(b14_t7);
    /* Lifted ADD #4,R9 */
    b14_t9 = cpu->r[9];
    b14_t10 = b14_t9 + 0x00000004u;
    cpu->r[9] = b14_t10;
    if (b14_t8) goto L_8C010456;
    goto L_8C01046A;
L_8C010456: fntest_mark(0x8C010456u);
    /* Lifted MOV.L @R8,R4 */
    b15_t0 = cpu->r[8];
    b15_t1 = sh4_read32(cpu, b15_t0);
    cpu->r[4] = b15_t1;
    /* Lifted MOV R14,R6 */
    b15_t2 = cpu->r[14];
    cpu->r[6] = b15_t2;
    /* Lifted MOV.L @(4,R8),R5 */
    b15_t3 = cpu->r[8];
    b15_t4 = b15_t3 + 0x00000004u;
    b15_t5 = sh4_read32(cpu, b15_t4);
    cpu->r[5] = b15_t5;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010460u;
    b15_t6 = cpu->r[13];
    /* Lifted ADD #2,R4 */
    b15_t7 = cpu->r[4];
    b15_t8 = b15_t7 + 0x00000002u;
    cpu->r[4] = b15_t8;
    sh4_call(cpu, b15_t6);
    sh4_check_return(cpu, 0x8C010460u);
    goto L_8C010460;
L_8C01046A: fntest_mark(0x8C01046Au);
    /* Lifted MOV.W @(218,PC),R8  ! 0x8C010548 */
    b16_t0 = sh4_read16(cpu, 0x8C010548u);
    b16_t1 = ((b16_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b16_t1;
    /* Lifted ADD */
    b16_t2 = cpu->r[8];
    b16_t3 = cpu->r[10];
    b16_t4 = b16_t2 + b16_t3;
    cpu->r[8] = b16_t4;
    /* Lifted MOV.L @(280,PC),R1  ! 0x8C010588 */
    b16_t5 = sh4_read32(cpu, 0x8C010588u);
    cpu->r[1] = b16_t5;
    /* Lifted MOV.L R1,@(28,R8) */
    b16_t6 = cpu->r[8];
    b16_t7 = b16_t6 + 0x0000001Cu;
    b16_t8 = cpu->r[1];
    sh4_write32(cpu, b16_t7, b16_t8);
    /* Lifted MOV.L @(280,PC),R9  ! 0x8C01058C */
    b16_t9 = sh4_read32(cpu, 0x8C01058Cu);
    cpu->r[9] = b16_t9;
    /* Lifted MOV #3,R5 */
    cpu->r[5] = 0x00000003u;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C01047Au;
    b16_t10 = cpu->r[9];
    /* Lifted MOV #2,R4 */
    cpu->r[4] = 0x00000002u;
    sh4_call(cpu, b16_t10);
    sh4_check_return(cpu, 0x8C01047Au);
    goto L_8C01047A;
L_8C01047A: fntest_mark(0x8C01047Au);
    /* Lifted MOV.L R0,@(32,R8) */
    b17_t0 = cpu->r[8];
    b17_t1 = b17_t0 + 0x00000020u;
    b17_t2 = cpu->r[0];
    sh4_write32(cpu, b17_t1, b17_t2);
    /* Lifted MOV #3,R5 */
    cpu->r[5] = 0x00000003u;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010482u;
    b17_t3 = cpu->r[9];
    /* Lifted MOV #3,R4 */
    cpu->r[4] = 0x00000003u;
    sh4_call(cpu, b17_t3);
    sh4_check_return(cpu, 0x8C010482u);
    goto L_8C010482;
L_8C010482: fntest_mark(0x8C010482u);
    /* Lifted MOV.L R0,@(36,R8) */
    b18_t0 = cpu->r[8];
    b18_t1 = b18_t0 + 0x00000024u;
    b18_t2 = cpu->r[0];
    sh4_write32(cpu, b18_t1, b18_t2);
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV.L R1,@(12,R15) */
    b18_t3 = cpu->r[15];
    b18_t4 = b18_t3 + 0x0000000Cu;
    b18_t5 = cpu->r[1];
    sh4_write32(cpu, b18_t4, b18_t5);
    /* Lifted MOV.L R1,@(8,R15) */
    b18_t6 = cpu->r[15];
    b18_t7 = b18_t6 + 0x00000008u;
    b18_t8 = cpu->r[1];
    sh4_write32(cpu, b18_t7, b18_t8);
    /* Lifted MOV R15,R1 */
    b18_t9 = cpu->r[15];
    cpu->r[1] = b18_t9;
    /* Lifted ADD #8,R1 */
    b18_t10 = cpu->r[1];
    b18_t11 = b18_t10 + 0x00000008u;
    cpu->r[1] = b18_t11;
    /* Lifted MOV.L R1,@(4,R15) */
    b18_t12 = cpu->r[15];
    b18_t13 = b18_t12 + 0x00000004u;
    b18_t14 = cpu->r[1];
    sh4_write32(cpu, b18_t13, b18_t14);
    /* Lifted ADD #4,R1 */
    b18_t15 = cpu->r[1];
    b18_t16 = b18_t15 + 0x00000004u;
    cpu->r[1] = b18_t16;
    /* Lifted MOV.L R1,@R15 */
    b18_t17 = cpu->r[15];
    b18_t18 = cpu->r[1];
    sh4_write32(cpu, b18_t17, b18_t18);
    /* Lifted MOV #2,R7 */
    cpu->r[7] = 0x00000002u;
    /* Lifted MOV #3,R6 */
    cpu->r[6] = 0x00000003u;
    /* Lifted MOV #1,R5 */
    cpu->r[5] = 0x00000001u;
    /* Lifted MOV.L @(244,PC),R1  ! 0x8C010590 */
    b18_t19 = sh4_read32(cpu, 0x8C010590u);
    cpu->r[1] = b18_t19;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0104A0u;
    b18_t20 = cpu->r[1];
    /* Lifted MOV #10,R4 */
    cpu->r[4] = 0x0000000Au;
    sh4_call(cpu, b18_t20);
    sh4_check_return(cpu, 0x8C0104A0u);
    goto L_8C0104A0;
L_8C0104A0: fntest_mark(0x8C0104A0u);
    /* Lifted MOV.L @(12,R15),R1 */
    b19_t0 = cpu->r[15];
    b19_t1 = b19_t0 + 0x0000000Cu;
    b19_t2 = sh4_read32(cpu, b19_t1);
    cpu->r[1] = b19_t2;
    /* Lifted MOV.L R1,@(40,R8) */
    b19_t3 = cpu->r[8];
    b19_t4 = b19_t3 + 0x00000028u;
    b19_t5 = cpu->r[1];
    sh4_write32(cpu, b19_t4, b19_t5);
    /* Lifted MOV.L @(8,R15),R1 */
    b19_t6 = cpu->r[15];
    b19_t7 = b19_t6 + 0x00000008u;
    b19_t8 = sh4_read32(cpu, b19_t7);
    cpu->r[1] = b19_t8;
    /* Lifted MOV.L R1,@(44,R8) */
    b19_t9 = cpu->r[8];
    b19_t10 = b19_t9 + 0x0000002Cu;
    b19_t11 = cpu->r[1];
    sh4_write32(cpu, b19_t10, b19_t11);
    /* Lifted MOV.L @(232,PC),R1  ! 0x8C010594 */
    b19_t12 = sh4_read32(cpu, 0x8C010594u);
    cpu->r[1] = b19_t12;
    /* Lifted MOV.L R1,@(48,R8) */
    b19_t13 = cpu->r[8];
    b19_t14 = b19_t13 + 0x00000030u;
    b19_t15 = cpu->r[1];
    sh4_write32(cpu, b19_t14, b19_t15);
    /* Lifted MOV.W @(154,PC),R9  ! 0x8C01054A */
    b19_t16 = sh4_read16(cpu, 0x8C01054Au);
    b19_t17 = ((b19_t16 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[9] = b19_t17;
    /* Lifted ADD */
    b19_t18 = cpu->r[9];
    b19_t19 = cpu->r[10];
    b19_t20 = b19_t18 + b19_t19;
    cpu->r[9] = b19_t20;
    /* Lifted MOV #1,R8 */
    cpu->r[8] = 0x00000001u;
    /* Lifted MOV.L @(228,PC),R13  ! 0x8C010598 */
    b19_t21 = sh4_read32(cpu, 0x8C010598u);
    cpu->r[13] = b19_t21;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C0104B8u;
    b19_t22 = cpu->r[13];
    /* Lifted MOV R8,R4 */
    b19_t23 = cpu->r[8];
    cpu->r[4] = b19_t23;
    sh4_call(cpu, b19_t22);
    sh4_check_return(cpu, 0x8C0104B8u);
    goto L_8C0104B8;
L_8C0104B8: fntest_mark(0x8C0104B8u);
    /* Lifted MOV.L R0,@R9 */
    b20_t0 = cpu->r[9];
    b20_t1 = cpu->r[0];
    sh4_write32(cpu, b20_t0, b20_t1);
    /* Lifted ADD #2,R8 */
    b20_t2 = cpu->r[8];
    b20_t3 = b20_t2 + 0x00000002u;
    cpu->r[8] = b20_t3;
    /* Lifted MOV R8,R0 */
    b20_t4 = cpu->r[8];
    cpu->r[0] = b20_t4;
    /* Lifted CMP/EQ #imm */
    b20_t5 = cpu->r[0];
    b20_t6 = (b20_t5 == 0x0000001Du);
    cpu->sr_t = b20_t6;
    /* Lifted BF/S 0x8C0104B4 */
    b20_t7 = cpu->sr_t;
    b20_t8 = !(b20_t7);
    /* Lifted ADD #4,R9 */
    b20_t9 = cpu->r[9];
    b20_t10 = b20_t9 + 0x00000004u;
    cpu->r[9] = b20_t10;
    if (b20_t8) goto L_8C0104B4;
    goto L_8C0104C4;
L_8C0104B4: fntest_mark(0x8C0104B4u);
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C0104B8u;
    b21_t0 = cpu->r[13];
    /* Lifted MOV R8,R4 */
    b21_t1 = cpu->r[8];
    cpu->r[4] = b21_t1;
    sh4_call(cpu, b21_t0);
    sh4_check_return(cpu, 0x8C0104B8u);
    goto L_8C0104B8;
L_8C0104C4: fntest_mark(0x8C0104C4u);
    /* Lifted MOV.W @(132,PC),R9  ! 0x8C01054C */
    b22_t0 = sh4_read16(cpu, 0x8C01054Cu);
    b22_t1 = ((b22_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[9] = b22_t1;
    /* Lifted ADD */
    b22_t2 = cpu->r[9];
    b22_t3 = cpu->r[10];
    b22_t4 = b22_t2 + b22_t3;
    cpu->r[9] = b22_t4;
    /* Lifted MOV R11,R8 */
    b22_t5 = cpu->r[11];
    cpu->r[8] = b22_t5;
    /* Lifted MOV.L @(208,PC),R13  ! 0x8C01059C */
    b22_t6 = sh4_read32(cpu, 0x8C01059Cu);
    cpu->r[13] = b22_t6;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C0104D0u;
    b22_t7 = cpu->r[13];
    /* Lifted MOV.L @R8,R4 */
    b22_t8 = cpu->r[8];
    b22_t9 = sh4_read32(cpu, b22_t8);
    cpu->r[4] = b22_t9;
    sh4_call(cpu, b22_t7);
    sh4_check_return(cpu, 0x8C0104D0u);
    goto L_8C0104D0;
L_8C0104D0: fntest_mark(0x8C0104D0u);
    /* Lifted MOV.L R0,@R9 */
    b23_t0 = cpu->r[9];
    b23_t1 = cpu->r[0];
    sh4_write32(cpu, b23_t0, b23_t1);
    /* Lifted ADD #8,R8 */
    b23_t2 = cpu->r[8];
    b23_t3 = b23_t2 + 0x00000008u;
    cpu->r[8] = b23_t3;
    /* Lifted CMP/EQ */
    b23_t4 = cpu->r[8];
    b23_t5 = cpu->r[12];
    b23_t6 = (b23_t4 == b23_t5);
    cpu->sr_t = b23_t6;
    /* Lifted BF/S 0x8C0104CC */
    b23_t7 = cpu->sr_t;
    b23_t8 = !(b23_t7);
    /* Lifted ADD #4,R9 */
    b23_t9 = cpu->r[9];
    b23_t10 = b23_t9 + 0x00000004u;
    cpu->r[9] = b23_t10;
    if (b23_t8) goto L_8C0104CC;
    goto L_8C0104DA;
L_8C0104CC: fntest_mark(0x8C0104CCu);
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C0104D0u;
    b24_t0 = cpu->r[13];
    /* Lifted MOV.L @R8,R4 */
    b24_t1 = cpu->r[8];
    b24_t2 = sh4_read32(cpu, b24_t1);
    cpu->r[4] = b24_t2;
    sh4_call(cpu, b24_t0);
    sh4_check_return(cpu, 0x8C0104D0u);
    goto L_8C0104D0;
L_8C0104DA: fntest_mark(0x8C0104DAu);
    /* Lifted MOV.W @(112,PC),R8  ! 0x8C01054E */
    b25_t0 = sh4_read16(cpu, 0x8C01054Eu);
    b25_t1 = ((b25_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b25_t1;
    /* Lifted ADD */
    b25_t2 = cpu->r[8];
    b25_t3 = cpu->r[10];
    b25_t4 = b25_t2 + b25_t3;
    cpu->r[8] = b25_t4;
    /* Lifted MOV.L @(192,PC),R9  ! 0x8C0105A0 */
    b25_t5 = sh4_read32(cpu, 0x8C0105A0u);
    cpu->r[9] = b25_t5;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C0104E4u;
    b25_t6 = cpu->r[9];
    /* Lifted MOV.L @(4,R11),R4 */
    b25_t7 = cpu->r[11];
    b25_t8 = b25_t7 + 0x00000004u;
    b25_t9 = sh4_read32(cpu, b25_t8);
    cpu->r[4] = b25_t9;
    sh4_call(cpu, b25_t6);
    sh4_check_return(cpu, 0x8C0104E4u);
    goto L_8C0104E4;
L_8C0104E4: fntest_mark(0x8C0104E4u);
    /* Lifted MOV.L R0,@R8 */
    b26_t0 = cpu->r[8];
    b26_t1 = cpu->r[0];
    sh4_write32(cpu, b26_t0, b26_t1);
    /* Lifted ADD #8,R11 */
    b26_t2 = cpu->r[11];
    b26_t3 = b26_t2 + 0x00000008u;
    cpu->r[11] = b26_t3;
    /* Lifted CMP/EQ */
    b26_t4 = cpu->r[12];
    b26_t5 = cpu->r[11];
    b26_t6 = (b26_t4 == b26_t5);
    cpu->sr_t = b26_t6;
    /* Lifted BF/S 0x8C0104E0 */
    b26_t7 = cpu->sr_t;
    b26_t8 = !(b26_t7);
    /* Lifted ADD #4,R8 */
    b26_t9 = cpu->r[8];
    b26_t10 = b26_t9 + 0x00000004u;
    cpu->r[8] = b26_t10;
    if (b26_t8) goto L_8C0104E0;
    goto L_8C0104EE;
L_8C0104E0: fntest_mark(0x8C0104E0u);
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C0104E4u;
    b27_t0 = cpu->r[9];
    /* Lifted MOV.L @(4,R11),R4 */
    b27_t1 = cpu->r[11];
    b27_t2 = b27_t1 + 0x00000004u;
    b27_t3 = sh4_read32(cpu, b27_t2);
    cpu->r[4] = b27_t3;
    sh4_call(cpu, b27_t0);
    sh4_check_return(cpu, 0x8C0104E4u);
    goto L_8C0104E4;
L_8C0104EE: fntest_mark(0x8C0104EEu);
    /* Lifted MOV.L @(180,PC),R9  ! 0x8C0105A4 */
    b28_t0 = sh4_read32(cpu, 0x8C0105A4u);
    cpu->r[9] = b28_t0;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C0104F4u;
    b28_t1 = cpu->r[9];
    /* Lifted MOV #100,R4 */
    cpu->r[4] = 0x00000064u;
    sh4_call(cpu, b28_t1);
    sh4_check_return(cpu, 0x8C0104F4u);
    goto L_8C0104F4;
L_8C0104F4: fntest_mark(0x8C0104F4u);
    /* Lifted MOV.W @(88,PC),R8  ! 0x8C010550 */
    b29_t0 = sh4_read16(cpu, 0x8C010550u);
    b29_t1 = ((b29_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b29_t1;
    /* Lifted ADD */
    b29_t2 = cpu->r[8];
    b29_t3 = cpu->r[10];
    b29_t4 = b29_t2 + b29_t3;
    cpu->r[8] = b29_t4;
    /* Lifted MOV.L R0,@(44,R8) */
    b29_t5 = cpu->r[8];
    b29_t6 = b29_t5 + 0x0000002Cu;
    b29_t7 = cpu->r[0];
    sh4_write32(cpu, b29_t6, b29_t7);
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C0104FEu;
    b29_t8 = cpu->r[9];
    /* Lifted MOV #-37,R4 */
    cpu->r[4] = 0xFFFFFFDBu;
    sh4_call(cpu, b29_t8);
    sh4_check_return(cpu, 0x8C0104FEu);
    goto L_8C0104FE;
L_8C0104FE: fntest_mark(0x8C0104FEu);
    /* Lifted MOV.L R0,@(48,R8) */
    b30_t0 = cpu->r[8];
    b30_t1 = b30_t0 + 0x00000030u;
    b30_t2 = cpu->r[0];
    sh4_write32(cpu, b30_t1, b30_t2);
    /* Lifted MOV.L @(164,PC),R1  ! 0x8C0105A8 */
    b30_t3 = sh4_read32(cpu, 0x8C0105A8u);
    cpu->r[1] = b30_t3;
    /* Lifted MOV.W @(76,PC),R4  ! 0x8C010552 */
    b30_t4 = sh4_read16(cpu, 0x8C010552u);
    b30_t5 = ((b30_t4 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b30_t5;
    /* Lifted MOV.L @(164,PC),R0  ! 0x8C0105AC */
    b30_t6 = sh4_read32(cpu, 0x8C0105ACu);
    cpu->r[0] = b30_t6;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01050Au;
    b30_t7 = cpu->r[0];
    /* Lifted MOV.L R1,@(52,R8) */
    b30_t8 = cpu->r[8];
    b30_t9 = b30_t8 + 0x00000034u;
    b30_t10 = cpu->r[1];
    sh4_write32(cpu, b30_t9, b30_t10);
    sh4_call(cpu, b30_t7);
    sh4_check_return(cpu, 0x8C01050Au);
    goto L_8C01050A;
L_8C01050A: fntest_mark(0x8C01050Au);
    /* Lifted MOV.L R0,@(56,R8) */
    b31_t0 = cpu->r[8];
    b31_t1 = b31_t0 + 0x00000038u;
    b31_t2 = cpu->r[0];
    sh4_write32(cpu, b31_t1, b31_t2);
    /* Lifted MOV.W @(68,PC),R9  ! 0x8C010554 */
    b31_t3 = sh4_read16(cpu, 0x8C010554u);
    b31_t4 = ((b31_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[9] = b31_t4;
    /* Lifted ADD */
    b31_t5 = cpu->r[9];
    b31_t6 = cpu->r[10];
    b31_t7 = b31_t5 + b31_t6;
    cpu->r[9] = b31_t7;
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted MOV.L @(156,PC),R12  ! 0x8C0105B0 */
    b31_t8 = sh4_read32(cpu, 0x8C0105B0u);
    cpu->r[12] = b31_t8;
    /* Lifted MOV.W @(62,PC),R11  ! 0x8C010556 */
    b31_t9 = sh4_read16(cpu, 0x8C010556u);
    b31_t10 = ((b31_t9 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[11] = b31_t10;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C01051Au;
    b31_t11 = cpu->r[12];
    /* Lifted MOV R8,R4 */
    b31_t12 = cpu->r[8];
    cpu->r[4] = b31_t12;
    sh4_call(cpu, b31_t11);
    sh4_check_return(cpu, 0x8C01051Au);
    goto L_8C01051A;
L_8C01051A: fntest_mark(0x8C01051Au);
    /* Lifted MOV.L R0,@R9 */
    b32_t0 = cpu->r[9];
    b32_t1 = cpu->r[0];
    sh4_write32(cpu, b32_t0, b32_t1);
    /* Lifted ADD #37,R8 */
    b32_t2 = cpu->r[8];
    b32_t3 = b32_t2 + 0x00000025u;
    cpu->r[8] = b32_t3;
    /* Lifted CMP/EQ */
    b32_t4 = cpu->r[8];
    b32_t5 = cpu->r[11];
    b32_t6 = (b32_t4 == b32_t5);
    cpu->sr_t = b32_t6;
    /* Lifted BF/S 0x8C010516 */
    b32_t7 = cpu->sr_t;
    b32_t8 = !(b32_t7);
    /* Lifted ADD #4,R9 */
    b32_t9 = cpu->r[9];
    b32_t10 = b32_t9 + 0x00000004u;
    cpu->r[9] = b32_t10;
    if (b32_t8) goto L_8C010516;
    goto L_8C010524;
L_8C010516: fntest_mark(0x8C010516u);
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C01051Au;
    b33_t0 = cpu->r[12];
    /* Lifted MOV R8,R4 */
    b33_t1 = cpu->r[8];
    cpu->r[4] = b33_t1;
    sh4_call(cpu, b33_t0);
    sh4_check_return(cpu, 0x8C01051Au);
    goto L_8C01051A;
L_8C010524: fntest_mark(0x8C010524u);
    /* Lifted MOV.W @(48,PC),R0  ! 0x8C010558 */
    b34_t0 = sh4_read16(cpu, 0x8C010558u);
    b34_t1 = ((b34_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b34_t1;
    /* Lifted ADD */
    b34_t2 = cpu->r[10];
    b34_t3 = cpu->r[0];
    b34_t4 = b34_t2 + b34_t3;
    cpu->r[10] = b34_t4;
    /* Lifted MOV.L @(136,PC),R1  ! 0x8C0105B4 */
    b34_t5 = sh4_read32(cpu, 0x8C0105B4u);
    cpu->r[1] = b34_t5;
    /* Lifted MOV.L R1,@(32,R10) */
    b34_t6 = cpu->r[10];
    b34_t7 = b34_t6 + 0x00000020u;
    b34_t8 = cpu->r[1];
    sh4_write32(cpu, b34_t7, b34_t8);
    /* Lifted MOV #120,R0 */
    cpu->r[0] = 0x00000078u;
    /* Lifted ADD #16,R15 */
    b34_t9 = cpu->r[15];
    b34_t10 = b34_t9 + 0x00000010u;
    cpu->r[15] = b34_t10;
    /* Lifted LDS.L @R15+,PR */
    b34_t11 = cpu->r[15];
    b34_t12 = sh4_read32(cpu, b34_t11);
    cpu->pr = b34_t12;
    b34_t13 = b34_t11 + 0x00000004u;
    cpu->r[15] = b34_t13;
    /* Lifted MOV.L @R15+,R14 */
    b34_t14 = cpu->r[15];
    b34_t15 = sh4_read32(cpu, b34_t14);
    cpu->r[14] = b34_t15;
    b34_t16 = b34_t14 + 0x00000004u;
    cpu->r[15] = b34_t16;
    /* Lifted MOV.L @R15+,R13 */
    b34_t17 = cpu->r[15];
    b34_t18 = sh4_read32(cpu, b34_t17);
    cpu->r[13] = b34_t18;
    b34_t19 = b34_t17 + 0x00000004u;
    cpu->r[15] = b34_t19;
    /* Lifted MOV.L @R15+,R12 */
    b34_t20 = cpu->r[15];
    b34_t21 = sh4_read32(cpu, b34_t20);
    cpu->r[12] = b34_t21;
    b34_t22 = b34_t20 + 0x00000004u;
    cpu->r[15] = b34_t22;
    /* Lifted MOV.L @R15+,R11 */
    b34_t23 = cpu->r[15];
    b34_t24 = sh4_read32(cpu, b34_t23);
    cpu->r[11] = b34_t24;
    b34_t25 = b34_t23 + 0x00000004u;
    cpu->r[15] = b34_t25;
    /* Lifted MOV.L @R15+,R10 */
    b34_t26 = cpu->r[15];
    b34_t27 = sh4_read32(cpu, b34_t26);
    cpu->r[10] = b34_t27;
    b34_t28 = b34_t26 + 0x00000004u;
    cpu->r[15] = b34_t28;
    /* Lifted MOV.L @R15+,R9 */
    b34_t29 = cpu->r[15];
    b34_t30 = sh4_read32(cpu, b34_t29);
    cpu->r[9] = b34_t30;
    b34_t31 = b34_t29 + 0x00000004u;
    cpu->r[15] = b34_t31;
    /* Lifted RTS */
    b34_t32 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b34_t33 = cpu->r[15];
    b34_t34 = sh4_read32(cpu, b34_t33);
    cpu->r[8] = b34_t34;
    b34_t35 = b34_t33 + 0x00000004u;
    cpu->r[15] = b34_t35;
    cpu->pc = b34_t32;
    return;
}
