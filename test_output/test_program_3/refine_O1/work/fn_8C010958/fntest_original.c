/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010958 fntest_original
/* sh4_fn_8C010958 - _run_tests - 0x8C010958..0x8C010BA8 (296 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010958(CPUState* cpu) {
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
    uint32_t b1_t13;
    uint32_t b1_t14;
    uint32_t b1_t15;
    uint32_t b1_t16;
    uint32_t b1_t17;
    uint32_t b1_t18;
    uint32_t b1_t19;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint8_t b2_t3;
    uint8_t b2_t4;
    uint32_t b2_t5;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;
    uint32_t b5_t8;
    uint32_t b5_t9;
    uint32_t b5_t10;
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
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint8_t b7_t3;
    uint8_t b7_t4;
    uint8_t b7_t5;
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
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint8_t b10_t3;
    uint8_t b10_t4;
    uint8_t b10_t5;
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
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint32_t b14_t2;
    uint32_t b14_t3;
    uint32_t b14_t4;
    uint32_t b14_t5;
    uint32_t b14_t6;
    uint32_t b14_t7;
    uint32_t b14_t8;
    uint32_t b15_t0;
    uint32_t b15_t1;
    uint32_t b15_t2;
    uint32_t b15_t3;
    uint32_t b15_t4;
    uint32_t b15_t5;
    uint32_t b15_t6;
    uint32_t b15_t7;
    uint32_t b15_t8;
    uint32_t b15_t9;
    uint32_t b15_t10;
    uint32_t b15_t11;
    uint32_t b15_t12;
    uint32_t b15_t13;
    uint32_t b15_t14;
    uint32_t b15_t15;
    uint32_t b15_t16;
    uint32_t b15_t17;
    uint32_t b16_t0;
    uint32_t b16_t1;
    uint32_t b16_t2;
    uint32_t b17_t0;
    uint32_t b17_t1;
    uint32_t b17_t2;
    uint32_t b17_t3;
    uint32_t b17_t4;
    uint8_t b17_t5;
    uint8_t b17_t6;
    uint8_t b17_t7;
    uint32_t b17_t8;
    uint32_t b18_t0;
    uint32_t b18_t1;
    uint32_t b18_t2;
    uint32_t b18_t3;
    uint32_t b18_t4;
    uint32_t b18_t5;
    uint32_t b19_t0;
    uint32_t b19_t1;
    uint32_t b19_t2;
    uint32_t b20_t0;
    uint32_t b20_t1;
    uint32_t b20_t2;
    uint32_t b20_t3;
    uint32_t b20_t4;
    uint32_t b20_t5;
    uint32_t b20_t6;
    uint32_t b20_t7;
    uint32_t b21_t0;
    uint32_t b21_t1;
    uint32_t b21_t2;
    uint32_t b21_t3;
    uint32_t b21_t4;
    uint32_t b21_t5;
    uint32_t b21_t6;
    uint32_t b21_t7;
    uint8_t b21_t8;
    uint8_t b21_t9;
    uint8_t b21_t10;
    uint32_t b21_t11;
    uint32_t b21_t12;
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint32_t b23_t0;
    uint32_t b23_t1;
    uint32_t b23_t2;
    uint32_t b23_t3;
    uint32_t b24_t0;
    uint32_t b24_t1;
    uint32_t b24_t2;
    uint32_t b24_t3;
    uint32_t b24_t4;
    uint32_t b25_t0;
    uint32_t b25_t1;
    uint32_t b25_t2;
    uint32_t b25_t3;
    uint32_t b25_t4;
    uint32_t b26_t0;
    uint32_t b26_t1;
    uint32_t b26_t2;
    uint32_t b26_t3;
    uint32_t b27_t0;
    uint32_t b27_t1;
    uint32_t b27_t2;
    uint32_t b27_t3;
    uint32_t b28_t0;
    uint32_t b28_t1;
    uint32_t b28_t2;
    uint32_t b28_t3;
    uint32_t b28_t4;
    uint32_t b28_t5;
    uint32_t b28_t6;
    uint32_t b28_t7;
    uint32_t b28_t8;
    uint32_t b28_t9;
    uint32_t b28_t10;
    uint32_t b28_t11;
    uint32_t b28_t12;
    uint32_t b28_t13;
    uint32_t b28_t14;
    uint32_t b28_t15;
    uint32_t b28_t16;
    uint32_t b28_t17;
    uint32_t b28_t18;
    uint32_t b28_t19;
    uint32_t b28_t20;
    uint32_t b28_t21;
    uint32_t b28_t22;
    uint32_t b28_t23;
    uint32_t b28_t24;
    uint32_t b28_t25;
    uint32_t b29_t0;
    uint32_t b29_t1;
    uint32_t b29_t2;
    uint32_t b29_t3;
    uint32_t b29_t4;
    uint32_t b29_t5;
    uint8_t b29_t6;
    uint8_t b29_t7;
    uint8_t b29_t8;
    uint32_t b29_t9;
    uint32_t b29_t10;
    uint32_t b30_t0;
    uint32_t b30_t1;
    uint32_t b30_t2;
    uint32_t b30_t3;
    uint32_t b30_t4;
    uint32_t b30_t5;
    uint32_t b31_t0;
    uint32_t b31_t1;
    uint32_t b31_t2;
    uint32_t b31_t3;
    uint32_t b32_t0;
    uint32_t b32_t1;
    uint32_t b32_t2;
    uint32_t b32_t3;
    uint32_t b32_t4;
    uint32_t b32_t5;
    uint32_t b32_t6;
    uint32_t b32_t7;
    uint32_t b32_t8;
    uint32_t b32_t9;
    uint32_t b32_t10;
    uint32_t b32_t11;
    uint32_t b32_t12;
    uint32_t b32_t13;
    uint32_t b32_t14;
    uint32_t b32_t15;
    uint32_t b32_t16;
    uint32_t b32_t17;
    uint32_t b32_t18;
    uint32_t b32_t19;
    uint32_t b33_t0;
    uint32_t b33_t1;
    uint32_t b33_t2;
    uint32_t b33_t3;
    uint8_t b33_t4;
    uint8_t b33_t5;
    uint8_t b33_t6;
    uint32_t b33_t7;
    uint32_t b33_t8;
    uint32_t b34_t0;
    uint32_t b34_t1;
    uint32_t b34_t2;
    uint32_t b35_t0;
    uint32_t b35_t1;
    uint32_t b35_t2;
    uint32_t b35_t3;
    uint32_t b35_t4;
    uint32_t b36_t0;
    uint32_t b36_t1;
    uint32_t b36_t2;
    uint32_t b36_t3;
    uint32_t b36_t4;
    uint32_t b36_t5;
    uint32_t b36_t6;
    uint32_t b36_t7;
    uint32_t b36_t8;
    uint32_t b36_t9;
    uint32_t b36_t10;
    uint32_t b36_t11;
    uint32_t b37_t0;
    uint32_t b37_t1;
    uint32_t b37_t2;
    uint32_t b37_t3;
    uint32_t b37_t4;
    uint32_t b37_t5;
    uint32_t b38_t0;
    uint32_t b38_t1;
    uint32_t b38_t2;
    uint32_t b38_t3;
    uint32_t b38_t4;
    uint32_t b38_t5;
    uint32_t b39_t0;
    uint32_t b39_t1;
    uint32_t b39_t2;
    uint32_t b39_t3;
    uint32_t b40_t0;
    uint32_t b40_t1;
    uint32_t b40_t2;
    uint32_t b40_t3;
    uint32_t b40_t4;
    uint32_t b40_t5;
    uint32_t b40_t6;
    uint32_t b40_t7;
    uint32_t b40_t8;
    uint32_t b40_t9;
    uint32_t b40_t10;
    uint32_t b40_t11;
    uint32_t b40_t12;
    uint32_t b41_t0;
    uint32_t b41_t1;
    uint32_t b41_t2;
    uint32_t b41_t3;
    uint32_t b41_t4;
    uint32_t b41_t5;
    uint32_t b41_t6;
    uint32_t b41_t7;
    uint32_t b42_t0;
    uint32_t b42_t1;
    uint32_t b42_t2;
    uint32_t b42_t3;
    uint32_t b42_t4;
    uint32_t b42_t5;
    uint32_t b42_t6;
    uint32_t b42_t7;
    uint32_t b42_t8;
    uint32_t b42_t9;
    uint32_t b42_t10;
    uint32_t b42_t11;
    uint32_t b43_t0;
    uint32_t b43_t1;
    uint32_t b43_t2;
    uint32_t b43_t3;
    uint32_t b43_t4;
    uint32_t b44_t0;
    uint32_t b44_t1;
    uint32_t b44_t2;
    uint32_t b44_t3;
    uint32_t b44_t4;
    uint32_t b45_t0;
    uint32_t b45_t1;
    uint32_t b45_t2;
    uint32_t b45_t3;
    uint32_t b45_t4;
    uint32_t b45_t5;
    uint32_t b45_t6;
    uint32_t b45_t7;
    uint32_t b45_t8;
    uint32_t b45_t9;
    uint32_t b45_t10;
    uint32_t b45_t11;
    uint32_t b45_t12;
    uint32_t b45_t13;
    uint32_t b45_t14;
    uint32_t b45_t15;
    uint32_t b45_t16;
    uint32_t b45_t17;
    uint32_t b45_t18;
    uint32_t b45_t19;
    uint32_t b45_t20;
    uint32_t b45_t21;
    uint32_t b45_t22;
    uint32_t b45_t23;
    uint32_t b45_t24;
    uint32_t b46_t0;
    uint32_t b46_t1;
    uint32_t b46_t2;
    uint32_t b46_t3;
    uint8_t b46_t4;
    uint8_t b46_t5;
    uint8_t b46_t6;
    uint32_t b46_t7;
    uint32_t b46_t8;
    uint32_t b47_t0;
    uint32_t b47_t1;
    uint32_t b47_t2;
    uint32_t b47_t3;
    uint32_t b48_t0;
    uint32_t b48_t1;
    uint32_t b48_t2;
    uint32_t b48_t3;
    uint32_t b48_t4;
    uint32_t b48_t5;
    uint32_t b48_t6;
    uint32_t b48_t7;
    uint32_t b48_t8;
    uint32_t b48_t9;
    uint32_t b48_t10;
    uint32_t b48_t11;
    uint32_t b48_t12;
    uint32_t b48_t13;
    uint32_t b48_t14;
    uint32_t b48_t15;
    uint32_t b49_t0;
    uint32_t b49_t1;
    uint32_t b49_t2;
    uint32_t b49_t3;
    uint32_t b49_t4;
    uint32_t b49_t5;
    uint32_t b49_t6;
    uint32_t b49_t7;
    uint32_t b49_t8;
    uint32_t b49_t9;
    uint32_t b50_t0;
    uint32_t b50_t1;
    uint32_t b50_t2;
    uint32_t b50_t3;
    uint32_t b50_t4;
    uint32_t b50_t5;
    uint32_t b50_t6;
    uint32_t b50_t7;
    uint32_t b50_t8;
    uint32_t b50_t9;
    uint32_t b50_t10;
    uint32_t b50_t11;
    uint32_t b50_t12;
    uint32_t b50_t13;
    uint32_t b50_t14;
    uint32_t b50_t15;
    uint32_t b50_t16;
    uint32_t b50_t17;
    uint32_t b50_t18;
    uint32_t b50_t19;
    uint32_t b50_t20;
    uint32_t b50_t21;
    uint32_t b50_t22;
    uint32_t b50_t23;
    uint32_t b50_t24;
    uint32_t b50_t25;
    uint32_t b50_t26;
    uint32_t b50_t27;
    uint32_t b50_t28;
    uint32_t b50_t29;
    uint32_t b50_t30;
    uint32_t b50_t31;
    uint32_t b50_t32;
    uint32_t b50_t33;
    uint32_t b50_t34;
    uint32_t b50_t35;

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
    /* Lifted MOV.L @(580,PC),R5  ! 0x8C010BB0 */
    b0_t26 = sh4_read32(cpu, 0x8C010BB0u);
    cpu->r[5] = b0_t26;
    /* Lifted MOV.L @(580,PC),R1  ! 0x8C010BB4 */
    b0_t27 = sh4_read32(cpu, 0x8C010BB4u);
    cpu->r[1] = b0_t27;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010972u;
    b0_t28 = cpu->r[1];
    /* Lifted MOV R4,R8 */
    b0_t29 = cpu->r[4];
    cpu->r[8] = b0_t29;
    sh4_call(cpu, b0_t28);
    sh4_check_return(cpu, 0x8C010972u);
    goto L_8C010972;
L_8C010972: fntest_mark(0x8C010972u);
    /* Lifted MOV R8,R1 */
    b1_t0 = cpu->r[8];
    cpu->r[1] = b1_t0;
    /* Lifted ADD #64,R1 */
    b1_t1 = cpu->r[1];
    b1_t2 = b1_t1 + 0x00000040u;
    cpu->r[1] = b1_t2;
    /* Lifted MOV.L @(576,PC),R2  ! 0x8C010BB8 */
    b1_t3 = sh4_read32(cpu, 0x8C010BB8u);
    cpu->r[2] = b1_t3;
    /* Lifted MOV.L R2,@(0,R1) */
    b1_t4 = cpu->r[1];
    b1_t5 = b1_t4 + 0x00000000u;
    b1_t6 = cpu->r[2];
    sh4_write32(cpu, b1_t5, b1_t6);
    /* Lifted MOV.L @(576,PC),R1  ! 0x8C010BBC */
    b1_t7 = sh4_read32(cpu, 0x8C010BBCu);
    cpu->r[1] = b1_t7;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted MOV.L R2,@R1 */
    b1_t8 = cpu->r[1];
    b1_t9 = cpu->r[2];
    sh4_write32(cpu, b1_t8, b1_t9);
    /* Lifted MOV.L @(572,PC),R10  ! 0x8C010BC0 */
    b1_t10 = sh4_read32(cpu, 0x8C010BC0u);
    cpu->r[10] = b1_t10;
    /* Lifted MOV R10,R12 */
    b1_t11 = cpu->r[10];
    cpu->r[12] = b1_t11;
    /* Lifted ADD #80,R12 */
    b1_t12 = cpu->r[12];
    b1_t13 = b1_t12 + 0x00000050u;
    cpu->r[12] = b1_t13;
    /* Lifted MOV #0,R9 */
    cpu->r[9] = 0x00000000u;
    /* Lifted MOV.L @(568,PC),R11  ! 0x8C010BC4 */
    b1_t14 = sh4_read32(cpu, 0x8C010BC4u);
    cpu->r[11] = b1_t14;
    /* Lifted MOV #0,R6 */
    cpu->r[6] = 0x00000000u;
    /* Lifted MOV.L @R10+,R5 */
    b1_t15 = cpu->r[10];
    b1_t16 = sh4_read32(cpu, b1_t15);
    cpu->r[5] = b1_t16;
    b1_t17 = b1_t15 + 0x00000004u;
    cpu->r[10] = b1_t17;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010992u;
    b1_t18 = cpu->r[11];
    /* Lifted MOV R9,R4 */
    b1_t19 = cpu->r[9];
    cpu->r[4] = b1_t19;
    sh4_call(cpu, b1_t18);
    sh4_check_return(cpu, 0x8C010992u);
    goto L_8C010992;
L_8C010992: fntest_mark(0x8C010992u);
    /* Lifted CMP/EQ */
    b2_t0 = cpu->r[10];
    b2_t1 = cpu->r[12];
    b2_t2 = (b2_t0 == b2_t1);
    cpu->sr_t = b2_t2;
    /* Lifted BF/S 0x8C01098A */
    b2_t3 = cpu->sr_t;
    b2_t4 = !(b2_t3);
    /* Lifted MOV R0,R9 */
    b2_t5 = cpu->r[0];
    cpu->r[9] = b2_t5;
    if (b2_t4) goto L_8C01098A;
    goto L_8C010998;
L_8C01098A: fntest_mark(0x8C01098Au);
    /* Lifted MOV #0,R6 */
    cpu->r[6] = 0x00000000u;
    /* Lifted MOV.L @R10+,R5 */
    b3_t0 = cpu->r[10];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->r[5] = b3_t1;
    b3_t2 = b3_t0 + 0x00000004u;
    cpu->r[10] = b3_t2;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010992u;
    b3_t3 = cpu->r[11];
    /* Lifted MOV R9,R4 */
    b3_t4 = cpu->r[9];
    cpu->r[4] = b3_t4;
    sh4_call(cpu, b3_t3);
    sh4_check_return(cpu, 0x8C010992u);
    goto L_8C010992;
L_8C010998: fntest_mark(0x8C010998u);
    /* Lifted MOV #17,R6 */
    cpu->r[6] = 0x00000011u;
    /* Lifted MOV R0,R4 */
    b4_t0 = cpu->r[0];
    cpu->r[4] = b4_t0;
    /* Lifted MOV.L @(552,PC),R0  ! 0x8C010BC8 */
    b4_t1 = sh4_read32(cpu, 0x8C010BC8u);
    cpu->r[0] = b4_t1;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0109A2u;
    b4_t2 = cpu->r[0];
    /* Lifted MOV R8,R5 */
    b4_t3 = cpu->r[8];
    cpu->r[5] = b4_t3;
    sh4_call(cpu, b4_t2);
    sh4_check_return(cpu, 0x8C0109A2u);
    goto L_8C0109A2;
L_8C0109A2: fntest_mark(0x8C0109A2u);
    /* Lifted MOV R0,R11 */
    b5_t0 = cpu->r[0];
    cpu->r[11] = b5_t0;
    /* Lifted MOV R0,R10 */
    b5_t1 = cpu->r[0];
    cpu->r[10] = b5_t1;
    /* Lifted SHLL2 R10 */
    b5_t2 = cpu->r[10];
    b5_t3 = (uint32_t)(b5_t2 << 2u);
    cpu->r[10] = b5_t3;
    /* Lifted MOV R8,R12 */
    b5_t4 = cpu->r[8];
    cpu->r[12] = b5_t4;
    /* Lifted ADD */
    b5_t5 = cpu->r[12];
    b5_t6 = cpu->r[10];
    b5_t7 = b5_t5 + b5_t6;
    cpu->r[12] = b5_t7;
    /* Lifted MOV.L @(540,PC),R0  ! 0x8C010BCC */
    b5_t8 = sh4_read32(cpu, 0x8C010BCCu);
    cpu->r[0] = b5_t8;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0109B2u;
    b5_t9 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b5_t10 = cpu->r[9];
    cpu->r[4] = b5_t10;
    sh4_call(cpu, b5_t9);
    sh4_check_return(cpu, 0x8C0109B2u);
    goto L_8C0109B2;
L_8C0109B2: fntest_mark(0x8C0109B2u);
    /* Lifted MOV.L R0,@R12 */
    b6_t0 = cpu->r[12];
    b6_t1 = cpu->r[0];
    sh4_write32(cpu, b6_t0, b6_t1);
    /* Lifted MOV.L @(516,PC),R1  ! 0x8C010BBC */
    b6_t2 = sh4_read32(cpu, 0x8C010BBCu);
    cpu->r[1] = b6_t2;
    /* Lifted MOV.L @R1,R1 */
    b6_t3 = cpu->r[1];
    b6_t4 = sh4_read32(cpu, b6_t3);
    cpu->r[1] = b6_t4;
    /* Lifted MOV.L R1,@(4,R12) */
    b6_t5 = cpu->r[12];
    b6_t6 = b6_t5 + 0x00000004u;
    b6_t7 = cpu->r[1];
    sh4_write32(cpu, b6_t6, b6_t7);
    /* Lifted MOV #45,R5 */
    cpu->r[5] = 0x0000002Du;
    /* Lifted MOV.L @(528,PC),R0  ! 0x8C010BD0 */
    b6_t8 = sh4_read32(cpu, 0x8C010BD0u);
    cpu->r[0] = b6_t8;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0109C2u;
    b6_t9 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b6_t10 = cpu->r[9];
    cpu->r[4] = b6_t10;
    sh4_call(cpu, b6_t9);
    sh4_check_return(cpu, 0x8C0109C2u);
    goto L_8C0109C2;
L_8C0109C2: fntest_mark(0x8C0109C2u);
    /* Lifted TST R0,R0 */
    b7_t0 = cpu->r[0];
    b7_t1 = cpu->r[0];
    b7_t2 = b7_t0 & b7_t1;
    b7_t3 = (b7_t2 == 0x00000000u);
    cpu->sr_t = b7_t3;
    /* Lifted BF */
    b7_t4 = cpu->sr_t;
    b7_t5 = !(b7_t4);
    if (b7_t5) goto L_8C0109CA;
    goto L_8C0109C6;
L_8C0109CA: fntest_mark(0x8C0109CAu);
    /* Lifted MOV.L @(520,PC),R1  ! 0x8C010BD4 */
    b8_t0 = sh4_read32(cpu, 0x8C010BD4u);
    cpu->r[1] = b8_t0;
    /* Lifted SUB */
    b8_t1 = cpu->r[0];
    b8_t2 = cpu->r[1];
    b8_t3 = b8_t1 - b8_t2;
    cpu->r[0] = b8_t3;
    /* Lifted MOV #-4,R1 */
    cpu->r[1] = 0xFFFFFFFCu;
    /* Lifted SHAD R1,R0 */
    b8_t4 = cpu->r[0];
    b8_t5 = cpu->r[1];
    b8_t6 = sh4_shad(cpu, b8_t4, b8_t5);
    cpu->r[0] = b8_t6;
    /* Lifted MOV R8,R1 */
    b8_t7 = cpu->r[8];
    cpu->r[1] = b8_t7;
    /* Lifted ADD */
    b8_t8 = cpu->r[1];
    b8_t9 = cpu->r[10];
    b8_t10 = b8_t8 + b8_t9;
    cpu->r[1] = b8_t10;
    /* Lifted MOV.L R0,@(8,R1) */
    b8_t11 = cpu->r[1];
    b8_t12 = b8_t11 + 0x00000008u;
    b8_t13 = cpu->r[0];
    sh4_write32(cpu, b8_t12, b8_t13);
    /* Lifted MOV #46,R5 */
    cpu->r[5] = 0x0000002Eu;
    /* Lifted MOV.L @(500,PC),R0  ! 0x8C010BD0 */
    b8_t14 = sh4_read32(cpu, 0x8C010BD0u);
    cpu->r[0] = b8_t14;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0109E0u;
    b8_t15 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b8_t16 = cpu->r[9];
    cpu->r[4] = b8_t16;
    sh4_call(cpu, b8_t15);
    sh4_check_return(cpu, 0x8C0109E0u);
    goto L_8C0109E0;
L_8C0109C6: fntest_mark(0x8C0109C6u);
    /* Lifted BRA 0x8C010BA0 */
    /* Lifted MOV #-1,R0 */
    cpu->r[0] = 0xFFFFFFFFu;
    goto L_8C010BA0;
L_8C0109E0: fntest_mark(0x8C0109E0u);
    /* Lifted TST R0,R0 */
    b10_t0 = cpu->r[0];
    b10_t1 = cpu->r[0];
    b10_t2 = b10_t0 & b10_t1;
    b10_t3 = (b10_t2 == 0x00000000u);
    cpu->sr_t = b10_t3;
    /* Lifted BF */
    b10_t4 = cpu->sr_t;
    b10_t5 = !(b10_t4);
    if (b10_t5) goto L_8C0109E8;
    goto L_8C0109E4;
L_8C010BA0: fntest_mark(0x8C010BA0u);
    /* Lifted BRA 0x8C0109D4 */
    /* Lifted MOV R8,R1 */
    b11_t0 = cpu->r[8];
    cpu->r[1] = b11_t0;
    goto L_8C0109D4;
L_8C0109E8: fntest_mark(0x8C0109E8u);
    /* Lifted MOV.L @(488,PC),R1  ! 0x8C010BD4 */
    b12_t0 = sh4_read32(cpu, 0x8C010BD4u);
    cpu->r[1] = b12_t0;
    /* Lifted SUB */
    b12_t1 = cpu->r[0];
    b12_t2 = cpu->r[1];
    b12_t3 = b12_t1 - b12_t2;
    cpu->r[0] = b12_t3;
    /* Lifted MOV #-4,R1 */
    cpu->r[1] = 0xFFFFFFFCu;
    /* Lifted SHAD R1,R0 */
    b12_t4 = cpu->r[0];
    b12_t5 = cpu->r[1];
    b12_t6 = sh4_shad(cpu, b12_t4, b12_t5);
    cpu->r[0] = b12_t6;
    /* Lifted ADD */
    b12_t7 = cpu->r[10];
    b12_t8 = cpu->r[8];
    b12_t9 = b12_t7 + b12_t8;
    cpu->r[10] = b12_t9;
    /* Lifted MOV.L R0,@(12,R10) */
    b12_t10 = cpu->r[10];
    b12_t11 = b12_t10 + 0x0000000Cu;
    b12_t12 = cpu->r[0];
    sh4_write32(cpu, b12_t11, b12_t12);
    /* Lifted MOV.L @(480,PC),R0  ! 0x8C010BD8 */
    b12_t13 = sh4_read32(cpu, 0x8C010BD8u);
    cpu->r[0] = b12_t13;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0109FAu;
    b12_t14 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b12_t15 = cpu->r[9];
    cpu->r[4] = b12_t15;
    sh4_call(cpu, b12_t14);
    sh4_check_return(cpu, 0x8C0109FAu);
    goto L_8C0109FA;
L_8C0109E4: fntest_mark(0x8C0109E4u);
    /* Lifted BRA 0x8C010BA4 */
    /* Lifted MOV #-1,R0 */
    cpu->r[0] = 0xFFFFFFFFu;
    goto L_8C010BA4;
L_8C0109D4: fntest_mark(0x8C0109D4u);
    /* Lifted ADD */
    b14_t0 = cpu->r[1];
    b14_t1 = cpu->r[10];
    b14_t2 = b14_t0 + b14_t1;
    cpu->r[1] = b14_t2;
    /* Lifted MOV.L R0,@(8,R1) */
    b14_t3 = cpu->r[1];
    b14_t4 = b14_t3 + 0x00000008u;
    b14_t5 = cpu->r[0];
    sh4_write32(cpu, b14_t4, b14_t5);
    /* Lifted MOV #46,R5 */
    cpu->r[5] = 0x0000002Eu;
    /* Lifted MOV.L @(500,PC),R0  ! 0x8C010BD0 */
    b14_t6 = sh4_read32(cpu, 0x8C010BD0u);
    cpu->r[0] = b14_t6;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0109E0u;
    b14_t7 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b14_t8 = cpu->r[9];
    cpu->r[4] = b14_t8;
    sh4_call(cpu, b14_t7);
    sh4_check_return(cpu, 0x8C0109E0u);
    goto L_8C0109E0;
L_8C0109FA: fntest_mark(0x8C0109FAu);
    /* Lifted MOV.L R0,@(16,R10) */
    b15_t0 = cpu->r[10];
    b15_t1 = b15_t0 + 0x00000010u;
    b15_t2 = cpu->r[0];
    sh4_write32(cpu, b15_t1, b15_t2);
    /* Lifted ADD #6,R11 */
    b15_t3 = cpu->r[11];
    b15_t4 = b15_t3 + 0x00000006u;
    cpu->r[11] = b15_t4;
    /* Lifted MOV.L R11,@R15 */
    b15_t5 = cpu->r[15];
    b15_t6 = cpu->r[11];
    sh4_write32(cpu, b15_t5, b15_t6);
    /* Lifted MOV.L @(472,PC),R1  ! 0x8C010BDC */
    b15_t7 = sh4_read32(cpu, 0x8C010BDCu);
    cpu->r[1] = b15_t7;
    /* Lifted MOV.L R1,@(20,R10) */
    b15_t8 = cpu->r[10];
    b15_t9 = b15_t8 + 0x00000014u;
    b15_t10 = cpu->r[1];
    sh4_write32(cpu, b15_t9, b15_t10);
    /* Lifted MOV.L @(472,PC),R1  ! 0x8C010BE0 */
    b15_t11 = sh4_read32(cpu, 0x8C010BE0u);
    cpu->r[1] = b15_t11;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted MOV.L R2,@R1 */
    b15_t12 = cpu->r[1];
    b15_t13 = cpu->r[2];
    sh4_write32(cpu, b15_t12, b15_t13);
    /* Lifted MOV #30,R9 */
    cpu->r[9] = 0x0000001Eu;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted MOV.L @(468,PC),R11  ! 0x8C010BE4 */
    b15_t14 = sh4_read32(cpu, 0x8C010BE4u);
    cpu->r[11] = b15_t14;
    /* Lifted MOV R9,R5 */
    b15_t15 = cpu->r[9];
    cpu->r[5] = b15_t15;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010A16u;
    b15_t16 = cpu->r[11];
    /* Lifted MOV R10,R4 */
    b15_t17 = cpu->r[10];
    cpu->r[4] = b15_t17;
    sh4_call(cpu, b15_t16);
    sh4_check_return(cpu, 0x8C010A16u);
    goto L_8C010A16;
L_8C010BA4: fntest_mark(0x8C010BA4u);
    /* Lifted BRA 0x8C0109F2 */
    /* Lifted ADD */
    b16_t0 = cpu->r[10];
    b16_t1 = cpu->r[8];
    b16_t2 = b16_t0 + b16_t1;
    cpu->r[10] = b16_t2;
    goto L_8C0109F2;
L_8C010A16: fntest_mark(0x8C010A16u);
    /* Lifted ADD #-3,R9 */
    b17_t0 = cpu->r[9];
    b17_t1 = b17_t0 + 0xFFFFFFFDu;
    cpu->r[9] = b17_t1;
    /* Lifted TST R9,R9 */
    b17_t2 = cpu->r[9];
    b17_t3 = cpu->r[9];
    b17_t4 = b17_t2 & b17_t3;
    b17_t5 = (b17_t4 == 0x00000000u);
    cpu->sr_t = b17_t5;
    /* Lifted BF/S 0x8C010A10 */
    b17_t6 = cpu->sr_t;
    b17_t7 = !(b17_t6);
    /* Lifted MOV R0,R10 */
    b17_t8 = cpu->r[0];
    cpu->r[10] = b17_t8;
    if (b17_t7) goto L_8C010A10;
    goto L_8C010A1E;
L_8C0109F2: fntest_mark(0x8C0109F2u);
    /* Lifted MOV.L R0,@(12,R10) */
    b18_t0 = cpu->r[10];
    b18_t1 = b18_t0 + 0x0000000Cu;
    b18_t2 = cpu->r[0];
    sh4_write32(cpu, b18_t1, b18_t2);
    /* Lifted MOV.L @(480,PC),R0  ! 0x8C010BD8 */
    b18_t3 = sh4_read32(cpu, 0x8C010BD8u);
    cpu->r[0] = b18_t3;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0109FAu;
    b18_t4 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b18_t5 = cpu->r[9];
    cpu->r[4] = b18_t5;
    sh4_call(cpu, b18_t4);
    sh4_check_return(cpu, 0x8C0109FAu);
    goto L_8C0109FA;
L_8C010A10: fntest_mark(0x8C010A10u);
    /* Lifted MOV R9,R5 */
    b19_t0 = cpu->r[9];
    cpu->r[5] = b19_t0;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010A16u;
    b19_t1 = cpu->r[11];
    /* Lifted MOV R10,R4 */
    b19_t2 = cpu->r[10];
    cpu->r[4] = b19_t2;
    sh4_call(cpu, b19_t1);
    sh4_check_return(cpu, 0x8C010A16u);
    goto L_8C010A16;
L_8C010A1E: fntest_mark(0x8C010A1Eu);
    /* Lifted MOV.W @(390,PC),R12  ! 0x8C010BA8 */
    b20_t0 = sh4_read16(cpu, 0x8C010BA8u);
    b20_t1 = ((b20_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[12] = b20_t1;
    /* Lifted MOV #0,R11 */
    cpu->r[11] = 0x00000000u;
    /* Lifted MOV.L @(448,PC),R14  ! 0x8C010BE4 */
    b20_t2 = sh4_read32(cpu, 0x8C010BE4u);
    cpu->r[14] = b20_t2;
    /* Lifted MOV.W @(386,PC),R13  ! 0x8C010BAA */
    b20_t3 = sh4_read16(cpu, 0x8C010BAAu);
    b20_t4 = ((b20_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[13] = b20_t4;
    /* Lifted MOV R12,R5 */
    b20_t5 = cpu->r[12];
    cpu->r[5] = b20_t5;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C010A2Cu;
    b20_t6 = cpu->r[14];
    /* Lifted MOV R11,R4 */
    b20_t7 = cpu->r[11];
    cpu->r[4] = b20_t7;
    sh4_call(cpu, b20_t6);
    sh4_check_return(cpu, 0x8C010A2Cu);
    goto L_8C010A2C;
L_8C010A2C: fntest_mark(0x8C010A2Cu);
    /* Lifted MOV R0,R11 */
    b21_t0 = cpu->r[0];
    cpu->r[11] = b21_t0;
    /* Lifted MOV.W @(378,PC),R0  ! 0x8C010BAC */
    b21_t1 = sh4_read16(cpu, 0x8C010BACu);
    b21_t2 = ((b21_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b21_t2;
    /* Lifted ADD */
    b21_t3 = cpu->r[12];
    b21_t4 = cpu->r[0];
    b21_t5 = b21_t3 + b21_t4;
    cpu->r[12] = b21_t5;
    /* Lifted CMP/EQ */
    b21_t6 = cpu->r[12];
    b21_t7 = cpu->r[13];
    b21_t8 = (b21_t6 == b21_t7);
    cpu->sr_t = b21_t8;
    /* Lifted BF/S 0x8C010A26 */
    b21_t9 = cpu->sr_t;
    b21_t10 = !(b21_t9);
    /* Lifted MOV.L @R15,R6 */
    b21_t11 = cpu->r[15];
    b21_t12 = sh4_read32(cpu, b21_t11);
    cpu->r[6] = b21_t12;
    if (b21_t10) goto L_8C010A26;
    goto L_8C010A38;
L_8C010A26: fntest_mark(0x8C010A26u);
    /* Lifted MOV R12,R5 */
    b22_t0 = cpu->r[12];
    cpu->r[5] = b22_t0;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C010A2Cu;
    b22_t1 = cpu->r[14];
    /* Lifted MOV R11,R4 */
    b22_t2 = cpu->r[11];
    cpu->r[4] = b22_t2;
    sh4_call(cpu, b22_t1);
    sh4_check_return(cpu, 0x8C010A2Cu);
    goto L_8C010A2C;
L_8C010A38: fntest_mark(0x8C010A38u);
    /* Lifted MOV.L @(428,PC),R12  ! 0x8C010BE8 */
    b23_t0 = sh4_read32(cpu, 0x8C010BE8u);
    cpu->r[12] = b23_t0;
    /* Lifted MOV R8,R5 */
    b23_t1 = cpu->r[8];
    cpu->r[5] = b23_t1;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010A40u;
    b23_t2 = cpu->r[12];
    /* Lifted MOV R10,R4 */
    b23_t3 = cpu->r[10];
    cpu->r[4] = b23_t3;
    sh4_call(cpu, b23_t2);
    sh4_check_return(cpu, 0x8C010A40u);
    goto L_8C010A40;
L_8C010A40: fntest_mark(0x8C010A40u);
    /* Lifted MOV R0,R13 */
    b24_t0 = cpu->r[0];
    cpu->r[13] = b24_t0;
    /* Lifted MOV R11,R5 */
    b24_t1 = cpu->r[11];
    cpu->r[5] = b24_t1;
    /* Lifted MOV.L @(420,PC),R0  ! 0x8C010BEC */
    b24_t2 = sh4_read32(cpu, 0x8C010BECu);
    cpu->r[0] = b24_t2;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010A4Au;
    b24_t3 = cpu->r[0];
    /* Lifted MOV R10,R4 */
    b24_t4 = cpu->r[10];
    cpu->r[4] = b24_t4;
    sh4_call(cpu, b24_t3);
    sh4_check_return(cpu, 0x8C010A4Au);
    goto L_8C010A4A;
L_8C010A4A: fntest_mark(0x8C010A4Au);
    /* Lifted MOV R0,R10 */
    b25_t0 = cpu->r[0];
    cpu->r[10] = b25_t0;
    /* Lifted MOV R13,R6 */
    b25_t1 = cpu->r[13];
    cpu->r[6] = b25_t1;
    /* Lifted MOV R8,R5 */
    b25_t2 = cpu->r[8];
    cpu->r[5] = b25_t2;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010A54u;
    b25_t3 = cpu->r[12];
    /* Lifted MOV R0,R4 */
    b25_t4 = cpu->r[0];
    cpu->r[4] = b25_t4;
    sh4_call(cpu, b25_t3);
    sh4_check_return(cpu, 0x8C010A54u);
    goto L_8C010A54;
L_8C010A54: fntest_mark(0x8C010A54u);
    /* Lifted MOV R0,R11 */
    b26_t0 = cpu->r[0];
    cpu->r[11] = b26_t0;
    /* Lifted MOV.L @(408,PC),R0  ! 0x8C010BF0 */
    b26_t1 = sh4_read32(cpu, 0x8C010BF0u);
    cpu->r[0] = b26_t1;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010A5Cu;
    b26_t2 = cpu->r[0];
    /* Lifted MOV R10,R4 */
    b26_t3 = cpu->r[10];
    cpu->r[4] = b26_t3;
    sh4_call(cpu, b26_t2);
    sh4_check_return(cpu, 0x8C010A5Cu);
    goto L_8C010A5C;
L_8C010A5C: fntest_mark(0x8C010A5Cu);
    /* Lifted MOV R0,R4 */
    b27_t0 = cpu->r[0];
    cpu->r[4] = b27_t0;
    /* Lifted MOV R11,R6 */
    b27_t1 = cpu->r[11];
    cpu->r[6] = b27_t1;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010A64u;
    b27_t2 = cpu->r[12];
    /* Lifted MOV R8,R5 */
    b27_t3 = cpu->r[8];
    cpu->r[5] = b27_t3;
    sh4_call(cpu, b27_t2);
    sh4_check_return(cpu, 0x8C010A64u);
    goto L_8C010A64;
L_8C010A64: fntest_mark(0x8C010A64u);
    /* Lifted MOV.L R0,@R15 */
    b28_t0 = cpu->r[15];
    b28_t1 = cpu->r[0];
    sh4_write32(cpu, b28_t0, b28_t1);
    /* Lifted MOV R0,R13 */
    b28_t2 = cpu->r[0];
    cpu->r[13] = b28_t2;
    /* Lifted SHLL2 R13 */
    b28_t3 = cpu->r[13];
    b28_t4 = (uint32_t)(b28_t3 << 2u);
    cpu->r[13] = b28_t4;
    /* Lifted MOV.L @(392,PC),R1  ! 0x8C010BF4 */
    b28_t5 = sh4_read32(cpu, 0x8C010BF4u);
    cpu->r[1] = b28_t5;
    /* Lifted MOV R13,R0 */
    b28_t6 = cpu->r[13];
    cpu->r[0] = b28_t6;
    /* Lifted MOV.L R1,@(R0,R8) */
    b28_t7 = cpu->r[8];
    b28_t8 = cpu->r[0];
    b28_t9 = b28_t8 + b28_t7;
    b28_t10 = cpu->r[1];
    sh4_write32(cpu, b28_t9, b28_t10);
    /* Lifted MOV.L @(388,PC),R11  ! 0x8C010BF8 */
    b28_t11 = sh4_read32(cpu, 0x8C010BF8u);
    cpu->r[11] = b28_t11;
    /* Lifted MOV R13,R10 */
    b28_t12 = cpu->r[13];
    cpu->r[10] = b28_t12;
    /* Lifted ADD #4,R10 */
    b28_t13 = cpu->r[10];
    b28_t14 = b28_t13 + 0x00000004u;
    cpu->r[10] = b28_t14;
    /* Lifted ADD */
    b28_t15 = cpu->r[10];
    b28_t16 = cpu->r[8];
    b28_t17 = b28_t15 + b28_t16;
    cpu->r[10] = b28_t17;
    /* Lifted MOV.L @(384,PC),R14  ! 0x8C010BFC */
    b28_t18 = sh4_read32(cpu, 0x8C010BFCu);
    cpu->r[14] = b28_t18;
    /* Lifted MOV.L @(388,PC),R12  ! 0x8C010C00 */
    b28_t19 = sh4_read32(cpu, 0x8C010C00u);
    cpu->r[12] = b28_t19;
    /* Lifted MOV R9,R7 */
    b28_t20 = cpu->r[9];
    cpu->r[7] = b28_t20;
    /* Lifted MOV.L @R11+,R6 */
    b28_t21 = cpu->r[11];
    b28_t22 = sh4_read32(cpu, b28_t21);
    cpu->r[6] = b28_t22;
    b28_t23 = b28_t21 + 0x00000004u;
    cpu->r[11] = b28_t23;
    /* Lifted MOV #7,R5 */
    cpu->r[5] = 0x00000007u;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010A86u;
    b28_t24 = cpu->r[12];
    /* Lifted MOV R14,R4 */
    b28_t25 = cpu->r[14];
    cpu->r[4] = b28_t25;
    sh4_call(cpu, b28_t24);
    sh4_check_return(cpu, 0x8C010A86u);
    goto L_8C010A86;
L_8C010A86: fntest_mark(0x8C010A86u);
    /* Lifted MOV.L R0,@R10 */
    b29_t0 = cpu->r[10];
    b29_t1 = cpu->r[0];
    sh4_write32(cpu, b29_t0, b29_t1);
    /* Lifted ADD #1,R9 */
    b29_t2 = cpu->r[9];
    b29_t3 = b29_t2 + 0x00000001u;
    cpu->r[9] = b29_t3;
    /* Lifted MOV R9,R0 */
    b29_t4 = cpu->r[9];
    cpu->r[0] = b29_t4;
    /* Lifted CMP/EQ #imm */
    b29_t5 = cpu->r[0];
    b29_t6 = (b29_t5 == 0x00000006u);
    cpu->sr_t = b29_t6;
    /* Lifted BF/S 0x8C010A7C */
    b29_t7 = cpu->sr_t;
    b29_t8 = !(b29_t7);
    /* Lifted ADD #4,R10 */
    b29_t9 = cpu->r[10];
    b29_t10 = b29_t9 + 0x00000004u;
    cpu->r[10] = b29_t10;
    if (b29_t8) goto L_8C010A7C;
    goto L_8C010A92;
L_8C010A7C: fntest_mark(0x8C010A7Cu);
    /* Lifted MOV R9,R7 */
    b30_t0 = cpu->r[9];
    cpu->r[7] = b30_t0;
    /* Lifted MOV.L @R11+,R6 */
    b30_t1 = cpu->r[11];
    b30_t2 = sh4_read32(cpu, b30_t1);
    cpu->r[6] = b30_t2;
    b30_t3 = b30_t1 + 0x00000004u;
    cpu->r[11] = b30_t3;
    /* Lifted MOV #7,R5 */
    cpu->r[5] = 0x00000007u;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010A86u;
    b30_t4 = cpu->r[12];
    /* Lifted MOV R14,R4 */
    b30_t5 = cpu->r[14];
    cpu->r[4] = b30_t5;
    sh4_call(cpu, b30_t4);
    sh4_check_return(cpu, 0x8C010A86u);
    goto L_8C010A86;
L_8C010A92: fntest_mark(0x8C010A92u);
    /* Lifted MOV #1,R7 */
    cpu->r[7] = 0x00000001u;
    /* Lifted MOV.L @(364,PC),R6  ! 0x8C010C04 */
    b31_t0 = sh4_read32(cpu, 0x8C010C04u);
    cpu->r[6] = b31_t0;
    /* Lifted MOV.L @(356,PC),R4  ! 0x8C010BFC */
    b31_t1 = sh4_read32(cpu, 0x8C010BFCu);
    cpu->r[4] = b31_t1;
    /* Lifted MOV.L @(356,PC),R0  ! 0x8C010C00 */
    b31_t2 = sh4_read32(cpu, 0x8C010C00u);
    cpu->r[0] = b31_t2;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010A9Eu;
    b31_t3 = cpu->r[0];
    /* Lifted MOV #7,R5 */
    cpu->r[5] = 0x00000007u;
    sh4_call(cpu, b31_t3);
    sh4_check_return(cpu, 0x8C010A9Eu);
    goto L_8C010A9E;
L_8C010A9E: fntest_mark(0x8C010A9Eu);
    /* Lifted MOV R8,R1 */
    b32_t0 = cpu->r[8];
    cpu->r[1] = b32_t0;
    /* Lifted ADD */
    b32_t1 = cpu->r[1];
    b32_t2 = cpu->r[13];
    b32_t3 = b32_t1 + b32_t2;
    cpu->r[1] = b32_t3;
    /* Lifted MOV.L R0,@(28,R1) */
    b32_t4 = cpu->r[1];
    b32_t5 = b32_t4 + 0x0000001Cu;
    b32_t6 = cpu->r[0];
    sh4_write32(cpu, b32_t5, b32_t6);
    /* Lifted MOV.L @(352,PC),R2  ! 0x8C010C08 */
    b32_t7 = sh4_read32(cpu, 0x8C010C08u);
    cpu->r[2] = b32_t7;
    /* Lifted MOV.L R2,@(32,R1) */
    b32_t8 = cpu->r[1];
    b32_t9 = b32_t8 + 0x00000020u;
    b32_t10 = cpu->r[2];
    sh4_write32(cpu, b32_t9, b32_t10);
    /* Lifted MOV.L @(352,PC),R9  ! 0x8C010C0C */
    b32_t11 = sh4_read32(cpu, 0x8C010C0Cu);
    cpu->r[9] = b32_t11;
    /* Lifted MOV.L @(356,PC),R10  ! 0x8C010C10 */
    b32_t12 = sh4_read32(cpu, 0x8C010C10u);
    cpu->r[10] = b32_t12;
    /* Lifted MOV R9,R12 */
    b32_t13 = cpu->r[9];
    cpu->r[12] = b32_t13;
    /* Lifted ADD #96,R12 */
    b32_t14 = cpu->r[12];
    b32_t15 = b32_t14 + 0x00000060u;
    cpu->r[12] = b32_t15;
    /* Lifted MOV.L @(352,PC),R11  ! 0x8C010C14 */
    b32_t16 = sh4_read32(cpu, 0x8C010C14u);
    cpu->r[11] = b32_t16;
    /* Lifted MOV R10,R5 */
    b32_t17 = cpu->r[10];
    cpu->r[5] = b32_t17;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010AB8u;
    b32_t18 = cpu->r[11];
    /* Lifted MOV R9,R4 */
    b32_t19 = cpu->r[9];
    cpu->r[4] = b32_t19;
    sh4_call(cpu, b32_t18);
    sh4_check_return(cpu, 0x8C010AB8u);
    goto L_8C010AB8;
L_8C010AB8: fntest_mark(0x8C010AB8u);
    /* Lifted ADD #12,R9 */
    b33_t0 = cpu->r[9];
    b33_t1 = b33_t0 + 0x0000000Cu;
    cpu->r[9] = b33_t1;
    /* Lifted CMP/EQ */
    b33_t2 = cpu->r[9];
    b33_t3 = cpu->r[12];
    b33_t4 = (b33_t2 == b33_t3);
    cpu->sr_t = b33_t4;
    /* Lifted BF/S 0x8C010AB2 */
    b33_t5 = cpu->sr_t;
    b33_t6 = !(b33_t5);
    /* Lifted ADD #12,R10 */
    b33_t7 = cpu->r[10];
    b33_t8 = b33_t7 + 0x0000000Cu;
    cpu->r[10] = b33_t8;
    if (b33_t6) goto L_8C010AB2;
    goto L_8C010AC0;
L_8C010AB2: fntest_mark(0x8C010AB2u);
    /* Lifted MOV R10,R5 */
    b34_t0 = cpu->r[10];
    cpu->r[5] = b34_t0;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010AB8u;
    b34_t1 = cpu->r[11];
    /* Lifted MOV R9,R4 */
    b34_t2 = cpu->r[9];
    cpu->r[4] = b34_t2;
    sh4_call(cpu, b34_t1);
    sh4_check_return(cpu, 0x8C010AB8u);
    goto L_8C010AB8;
L_8C010AC0: fntest_mark(0x8C010AC0u);
    /* Lifted MOV.L @(328,PC),R9  ! 0x8C010C0C */
    b35_t0 = sh4_read32(cpu, 0x8C010C0Cu);
    cpu->r[9] = b35_t0;
    /* Lifted MOV.L @(340,PC),R12  ! 0x8C010C18 */
    b35_t1 = sh4_read32(cpu, 0x8C010C18u);
    cpu->r[12] = b35_t1;
    /* Lifted MOV.L @(340,PC),R6  ! 0x8C010C1C */
    b35_t2 = sh4_read32(cpu, 0x8C010C1Cu);
    cpu->r[6] = b35_t2;
    /* Lifted MOV #8,R5 */
    cpu->r[5] = 0x00000008u;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010ACCu;
    b35_t3 = cpu->r[12];
    /* Lifted MOV R9,R4 */
    b35_t4 = cpu->r[9];
    cpu->r[4] = b35_t4;
    sh4_call(cpu, b35_t3);
    sh4_check_return(cpu, 0x8C010ACCu);
    goto L_8C010ACC;
L_8C010ACC: fntest_mark(0x8C010ACCu);
    /* Lifted MOV.L @R15,R10 */
    b36_t0 = cpu->r[15];
    b36_t1 = sh4_read32(cpu, b36_t0);
    cpu->r[10] = b36_t1;
    /* Lifted ADD #10,R10 */
    b36_t2 = cpu->r[10];
    b36_t3 = b36_t2 + 0x0000000Au;
    cpu->r[10] = b36_t3;
    /* Lifted ADD #36,R13 */
    b36_t4 = cpu->r[13];
    b36_t5 = b36_t4 + 0x00000024u;
    cpu->r[13] = b36_t5;
    /* Lifted ADD */
    b36_t6 = cpu->r[13];
    b36_t7 = cpu->r[8];
    b36_t8 = b36_t6 + b36_t7;
    cpu->r[13] = b36_t8;
    /* Lifted MOV.L @(328,PC),R11  ! 0x8C010C20 */
    b36_t9 = sh4_read32(cpu, 0x8C010C20u);
    cpu->r[11] = b36_t9;
    /* Lifted MOV #8,R5 */
    cpu->r[5] = 0x00000008u;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010ADCu;
    b36_t10 = cpu->r[11];
    /* Lifted MOV R9,R4 */
    b36_t11 = cpu->r[9];
    cpu->r[4] = b36_t11;
    sh4_call(cpu, b36_t10);
    sh4_check_return(cpu, 0x8C010ADCu);
    goto L_8C010ADC;
L_8C010ADC: fntest_mark(0x8C010ADCu);
    /* Lifted MOV.L R0,@R13 */
    b37_t0 = cpu->r[13];
    b37_t1 = cpu->r[0];
    sh4_write32(cpu, b37_t0, b37_t1);
    /* Lifted MOV.L @(324,PC),R14  ! 0x8C010C24 */
    b37_t2 = sh4_read32(cpu, 0x8C010C24u);
    cpu->r[14] = b37_t2;
    /* Lifted MOV.L @(324,PC),R6  ! 0x8C010C28 */
    b37_t3 = sh4_read32(cpu, 0x8C010C28u);
    cpu->r[6] = b37_t3;
    /* Lifted MOV #8,R5 */
    cpu->r[5] = 0x00000008u;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C010AE8u;
    b37_t4 = cpu->r[14];
    /* Lifted MOV R9,R4 */
    b37_t5 = cpu->r[9];
    cpu->r[4] = b37_t5;
    sh4_call(cpu, b37_t4);
    sh4_check_return(cpu, 0x8C010AE8u);
    goto L_8C010AE8;
L_8C010AE8: fntest_mark(0x8C010AE8u);
    /* Lifted MOV R0,R7 */
    b38_t0 = cpu->r[0];
    cpu->r[7] = b38_t0;
    /* Lifted MOV.L @(320,PC),R13  ! 0x8C010C2C */
    b38_t1 = sh4_read32(cpu, 0x8C010C2Cu);
    cpu->r[13] = b38_t1;
    /* Lifted MOV.L @(320,PC),R6  ! 0x8C010C30 */
    b38_t2 = sh4_read32(cpu, 0x8C010C30u);
    cpu->r[6] = b38_t2;
    /* Lifted MOV R10,R5 */
    b38_t3 = cpu->r[10];
    cpu->r[5] = b38_t3;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010AF4u;
    b38_t4 = cpu->r[13];
    /* Lifted MOV R8,R4 */
    b38_t5 = cpu->r[8];
    cpu->r[4] = b38_t5;
    sh4_call(cpu, b38_t4);
    sh4_check_return(cpu, 0x8C010AF4u);
    goto L_8C010AF4;
L_8C010AF4: fntest_mark(0x8C010AF4u);
    /* Lifted MOV R0,R10 */
    b39_t0 = cpu->r[0];
    cpu->r[10] = b39_t0;
    /* Lifted MOV.L @(316,PC),R6  ! 0x8C010C34 */
    b39_t1 = sh4_read32(cpu, 0x8C010C34u);
    cpu->r[6] = b39_t1;
    /* Lifted MOV #8,R5 */
    cpu->r[5] = 0x00000008u;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010AFEu;
    b39_t2 = cpu->r[12];
    /* Lifted MOV R9,R4 */
    b39_t3 = cpu->r[9];
    cpu->r[4] = b39_t3;
    sh4_call(cpu, b39_t2);
    sh4_check_return(cpu, 0x8C010AFEu);
    goto L_8C010AFE;
L_8C010AFE: fntest_mark(0x8C010AFEu);
    /* Lifted MOV R10,R1 */
    b40_t0 = cpu->r[10];
    cpu->r[1] = b40_t0;
    /* Lifted SHLL2 R1 */
    b40_t1 = cpu->r[1];
    b40_t2 = (uint32_t)(b40_t1 << 2u);
    cpu->r[1] = b40_t2;
    /* Lifted MOV.L R1,@R15 */
    b40_t3 = cpu->r[15];
    b40_t4 = cpu->r[1];
    sh4_write32(cpu, b40_t3, b40_t4);
    /* Lifted ADD */
    b40_t5 = cpu->r[1];
    b40_t6 = cpu->r[8];
    b40_t7 = b40_t5 + b40_t6;
    cpu->r[1] = b40_t7;
    /* Lifted MOV.L R1,@(4,R15) */
    b40_t8 = cpu->r[15];
    b40_t9 = b40_t8 + 0x00000004u;
    b40_t10 = cpu->r[1];
    sh4_write32(cpu, b40_t9, b40_t10);
    /* Lifted MOV #8,R5 */
    cpu->r[5] = 0x00000008u;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010B0Eu;
    b40_t11 = cpu->r[11];
    /* Lifted MOV R9,R4 */
    b40_t12 = cpu->r[9];
    cpu->r[4] = b40_t12;
    sh4_call(cpu, b40_t11);
    sh4_check_return(cpu, 0x8C010B0Eu);
    goto L_8C010B0E;
L_8C010B0E: fntest_mark(0x8C010B0Eu);
    /* Lifted MOV.L @(4,R15),R1 */
    b41_t0 = cpu->r[15];
    b41_t1 = b41_t0 + 0x00000004u;
    b41_t2 = sh4_read32(cpu, b41_t1);
    cpu->r[1] = b41_t2;
    /* Lifted MOV.L R0,@R1 */
    b41_t3 = cpu->r[1];
    b41_t4 = cpu->r[0];
    sh4_write32(cpu, b41_t3, b41_t4);
    /* Lifted MOV.L @(292,PC),R6  ! 0x8C010C38 */
    b41_t5 = sh4_read32(cpu, 0x8C010C38u);
    cpu->r[6] = b41_t5;
    /* Lifted MOV #8,R5 */
    cpu->r[5] = 0x00000008u;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010B1Au;
    b41_t6 = cpu->r[12];
    /* Lifted MOV R9,R4 */
    b41_t7 = cpu->r[9];
    cpu->r[4] = b41_t7;
    sh4_call(cpu, b41_t6);
    sh4_check_return(cpu, 0x8C010B1Au);
    goto L_8C010B1A;
L_8C010B1A: fntest_mark(0x8C010B1Au);
    /* Lifted ADD #2,R10 */
    b42_t0 = cpu->r[10];
    b42_t1 = b42_t0 + 0x00000002u;
    cpu->r[10] = b42_t1;
    /* Lifted MOV.L @R15,R1 */
    b42_t2 = cpu->r[15];
    b42_t3 = sh4_read32(cpu, b42_t2);
    cpu->r[1] = b42_t3;
    /* Lifted ADD #4,R1 */
    b42_t4 = cpu->r[1];
    b42_t5 = b42_t4 + 0x00000004u;
    cpu->r[1] = b42_t5;
    /* Lifted MOV R8,R12 */
    b42_t6 = cpu->r[8];
    cpu->r[12] = b42_t6;
    /* Lifted ADD */
    b42_t7 = cpu->r[12];
    b42_t8 = cpu->r[1];
    b42_t9 = b42_t7 + b42_t8;
    cpu->r[12] = b42_t9;
    /* Lifted MOV #8,R5 */
    cpu->r[5] = 0x00000008u;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010B2Au;
    b42_t10 = cpu->r[11];
    /* Lifted MOV R9,R4 */
    b42_t11 = cpu->r[9];
    cpu->r[4] = b42_t11;
    sh4_call(cpu, b42_t10);
    sh4_check_return(cpu, 0x8C010B2Au);
    goto L_8C010B2A;
L_8C010B2A: fntest_mark(0x8C010B2Au);
    /* Lifted MOV.L R0,@R12 */
    b43_t0 = cpu->r[12];
    b43_t1 = cpu->r[0];
    sh4_write32(cpu, b43_t0, b43_t1);
    /* Lifted MOV.L @(268,PC),R6  ! 0x8C010C3C */
    b43_t2 = sh4_read32(cpu, 0x8C010C3Cu);
    cpu->r[6] = b43_t2;
    /* Lifted MOV #8,R5 */
    cpu->r[5] = 0x00000008u;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C010B34u;
    b43_t3 = cpu->r[14];
    /* Lifted MOV R9,R4 */
    b43_t4 = cpu->r[9];
    cpu->r[4] = b43_t4;
    sh4_call(cpu, b43_t3);
    sh4_check_return(cpu, 0x8C010B34u);
    goto L_8C010B34;
L_8C010B34: fntest_mark(0x8C010B34u);
    /* Lifted MOV R0,R7 */
    b44_t0 = cpu->r[0];
    cpu->r[7] = b44_t0;
    /* Lifted MOV.L @(248,PC),R6  ! 0x8C010C30 */
    b44_t1 = sh4_read32(cpu, 0x8C010C30u);
    cpu->r[6] = b44_t1;
    /* Lifted MOV R10,R5 */
    b44_t2 = cpu->r[10];
    cpu->r[5] = b44_t2;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010B3Eu;
    b44_t3 = cpu->r[13];
    /* Lifted MOV R8,R4 */
    b44_t4 = cpu->r[8];
    cpu->r[4] = b44_t4;
    sh4_call(cpu, b44_t3);
    sh4_check_return(cpu, 0x8C010B3Eu);
    goto L_8C010B3E;
L_8C010B3E: fntest_mark(0x8C010B3Eu);
    /* Lifted MOV R0,R13 */
    b45_t0 = cpu->r[0];
    cpu->r[13] = b45_t0;
    /* Lifted MOV R0,R11 */
    b45_t1 = cpu->r[0];
    cpu->r[11] = b45_t1;
    /* Lifted SHLL2 R11 */
    b45_t2 = cpu->r[11];
    b45_t3 = (uint32_t)(b45_t2 << 2u);
    cpu->r[11] = b45_t3;
    /* Lifted MOV.L @(248,PC),R1  ! 0x8C010C40 */
    b45_t4 = sh4_read32(cpu, 0x8C010C40u);
    cpu->r[1] = b45_t4;
    /* Lifted MOV R11,R0 */
    b45_t5 = cpu->r[11];
    cpu->r[0] = b45_t5;
    /* Lifted MOV.L R1,@(R0,R8) */
    b45_t6 = cpu->r[8];
    b45_t7 = cpu->r[0];
    b45_t8 = b45_t7 + b45_t6;
    b45_t9 = cpu->r[1];
    sh4_write32(cpu, b45_t8, b45_t9);
    /* Lifted MOV.L @(248,PC),R10  ! 0x8C010C44 */
    b45_t10 = sh4_read32(cpu, 0x8C010C44u);
    cpu->r[10] = b45_t10;
    /* Lifted MOV R11,R9 */
    b45_t11 = cpu->r[11];
    cpu->r[9] = b45_t11;
    /* Lifted ADD #4,R9 */
    b45_t12 = cpu->r[9];
    b45_t13 = b45_t12 + 0x00000004u;
    cpu->r[9] = b45_t13;
    /* Lifted ADD */
    b45_t14 = cpu->r[9];
    b45_t15 = cpu->r[8];
    b45_t16 = b45_t14 + b45_t15;
    cpu->r[9] = b45_t16;
    /* Lifted MOV R10,R14 */
    b45_t17 = cpu->r[10];
    cpu->r[14] = b45_t17;
    /* Lifted ADD #24,R14 */
    b45_t18 = cpu->r[14];
    b45_t19 = b45_t18 + 0x00000018u;
    cpu->r[14] = b45_t19;
    /* Lifted MOV.L @(240,PC),R12  ! 0x8C010C48 */
    b45_t20 = sh4_read32(cpu, 0x8C010C48u);
    cpu->r[12] = b45_t20;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010B5Cu;
    b45_t21 = cpu->r[12];
    /* Lifted MOV.L @R10+,R4 */
    b45_t22 = cpu->r[10];
    b45_t23 = sh4_read32(cpu, b45_t22);
    cpu->r[4] = b45_t23;
    b45_t24 = b45_t22 + 0x00000004u;
    cpu->r[10] = b45_t24;
    sh4_call(cpu, b45_t21);
    sh4_check_return(cpu, 0x8C010B5Cu);
    goto L_8C010B5C;
L_8C010B5C: fntest_mark(0x8C010B5Cu);
    /* Lifted MOV.L R0,@R9 */
    b46_t0 = cpu->r[9];
    b46_t1 = cpu->r[0];
    sh4_write32(cpu, b46_t0, b46_t1);
    /* Lifted CMP/EQ */
    b46_t2 = cpu->r[10];
    b46_t3 = cpu->r[14];
    b46_t4 = (b46_t2 == b46_t3);
    cpu->sr_t = b46_t4;
    /* Lifted BF/S 0x8C010B58 */
    b46_t5 = cpu->sr_t;
    b46_t6 = !(b46_t5);
    /* Lifted ADD #4,R9 */
    b46_t7 = cpu->r[9];
    b46_t8 = b46_t7 + 0x00000004u;
    cpu->r[9] = b46_t8;
    if (b46_t6) goto L_8C010B58;
    goto L_8C010B64;
L_8C010B58: fntest_mark(0x8C010B58u);
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010B5Cu;
    b47_t0 = cpu->r[12];
    /* Lifted MOV.L @R10+,R4 */
    b47_t1 = cpu->r[10];
    b47_t2 = sh4_read32(cpu, b47_t1);
    cpu->r[4] = b47_t2;
    b47_t3 = b47_t1 + 0x00000004u;
    cpu->r[10] = b47_t3;
    sh4_call(cpu, b47_t0);
    sh4_check_return(cpu, 0x8C010B5Cu);
    goto L_8C010B5C;
L_8C010B64: fntest_mark(0x8C010B64u);
    /* Lifted MOV R8,R9 */
    b48_t0 = cpu->r[8];
    cpu->r[9] = b48_t0;
    /* Lifted ADD */
    b48_t1 = cpu->r[9];
    b48_t2 = cpu->r[11];
    b48_t3 = b48_t1 + b48_t2;
    cpu->r[9] = b48_t3;
    /* Lifted MOV.L @(224,PC),R1  ! 0x8C010C4C */
    b48_t4 = sh4_read32(cpu, 0x8C010C4Cu);
    cpu->r[1] = b48_t4;
    /* Lifted MOV.L R1,@(28,R9) */
    b48_t5 = cpu->r[9];
    b48_t6 = b48_t5 + 0x0000001Cu;
    b48_t7 = cpu->r[1];
    sh4_write32(cpu, b48_t6, b48_t7);
    /* Lifted MOV R11,R12 */
    b48_t8 = cpu->r[11];
    cpu->r[12] = b48_t8;
    /* Lifted ADD #32,R12 */
    b48_t9 = cpu->r[12];
    b48_t10 = b48_t9 + 0x00000020u;
    cpu->r[12] = b48_t10;
    /* Lifted ADD */
    b48_t11 = cpu->r[12];
    b48_t12 = cpu->r[8];
    b48_t13 = b48_t11 + b48_t12;
    cpu->r[12] = b48_t13;
    /* Lifted MOV.L @(220,PC),R10  ! 0x8C010C50 */
    b48_t14 = sh4_read32(cpu, 0x8C010C50u);
    cpu->r[10] = b48_t14;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010B78u;
    b48_t15 = cpu->r[10];
    /* Lifted MOV #10,R4 */
    cpu->r[4] = 0x0000000Au;
    sh4_call(cpu, b48_t15);
    sh4_check_return(cpu, 0x8C010B78u);
    goto L_8C010B78;
L_8C010B78: fntest_mark(0x8C010B78u);
    /* Lifted MOV.L R0,@R12 */
    b49_t0 = cpu->r[12];
    b49_t1 = cpu->r[0];
    sh4_write32(cpu, b49_t0, b49_t1);
    /* Lifted ADD #36,R11 */
    b49_t2 = cpu->r[11];
    b49_t3 = b49_t2 + 0x00000024u;
    cpu->r[11] = b49_t3;
    /* Lifted MOV.W @(46,PC),R4  ! 0x8C010BAE */
    b49_t4 = sh4_read16(cpu, 0x8C010BAEu);
    b49_t5 = ((b49_t4 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b49_t5;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010B82u;
    b49_t6 = cpu->r[10];
    /* Lifted ADD */
    b49_t7 = cpu->r[8];
    b49_t8 = cpu->r[11];
    b49_t9 = b49_t7 + b49_t8;
    cpu->r[8] = b49_t9;
    sh4_call(cpu, b49_t6);
    sh4_check_return(cpu, 0x8C010B82u);
    goto L_8C010B82;
L_8C010B82: fntest_mark(0x8C010B82u);
    /* Lifted MOV.L R0,@R8 */
    b50_t0 = cpu->r[8];
    b50_t1 = cpu->r[0];
    sh4_write32(cpu, b50_t0, b50_t1);
    /* Lifted MOV.L @(204,PC),R1  ! 0x8C010C54 */
    b50_t2 = sh4_read32(cpu, 0x8C010C54u);
    cpu->r[1] = b50_t2;
    /* Lifted MOV.L R1,@(40,R9) */
    b50_t3 = cpu->r[9];
    b50_t4 = b50_t3 + 0x00000028u;
    b50_t5 = cpu->r[1];
    sh4_write32(cpu, b50_t4, b50_t5);
    /* Lifted MOV R13,R0 */
    b50_t6 = cpu->r[13];
    cpu->r[0] = b50_t6;
    /* Lifted ADD #11,R0 */
    b50_t7 = cpu->r[0];
    b50_t8 = b50_t7 + 0x0000000Bu;
    cpu->r[0] = b50_t8;
    /* Lifted ADD #8,R15 */
    b50_t9 = cpu->r[15];
    b50_t10 = b50_t9 + 0x00000008u;
    cpu->r[15] = b50_t10;
    /* Lifted LDS.L @R15+,PR */
    b50_t11 = cpu->r[15];
    b50_t12 = sh4_read32(cpu, b50_t11);
    cpu->pr = b50_t12;
    b50_t13 = b50_t11 + 0x00000004u;
    cpu->r[15] = b50_t13;
    /* Lifted MOV.L @R15+,R14 */
    b50_t14 = cpu->r[15];
    b50_t15 = sh4_read32(cpu, b50_t14);
    cpu->r[14] = b50_t15;
    b50_t16 = b50_t14 + 0x00000004u;
    cpu->r[15] = b50_t16;
    /* Lifted MOV.L @R15+,R13 */
    b50_t17 = cpu->r[15];
    b50_t18 = sh4_read32(cpu, b50_t17);
    cpu->r[13] = b50_t18;
    b50_t19 = b50_t17 + 0x00000004u;
    cpu->r[15] = b50_t19;
    /* Lifted MOV.L @R15+,R12 */
    b50_t20 = cpu->r[15];
    b50_t21 = sh4_read32(cpu, b50_t20);
    cpu->r[12] = b50_t21;
    b50_t22 = b50_t20 + 0x00000004u;
    cpu->r[15] = b50_t22;
    /* Lifted MOV.L @R15+,R11 */
    b50_t23 = cpu->r[15];
    b50_t24 = sh4_read32(cpu, b50_t23);
    cpu->r[11] = b50_t24;
    b50_t25 = b50_t23 + 0x00000004u;
    cpu->r[15] = b50_t25;
    /* Lifted MOV.L @R15+,R10 */
    b50_t26 = cpu->r[15];
    b50_t27 = sh4_read32(cpu, b50_t26);
    cpu->r[10] = b50_t27;
    b50_t28 = b50_t26 + 0x00000004u;
    cpu->r[15] = b50_t28;
    /* Lifted MOV.L @R15+,R9 */
    b50_t29 = cpu->r[15];
    b50_t30 = sh4_read32(cpu, b50_t29);
    cpu->r[9] = b50_t30;
    b50_t31 = b50_t29 + 0x00000004u;
    cpu->r[15] = b50_t31;
    /* Lifted RTS */
    b50_t32 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b50_t33 = cpu->r[15];
    b50_t34 = sh4_read32(cpu, b50_t33);
    cpu->r[8] = b50_t34;
    b50_t35 = b50_t33 + 0x00000004u;
    cpu->r[15] = b50_t35;
    cpu->pc = b50_t32;
    return;
}
