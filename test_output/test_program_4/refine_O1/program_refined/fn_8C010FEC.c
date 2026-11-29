/* sh4_fn_8C010FEC - ___udivdi3 - 0x8C010FEC..0x8C0111C8 (238 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010FEC(CPUState* cpu) {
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
    uint8_t b0_t18;
    uint8_t b0_t19;
    uint8_t b0_t20;
    uint32_t b0_t21;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint8_t b1_t2;
    uint8_t b1_t3;
    uint8_t b1_t4;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint32_t b2_t3;
    uint8_t b2_t4;
    uint8_t b2_t5;
    uint32_t b2_t6;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint8_t b3_t3;
    uint8_t b3_t4;
    uint8_t b3_t5;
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
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint8_t b5_t3;
    uint8_t b5_t4;
    uint8_t b5_t5;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint8_t b6_t3;
    uint8_t b6_t4;
    uint32_t b6_t5;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint8_t b7_t4;
    uint8_t b7_t5;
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
    uint32_t b7_t28;
    uint32_t b7_t29;
    uint32_t b7_t30;
    uint8_t b7_t31;
    uint32_t b7_t32;
    uint8_t b7_t33;
    uint32_t b7_t34;
    uint32_t b7_t35;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint8_t b8_t3;
    uint8_t b8_t4;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint8_t b9_t3;
    uint8_t b9_t4;
    uint8_t b9_t5;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint8_t b10_t4;
    uint8_t b10_t5;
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
    uint32_t b10_t17;
    uint32_t b10_t18;
    uint32_t b10_t19;
    uint32_t b10_t20;
    uint32_t b10_t21;
    uint32_t b10_t22;
    uint32_t b10_t23;
    uint32_t b10_t24;
    uint32_t b10_t25;
    uint32_t b10_t26;
    uint32_t b10_t27;
    uint32_t b10_t28;
    uint32_t b10_t29;
    uint32_t b10_t30;
    uint32_t b10_t31;
    uint8_t b10_t32;
    uint32_t b10_t33;
    uint8_t b10_t34;
    uint8_t b10_t35;
    uint32_t b10_t36;
    uint32_t b10_t37;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint8_t b11_t3;
    uint8_t b11_t4;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint8_t b13_t2;
    uint8_t b13_t3;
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
    uint32_t b14_t32;
    uint32_t b14_t33;
    uint32_t b14_t34;
    uint32_t b14_t35;
    uint32_t b14_t36;
    uint32_t b14_t37;
    uint32_t b14_t38;
    uint32_t b14_t39;
    uint32_t b14_t40;
    uint32_t b14_t41;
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
    uint32_t b15_t18;
    uint32_t b15_t19;
    uint8_t b15_t20;
    uint32_t b15_t21;
    uint8_t b15_t22;
    uint8_t b15_t23;
    uint32_t b15_t24;
    uint32_t b15_t25;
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
    uint8_t b16_t20;
    uint32_t b16_t21;
    uint8_t b16_t22;
    uint8_t b16_t23;
    uint32_t b16_t24;
    uint32_t b16_t25;
    uint32_t b17_t0;
    uint32_t b17_t1;
    uint32_t b17_t2;
    uint8_t b17_t3;
    uint8_t b17_t4;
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
    uint32_t b18_t30;
    uint32_t b18_t31;
    uint32_t b18_t32;
    uint32_t b18_t33;
    uint32_t b18_t34;
    uint32_t b18_t35;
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
    uint32_t b20_t10;
    uint32_t b20_t11;
    uint32_t b20_t12;
    uint32_t b20_t13;
    uint32_t b20_t14;
    uint32_t b20_t15;
    uint32_t b20_t16;
    uint32_t b20_t17;
    uint32_t b20_t18;
    uint32_t b20_t19;
    uint8_t b20_t20;
    uint32_t b20_t21;
    uint8_t b20_t22;
    uint32_t b20_t23;
    uint32_t b20_t24;
    uint32_t b21_t0;
    uint32_t b21_t1;
    uint32_t b21_t2;
    uint32_t b21_t3;
    uint32_t b21_t4;
    uint32_t b21_t5;
    uint32_t b21_t6;
    uint32_t b21_t7;
    uint32_t b21_t8;
    uint32_t b21_t9;
    uint32_t b21_t10;
    uint32_t b21_t11;
    uint32_t b21_t12;
    uint32_t b21_t13;
    uint32_t b21_t14;
    uint32_t b21_t15;
    uint32_t b21_t16;
    uint32_t b21_t17;
    uint32_t b21_t18;
    uint32_t b21_t19;
    uint8_t b21_t20;
    uint32_t b21_t21;
    uint8_t b21_t22;
    uint32_t b21_t23;
    uint32_t b21_t24;
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint32_t b22_t3;
    uint8_t b22_t4;
    uint8_t b22_t5;
    uint32_t b22_t6;
    uint32_t b22_t7;
    uint32_t b22_t8;
    uint32_t b22_t9;
    uint32_t b22_t10;
    uint32_t b22_t11;
    uint32_t b24_t0;
    uint32_t b24_t1;
    uint8_t b24_t2;
    uint8_t b24_t3;
    uint8_t b24_t4;
    uint32_t b25_t0;
    uint32_t b25_t1;
    uint32_t b25_t2;
    uint32_t b25_t3;
    uint32_t b25_t4;
    uint32_t b25_t5;
    uint32_t b25_t6;
    uint32_t b25_t7;
    uint32_t b25_t8;
    uint32_t b26_t0;
    uint32_t b26_t1;
    uint32_t b26_t2;
    uint32_t b26_t3;
    uint32_t b26_t4;
    uint32_t b26_t5;
    uint32_t b26_t6;
    uint32_t b26_t7;
    uint32_t b26_t8;
    uint32_t b26_t9;
    uint32_t b26_t10;
    uint32_t b26_t11;
    uint32_t b26_t12;
    uint32_t b26_t13;
    uint32_t b26_t14;
    uint32_t b26_t15;
    uint32_t b26_t16;
    uint32_t b26_t17;
    uint32_t b26_t18;
    uint32_t b26_t19;
    uint8_t b26_t20;
    uint32_t b26_t21;
    uint8_t b26_t22;
    uint8_t b26_t23;
    uint32_t b26_t24;
    uint32_t b26_t25;
    uint32_t b28_t0;
    uint32_t b28_t1;
    uint32_t b28_t2;
    uint32_t b28_t3;
    uint32_t b28_t4;
    uint32_t b28_t5;
    uint32_t b28_t6;
    uint32_t b28_t7;
    uint32_t b28_t8;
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
    uint32_t b30_t11;
    uint32_t b30_t12;
    uint32_t b30_t13;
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
    uint32_t b31_t13;
    uint32_t b31_t14;
    uint32_t b31_t15;
    uint32_t b31_t16;
    uint32_t b31_t17;
    uint32_t b31_t18;
    uint32_t b31_t19;
    uint32_t b31_t20;
    uint32_t b31_t21;
    uint32_t b31_t22;
    uint32_t b31_t23;
    uint32_t b31_t24;
    uint32_t b31_t25;
    uint32_t b31_t26;
    uint32_t b31_t27;
    uint32_t b31_t28;
    uint32_t b31_t29;
    uint32_t b31_t30;
    uint32_t b31_t31;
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
    uint32_t b33_t0;
    uint32_t b33_t1;
    uint32_t b33_t2;
    uint32_t b33_t3;
    uint32_t b33_t4;
    uint32_t b33_t5;
    uint32_t b33_t6;
    uint32_t b33_t7;
    uint32_t b33_t8;
    uint32_t b33_t9;
    uint32_t b33_t10;
    uint8_t b33_t11;
    uint8_t b33_t12;
    uint8_t b33_t13;
    uint32_t b34_t0;
    uint32_t b34_t1;
    uint32_t b34_t2;
    uint32_t b34_t3;
    uint32_t b35_t0;
    uint32_t b35_t1;
    uint32_t b35_t2;
    uint32_t b35_t3;
    uint32_t b35_t4;
    uint32_t b35_t5;
    uint32_t b35_t6;
    uint32_t b35_t7;
    uint32_t b35_t8;
    uint32_t b35_t9;
    uint32_t b35_t10;
    uint32_t b35_t11;
    uint32_t b35_t12;
    uint32_t b35_t13;
    uint32_t b35_t14;
    uint32_t b35_t15;
    uint32_t b35_t16;
    uint32_t b35_t17;
    uint32_t b35_t18;
    uint32_t b35_t19;
    uint32_t b35_t20;
    uint32_t b36_t0;
    uint32_t b36_t1;
    uint32_t b36_t2;
    uint32_t b36_t3;
    uint32_t b36_t4;
    uint32_t b36_t5;
    uint32_t b36_t6;
    uint32_t b36_t7;
    uint32_t b36_t8;
    uint32_t b37_t0;
    uint32_t b37_t1;
    uint32_t b37_t2;
    uint32_t b38_t0;
    uint32_t b38_t1;
    uint32_t b38_t2;
    uint32_t b38_t3;
    uint32_t b38_t4;
    uint8_t b38_t5;
    uint8_t b38_t6;
    uint32_t b38_t7;
    uint32_t b38_t8;
    uint8_t b38_t9;
    uint32_t b39_t0;
    uint32_t b39_t1;
    uint32_t b39_t2;
    uint32_t b39_t3;
    uint32_t b39_t4;
    uint32_t b39_t5;
    uint32_t b39_t6;
    uint32_t b39_t7;
    uint32_t b39_t8;
    uint32_t b39_t9;
    uint32_t b39_t10;
    uint32_t b39_t11;
    uint32_t b39_t12;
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
    uint32_t b40_t13;
    uint32_t b40_t14;
    uint32_t b40_t15;
    uint32_t b40_t16;
    uint32_t b40_t17;
    uint32_t b40_t18;
    uint32_t b40_t19;
    uint32_t b40_t20;
    uint32_t b41_t0;
    uint8_t b42_t0;
    uint8_t b42_t1;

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
    /* Lifted STS.L PR,@-R15 */
    b0_t12 = cpu->r[15];
    b0_t13 = b0_t12 - 0x00000004u;
    b0_t14 = cpu->pr;
    sh4_write32(cpu, b0_t13, b0_t14);
    cpu->r[15] = b0_t13;
    /* Lifted TST R7,R7 */
    b0_t15 = cpu->r[7];
    b0_t16 = cpu->r[7];
    b0_t17 = b0_t15 & b0_t16;
    b0_t18 = (b0_t17 == 0x00000000u);
    cpu->sr_t = b0_t18;
    /* Lifted BF/S 0x8C01106A */
    b0_t19 = cpu->sr_t;
    b0_t20 = !(b0_t19);
    /* Lifted MOV R4,R8 */
    b0_t21 = cpu->r[4];
    cpu->r[8] = b0_t21;
    if (b0_t20) goto L_8C01106A;
    goto L_8C010FFC;
L_8C01106A:
    /* Lifted CMP/HI */
    b1_t0 = cpu->r[7];
    b1_t1 = cpu->r[5];
    b1_t2 = (b1_t0 > b1_t1);
    cpu->sr_t = b1_t2;
    /* Lifted BF/S 0x8C011080 */
    b1_t3 = cpu->sr_t;
    b1_t4 = !(b1_t3);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    if (b1_t4) goto L_8C011080;
    goto L_8C011070;
L_8C010FFC:
    /* Lifted CMP/HI */
    b2_t0 = cpu->r[6];
    b2_t1 = cpu->r[5];
    b2_t2 = (b2_t0 > b2_t1);
    cpu->sr_t = b2_t2;
    /* Lifted MOV R6,R9 */
    b2_t3 = cpu->r[6];
    cpu->r[9] = b2_t3;
    /* Lifted BF/S 0x8C0110BA */
    b2_t4 = cpu->sr_t;
    b2_t5 = !(b2_t4);
    /* Lifted MOV R4,R3 */
    b2_t6 = cpu->r[4];
    cpu->r[3] = b2_t6;
    if (b2_t5) goto L_8C0110BA;
    goto L_8C011004;
L_8C011080:
    /* Lifted MOV.L @(328,PC),R1  ! 0x8C0111CC */
    b3_t0 = sh4_read32(cpu, 0x8C0111CCu);
    cpu->r[1] = b3_t0;
    /* Lifted CMP/HI */
    b3_t1 = cpu->r[7];
    b3_t2 = cpu->r[1];
    b3_t3 = (b3_t1 > b3_t2);
    cpu->sr_t = b3_t3;
    /* Lifted BF/S 0x8C01110C */
    b3_t4 = cpu->sr_t;
    b3_t5 = !(b3_t4);
    /* Lifted MOV R7,R0 */
    b3_t6 = cpu->r[7];
    cpu->r[0] = b3_t6;
    if (b3_t5) goto L_8C01110C;
    goto L_8C011088;
L_8C011070:
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted MOV R7,R1 */
    b4_t0 = cpu->r[7];
    cpu->r[1] = b4_t0;
    /* Lifted LDS.L @R15+,PR */
    b4_t1 = cpu->r[15];
    b4_t2 = sh4_read32(cpu, b4_t1);
    cpu->pr = b4_t2;
    b4_t3 = b4_t1 + 0x00000004u;
    cpu->r[15] = b4_t3;
    /* Lifted MOV.L @R15+,R11 */
    b4_t4 = cpu->r[15];
    b4_t5 = sh4_read32(cpu, b4_t4);
    cpu->r[11] = b4_t5;
    b4_t6 = b4_t4 + 0x00000004u;
    cpu->r[15] = b4_t6;
    /* Lifted MOV.L @R15+,R10 */
    b4_t7 = cpu->r[15];
    b4_t8 = sh4_read32(cpu, b4_t7);
    cpu->r[10] = b4_t8;
    b4_t9 = b4_t7 + 0x00000004u;
    cpu->r[15] = b4_t9;
    /* Lifted MOV.L @R15+,R9 */
    b4_t10 = cpu->r[15];
    b4_t11 = sh4_read32(cpu, b4_t10);
    cpu->r[9] = b4_t11;
    b4_t12 = b4_t10 + 0x00000004u;
    cpu->r[15] = b4_t12;
    /* Lifted RTS */
    b4_t13 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b4_t14 = cpu->r[15];
    b4_t15 = sh4_read32(cpu, b4_t14);
    cpu->r[8] = b4_t15;
    b4_t16 = b4_t14 + 0x00000004u;
    cpu->r[15] = b4_t16;
    cpu->pc = b4_t13;
    return;
L_8C0110BA:
    /* Lifted TST R6,R6 */
    b5_t0 = cpu->r[6];
    b5_t1 = cpu->r[6];
    b5_t2 = b5_t0 & b5_t1;
    b5_t3 = (b5_t2 == 0x00000000u);
    cpu->sr_t = b5_t3;
    /* Lifted BF */
    b5_t4 = cpu->sr_t;
    b5_t5 = !(b5_t4);
    if (b5_t5) goto L_8C011182;
    goto L_8C0110BE;
L_8C011004:
    /* Lifted MOV.L @(452,PC),R1  ! 0x8C0111CC */
    b6_t0 = sh4_read32(cpu, 0x8C0111CCu);
    cpu->r[1] = b6_t0;
    /* Lifted CMP/HI */
    b6_t1 = cpu->r[6];
    b6_t2 = cpu->r[1];
    b6_t3 = (b6_t1 > b6_t2);
    cpu->sr_t = b6_t3;
    /* Lifted BT/S 0x8C011010 */
    b6_t4 = cpu->sr_t;
    /* Lifted MOV R5,R2 */
    b6_t5 = cpu->r[5];
    cpu->r[2] = b6_t5;
    if (b6_t4) goto L_8C011010;
    goto L_8C01100C;
L_8C01110C:
    /* Lifted MOV.W @(184,PC),R1  ! 0x8C0111C8 */
    b7_t0 = sh4_read16(cpu, 0x8C0111C8u);
    b7_t1 = ((b7_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b7_t1;
    /* Lifted CMP/HI */
    b7_t2 = cpu->r[7];
    b7_t3 = cpu->r[1];
    b7_t4 = (b7_t2 > b7_t3);
    cpu->sr_t = b7_t4;
    /* Lifted MOVT R1 */
    b7_t5 = cpu->sr_t;
    b7_t6 = (uint32_t)(b7_t5 & 1u);
    cpu->r[1] = b7_t6;
    /* Lifted SHLL2 R1 */
    b7_t7 = cpu->r[1];
    b7_t8 = (uint32_t)(b7_t7 << 2u);
    cpu->r[1] = b7_t8;
    /* Lifted ADD */
    b7_t9 = cpu->r[1];
    b7_t10 = cpu->r[1];
    b7_t11 = b7_t9 + b7_t10;
    cpu->r[1] = b7_t11;
    /* Lifted NEG R1,R2 */
    b7_t12 = cpu->r[1];
    b7_t13 = 0x00000000u - b7_t12;
    cpu->r[2] = b7_t13;
    /* Lifted SHLD R2,R0 */
    b7_t14 = cpu->r[0];
    b7_t15 = cpu->r[2];
    b7_t16 = sh4_shld(cpu, b7_t14, b7_t15);
    cpu->r[0] = b7_t16;
    /* Lifted MOV.L @(184,PC),R2  ! 0x8C0111D4 */
    b7_t17 = sh4_read32(cpu, 0x8C0111D4u);
    cpu->r[2] = b7_t17;
    /* Lifted MOV.B @(R0,R2),R0 */
    b7_t18 = cpu->r[2];
    b7_t19 = cpu->r[0];
    b7_t20 = b7_t19 + b7_t18;
    b7_t21 = sh4_read8(cpu, b7_t20);
    b7_t22 = ((b7_t21 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b7_t22;
    /* Lifted EXTU.B R0,R0 */
    b7_t23 = cpu->r[0];
    b7_t24 = b7_t23 & 0x000000FFu;
    cpu->r[0] = b7_t24;
    /* Lifted ADD */
    b7_t25 = cpu->r[0];
    b7_t26 = cpu->r[1];
    b7_t27 = b7_t25 + b7_t26;
    cpu->r[0] = b7_t27;
    /* Lifted NEG R0,R0 */
    b7_t28 = cpu->r[0];
    b7_t29 = 0x00000000u - b7_t28;
    cpu->r[0] = b7_t29;
    /* Lifted CMP/EQ #imm */
    b7_t30 = cpu->r[0];
    b7_t31 = (b7_t30 == 0xFFFFFFE0u);
    cpu->sr_t = b7_t31;
    /* Lifted MOV R0,R3 */
    b7_t32 = cpu->r[0];
    cpu->r[3] = b7_t32;
    /* Lifted BT/S 0x8C0110AA */
    b7_t33 = cpu->sr_t;
    /* Lifted ADD #32,R3 */
    b7_t34 = cpu->r[3];
    b7_t35 = b7_t34 + 0x00000020u;
    cpu->r[3] = b7_t35;
    if (b7_t33) goto L_8C0110AA;
    goto L_8C01112C;
L_8C011088:
    /* Lifted MOV.L @(324,PC),R1  ! 0x8C0111D0 */
    b8_t0 = sh4_read32(cpu, 0x8C0111D0u);
    cpu->r[1] = b8_t0;
    /* Lifted CMP/HI */
    b8_t1 = cpu->r[7];
    b8_t2 = cpu->r[1];
    b8_t3 = (b8_t1 > b8_t2);
    cpu->sr_t = b8_t3;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    /* Lifted BT */
    b8_t4 = cpu->sr_t;
    if (b8_t4) goto L_8C011092;
    goto L_8C011090;
L_8C011182:
    /* Lifted MOV.L @(72,PC),R1  ! 0x8C0111CC */
    b9_t0 = sh4_read32(cpu, 0x8C0111CCu);
    cpu->r[1] = b9_t0;
    /* Lifted CMP/HI */
    b9_t1 = cpu->r[6];
    b9_t2 = cpu->r[1];
    b9_t3 = (b9_t1 > b9_t2);
    cpu->sr_t = b9_t3;
    /* Lifted BF */
    b9_t4 = cpu->sr_t;
    b9_t5 = !(b9_t4);
    if (b9_t5) goto L_8C0110BE;
    goto L_8C011188;
L_8C0110BE:
    /* Lifted MOV.W @(262,PC),R1  ! 0x8C0111C8 */
    b10_t0 = sh4_read16(cpu, 0x8C0111C8u);
    b10_t1 = ((b10_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b10_t1;
    /* Lifted CMP/HI */
    b10_t2 = cpu->r[6];
    b10_t3 = cpu->r[1];
    b10_t4 = (b10_t2 > b10_t3);
    cpu->sr_t = b10_t4;
    /* Lifted MOVT R1 */
    b10_t5 = cpu->sr_t;
    b10_t6 = (uint32_t)(b10_t5 & 1u);
    cpu->r[1] = b10_t6;
    /* Lifted SHLL2 R1 */
    b10_t7 = cpu->r[1];
    b10_t8 = (uint32_t)(b10_t7 << 2u);
    cpu->r[1] = b10_t8;
    /* Lifted ADD */
    b10_t9 = cpu->r[1];
    b10_t10 = cpu->r[1];
    b10_t11 = b10_t9 + b10_t10;
    cpu->r[1] = b10_t11;
    /* Lifted NEG R1,R2 */
    b10_t12 = cpu->r[1];
    b10_t13 = 0x00000000u - b10_t12;
    cpu->r[2] = b10_t13;
    /* Lifted MOV R6,R0 */
    b10_t14 = cpu->r[6];
    cpu->r[0] = b10_t14;
    /* Lifted SHLD R2,R0 */
    b10_t15 = cpu->r[0];
    b10_t16 = cpu->r[2];
    b10_t17 = sh4_shld(cpu, b10_t15, b10_t16);
    cpu->r[0] = b10_t17;
    /* Lifted MOV.L @(260,PC),R2  ! 0x8C0111D4 */
    b10_t18 = sh4_read32(cpu, 0x8C0111D4u);
    cpu->r[2] = b10_t18;
    /* Lifted MOV.B @(R0,R2),R0 */
    b10_t19 = cpu->r[2];
    b10_t20 = cpu->r[0];
    b10_t21 = b10_t20 + b10_t19;
    b10_t22 = sh4_read8(cpu, b10_t21);
    b10_t23 = ((b10_t22 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b10_t23;
    /* Lifted EXTU.B R0,R0 */
    b10_t24 = cpu->r[0];
    b10_t25 = b10_t24 & 0x000000FFu;
    cpu->r[0] = b10_t25;
    /* Lifted ADD */
    b10_t26 = cpu->r[0];
    b10_t27 = cpu->r[1];
    b10_t28 = b10_t26 + b10_t27;
    cpu->r[0] = b10_t28;
    /* Lifted NEG R0,R0 */
    b10_t29 = cpu->r[0];
    b10_t30 = 0x00000000u - b10_t29;
    cpu->r[0] = b10_t30;
    /* Lifted CMP/EQ #imm */
    b10_t31 = cpu->r[0];
    b10_t32 = (b10_t31 == 0xFFFFFFE0u);
    cpu->sr_t = b10_t32;
    /* Lifted MOV R0,R2 */
    b10_t33 = cpu->r[0];
    cpu->r[2] = b10_t33;
    /* Lifted BF/S 0x8C011194 */
    b10_t34 = cpu->sr_t;
    b10_t35 = !(b10_t34);
    /* Lifted ADD #32,R2 */
    b10_t36 = cpu->r[2];
    b10_t37 = b10_t36 + 0x00000020u;
    cpu->r[2] = b10_t37;
    if (b10_t35) goto L_8C011194;
    goto L_8C0110E0;
L_8C011010:
    /* Lifted MOV.L @(444,PC),R1  ! 0x8C0111D0 */
    b11_t0 = sh4_read32(cpu, 0x8C0111D0u);
    cpu->r[1] = b11_t0;
    /* Lifted CMP/HI */
    b11_t1 = cpu->r[6];
    b11_t2 = cpu->r[1];
    b11_t3 = (b11_t1 > b11_t2);
    cpu->sr_t = b11_t3;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    /* Lifted BT */
    b11_t4 = cpu->sr_t;
    if (b11_t4) goto L_8C01101A;
    goto L_8C011018;
L_8C01100C:
    /* Lifted BRA 0x8C011176 */
    /* Lifted NOP */
    ;
    goto L_8C011176;
L_8C0110AA:
    /* Lifted CMP/HI */
    b13_t0 = cpu->r[5];
    b13_t1 = cpu->r[7];
    b13_t2 = (b13_t0 > b13_t1);
    cpu->sr_t = b13_t2;
    /* Lifted BT/S 0x8C0110B6 */
    b13_t3 = cpu->sr_t;
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    if (b13_t3) goto L_8C0110B6;
    goto L_8C0110B0;
L_8C01112C:
    /* Lifted MOV R6,R10 */
    b14_t0 = cpu->r[6];
    cpu->r[10] = b14_t0;
    /* Lifted SHLD R3,R7 */
    b14_t1 = cpu->r[7];
    b14_t2 = cpu->r[3];
    b14_t3 = sh4_shld(cpu, b14_t1, b14_t2);
    cpu->r[7] = b14_t3;
    /* Lifted SHLD R0,R10 */
    b14_t4 = cpu->r[10];
    b14_t5 = cpu->r[0];
    b14_t6 = sh4_shld(cpu, b14_t4, b14_t5);
    cpu->r[10] = b14_t6;
    /* Lifted MOV R5,R1 */
    b14_t7 = cpu->r[5];
    cpu->r[1] = b14_t7;
    /* Lifted OR R7,R10 */
    b14_t8 = cpu->r[10];
    b14_t9 = cpu->r[7];
    b14_t10 = b14_t8 | b14_t9;
    cpu->r[10] = b14_t10;
    /* Lifted MOV R8,R7 */
    b14_t11 = cpu->r[8];
    cpu->r[7] = b14_t11;
    /* Lifted SHLD R0,R1 */
    b14_t12 = cpu->r[1];
    b14_t13 = cpu->r[0];
    b14_t14 = sh4_shld(cpu, b14_t12, b14_t13);
    cpu->r[1] = b14_t14;
    /* Lifted MOV R6,R9 */
    b14_t15 = cpu->r[6];
    cpu->r[9] = b14_t15;
    /* Lifted SHLD R3,R5 */
    b14_t16 = cpu->r[5];
    b14_t17 = cpu->r[3];
    b14_t18 = sh4_shld(cpu, b14_t16, b14_t17);
    cpu->r[5] = b14_t18;
    /* Lifted MOV.L @(152,PC),R11  ! 0x8C0111D8 */
    b14_t19 = sh4_read32(cpu, 0x8C0111D8u);
    cpu->r[11] = b14_t19;
    /* Lifted SHLD R0,R7 */
    b14_t20 = cpu->r[7];
    b14_t21 = cpu->r[0];
    b14_t22 = sh4_shld(cpu, b14_t20, b14_t21);
    cpu->r[7] = b14_t22;
    /* Lifted MOV R1,R0 */
    b14_t23 = cpu->r[1];
    cpu->r[0] = b14_t23;
    /* Lifted SHLD R3,R9 */
    b14_t24 = cpu->r[9];
    b14_t25 = cpu->r[3];
    b14_t26 = sh4_shld(cpu, b14_t24, b14_t25);
    cpu->r[9] = b14_t26;
    /* Lifted OR R5,R7 */
    b14_t27 = cpu->r[7];
    b14_t28 = cpu->r[5];
    b14_t29 = b14_t27 | b14_t28;
    cpu->r[7] = b14_t29;
    /* Lifted MOV R10,R5 */
    b14_t30 = cpu->r[10];
    cpu->r[5] = b14_t30;
    /* Lifted SWAP.W R7,R4 */
    b14_t31 = cpu->r[7];
    b14_t32 = b14_t31 >> 16u;
    b14_t33 = (uint32_t)(b14_t31 << 16u);
    b14_t34 = b14_t33 | b14_t32;
    cpu->r[4] = b14_t34;
    /* Lifted SWAP.W R5,R6 */
    b14_t35 = cpu->r[5];
    b14_t36 = b14_t35 >> 16u;
    b14_t37 = (uint32_t)(b14_t35 << 16u);
    b14_t38 = b14_t37 | b14_t36;
    cpu->r[6] = b14_t38;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C011152u;
    b14_t39 = cpu->r[11];
    /* Lifted SHLL16 R6 */
    b14_t40 = cpu->r[6];
    b14_t41 = (uint32_t)(b14_t40 << 16u);
    cpu->r[6] = b14_t41;
    sh4_call(cpu, b14_t39);
    sh4_check_return(cpu, 0x8C011152u);
    goto L_8C011152;
L_8C011092:
    /* Lifted NEG R1,R2 */
    b15_t0 = cpu->r[1];
    b15_t1 = 0x00000000u - b15_t0;
    cpu->r[2] = b15_t1;
    /* Lifted MOV R7,R0 */
    b15_t2 = cpu->r[7];
    cpu->r[0] = b15_t2;
    /* Lifted SHLD R2,R0 */
    b15_t3 = cpu->r[0];
    b15_t4 = cpu->r[2];
    b15_t5 = sh4_shld(cpu, b15_t3, b15_t4);
    cpu->r[0] = b15_t5;
    /* Lifted MOV.L @(312,PC),R2  ! 0x8C0111D4 */
    b15_t6 = sh4_read32(cpu, 0x8C0111D4u);
    cpu->r[2] = b15_t6;
    /* Lifted MOV.B @(R0,R2),R0 */
    b15_t7 = cpu->r[2];
    b15_t8 = cpu->r[0];
    b15_t9 = b15_t8 + b15_t7;
    b15_t10 = sh4_read8(cpu, b15_t9);
    b15_t11 = ((b15_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b15_t11;
    /* Lifted EXTU.B R0,R0 */
    b15_t12 = cpu->r[0];
    b15_t13 = b15_t12 & 0x000000FFu;
    cpu->r[0] = b15_t13;
    /* Lifted ADD */
    b15_t14 = cpu->r[0];
    b15_t15 = cpu->r[1];
    b15_t16 = b15_t14 + b15_t15;
    cpu->r[0] = b15_t16;
    /* Lifted NEG R0,R0 */
    b15_t17 = cpu->r[0];
    b15_t18 = 0x00000000u - b15_t17;
    cpu->r[0] = b15_t18;
    /* Lifted CMP/EQ #imm */
    b15_t19 = cpu->r[0];
    b15_t20 = (b15_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b15_t20;
    /* Lifted MOV R0,R3 */
    b15_t21 = cpu->r[0];
    cpu->r[3] = b15_t21;
    /* Lifted BF/S 0x8C01112C */
    b15_t22 = cpu->sr_t;
    b15_t23 = !(b15_t22);
    /* Lifted ADD #32,R3 */
    b15_t24 = cpu->r[3];
    b15_t25 = b15_t24 + 0x00000020u;
    cpu->r[3] = b15_t25;
    if (b15_t23) goto L_8C01112C;
    goto L_8C0110AA;
L_8C011090:
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    /* Lifted NEG R1,R2 */
    b16_t0 = cpu->r[1];
    b16_t1 = 0x00000000u - b16_t0;
    cpu->r[2] = b16_t1;
    /* Lifted MOV R7,R0 */
    b16_t2 = cpu->r[7];
    cpu->r[0] = b16_t2;
    /* Lifted SHLD R2,R0 */
    b16_t3 = cpu->r[0];
    b16_t4 = cpu->r[2];
    b16_t5 = sh4_shld(cpu, b16_t3, b16_t4);
    cpu->r[0] = b16_t5;
    /* Lifted MOV.L @(312,PC),R2  ! 0x8C0111D4 */
    b16_t6 = sh4_read32(cpu, 0x8C0111D4u);
    cpu->r[2] = b16_t6;
    /* Lifted MOV.B @(R0,R2),R0 */
    b16_t7 = cpu->r[2];
    b16_t8 = cpu->r[0];
    b16_t9 = b16_t8 + b16_t7;
    b16_t10 = sh4_read8(cpu, b16_t9);
    b16_t11 = ((b16_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b16_t11;
    /* Lifted EXTU.B R0,R0 */
    b16_t12 = cpu->r[0];
    b16_t13 = b16_t12 & 0x000000FFu;
    cpu->r[0] = b16_t13;
    /* Lifted ADD */
    b16_t14 = cpu->r[0];
    b16_t15 = cpu->r[1];
    b16_t16 = b16_t14 + b16_t15;
    cpu->r[0] = b16_t16;
    /* Lifted NEG R0,R0 */
    b16_t17 = cpu->r[0];
    b16_t18 = 0x00000000u - b16_t17;
    cpu->r[0] = b16_t18;
    /* Lifted CMP/EQ #imm */
    b16_t19 = cpu->r[0];
    b16_t20 = (b16_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b16_t20;
    /* Lifted MOV R0,R3 */
    b16_t21 = cpu->r[0];
    cpu->r[3] = b16_t21;
    /* Lifted BF/S 0x8C01112C */
    b16_t22 = cpu->sr_t;
    b16_t23 = !(b16_t22);
    /* Lifted ADD #32,R3 */
    b16_t24 = cpu->r[3];
    b16_t25 = b16_t24 + 0x00000020u;
    cpu->r[3] = b16_t25;
    if (b16_t23) goto L_8C01112C;
    goto L_8C0110AA;
L_8C011188:
    /* Lifted MOV.L @(68,PC),R1  ! 0x8C0111D0 */
    b17_t0 = sh4_read32(cpu, 0x8C0111D0u);
    cpu->r[1] = b17_t0;
    /* Lifted CMP/HI */
    b17_t1 = cpu->r[6];
    b17_t2 = cpu->r[1];
    b17_t3 = (b17_t1 > b17_t2);
    cpu->sr_t = b17_t3;
    /* Lifted BT/S 0x8C0110C8 */
    b17_t4 = cpu->sr_t;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    if (b17_t4) goto L_8C0110C8;
    goto L_8C011190;
L_8C011194:
    /* Lifted MOV R5,R1 */
    b18_t0 = cpu->r[5];
    cpu->r[1] = b18_t0;
    /* Lifted MOV R8,R7 */
    b18_t1 = cpu->r[8];
    cpu->r[7] = b18_t1;
    /* Lifted SHLD R0,R1 */
    b18_t2 = cpu->r[1];
    b18_t3 = cpu->r[0];
    b18_t4 = sh4_shld(cpu, b18_t2, b18_t3);
    cpu->r[1] = b18_t4;
    /* Lifted MOV R6,R9 */
    b18_t5 = cpu->r[6];
    cpu->r[9] = b18_t5;
    /* Lifted SHLD R2,R5 */
    b18_t6 = cpu->r[5];
    b18_t7 = cpu->r[2];
    b18_t8 = sh4_shld(cpu, b18_t6, b18_t7);
    cpu->r[5] = b18_t8;
    /* Lifted MOV R8,R3 */
    b18_t9 = cpu->r[8];
    cpu->r[3] = b18_t9;
    /* Lifted SHLD R0,R7 */
    b18_t10 = cpu->r[7];
    b18_t11 = cpu->r[0];
    b18_t12 = sh4_shld(cpu, b18_t10, b18_t11);
    cpu->r[7] = b18_t12;
    /* Lifted MOV.L @(52,PC),R8  ! 0x8C0111D8 */
    b18_t13 = sh4_read32(cpu, 0x8C0111D8u);
    cpu->r[8] = b18_t13;
    /* Lifted MOV R1,R0 */
    b18_t14 = cpu->r[1];
    cpu->r[0] = b18_t14;
    /* Lifted SHLD R2,R9 */
    b18_t15 = cpu->r[9];
    b18_t16 = cpu->r[2];
    b18_t17 = sh4_shld(cpu, b18_t15, b18_t16);
    cpu->r[9] = b18_t17;
    /* Lifted OR R5,R7 */
    b18_t18 = cpu->r[7];
    b18_t19 = cpu->r[5];
    b18_t20 = b18_t18 | b18_t19;
    cpu->r[7] = b18_t20;
    /* Lifted SHLD R2,R3 */
    b18_t21 = cpu->r[3];
    b18_t22 = cpu->r[2];
    b18_t23 = sh4_shld(cpu, b18_t21, b18_t22);
    cpu->r[3] = b18_t23;
    /* Lifted MOV R9,R5 */
    b18_t24 = cpu->r[9];
    cpu->r[5] = b18_t24;
    /* Lifted SWAP.W R7,R4 */
    b18_t25 = cpu->r[7];
    b18_t26 = b18_t25 >> 16u;
    b18_t27 = (uint32_t)(b18_t25 << 16u);
    b18_t28 = b18_t27 | b18_t26;
    cpu->r[4] = b18_t28;
    /* Lifted SWAP.W R5,R6 */
    b18_t29 = cpu->r[5];
    b18_t30 = b18_t29 >> 16u;
    b18_t31 = (uint32_t)(b18_t29 << 16u);
    b18_t32 = b18_t31 | b18_t30;
    cpu->r[6] = b18_t32;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C0111B6u;
    b18_t33 = cpu->r[8];
    /* Lifted SHLL16 R6 */
    b18_t34 = cpu->r[6];
    b18_t35 = (uint32_t)(b18_t34 << 16u);
    cpu->r[6] = b18_t35;
    sh4_call(cpu, b18_t33);
    sh4_check_return(cpu, 0x8C0111B6u);
    goto L_8C0111B6;
L_8C0110E0:
    /* Lifted MOV.L @(244,PC),R8  ! 0x8C0111D8 */
    b19_t0 = sh4_read32(cpu, 0x8C0111D8u);
    cpu->r[8] = b19_t0;
    /* Lifted MOV R5,R1 */
    b19_t1 = cpu->r[5];
    cpu->r[1] = b19_t1;
    /* Lifted MOV #1,R7 */
    cpu->r[7] = 0x00000001u;
    /* Lifted SUB */
    b19_t2 = cpu->r[1];
    b19_t3 = cpu->r[6];
    b19_t4 = b19_t2 - b19_t3;
    cpu->r[1] = b19_t4;
    /* Lifted MOV R1,R0 */
    b19_t5 = cpu->r[1];
    cpu->r[0] = b19_t5;
    /* Lifted MOV R9,R5 */
    b19_t6 = cpu->r[9];
    cpu->r[5] = b19_t6;
    /* Lifted SWAP.W R3,R4 */
    b19_t7 = cpu->r[3];
    b19_t8 = b19_t7 >> 16u;
    b19_t9 = (uint32_t)(b19_t7 << 16u);
    b19_t10 = b19_t9 | b19_t8;
    cpu->r[4] = b19_t10;
    /* Lifted SWAP.W R5,R6 */
    b19_t11 = cpu->r[5];
    b19_t12 = b19_t11 >> 16u;
    b19_t13 = (uint32_t)(b19_t11 << 16u);
    b19_t14 = b19_t13 | b19_t12;
    cpu->r[6] = b19_t14;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C0110F4u;
    b19_t15 = cpu->r[8];
    /* Lifted SHLL16 R6 */
    b19_t16 = cpu->r[6];
    b19_t17 = (uint32_t)(b19_t16 << 16u);
    cpu->r[6] = b19_t17;
    sh4_call(cpu, b19_t15);
    sh4_check_return(cpu, 0x8C0110F4u);
    goto L_8C0110F4;
L_8C01101A:
    /* Lifted NEG R1,R7 */
    b20_t0 = cpu->r[1];
    b20_t1 = 0x00000000u - b20_t0;
    cpu->r[7] = b20_t1;
    /* Lifted MOV R6,R0 */
    b20_t2 = cpu->r[6];
    cpu->r[0] = b20_t2;
    /* Lifted SHLD R7,R0 */
    b20_t3 = cpu->r[0];
    b20_t4 = cpu->r[7];
    b20_t5 = sh4_shld(cpu, b20_t3, b20_t4);
    cpu->r[0] = b20_t5;
    /* Lifted MOV.L @(432,PC),R7  ! 0x8C0111D4 */
    b20_t6 = sh4_read32(cpu, 0x8C0111D4u);
    cpu->r[7] = b20_t6;
    /* Lifted MOV.B @(R0,R7),R0 */
    b20_t7 = cpu->r[7];
    b20_t8 = cpu->r[0];
    b20_t9 = b20_t8 + b20_t7;
    b20_t10 = sh4_read8(cpu, b20_t9);
    b20_t11 = ((b20_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b20_t11;
    /* Lifted EXTU.B R0,R0 */
    b20_t12 = cpu->r[0];
    b20_t13 = b20_t12 & 0x000000FFu;
    cpu->r[0] = b20_t13;
    /* Lifted ADD */
    b20_t14 = cpu->r[0];
    b20_t15 = cpu->r[1];
    b20_t16 = b20_t14 + b20_t15;
    cpu->r[0] = b20_t16;
    /* Lifted NEG R0,R0 */
    b20_t17 = cpu->r[0];
    b20_t18 = 0x00000000u - b20_t17;
    cpu->r[0] = b20_t18;
    /* Lifted CMP/EQ #imm */
    b20_t19 = cpu->r[0];
    b20_t20 = (b20_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b20_t20;
    /* Lifted MOV R0,R1 */
    b20_t21 = cpu->r[0];
    cpu->r[1] = b20_t21;
    /* Lifted BT/S 0x8C011042 */
    b20_t22 = cpu->sr_t;
    /* Lifted ADD #32,R1 */
    b20_t23 = cpu->r[1];
    b20_t24 = b20_t23 + 0x00000020u;
    cpu->r[1] = b20_t24;
    if (b20_t22) goto L_8C011042;
    goto L_8C011032;
L_8C011018:
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    /* Lifted NEG R1,R7 */
    b21_t0 = cpu->r[1];
    b21_t1 = 0x00000000u - b21_t0;
    cpu->r[7] = b21_t1;
    /* Lifted MOV R6,R0 */
    b21_t2 = cpu->r[6];
    cpu->r[0] = b21_t2;
    /* Lifted SHLD R7,R0 */
    b21_t3 = cpu->r[0];
    b21_t4 = cpu->r[7];
    b21_t5 = sh4_shld(cpu, b21_t3, b21_t4);
    cpu->r[0] = b21_t5;
    /* Lifted MOV.L @(432,PC),R7  ! 0x8C0111D4 */
    b21_t6 = sh4_read32(cpu, 0x8C0111D4u);
    cpu->r[7] = b21_t6;
    /* Lifted MOV.B @(R0,R7),R0 */
    b21_t7 = cpu->r[7];
    b21_t8 = cpu->r[0];
    b21_t9 = b21_t8 + b21_t7;
    b21_t10 = sh4_read8(cpu, b21_t9);
    b21_t11 = ((b21_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b21_t11;
    /* Lifted EXTU.B R0,R0 */
    b21_t12 = cpu->r[0];
    b21_t13 = b21_t12 & 0x000000FFu;
    cpu->r[0] = b21_t13;
    /* Lifted ADD */
    b21_t14 = cpu->r[0];
    b21_t15 = cpu->r[1];
    b21_t16 = b21_t14 + b21_t15;
    cpu->r[0] = b21_t16;
    /* Lifted NEG R0,R0 */
    b21_t17 = cpu->r[0];
    b21_t18 = 0x00000000u - b21_t17;
    cpu->r[0] = b21_t18;
    /* Lifted CMP/EQ #imm */
    b21_t19 = cpu->r[0];
    b21_t20 = (b21_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b21_t20;
    /* Lifted MOV R0,R1 */
    b21_t21 = cpu->r[0];
    cpu->r[1] = b21_t21;
    /* Lifted BT/S 0x8C011042 */
    b21_t22 = cpu->sr_t;
    /* Lifted ADD #32,R1 */
    b21_t23 = cpu->r[1];
    b21_t24 = b21_t23 + 0x00000020u;
    cpu->r[1] = b21_t24;
    if (b21_t22) goto L_8C011042;
    goto L_8C011032;
L_8C011176:
    /* Lifted MOV.W @(78,PC),R1  ! 0x8C0111C8 */
    b22_t0 = sh4_read16(cpu, 0x8C0111C8u);
    b22_t1 = ((b22_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b22_t1;
    /* Lifted CMP/HI */
    b22_t2 = cpu->r[6];
    b22_t3 = cpu->r[1];
    b22_t4 = (b22_t2 > b22_t3);
    cpu->sr_t = b22_t4;
    /* Lifted MOVT R1 */
    b22_t5 = cpu->sr_t;
    b22_t6 = (uint32_t)(b22_t5 & 1u);
    cpu->r[1] = b22_t6;
    /* Lifted SHLL2 R1 */
    b22_t7 = cpu->r[1];
    b22_t8 = (uint32_t)(b22_t7 << 2u);
    cpu->r[1] = b22_t8;
    /* Lifted BRA 0x8C01101A */
    /* Lifted ADD */
    b22_t9 = cpu->r[1];
    b22_t10 = cpu->r[1];
    b22_t11 = b22_t9 + b22_t10;
    cpu->r[1] = b22_t11;
    goto L_8C01101A;
L_8C0110B6:
    /* Lifted BRA 0x8C011072 */
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    goto L_8C011072;
L_8C0110B0:
    /* Lifted CMP/HS */
    b24_t0 = cpu->r[8];
    b24_t1 = cpu->r[6];
    b24_t2 = (b24_t0 >= b24_t1);
    cpu->sr_t = b24_t2;
    /* Lifted BF/S 0x8C011072 */
    b24_t3 = cpu->sr_t;
    b24_t4 = !(b24_t3);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    if (b24_t4) goto L_8C011072;
    goto L_8C0110B6;
L_8C011152:
    /* Lifted SWAP.W R4,R4 */
    b25_t0 = cpu->r[4];
    b25_t1 = b25_t0 >> 16u;
    b25_t2 = (uint32_t)(b25_t0 << 16u);
    b25_t3 = b25_t2 | b25_t1;
    cpu->r[4] = b25_t3;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C011158u;
    b25_t4 = cpu->r[11];
    /* Lifted SWAP.W R1,R7 */
    b25_t5 = cpu->r[1];
    b25_t6 = b25_t5 >> 16u;
    b25_t7 = (uint32_t)(b25_t5 << 16u);
    b25_t8 = b25_t7 | b25_t6;
    cpu->r[7] = b25_t8;
    sh4_call(cpu, b25_t4);
    sh4_check_return(cpu, 0x8C011158u);
    goto L_8C011158;
L_8C0110C8:
    /* Lifted NEG R1,R2 */
    b26_t0 = cpu->r[1];
    b26_t1 = 0x00000000u - b26_t0;
    cpu->r[2] = b26_t1;
    /* Lifted MOV R6,R0 */
    b26_t2 = cpu->r[6];
    cpu->r[0] = b26_t2;
    /* Lifted SHLD R2,R0 */
    b26_t3 = cpu->r[0];
    b26_t4 = cpu->r[2];
    b26_t5 = sh4_shld(cpu, b26_t3, b26_t4);
    cpu->r[0] = b26_t5;
    /* Lifted MOV.L @(260,PC),R2  ! 0x8C0111D4 */
    b26_t6 = sh4_read32(cpu, 0x8C0111D4u);
    cpu->r[2] = b26_t6;
    /* Lifted MOV.B @(R0,R2),R0 */
    b26_t7 = cpu->r[2];
    b26_t8 = cpu->r[0];
    b26_t9 = b26_t8 + b26_t7;
    b26_t10 = sh4_read8(cpu, b26_t9);
    b26_t11 = ((b26_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b26_t11;
    /* Lifted EXTU.B R0,R0 */
    b26_t12 = cpu->r[0];
    b26_t13 = b26_t12 & 0x000000FFu;
    cpu->r[0] = b26_t13;
    /* Lifted ADD */
    b26_t14 = cpu->r[0];
    b26_t15 = cpu->r[1];
    b26_t16 = b26_t14 + b26_t15;
    cpu->r[0] = b26_t16;
    /* Lifted NEG R0,R0 */
    b26_t17 = cpu->r[0];
    b26_t18 = 0x00000000u - b26_t17;
    cpu->r[0] = b26_t18;
    /* Lifted CMP/EQ #imm */
    b26_t19 = cpu->r[0];
    b26_t20 = (b26_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b26_t20;
    /* Lifted MOV R0,R2 */
    b26_t21 = cpu->r[0];
    cpu->r[2] = b26_t21;
    /* Lifted BF/S 0x8C011194 */
    b26_t22 = cpu->sr_t;
    b26_t23 = !(b26_t22);
    /* Lifted ADD #32,R2 */
    b26_t24 = cpu->r[2];
    b26_t25 = b26_t24 + 0x00000020u;
    cpu->r[2] = b26_t25;
    if (b26_t23) goto L_8C011194;
    goto L_8C0110E0;
L_8C011190:
    /* Lifted BRA 0x8C0110C8 */
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    goto L_8C0110C8;
L_8C0111B6:
    /* Lifted SWAP.W R4,R4 */
    b28_t0 = cpu->r[4];
    b28_t1 = b28_t0 >> 16u;
    b28_t2 = (uint32_t)(b28_t0 << 16u);
    b28_t3 = b28_t2 | b28_t1;
    cpu->r[4] = b28_t3;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C0111BCu;
    b28_t4 = cpu->r[8];
    /* Lifted SWAP.W R1,R7 */
    b28_t5 = cpu->r[1];
    b28_t6 = b28_t5 >> 16u;
    b28_t7 = (uint32_t)(b28_t5 << 16u);
    b28_t8 = b28_t7 | b28_t6;
    cpu->r[7] = b28_t8;
    sh4_call(cpu, b28_t4);
    sh4_check_return(cpu, 0x8C0111BCu);
    goto L_8C0111BC;
L_8C0110F4:
    /* Lifted SWAP.W R4,R4 */
    b29_t0 = cpu->r[4];
    b29_t1 = b29_t0 >> 16u;
    b29_t2 = (uint32_t)(b29_t0 << 16u);
    b29_t3 = b29_t2 | b29_t1;
    cpu->r[4] = b29_t3;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C0110FAu;
    b29_t4 = cpu->r[8];
    /* Lifted SWAP.W R1,R3 */
    b29_t5 = cpu->r[1];
    b29_t6 = b29_t5 >> 16u;
    b29_t7 = (uint32_t)(b29_t5 << 16u);
    b29_t8 = b29_t7 | b29_t6;
    cpu->r[3] = b29_t8;
    sh4_call(cpu, b29_t4);
    sh4_check_return(cpu, 0x8C0110FAu);
    goto L_8C0110FA;
L_8C011042:
    /* Lifted MOV.L @(404,PC),R7  ! 0x8C0111D8 */
    b30_t0 = sh4_read32(cpu, 0x8C0111D8u);
    cpu->r[7] = b30_t0;
    /* Lifted MOV R2,R0 */
    b30_t1 = cpu->r[2];
    cpu->r[0] = b30_t1;
    /* Lifted MOV R9,R5 */
    b30_t2 = cpu->r[9];
    cpu->r[5] = b30_t2;
    /* Lifted SWAP.W R3,R4 */
    b30_t3 = cpu->r[3];
    b30_t4 = b30_t3 >> 16u;
    b30_t5 = (uint32_t)(b30_t3 << 16u);
    b30_t6 = b30_t5 | b30_t4;
    cpu->r[4] = b30_t6;
    /* Lifted SWAP.W R5,R6 */
    b30_t7 = cpu->r[5];
    b30_t8 = b30_t7 >> 16u;
    b30_t9 = (uint32_t)(b30_t7 << 16u);
    b30_t10 = b30_t9 | b30_t8;
    cpu->r[6] = b30_t10;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C011050u;
    b30_t11 = cpu->r[7];
    /* Lifted SHLL16 R6 */
    b30_t12 = cpu->r[6];
    b30_t13 = (uint32_t)(b30_t12 << 16u);
    cpu->r[6] = b30_t13;
    sh4_call(cpu, b30_t11);
    sh4_check_return(cpu, 0x8C011050u);
    goto L_8C011050;
L_8C011032:
    /* Lifted SHLD R1,R5 */
    b31_t0 = cpu->r[5];
    b31_t1 = cpu->r[1];
    b31_t2 = sh4_shld(cpu, b31_t0, b31_t1);
    cpu->r[5] = b31_t2;
    /* Lifted MOV R8,R2 */
    b31_t3 = cpu->r[8];
    cpu->r[2] = b31_t3;
    /* Lifted SHLD R0,R2 */
    b31_t4 = cpu->r[2];
    b31_t5 = cpu->r[0];
    b31_t6 = sh4_shld(cpu, b31_t4, b31_t5);
    cpu->r[2] = b31_t6;
    /* Lifted MOV R6,R9 */
    b31_t7 = cpu->r[6];
    cpu->r[9] = b31_t7;
    /* Lifted MOV R8,R3 */
    b31_t8 = cpu->r[8];
    cpu->r[3] = b31_t8;
    /* Lifted SHLD R1,R9 */
    b31_t9 = cpu->r[9];
    b31_t10 = cpu->r[1];
    b31_t11 = sh4_shld(cpu, b31_t9, b31_t10);
    cpu->r[9] = b31_t11;
    /* Lifted OR R5,R2 */
    b31_t12 = cpu->r[2];
    b31_t13 = cpu->r[5];
    b31_t14 = b31_t12 | b31_t13;
    cpu->r[2] = b31_t14;
    /* Lifted SHLD R1,R3 */
    b31_t15 = cpu->r[3];
    b31_t16 = cpu->r[1];
    b31_t17 = sh4_shld(cpu, b31_t15, b31_t16);
    cpu->r[3] = b31_t17;
    /* Lifted MOV.L @(404,PC),R7  ! 0x8C0111D8 */
    b31_t18 = sh4_read32(cpu, 0x8C0111D8u);
    cpu->r[7] = b31_t18;
    /* Lifted MOV R2,R0 */
    b31_t19 = cpu->r[2];
    cpu->r[0] = b31_t19;
    /* Lifted MOV R9,R5 */
    b31_t20 = cpu->r[9];
    cpu->r[5] = b31_t20;
    /* Lifted SWAP.W R3,R4 */
    b31_t21 = cpu->r[3];
    b31_t22 = b31_t21 >> 16u;
    b31_t23 = (uint32_t)(b31_t21 << 16u);
    b31_t24 = b31_t23 | b31_t22;
    cpu->r[4] = b31_t24;
    /* Lifted SWAP.W R5,R6 */
    b31_t25 = cpu->r[5];
    b31_t26 = b31_t25 >> 16u;
    b31_t27 = (uint32_t)(b31_t25 << 16u);
    b31_t28 = b31_t27 | b31_t26;
    cpu->r[6] = b31_t28;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C011050u;
    b31_t29 = cpu->r[7];
    /* Lifted SHLL16 R6 */
    b31_t30 = cpu->r[6];
    b31_t31 = (uint32_t)(b31_t30 << 16u);
    cpu->r[6] = b31_t31;
    sh4_call(cpu, b31_t29);
    sh4_check_return(cpu, 0x8C011050u);
    goto L_8C011050;
L_8C011072:
    /* Lifted MOV R7,R1 */
    b32_t0 = cpu->r[7];
    cpu->r[1] = b32_t0;
    /* Lifted LDS.L @R15+,PR */
    b32_t1 = cpu->r[15];
    b32_t2 = sh4_read32(cpu, b32_t1);
    cpu->pr = b32_t2;
    b32_t3 = b32_t1 + 0x00000004u;
    cpu->r[15] = b32_t3;
    /* Lifted MOV.L @R15+,R11 */
    b32_t4 = cpu->r[15];
    b32_t5 = sh4_read32(cpu, b32_t4);
    cpu->r[11] = b32_t5;
    b32_t6 = b32_t4 + 0x00000004u;
    cpu->r[15] = b32_t6;
    /* Lifted MOV.L @R15+,R10 */
    b32_t7 = cpu->r[15];
    b32_t8 = sh4_read32(cpu, b32_t7);
    cpu->r[10] = b32_t8;
    b32_t9 = b32_t7 + 0x00000004u;
    cpu->r[15] = b32_t9;
    /* Lifted MOV.L @R15+,R9 */
    b32_t10 = cpu->r[15];
    b32_t11 = sh4_read32(cpu, b32_t10);
    cpu->r[9] = b32_t11;
    b32_t12 = b32_t10 + 0x00000004u;
    cpu->r[15] = b32_t12;
    /* Lifted RTS */
    b32_t13 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b32_t14 = cpu->r[15];
    b32_t15 = sh4_read32(cpu, b32_t14);
    cpu->r[8] = b32_t15;
    b32_t16 = b32_t14 + 0x00000004u;
    cpu->r[15] = b32_t16;
    cpu->pc = b32_t13;
    return;
L_8C011158:
    /* Lifted OR R1,R7 */
    b33_t0 = cpu->r[7];
    b33_t1 = cpu->r[1];
    b33_t2 = b33_t0 | b33_t1;
    cpu->r[7] = b33_t2;
    /* Lifted DMULU.L R7,R9 */
    b33_t3 = cpu->r[9];
    b33_t4 = cpu->r[7];
    b33_t5 = (uint32_t)(((uint64_t)b33_t3 * b33_t4) >> 32);
    b33_t6 = (uint32_t)((uint64_t)b33_t3 * b33_t4);
    cpu->mach = b33_t5;
    cpu->macl = b33_t6;
    /* Lifted STS MACL,R1 */
    b33_t7 = cpu->macl;
    cpu->r[1] = b33_t7;
    /* Lifted STS MACH,R6 */
    b33_t8 = cpu->mach;
    cpu->r[6] = b33_t8;
    /* Lifted CMP/HS */
    b33_t9 = cpu->r[0];
    b33_t10 = cpu->r[6];
    b33_t11 = (b33_t9 >= b33_t10);
    cpu->sr_t = b33_t11;
    /* Lifted BF */
    b33_t12 = cpu->sr_t;
    b33_t13 = !(b33_t12);
    if (b33_t13) goto L_8C01116E;
    goto L_8C011164;
L_8C0111BC:
    /* Lifted OR R1,R7 */
    b34_t0 = cpu->r[7];
    b34_t1 = cpu->r[1];
    b34_t2 = b34_t0 | b34_t1;
    cpu->r[7] = b34_t2;
    /* Lifted BRA 0x8C0110E8 */
    /* Lifted MOV R0,R1 */
    b34_t3 = cpu->r[0];
    cpu->r[1] = b34_t3;
    goto L_8C0110E8;
L_8C0110FA:
    /* Lifted OR R1,R3 */
    b35_t0 = cpu->r[3];
    b35_t1 = cpu->r[1];
    b35_t2 = b35_t0 | b35_t1;
    cpu->r[3] = b35_t2;
    /* Lifted MOV R7,R1 */
    b35_t3 = cpu->r[7];
    cpu->r[1] = b35_t3;
    /* Lifted MOV R3,R0 */
    b35_t4 = cpu->r[3];
    cpu->r[0] = b35_t4;
    /* Lifted LDS.L @R15+,PR */
    b35_t5 = cpu->r[15];
    b35_t6 = sh4_read32(cpu, b35_t5);
    cpu->pr = b35_t6;
    b35_t7 = b35_t5 + 0x00000004u;
    cpu->r[15] = b35_t7;
    /* Lifted MOV.L @R15+,R11 */
    b35_t8 = cpu->r[15];
    b35_t9 = sh4_read32(cpu, b35_t8);
    cpu->r[11] = b35_t9;
    b35_t10 = b35_t8 + 0x00000004u;
    cpu->r[15] = b35_t10;
    /* Lifted MOV.L @R15+,R10 */
    b35_t11 = cpu->r[15];
    b35_t12 = sh4_read32(cpu, b35_t11);
    cpu->r[10] = b35_t12;
    b35_t13 = b35_t11 + 0x00000004u;
    cpu->r[15] = b35_t13;
    /* Lifted MOV.L @R15+,R9 */
    b35_t14 = cpu->r[15];
    b35_t15 = sh4_read32(cpu, b35_t14);
    cpu->r[9] = b35_t15;
    b35_t16 = b35_t14 + 0x00000004u;
    cpu->r[15] = b35_t16;
    /* Lifted RTS */
    b35_t17 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b35_t18 = cpu->r[15];
    b35_t19 = sh4_read32(cpu, b35_t18);
    cpu->r[8] = b35_t19;
    b35_t20 = b35_t18 + 0x00000004u;
    cpu->r[15] = b35_t20;
    cpu->pc = b35_t17;
    return;
L_8C011050:
    /* Lifted SWAP.W R4,R4 */
    b36_t0 = cpu->r[4];
    b36_t1 = b36_t0 >> 16u;
    b36_t2 = (uint32_t)(b36_t0 << 16u);
    b36_t3 = b36_t2 | b36_t1;
    cpu->r[4] = b36_t3;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C011056u;
    b36_t4 = cpu->r[7];
    /* Lifted SWAP.W R1,R3 */
    b36_t5 = cpu->r[1];
    b36_t6 = b36_t5 >> 16u;
    b36_t7 = (uint32_t)(b36_t5 << 16u);
    b36_t8 = b36_t7 | b36_t6;
    cpu->r[3] = b36_t8;
    sh4_call(cpu, b36_t4);
    sh4_check_return(cpu, 0x8C011056u);
    goto L_8C011056;
L_8C01116E:
    /* Lifted MOV R7,R0 */
    b37_t0 = cpu->r[7];
    cpu->r[0] = b37_t0;
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted BRA 0x8C011072 */
    /* Lifted ADD #-1,R0 */
    b37_t1 = cpu->r[0];
    b37_t2 = b37_t1 + 0xFFFFFFFFu;
    cpu->r[0] = b37_t2;
    goto L_8C011072;
L_8C011164:
    /* Lifted SHLD R3,R8 */
    b38_t0 = cpu->r[8];
    b38_t1 = cpu->r[3];
    b38_t2 = sh4_shld(cpu, b38_t0, b38_t1);
    cpu->r[8] = b38_t2;
    /* Lifted CMP/HS */
    b38_t3 = cpu->r[8];
    b38_t4 = cpu->r[1];
    b38_t5 = (b38_t3 >= b38_t4);
    cpu->sr_t = b38_t5;
    /* Lifted BT/S 0x8C0111C2 */
    b38_t6 = cpu->sr_t;
    /* Lifted CMP/EQ */
    b38_t7 = cpu->r[0];
    b38_t8 = cpu->r[6];
    b38_t9 = (b38_t7 == b38_t8);
    cpu->sr_t = b38_t9;
    if (b38_t6) goto L_8C0111C2;
    goto L_8C01116C;
L_8C0110E8:
    /* Lifted MOV R1,R0 */
    b39_t0 = cpu->r[1];
    cpu->r[0] = b39_t0;
    /* Lifted MOV R9,R5 */
    b39_t1 = cpu->r[9];
    cpu->r[5] = b39_t1;
    /* Lifted SWAP.W R3,R4 */
    b39_t2 = cpu->r[3];
    b39_t3 = b39_t2 >> 16u;
    b39_t4 = (uint32_t)(b39_t2 << 16u);
    b39_t5 = b39_t4 | b39_t3;
    cpu->r[4] = b39_t5;
    /* Lifted SWAP.W R5,R6 */
    b39_t6 = cpu->r[5];
    b39_t7 = b39_t6 >> 16u;
    b39_t8 = (uint32_t)(b39_t6 << 16u);
    b39_t9 = b39_t8 | b39_t7;
    cpu->r[6] = b39_t9;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C0110F4u;
    b39_t10 = cpu->r[8];
    /* Lifted SHLL16 R6 */
    b39_t11 = cpu->r[6];
    b39_t12 = (uint32_t)(b39_t11 << 16u);
    cpu->r[6] = b39_t12;
    sh4_call(cpu, b39_t10);
    sh4_check_return(cpu, 0x8C0110F4u);
    goto L_8C0110F4;
L_8C011056:
    /* Lifted OR R1,R3 */
    b40_t0 = cpu->r[3];
    b40_t1 = cpu->r[1];
    b40_t2 = b40_t0 | b40_t1;
    cpu->r[3] = b40_t2;
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    /* Lifted MOV R3,R0 */
    b40_t3 = cpu->r[3];
    cpu->r[0] = b40_t3;
    /* Lifted MOV R7,R1 */
    b40_t4 = cpu->r[7];
    cpu->r[1] = b40_t4;
    /* Lifted LDS.L @R15+,PR */
    b40_t5 = cpu->r[15];
    b40_t6 = sh4_read32(cpu, b40_t5);
    cpu->pr = b40_t6;
    b40_t7 = b40_t5 + 0x00000004u;
    cpu->r[15] = b40_t7;
    /* Lifted MOV.L @R15+,R11 */
    b40_t8 = cpu->r[15];
    b40_t9 = sh4_read32(cpu, b40_t8);
    cpu->r[11] = b40_t9;
    b40_t10 = b40_t8 + 0x00000004u;
    cpu->r[15] = b40_t10;
    /* Lifted MOV.L @R15+,R10 */
    b40_t11 = cpu->r[15];
    b40_t12 = sh4_read32(cpu, b40_t11);
    cpu->r[10] = b40_t12;
    b40_t13 = b40_t11 + 0x00000004u;
    cpu->r[15] = b40_t13;
    /* Lifted MOV.L @R15+,R9 */
    b40_t14 = cpu->r[15];
    b40_t15 = sh4_read32(cpu, b40_t14);
    cpu->r[9] = b40_t15;
    b40_t16 = b40_t14 + 0x00000004u;
    cpu->r[15] = b40_t16;
    /* Lifted RTS */
    b40_t17 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b40_t18 = cpu->r[15];
    b40_t19 = sh4_read32(cpu, b40_t18);
    cpu->r[8] = b40_t19;
    b40_t20 = b40_t18 + 0x00000004u;
    cpu->r[15] = b40_t20;
    cpu->pc = b40_t17;
    return;
L_8C0111C2:
    /* Lifted MOV R7,R0 */
    b41_t0 = cpu->r[7];
    cpu->r[0] = b41_t0;
    /* Lifted BRA 0x8C011072 */
    /* Lifted MOV #0,R7 */
    cpu->r[7] = 0x00000000u;
    goto L_8C011072;
L_8C01116C:
    /* Lifted BF */
    b42_t0 = cpu->sr_t;
    b42_t1 = !(b42_t0);
    if (b42_t1) goto L_8C0111C2;
    goto L_8C01116E;
}
