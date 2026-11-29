/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010734 fntest_original
/* sh4_fn_8C010734 - _evaluate - 0x8C010734..0x8C0108A0 (182 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010734(CPUState* cpu) {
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
    uint8_t b1_t1;
    uint8_t b1_t2;
    uint32_t b1_t3;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b3_t0;
    uint8_t b3_t1;
    uint8_t b3_t2;
    uint8_t b3_t3;
    uint32_t b3_t4;
    uint8_t b3_t5;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint32_t b4_t6;
    uint8_t b5_t0;
    uint32_t b5_t1;
    uint8_t b5_t2;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint8_t b6_t2;
    uint8_t b6_t3;
    uint8_t b6_t4;
    uint32_t b7_t0;
    uint8_t b7_t1;
    uint8_t b7_t2;
    uint32_t b7_t3;
    uint32_t b8_t0;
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
    uint32_t b10_t9;
    uint32_t b10_t10;
    uint32_t b10_t11;
    uint32_t b10_t12;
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
    uint32_t b12_t21;
    uint32_t b12_t22;
    uint32_t b12_t23;
    uint32_t b12_t24;
    uint32_t b12_t25;
    uint32_t b12_t26;
    uint32_t b12_t27;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint8_t b13_t2;
    uint8_t b13_t3;
    uint32_t b13_t4;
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
    uint32_t b15_t0;
    uint32_t b15_t1;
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
    uint32_t b16_t11;
    uint32_t b16_t12;
    uint32_t b16_t13;
    uint32_t b16_t14;
    uint32_t b16_t15;
    uint32_t b16_t16;
    uint32_t b16_t17;
    uint32_t b16_t18;
    uint32_t b16_t19;
    uint32_t b17_t0;
    uint32_t b17_t1;
    uint32_t b17_t2;
    uint32_t b17_t3;
    uint32_t b17_t4;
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
    uint32_t b18_t21;
    uint32_t b18_t22;
    uint32_t b18_t23;
    uint32_t b18_t24;
    uint32_t b18_t25;
    uint32_t b18_t26;
    uint32_t b18_t27;
    uint32_t b18_t28;
    uint32_t b18_t29;
    uint32_t b19_t0;
    uint32_t b20_t0;
    uint32_t b20_t1;
    uint32_t b20_t2;
    uint32_t b20_t3;
    uint32_t b20_t4;
    uint32_t b20_t5;
    uint32_t b20_t6;
    uint32_t b20_t7;
    uint32_t b20_t8;
    uint32_t b20_t9;
    uint32_t b21_t0;
    uint32_t b21_t1;
    uint32_t b21_t2;
    uint8_t b21_t3;
    uint8_t b21_t4;
    uint32_t b21_t5;
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint32_t b22_t3;
    uint32_t b22_t4;
    uint32_t b22_t5;
    uint32_t b22_t6;
    uint32_t b22_t7;
    uint8_t b22_t8;
    uint8_t b22_t9;
    uint32_t b22_t10;
    uint32_t b22_t11;
    uint32_t b23_t0;
    uint32_t b23_t1;
    uint8_t b23_t2;
    uint8_t b23_t3;
    uint8_t b23_t4;
    uint32_t b24_t0;
    uint8_t b24_t1;
    uint8_t b24_t2;
    uint32_t b24_t3;
    uint32_t b24_t4;
    uint32_t b25_t0;
    uint32_t b25_t1;
    uint32_t b25_t2;
    uint8_t b25_t3;
    uint8_t b25_t4;
    uint32_t b25_t5;
    uint32_t b26_t0;
    uint32_t b27_t0;
    uint32_t b27_t1;
    uint32_t b27_t2;
    uint32_t b27_t3;
    uint32_t b27_t4;
    uint8_t b27_t5;
    uint8_t b27_t6;
    uint8_t b27_t7;
    uint32_t b27_t8;
    uint32_t b28_t0;
    uint32_t b28_t1;
    uint32_t b28_t2;
    uint8_t b28_t3;
    uint8_t b28_t4;
    uint32_t b29_t0;
    uint8_t b29_t1;
    uint8_t b29_t2;
    uint32_t b30_t0;
    uint32_t b30_t1;
    uint8_t b30_t2;
    uint8_t b30_t3;
    uint8_t b30_t4;
    uint32_t b31_t0;
    uint8_t b31_t1;
    uint8_t b31_t2;
    uint32_t b32_t0;
    uint32_t b32_t1;
    uint32_t b32_t2;
    uint32_t b32_t3;
    uint32_t b33_t0;
    uint32_t b34_t0;
    uint32_t b34_t1;
    uint32_t b34_t2;
    uint32_t b35_t0;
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
    uint32_t b36_t12;
    uint32_t b36_t13;
    uint32_t b37_t0;
    uint32_t b38_t0;
    uint32_t b38_t1;
    uint32_t b38_t2;
    uint32_t b38_t3;
    uint32_t b38_t4;
    uint32_t b38_t5;
    uint32_t b38_t6;
    uint32_t b38_t7;
    uint32_t b38_t8;
    uint32_t b38_t9;
    uint32_t b38_t10;
    uint32_t b38_t11;
    uint32_t b39_t0;
    uint32_t b39_t1;
    uint8_t b39_t2;
    uint8_t b39_t3;
    uint8_t b39_t4;
    uint32_t b40_t0;
    uint32_t b40_t1;
    uint32_t b40_t2;
    uint32_t b41_t0;
    uint32_t b41_t1;
    uint32_t b42_t0;
    uint32_t b42_t1;
    uint32_t b42_t2;
    uint8_t b42_t3;
    uint8_t b42_t4;
    uint32_t b42_t5;
    uint32_t b42_t6;
    uint32_t b43_t0;
    uint32_t b43_t1;
    uint32_t b43_t2;
    uint32_t b43_t3;
    uint32_t b43_t4;
    uint32_t b43_t5;
    uint32_t b44_t0;
    uint32_t b44_t1;
    uint32_t b44_t2;
    uint32_t b44_t3;
    uint32_t b44_t4;
    uint8_t b44_t5;
    uint8_t b44_t6;
    uint32_t b44_t7;
    uint32_t b45_t0;
    uint32_t b45_t1;
    uint32_t b45_t2;
    uint32_t b45_t3;
    uint32_t b45_t4;
    uint8_t b45_t5;
    uint8_t b45_t6;
    uint32_t b46_t0;
    uint32_t b46_t1;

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
    /* Lifted ADD #-68,R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 + 0xFFFFFFBCu;
    cpu->r[15] = b0_t25;
    /* Lifted ADD #-68,R15 */
    b0_t26 = cpu->r[15];
    b0_t27 = b0_t26 + 0xFFFFFFBCu;
    cpu->r[15] = b0_t27;
    /* Lifted MOV R4,R14 */
    b0_t28 = cpu->r[4];
    cpu->r[14] = b0_t28;
    /* Lifted MOV #0,R9 */
    cpu->r[9] = 0x00000000u;
    /* Lifted MOV #0,R13 */
    cpu->r[13] = 0x00000000u;
    /* Lifted MOV.L @(336,PC),R1  ! 0x8C0108A0 */
    b0_t29 = sh4_read32(cpu, 0x8C0108A0u);
    cpu->r[1] = b0_t29;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010754u;
    b0_t30 = cpu->r[1];
    /* Lifted MOV.B @R14,R4 */
    b0_t31 = cpu->r[14];
    b0_t32 = sh4_read8(cpu, b0_t31);
    b0_t33 = ((b0_t32 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[4] = b0_t33;
    sh4_call(cpu, b0_t30);
    sh4_check_return(cpu, 0x8C010754u);
    goto L_8C010754;
L_8C010754: fntest_mark(0x8C010754u);
    /* Lifted CMP/EQ #imm */
    b1_t0 = cpu->r[0];
    b1_t1 = (b1_t0 == 0x00000001u);
    cpu->sr_t = b1_t1;
    /* Lifted BT/S 0x8C01077A */
    b1_t2 = cpu->sr_t;
    /* Lifted MOV R0,R10 */
    b1_t3 = cpu->r[0];
    cpu->r[10] = b1_t3;
    if (b1_t2) goto L_8C01077A;
    goto L_8C01075A;
L_8C01077A: fntest_mark(0x8C01077Au);
    /* Lifted MOV R14,R10 */
    b2_t0 = cpu->r[14];
    cpu->r[10] = b2_t0;
    /* Lifted MOV.L @(288,PC),R11  ! 0x8C0108A0 */
    b2_t1 = sh4_read32(cpu, 0x8C0108A0u);
    cpu->r[11] = b2_t1;
    /* Lifted BRA 0x8C010794 */
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    goto L_8C010794;
L_8C01075A: fntest_mark(0x8C01075Au);
    /* Lifted CMP/EQ #imm */
    b3_t0 = cpu->r[0];
    b3_t1 = (b3_t0 == 0x00000005u);
    cpu->sr_t = b3_t1;
    /* Lifted BF/S 0x8C0107B4 */
    b3_t2 = cpu->sr_t;
    b3_t3 = !(b3_t2);
    /* Lifted CMP/EQ #imm */
    b3_t4 = cpu->r[0];
    b3_t5 = (b3_t4 == 0x00000007u);
    cpu->sr_t = b3_t5;
    if (b3_t3) goto L_8C0107B4;
    goto L_8C010760;
L_8C010794: fntest_mark(0x8C010794u);
    /* Lifted MOV R10,R14 */
    b4_t0 = cpu->r[10];
    cpu->r[14] = b4_t0;
    /* Lifted ADD #1,R10 */
    b4_t1 = cpu->r[10];
    b4_t2 = b4_t1 + 0x00000001u;
    cpu->r[10] = b4_t2;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C01079Cu;
    b4_t3 = cpu->r[11];
    /* Lifted MOV.B @R14,R4 */
    b4_t4 = cpu->r[14];
    b4_t5 = sh4_read8(cpu, b4_t4);
    b4_t6 = ((b4_t5 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[4] = b4_t6;
    sh4_call(cpu, b4_t3);
    sh4_check_return(cpu, 0x8C01079Cu);
    goto L_8C01079C;
L_8C0107B4: fntest_mark(0x8C0107B4u);
    /* Lifted BT/S 0x8C010882 */
    b5_t0 = cpu->sr_t;
    /* Lifted CMP/PL */
    b5_t1 = cpu->r[9];
    b5_t2 = ((int32_t)b5_t1 > 0);
    cpu->sr_t = b5_t2;
    if (b5_t0) goto L_8C010882;
    goto L_8C0107B8;
L_8C010760: fntest_mark(0x8C010760u);
    /* Lifted MOV R9,R0 */
    b6_t0 = cpu->r[9];
    cpu->r[0] = b6_t0;
    /* Lifted CMP/EQ #imm */
    b6_t1 = cpu->r[0];
    b6_t2 = (b6_t1 == 0x00000010u);
    cpu->sr_t = b6_t2;
    /* Lifted BF/S 0x8C01076C */
    b6_t3 = cpu->sr_t;
    b6_t4 = !(b6_t3);
    /* Lifted MOV #5,R1 */
    cpu->r[1] = 0x00000005u;
    if (b6_t4) goto L_8C01076C;
    goto L_8C010768;
L_8C01079C: fntest_mark(0x8C01079Cu);
    /* Lifted CMP/EQ #imm */
    b7_t0 = cpu->r[0];
    b7_t1 = (b7_t0 == 0x00000001u);
    cpu->sr_t = b7_t1;
    /* Lifted BT/S 0x8C010782 */
    b7_t2 = cpu->sr_t;
    /* Lifted MOV R8,R1 */
    b7_t3 = cpu->r[8];
    cpu->r[1] = b7_t3;
    if (b7_t2) goto L_8C010782;
    goto L_8C0107A2;
L_8C010882: fntest_mark(0x8C010882u);
    /* Lifted MOV.L @(44,PC),R0  ! 0x8C0108B0 */
    b8_t0 = sh4_read32(cpu, 0x8C0108B0u);
    cpu->r[0] = b8_t0;
    /* Lifted BRA 0x8C01086C */
    /* Lifted NOP */
    ;
    goto L_8C01086C;
L_8C0107B8: fntest_mark(0x8C0107B8u);
    /* Lifted BF/S 0x8C010820 */
    b9_t0 = cpu->sr_t;
    b9_t1 = !(b9_t0);
    /* Lifted MOV R9,R1 */
    b9_t2 = cpu->r[9];
    cpu->r[1] = b9_t2;
    if (b9_t1) goto L_8C010820;
    goto L_8C0107BC;
L_8C01076C: fntest_mark(0x8C01076Cu);
    /* Lifted SHLL2 R0 */
    b10_t0 = cpu->r[0];
    b10_t1 = (uint32_t)(b10_t0 << 2u);
    cpu->r[0] = b10_t1;
    /* Lifted MOV #8,R2 */
    cpu->r[2] = 0x00000008u;
    /* Lifted ADD */
    b10_t2 = cpu->r[2];
    b10_t3 = cpu->r[15];
    b10_t4 = b10_t2 + b10_t3;
    cpu->r[2] = b10_t4;
    /* Lifted MOV.L R1,@(R0,R2) */
    b10_t5 = cpu->r[2];
    b10_t6 = cpu->r[0];
    b10_t7 = b10_t6 + b10_t5;
    b10_t8 = cpu->r[1];
    sh4_write32(cpu, b10_t7, b10_t8);
    /* Lifted ADD #1,R14 */
    b10_t9 = cpu->r[14];
    b10_t10 = b10_t9 + 0x00000001u;
    cpu->r[14] = b10_t10;
    /* Lifted BRA 0x8C01074E */
    /* Lifted ADD #1,R9 */
    b10_t11 = cpu->r[9];
    b10_t12 = b10_t11 + 0x00000001u;
    cpu->r[9] = b10_t12;
    goto L_8C01074E;
L_8C010768: fntest_mark(0x8C010768u);
    /* Lifted BRA 0x8C01086A */
    /* Lifted NOP */
    ;
    goto L_8C01086A;
L_8C010782: fntest_mark(0x8C010782u);
    /* Lifted SHLL2 R1 */
    b12_t0 = cpu->r[1];
    b12_t1 = (uint32_t)(b12_t0 << 2u);
    cpu->r[1] = b12_t1;
    /* Lifted ADD */
    b12_t2 = cpu->r[1];
    b12_t3 = cpu->r[8];
    b12_t4 = b12_t2 + b12_t3;
    cpu->r[1] = b12_t4;
    /* Lifted ADD */
    b12_t5 = cpu->r[1];
    b12_t6 = cpu->r[1];
    b12_t7 = b12_t5 + b12_t6;
    cpu->r[1] = b12_t7;
    /* Lifted MOV R10,R8 */
    b12_t8 = cpu->r[10];
    cpu->r[8] = b12_t8;
    /* Lifted ADD #-16,R8 */
    b12_t9 = cpu->r[8];
    b12_t10 = b12_t9 + 0xFFFFFFF0u;
    cpu->r[8] = b12_t10;
    /* Lifted MOV.B @(15,R8),R0 */
    b12_t11 = cpu->r[8];
    b12_t12 = b12_t11 + 0x0000000Fu;
    b12_t13 = sh4_read8(cpu, b12_t12);
    b12_t14 = ((b12_t13 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t14;
    /* Lifted MOV R0,R8 */
    b12_t15 = cpu->r[0];
    cpu->r[8] = b12_t15;
    /* Lifted ADD #-48,R8 */
    b12_t16 = cpu->r[8];
    b12_t17 = b12_t16 + 0xFFFFFFD0u;
    cpu->r[8] = b12_t17;
    /* Lifted ADD */
    b12_t18 = cpu->r[8];
    b12_t19 = cpu->r[1];
    b12_t20 = b12_t18 + b12_t19;
    cpu->r[8] = b12_t20;
    /* Lifted MOV R10,R14 */
    b12_t21 = cpu->r[10];
    cpu->r[14] = b12_t21;
    /* Lifted ADD #1,R10 */
    b12_t22 = cpu->r[10];
    b12_t23 = b12_t22 + 0x00000001u;
    cpu->r[10] = b12_t23;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C01079Cu;
    b12_t24 = cpu->r[11];
    /* Lifted MOV.B @R14,R4 */
    b12_t25 = cpu->r[14];
    b12_t26 = sh4_read8(cpu, b12_t25);
    b12_t27 = ((b12_t26 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[4] = b12_t27;
    sh4_call(cpu, b12_t24);
    sh4_check_return(cpu, 0x8C01079Cu);
    goto L_8C01079C;
L_8C0107A2: fntest_mark(0x8C0107A2u);
    /* Lifted MOV R13,R0 */
    b13_t0 = cpu->r[13];
    cpu->r[0] = b13_t0;
    /* Lifted CMP/EQ #imm */
    b13_t1 = cpu->r[0];
    b13_t2 = (b13_t1 == 0x00000010u);
    cpu->sr_t = b13_t2;
    /* Lifted BT/S 0x8C010864 */
    b13_t3 = cpu->sr_t;
    /* Lifted MOV R15,R1 */
    b13_t4 = cpu->r[15];
    cpu->r[1] = b13_t4;
    if (b13_t3) goto L_8C010864;
    goto L_8C0107AA;
L_8C01086C: fntest_mark(0x8C01086Cu);
    /* Lifted ADD #68,R15 */
    b14_t0 = cpu->r[15];
    b14_t1 = b14_t0 + 0x00000044u;
    cpu->r[15] = b14_t1;
    /* Lifted ADD #68,R15 */
    b14_t2 = cpu->r[15];
    b14_t3 = b14_t2 + 0x00000044u;
    cpu->r[15] = b14_t3;
    /* Lifted LDS.L @R15+,PR */
    b14_t4 = cpu->r[15];
    b14_t5 = sh4_read32(cpu, b14_t4);
    cpu->pr = b14_t5;
    b14_t6 = b14_t4 + 0x00000004u;
    cpu->r[15] = b14_t6;
    /* Lifted MOV.L @R15+,R14 */
    b14_t7 = cpu->r[15];
    b14_t8 = sh4_read32(cpu, b14_t7);
    cpu->r[14] = b14_t8;
    b14_t9 = b14_t7 + 0x00000004u;
    cpu->r[15] = b14_t9;
    /* Lifted MOV.L @R15+,R13 */
    b14_t10 = cpu->r[15];
    b14_t11 = sh4_read32(cpu, b14_t10);
    cpu->r[13] = b14_t11;
    b14_t12 = b14_t10 + 0x00000004u;
    cpu->r[15] = b14_t12;
    /* Lifted MOV.L @R15+,R12 */
    b14_t13 = cpu->r[15];
    b14_t14 = sh4_read32(cpu, b14_t13);
    cpu->r[12] = b14_t14;
    b14_t15 = b14_t13 + 0x00000004u;
    cpu->r[15] = b14_t15;
    /* Lifted MOV.L @R15+,R11 */
    b14_t16 = cpu->r[15];
    b14_t17 = sh4_read32(cpu, b14_t16);
    cpu->r[11] = b14_t17;
    b14_t18 = b14_t16 + 0x00000004u;
    cpu->r[15] = b14_t18;
    /* Lifted MOV.L @R15+,R10 */
    b14_t19 = cpu->r[15];
    b14_t20 = sh4_read32(cpu, b14_t19);
    cpu->r[10] = b14_t20;
    b14_t21 = b14_t19 + 0x00000004u;
    cpu->r[15] = b14_t21;
    /* Lifted MOV.L @R15+,R9 */
    b14_t22 = cpu->r[15];
    b14_t23 = sh4_read32(cpu, b14_t22);
    cpu->r[9] = b14_t23;
    b14_t24 = b14_t22 + 0x00000004u;
    cpu->r[15] = b14_t24;
    /* Lifted RTS */
    b14_t25 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b14_t26 = cpu->r[15];
    b14_t27 = sh4_read32(cpu, b14_t26);
    cpu->r[8] = b14_t27;
    b14_t28 = b14_t26 + 0x00000004u;
    cpu->r[15] = b14_t28;
    cpu->pc = b14_t25;
    return;
L_8C010820: fntest_mark(0x8C010820u);
    /* Lifted BRA 0x8C010826 */
    /* Lifted MOV.L R9,@R15 */
    b15_t0 = cpu->r[15];
    b15_t1 = cpu->r[9];
    sh4_write32(cpu, b15_t0, b15_t1);
    goto L_8C010826;
L_8C0107BC: fntest_mark(0x8C0107BCu);
    /* Lifted SHLL2 R1 */
    b16_t0 = cpu->r[1];
    b16_t1 = (uint32_t)(b16_t0 << 2u);
    cpu->r[1] = b16_t1;
    /* Lifted MOV #8,R11 */
    cpu->r[11] = 0x00000008u;
    /* Lifted ADD */
    b16_t2 = cpu->r[11];
    b16_t3 = cpu->r[15];
    b16_t4 = b16_t2 + b16_t3;
    cpu->r[11] = b16_t4;
    /* Lifted ADD */
    b16_t5 = cpu->r[11];
    b16_t6 = cpu->r[1];
    b16_t7 = b16_t5 + b16_t6;
    cpu->r[11] = b16_t7;
    /* Lifted MOV.L @(220,PC),R1  ! 0x8C0108A4 */
    b16_t8 = sh4_read32(cpu, 0x8C0108A4u);
    cpu->r[1] = b16_t8;
    /* Lifted ADD */
    b16_t9 = cpu->r[1];
    b16_t10 = cpu->r[13];
    b16_t11 = b16_t9 + b16_t10;
    cpu->r[1] = b16_t11;
    /* Lifted SHLL2 R1 */
    b16_t12 = cpu->r[1];
    b16_t13 = (uint32_t)(b16_t12 << 2u);
    cpu->r[1] = b16_t13;
    /* Lifted MOV #72,R8 */
    cpu->r[8] = 0x00000048u;
    /* Lifted ADD */
    b16_t14 = cpu->r[8];
    b16_t15 = cpu->r[15];
    b16_t16 = b16_t14 + b16_t15;
    cpu->r[8] = b16_t16;
    /* Lifted BRA 0x8C0107EC */
    /* Lifted ADD */
    b16_t17 = cpu->r[8];
    b16_t18 = cpu->r[1];
    b16_t19 = b16_t17 + b16_t18;
    cpu->r[8] = b16_t19;
    goto L_8C0107EC;
L_8C01074E: fntest_mark(0x8C01074Eu);
    /* Lifted MOV.L @(336,PC),R1  ! 0x8C0108A0 */
    b17_t0 = sh4_read32(cpu, 0x8C0108A0u);
    cpu->r[1] = b17_t0;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010754u;
    b17_t1 = cpu->r[1];
    /* Lifted MOV.B @R14,R4 */
    b17_t2 = cpu->r[14];
    b17_t3 = sh4_read8(cpu, b17_t2);
    b17_t4 = ((b17_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[4] = b17_t4;
    sh4_call(cpu, b17_t1);
    sh4_check_return(cpu, 0x8C010754u);
    goto L_8C010754;
L_8C01086A: fntest_mark(0x8C01086Au);
    /* Lifted MOV.L @(68,PC),R0  ! 0x8C0108B0 */
    b18_t0 = sh4_read32(cpu, 0x8C0108B0u);
    cpu->r[0] = b18_t0;
    /* Lifted ADD #68,R15 */
    b18_t1 = cpu->r[15];
    b18_t2 = b18_t1 + 0x00000044u;
    cpu->r[15] = b18_t2;
    /* Lifted ADD #68,R15 */
    b18_t3 = cpu->r[15];
    b18_t4 = b18_t3 + 0x00000044u;
    cpu->r[15] = b18_t4;
    /* Lifted LDS.L @R15+,PR */
    b18_t5 = cpu->r[15];
    b18_t6 = sh4_read32(cpu, b18_t5);
    cpu->pr = b18_t6;
    b18_t7 = b18_t5 + 0x00000004u;
    cpu->r[15] = b18_t7;
    /* Lifted MOV.L @R15+,R14 */
    b18_t8 = cpu->r[15];
    b18_t9 = sh4_read32(cpu, b18_t8);
    cpu->r[14] = b18_t9;
    b18_t10 = b18_t8 + 0x00000004u;
    cpu->r[15] = b18_t10;
    /* Lifted MOV.L @R15+,R13 */
    b18_t11 = cpu->r[15];
    b18_t12 = sh4_read32(cpu, b18_t11);
    cpu->r[13] = b18_t12;
    b18_t13 = b18_t11 + 0x00000004u;
    cpu->r[15] = b18_t13;
    /* Lifted MOV.L @R15+,R12 */
    b18_t14 = cpu->r[15];
    b18_t15 = sh4_read32(cpu, b18_t14);
    cpu->r[12] = b18_t15;
    b18_t16 = b18_t14 + 0x00000004u;
    cpu->r[15] = b18_t16;
    /* Lifted MOV.L @R15+,R11 */
    b18_t17 = cpu->r[15];
    b18_t18 = sh4_read32(cpu, b18_t17);
    cpu->r[11] = b18_t18;
    b18_t19 = b18_t17 + 0x00000004u;
    cpu->r[15] = b18_t19;
    /* Lifted MOV.L @R15+,R10 */
    b18_t20 = cpu->r[15];
    b18_t21 = sh4_read32(cpu, b18_t20);
    cpu->r[10] = b18_t21;
    b18_t22 = b18_t20 + 0x00000004u;
    cpu->r[15] = b18_t22;
    /* Lifted MOV.L @R15+,R9 */
    b18_t23 = cpu->r[15];
    b18_t24 = sh4_read32(cpu, b18_t23);
    cpu->r[9] = b18_t24;
    b18_t25 = b18_t23 + 0x00000004u;
    cpu->r[15] = b18_t25;
    /* Lifted RTS */
    b18_t26 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b18_t27 = cpu->r[15];
    b18_t28 = sh4_read32(cpu, b18_t27);
    cpu->r[8] = b18_t28;
    b18_t29 = b18_t27 + 0x00000004u;
    cpu->r[15] = b18_t29;
    cpu->pc = b18_t26;
    return;
L_8C010864: fntest_mark(0x8C010864u);
    /* Lifted MOV.L @(72,PC),R0  ! 0x8C0108B0 */
    b19_t0 = sh4_read32(cpu, 0x8C0108B0u);
    cpu->r[0] = b19_t0;
    /* Lifted BRA 0x8C01086C */
    /* Lifted NOP */
    ;
    goto L_8C01086C;
L_8C0107AA: fntest_mark(0x8C0107AAu);
    /* Lifted SHLL2 R0 */
    b20_t0 = cpu->r[0];
    b20_t1 = (uint32_t)(b20_t0 << 2u);
    cpu->r[0] = b20_t1;
    /* Lifted ADD #72,R1 */
    b20_t2 = cpu->r[1];
    b20_t3 = b20_t2 + 0x00000048u;
    cpu->r[1] = b20_t3;
    /* Lifted MOV.L R8,@(R0,R1) */
    b20_t4 = cpu->r[1];
    b20_t5 = cpu->r[0];
    b20_t6 = b20_t5 + b20_t4;
    b20_t7 = cpu->r[8];
    sh4_write32(cpu, b20_t6, b20_t7);
    /* Lifted BRA 0x8C01074E */
    /* Lifted ADD #1,R13 */
    b20_t8 = cpu->r[13];
    b20_t9 = b20_t8 + 0x00000001u;
    cpu->r[13] = b20_t9;
    goto L_8C01074E;
L_8C010826: fntest_mark(0x8C010826u);
    /* Lifted TST R10,R10 */
    b21_t0 = cpu->r[10];
    b21_t1 = cpu->r[10];
    b21_t2 = b21_t0 & b21_t1;
    b21_t3 = (b21_t2 == 0x00000000u);
    cpu->sr_t = b21_t3;
    /* Lifted BT/S 0x8C010846 */
    b21_t4 = cpu->sr_t;
    /* Lifted MOV R10,R0 */
    b21_t5 = cpu->r[10];
    cpu->r[0] = b21_t5;
    if (b21_t4) goto L_8C010846;
    goto L_8C01082C;
L_8C0107EC: fntest_mark(0x8C0107ECu);
    /* Lifted MOV.L R9,@R15 */
    b22_t0 = cpu->r[15];
    b22_t1 = cpu->r[9];
    sh4_write32(cpu, b22_t0, b22_t1);
    /* Lifted ADD #-4,R11 */
    b22_t2 = cpu->r[11];
    b22_t3 = b22_t2 + 0xFFFFFFFCu;
    cpu->r[11] = b22_t3;
    /* Lifted MOV.L @R11,R12 */
    b22_t4 = cpu->r[11];
    b22_t5 = sh4_read32(cpu, b22_t4);
    cpu->r[12] = b22_t5;
    /* Lifted MOV R12,R0 */
    b22_t6 = cpu->r[12];
    cpu->r[0] = b22_t6;
    /* Lifted CMP/EQ #imm */
    b22_t7 = cpu->r[0];
    b22_t8 = (b22_t7 == 0x00000005u);
    cpu->sr_t = b22_t8;
    /* Lifted BT/S 0x8C010826 */
    b22_t9 = cpu->sr_t;
    /* Lifted ADD #-1,R9 */
    b22_t10 = cpu->r[9];
    b22_t11 = b22_t10 + 0xFFFFFFFFu;
    cpu->r[9] = b22_t11;
    if (b22_t9) goto L_8C010826;
    goto L_8C0107FA;
L_8C010846: fntest_mark(0x8C010846u);
    /* Lifted MOV R13,R0 */
    b23_t0 = cpu->r[13];
    cpu->r[0] = b23_t0;
    /* Lifted CMP/EQ #imm */
    b23_t1 = cpu->r[0];
    b23_t2 = (b23_t1 == 0x00000001u);
    cpu->sr_t = b23_t2;
    /* Lifted BF */
    b23_t3 = cpu->sr_t;
    b23_t4 = !(b23_t3);
    if (b23_t4) goto L_8C01088E;
    goto L_8C01084C;
L_8C01082C: fntest_mark(0x8C01082Cu);
    /* Lifted CMP/EQ #imm */
    b24_t0 = cpu->r[0];
    b24_t1 = (b24_t0 == 0x00000006u);
    cpu->sr_t = b24_t1;
    /* Lifted BT/S 0x8C01085A */
    b24_t2 = cpu->sr_t;
    /* Lifted MOV.L @R15,R0 */
    b24_t3 = cpu->r[15];
    b24_t4 = sh4_read32(cpu, b24_t3);
    cpu->r[0] = b24_t4;
    if (b24_t2) goto L_8C01085A;
    goto L_8C010832;
L_8C0107FA: fntest_mark(0x8C0107FAu);
    /* Lifted TST R10,R10 */
    b25_t0 = cpu->r[10];
    b25_t1 = cpu->r[10];
    b25_t2 = b25_t0 & b25_t1;
    b25_t3 = (b25_t2 == 0x00000000u);
    cpu->sr_t = b25_t3;
    /* Lifted BT/S 0x8C0107D2 */
    b25_t4 = cpu->sr_t;
    /* Lifted MOV R10,R0 */
    b25_t5 = cpu->r[10];
    cpu->r[0] = b25_t5;
    if (b25_t4) goto L_8C0107D2;
    goto L_8C010800;
L_8C01088E: fntest_mark(0x8C01088Eu);
    /* Lifted MOV.L @(32,PC),R0  ! 0x8C0108B0 */
    b26_t0 = sh4_read32(cpu, 0x8C0108B0u);
    cpu->r[0] = b26_t0;
    /* Lifted BRA 0x8C01086C */
    /* Lifted NOP */
    ;
    goto L_8C01086C;
L_8C01084C: fntest_mark(0x8C01084Cu);
    /* Lifted MOV.L @R15,R0 */
    b27_t0 = cpu->r[15];
    b27_t1 = sh4_read32(cpu, b27_t0);
    cpu->r[0] = b27_t1;
    /* Lifted TST R0,R0 */
    b27_t2 = cpu->r[0];
    b27_t3 = cpu->r[0];
    b27_t4 = b27_t2 & b27_t3;
    b27_t5 = (b27_t4 == 0x00000000u);
    cpu->sr_t = b27_t5;
    /* Lifted BF/S 0x8C01088E */
    b27_t6 = cpu->sr_t;
    b27_t7 = !(b27_t6);
    /* Lifted MOV R15,R1 */
    b27_t8 = cpu->r[15];
    cpu->r[1] = b27_t8;
    if (b27_t7) goto L_8C01088E;
    goto L_8C010854;
L_8C01085A: fntest_mark(0x8C01085Au);
    /* Lifted TST R0,R0 */
    b28_t0 = cpu->r[0];
    b28_t1 = cpu->r[0];
    b28_t2 = b28_t0 & b28_t1;
    b28_t3 = (b28_t2 == 0x00000000u);
    cpu->sr_t = b28_t3;
    /* Lifted BT */
    b28_t4 = cpu->sr_t;
    if (b28_t4) goto L_8C010894;
    goto L_8C01085E;
L_8C010832: fntest_mark(0x8C010832u);
    /* Lifted CMP/EQ #imm */
    b29_t0 = cpu->r[0];
    b29_t1 = (b29_t0 == 0x00000010u);
    cpu->sr_t = b29_t1;
    /* Lifted BT/S 0x8C01089A */
    b29_t2 = cpu->sr_t;
    /* Lifted MOV #8,R1 */
    cpu->r[1] = 0x00000008u;
    if (b29_t2) goto L_8C01089A;
    goto L_8C010838;
L_8C0107D2: fntest_mark(0x8C0107D2u);
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    /* Lifted CMP/GT */
    b30_t0 = cpu->r[13];
    b30_t1 = cpu->r[1];
    b30_t2 = ((int32_t)b30_t0 > (int32_t)b30_t1);
    cpu->sr_t = b30_t2;
    /* Lifted BF */
    b30_t3 = cpu->sr_t;
    b30_t4 = !(b30_t3);
    if (b30_t4) goto L_8C010888;
    goto L_8C0107D8;
L_8C010800: fntest_mark(0x8C010800u);
    /* Lifted CMP/EQ #imm */
    b31_t0 = cpu->r[0];
    b31_t1 = (b31_t0 == 0x00000006u);
    cpu->sr_t = b31_t1;
    /* Lifted BT/S 0x8C0107D4 */
    b31_t2 = cpu->sr_t;
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    if (b31_t2) goto L_8C0107D4;
    goto L_8C010806;
L_8C010854: fntest_mark(0x8C010854u);
    /* Lifted ADD #72,R1 */
    b32_t0 = cpu->r[1];
    b32_t1 = b32_t0 + 0x00000048u;
    cpu->r[1] = b32_t1;
    /* Lifted BRA 0x8C01086C */
    /* Lifted MOV.L @R1,R0 */
    b32_t2 = cpu->r[1];
    b32_t3 = sh4_read32(cpu, b32_t2);
    cpu->r[0] = b32_t3;
    goto L_8C01086C;
L_8C010894: fntest_mark(0x8C010894u);
    /* Lifted MOV.L @(24,PC),R0  ! 0x8C0108B0 */
    b33_t0 = sh4_read32(cpu, 0x8C0108B0u);
    cpu->r[0] = b33_t0;
    /* Lifted BRA 0x8C01086C */
    /* Lifted NOP */
    ;
    goto L_8C01086C;
L_8C01085E: fntest_mark(0x8C01085Eu);
    /* Lifted MOV R0,R9 */
    b34_t0 = cpu->r[0];
    cpu->r[9] = b34_t0;
    /* Lifted BRA 0x8C010842 */
    /* Lifted ADD #-1,R9 */
    b34_t1 = cpu->r[9];
    b34_t2 = b34_t1 + 0xFFFFFFFFu;
    cpu->r[9] = b34_t2;
    goto L_8C010842;
L_8C01089A: fntest_mark(0x8C01089Au);
    /* Lifted MOV.L @(20,PC),R0  ! 0x8C0108B0 */
    b35_t0 = sh4_read32(cpu, 0x8C0108B0u);
    cpu->r[0] = b35_t0;
    /* Lifted BRA 0x8C01086C */
    /* Lifted NOP */
    ;
    goto L_8C01086C;
L_8C010838: fntest_mark(0x8C010838u);
    /* Lifted MOV R0,R9 */
    b36_t0 = cpu->r[0];
    cpu->r[9] = b36_t0;
    /* Lifted ADD #1,R9 */
    b36_t1 = cpu->r[9];
    b36_t2 = b36_t1 + 0x00000001u;
    cpu->r[9] = b36_t2;
    /* Lifted SHLL2 R0 */
    b36_t3 = cpu->r[0];
    b36_t4 = (uint32_t)(b36_t3 << 2u);
    cpu->r[0] = b36_t4;
    /* Lifted ADD */
    b36_t5 = cpu->r[1];
    b36_t6 = cpu->r[15];
    b36_t7 = b36_t5 + b36_t6;
    cpu->r[1] = b36_t7;
    /* Lifted MOV.L R10,@(R0,R1) */
    b36_t8 = cpu->r[1];
    b36_t9 = cpu->r[0];
    b36_t10 = b36_t9 + b36_t8;
    b36_t11 = cpu->r[10];
    sh4_write32(cpu, b36_t10, b36_t11);
    /* Lifted BRA 0x8C01074E */
    /* Lifted ADD #1,R14 */
    b36_t12 = cpu->r[14];
    b36_t13 = b36_t12 + 0x00000001u;
    cpu->r[14] = b36_t13;
    goto L_8C01074E;
L_8C010888: fntest_mark(0x8C010888u);
    /* Lifted MOV.L @(36,PC),R0  ! 0x8C0108B0 */
    b37_t0 = sh4_read32(cpu, 0x8C0108B0u);
    cpu->r[0] = b37_t0;
    /* Lifted BRA 0x8C01086C */
    /* Lifted NOP */
    ;
    goto L_8C01086C;
L_8C0107D8: fntest_mark(0x8C0107D8u);
    /* Lifted ADD #-4,R8 */
    b38_t0 = cpu->r[8];
    b38_t1 = b38_t0 + 0xFFFFFFFCu;
    cpu->r[8] = b38_t1;
    /* Lifted ADD #-1,R13 */
    b38_t2 = cpu->r[13];
    b38_t3 = b38_t2 + 0xFFFFFFFFu;
    cpu->r[13] = b38_t3;
    /* Lifted MOV.L @(4,R8),R6 */
    b38_t4 = cpu->r[8];
    b38_t5 = b38_t4 + 0x00000004u;
    b38_t6 = sh4_read32(cpu, b38_t5);
    cpu->r[6] = b38_t6;
    /* Lifted MOV.L @R8,R5 */
    b38_t7 = cpu->r[8];
    b38_t8 = sh4_read32(cpu, b38_t7);
    cpu->r[5] = b38_t8;
    /* Lifted MOV.L @(196,PC),R1  ! 0x8C0108A8 */
    b38_t9 = sh4_read32(cpu, 0x8C0108A8u);
    cpu->r[1] = b38_t9;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0107E6u;
    b38_t10 = cpu->r[1];
    /* Lifted MOV R12,R4 */
    b38_t11 = cpu->r[12];
    cpu->r[4] = b38_t11;
    sh4_call(cpu, b38_t10);
    sh4_check_return(cpu, 0x8C0107E6u);
    goto L_8C0107E6;
L_8C0107D4: fntest_mark(0x8C0107D4u);
    /* Lifted CMP/GT */
    b39_t0 = cpu->r[13];
    b39_t1 = cpu->r[1];
    b39_t2 = ((int32_t)b39_t0 > (int32_t)b39_t1);
    cpu->sr_t = b39_t2;
    /* Lifted BF */
    b39_t3 = cpu->sr_t;
    b39_t4 = !(b39_t3);
    if (b39_t4) goto L_8C010888;
    goto L_8C0107D8;
L_8C010806: fntest_mark(0x8C010806u);
    /* Lifted MOV.L @(164,PC),R1  ! 0x8C0108AC */
    b40_t0 = sh4_read32(cpu, 0x8C0108ACu);
    cpu->r[1] = b40_t0;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01080Cu;
    b40_t1 = cpu->r[1];
    /* Lifted MOV R12,R4 */
    b40_t2 = cpu->r[12];
    cpu->r[4] = b40_t2;
    sh4_call(cpu, b40_t1);
    sh4_check_return(cpu, 0x8C01080Cu);
    goto L_8C01080C;
L_8C010842: fntest_mark(0x8C010842u);
    /* Lifted BRA 0x8C01074E */
    /* Lifted ADD #1,R14 */
    b41_t0 = cpu->r[14];
    b41_t1 = b41_t0 + 0x00000001u;
    cpu->r[14] = b41_t1;
    goto L_8C01074E;
L_8C0107E6: fntest_mark(0x8C0107E6u);
    /* Lifted TST R9,R9 */
    b42_t0 = cpu->r[9];
    b42_t1 = cpu->r[9];
    b42_t2 = b42_t0 & b42_t1;
    b42_t3 = (b42_t2 == 0x00000000u);
    cpu->sr_t = b42_t3;
    /* Lifted BT/S 0x8C010824 */
    b42_t4 = cpu->sr_t;
    /* Lifted MOV.L R0,@R8 */
    b42_t5 = cpu->r[8];
    b42_t6 = cpu->r[0];
    sh4_write32(cpu, b42_t5, b42_t6);
    if (b42_t4) goto L_8C010824;
    goto L_8C0107EC;
L_8C01080C: fntest_mark(0x8C01080Cu);
    /* Lifted MOV.L R0,@(4,R15) */
    b43_t0 = cpu->r[15];
    b43_t1 = b43_t0 + 0x00000004u;
    b43_t2 = cpu->r[0];
    sh4_write32(cpu, b43_t1, b43_t2);
    /* Lifted MOV.L @(156,PC),R2  ! 0x8C0108AC */
    b43_t3 = sh4_read32(cpu, 0x8C0108ACu);
    cpu->r[2] = b43_t3;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C010814u;
    b43_t4 = cpu->r[2];
    /* Lifted MOV R10,R4 */
    b43_t5 = cpu->r[10];
    cpu->r[4] = b43_t5;
    sh4_call(cpu, b43_t4);
    sh4_check_return(cpu, 0x8C010814u);
    goto L_8C010814;
L_8C010824: fntest_mark(0x8C010824u);
    /* Lifted MOV.L R9,@R15 */
    b44_t0 = cpu->r[15];
    b44_t1 = cpu->r[9];
    sh4_write32(cpu, b44_t0, b44_t1);
    /* Lifted TST R10,R10 */
    b44_t2 = cpu->r[10];
    b44_t3 = cpu->r[10];
    b44_t4 = b44_t2 & b44_t3;
    b44_t5 = (b44_t4 == 0x00000000u);
    cpu->sr_t = b44_t5;
    /* Lifted BT/S 0x8C010846 */
    b44_t6 = cpu->sr_t;
    /* Lifted MOV R10,R0 */
    b44_t7 = cpu->r[10];
    cpu->r[0] = b44_t7;
    if (b44_t6) goto L_8C010846;
    goto L_8C01082C;
L_8C010814: fntest_mark(0x8C010814u);
    /* Lifted MOV.L @(4,R15),R1 */
    b45_t0 = cpu->r[15];
    b45_t1 = b45_t0 + 0x00000004u;
    b45_t2 = sh4_read32(cpu, b45_t1);
    cpu->r[1] = b45_t2;
    /* Lifted CMP/GE */
    b45_t3 = cpu->r[1];
    b45_t4 = cpu->r[0];
    b45_t5 = ((int32_t)b45_t3 >= (int32_t)b45_t4);
    cpu->sr_t = b45_t5;
    /* Lifted BT/S 0x8C0107D4 */
    b45_t6 = cpu->sr_t;
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    if (b45_t6) goto L_8C0107D4;
    goto L_8C01081C;
L_8C01081C: fntest_mark(0x8C01081Cu);
    /* Lifted BRA 0x8C010832 */
    /* Lifted MOV.L @R15,R0 */
    b46_t0 = cpu->r[15];
    b46_t1 = sh4_read32(cpu, b46_t0);
    cpu->r[0] = b46_t1;
    goto L_8C010832;
}
