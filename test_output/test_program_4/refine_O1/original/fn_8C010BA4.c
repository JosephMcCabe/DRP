/* sh4_fn_8C010BA4 - ___divdi3 - 0x8C010BA4..0x8C010D90 (246 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010BA4(CPUState* cpu) {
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
    uint8_t b0_t19;
    uint8_t b0_t20;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint8_t b1_t2;
    uint8_t b1_t3;
    uint32_t b1_t4;
    uint32_t b2_t0;
    uint8_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint8_t b2_t4;
    uint32_t b2_t5;
    uint8_t b2_t6;
    uint8_t b2_t7;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint8_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint8_t b3_t6;
    uint8_t b3_t7;
    uint32_t b3_t8;
    uint32_t b4_t0;
    uint8_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint8_t b4_t4;
    uint32_t b4_t5;
    uint8_t b4_t6;
    uint8_t b4_t7;
    uint32_t b4_t8;
    uint8_t b4_t9;
    uint32_t b4_t10;
    uint32_t b4_t11;
    uint8_t b4_t12;
    uint32_t b4_t13;
    uint8_t b4_t14;
    uint8_t b4_t15;
    uint32_t b4_t16;
    uint32_t b4_t17;
    uint32_t b4_t18;
    uint32_t b4_t19;
    uint32_t b4_t20;
    uint32_t b4_t21;
    uint8_t b4_t22;
    uint32_t b4_t23;
    uint32_t b4_t24;
    uint8_t b4_t25;
    uint8_t b4_t26;
    uint32_t b4_t27;
    uint32_t b5_t0;
    uint8_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint8_t b5_t4;
    uint32_t b5_t5;
    uint8_t b5_t6;
    uint8_t b5_t7;
    uint32_t b5_t8;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint8_t b6_t2;
    uint8_t b6_t3;
    uint8_t b6_t4;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint8_t b7_t2;
    uint8_t b7_t3;
    uint8_t b7_t4;
    uint32_t b7_t5;
    uint32_t b7_t6;
    uint32_t b7_t7;
    uint8_t b7_t8;
    uint32_t b8_t0;
    uint8_t b8_t1;
    uint8_t b8_t2;
    uint32_t b8_t3;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint8_t b9_t3;
    uint8_t b9_t4;
    uint8_t b9_t5;
    uint32_t b9_t6;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint8_t b10_t3;
    uint32_t b10_t4;
    uint8_t b10_t5;
    uint32_t b10_t6;
    uint8_t b11_t0;
    uint8_t b11_t1;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint8_t b12_t3;
    uint8_t b12_t4;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;
    uint32_t b13_t3;
    uint8_t b13_t4;
    uint8_t b13_t5;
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
    uint32_t b13_t17;
    uint32_t b13_t18;
    uint32_t b13_t19;
    uint32_t b13_t20;
    uint32_t b13_t21;
    uint32_t b13_t22;
    uint32_t b13_t23;
    uint32_t b13_t24;
    uint32_t b13_t25;
    uint32_t b13_t26;
    uint32_t b13_t27;
    uint32_t b13_t28;
    uint32_t b13_t29;
    uint32_t b13_t30;
    uint8_t b13_t31;
    uint32_t b13_t32;
    uint8_t b13_t33;
    uint32_t b13_t34;
    uint32_t b13_t35;
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint32_t b14_t2;
    uint8_t b14_t3;
    uint8_t b14_t4;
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
    uint32_t b16_t0;
    uint8_t b16_t1;
    uint32_t b16_t2;
    uint32_t b16_t3;
    uint8_t b16_t4;
    uint32_t b16_t5;
    uint8_t b16_t6;
    uint8_t b16_t7;
    uint32_t b16_t8;
    uint8_t b16_t9;
    uint32_t b16_t10;
    uint32_t b16_t11;
    uint8_t b16_t12;
    uint32_t b16_t13;
    uint8_t b16_t14;
    uint8_t b16_t15;
    uint32_t b16_t16;
    uint32_t b16_t17;
    uint32_t b16_t18;
    uint32_t b16_t19;
    uint32_t b16_t20;
    uint32_t b16_t21;
    uint32_t b16_t22;
    uint32_t b16_t23;
    uint32_t b16_t24;
    uint32_t b16_t25;
    uint32_t b16_t26;
    uint32_t b16_t27;
    uint32_t b16_t28;
    uint32_t b16_t29;
    uint32_t b16_t30;
    uint32_t b16_t31;
    uint32_t b16_t32;
    uint32_t b16_t33;
    uint32_t b16_t34;
    uint32_t b17_t0;
    uint32_t b17_t1;
    uint32_t b17_t2;
    uint8_t b17_t3;
    uint8_t b17_t4;
    uint8_t b17_t5;
    uint32_t b18_t0;
    uint32_t b18_t1;
    uint32_t b18_t2;
    uint32_t b18_t3;
    uint8_t b18_t4;
    uint8_t b18_t5;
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
    uint8_t b18_t32;
    uint32_t b18_t33;
    uint8_t b18_t34;
    uint8_t b18_t35;
    uint32_t b18_t36;
    uint32_t b18_t37;
    uint32_t b19_t0;
    uint32_t b19_t1;
    uint32_t b19_t2;
    uint8_t b19_t3;
    uint8_t b19_t4;
    uint32_t b21_t0;
    uint32_t b21_t1;
    uint8_t b21_t2;
    uint8_t b21_t3;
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
    uint32_t b22_t10;
    uint32_t b22_t11;
    uint32_t b22_t12;
    uint32_t b22_t13;
    uint32_t b22_t14;
    uint32_t b22_t15;
    uint32_t b22_t16;
    uint32_t b22_t17;
    uint32_t b22_t18;
    uint32_t b22_t19;
    uint32_t b22_t20;
    uint32_t b22_t21;
    uint32_t b22_t22;
    uint32_t b22_t23;
    uint32_t b22_t24;
    uint32_t b22_t25;
    uint32_t b22_t26;
    uint32_t b22_t27;
    uint32_t b22_t28;
    uint32_t b22_t29;
    uint32_t b22_t30;
    uint32_t b22_t31;
    uint32_t b22_t32;
    uint32_t b22_t33;
    uint32_t b22_t34;
    uint32_t b22_t35;
    uint32_t b22_t36;
    uint32_t b22_t37;
    uint32_t b22_t38;
    uint32_t b22_t39;
    uint32_t b22_t40;
    uint32_t b23_t0;
    uint32_t b23_t1;
    uint32_t b23_t2;
    uint32_t b23_t3;
    uint32_t b23_t4;
    uint32_t b23_t5;
    uint32_t b23_t6;
    uint32_t b23_t7;
    uint32_t b23_t8;
    uint32_t b23_t9;
    uint32_t b23_t10;
    uint32_t b23_t11;
    uint32_t b23_t12;
    uint32_t b23_t13;
    uint32_t b23_t14;
    uint32_t b23_t15;
    uint32_t b23_t16;
    uint32_t b23_t17;
    uint32_t b23_t18;
    uint32_t b23_t19;
    uint8_t b23_t20;
    uint32_t b23_t21;
    uint8_t b23_t22;
    uint8_t b23_t23;
    uint32_t b23_t24;
    uint32_t b23_t25;
    uint32_t b24_t0;
    uint32_t b24_t1;
    uint32_t b24_t2;
    uint32_t b24_t3;
    uint32_t b24_t4;
    uint32_t b24_t5;
    uint32_t b24_t6;
    uint32_t b24_t7;
    uint32_t b24_t8;
    uint32_t b24_t9;
    uint32_t b24_t10;
    uint32_t b24_t11;
    uint32_t b24_t12;
    uint32_t b24_t13;
    uint32_t b24_t14;
    uint32_t b24_t15;
    uint32_t b24_t16;
    uint32_t b24_t17;
    uint32_t b24_t18;
    uint32_t b24_t19;
    uint8_t b24_t20;
    uint32_t b24_t21;
    uint8_t b24_t22;
    uint8_t b24_t23;
    uint32_t b24_t24;
    uint32_t b24_t25;
    uint32_t b25_t0;
    uint32_t b25_t1;
    uint32_t b25_t2;
    uint8_t b25_t3;
    uint8_t b25_t4;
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
    uint32_t b26_t20;
    uint32_t b26_t21;
    uint32_t b26_t22;
    uint32_t b26_t23;
    uint32_t b26_t24;
    uint32_t b26_t25;
    uint32_t b26_t26;
    uint32_t b26_t27;
    uint32_t b26_t28;
    uint32_t b26_t29;
    uint32_t b26_t30;
    uint32_t b26_t31;
    uint32_t b26_t32;
    uint32_t b26_t33;
    uint32_t b27_t0;
    uint32_t b27_t1;
    uint32_t b27_t2;
    uint32_t b27_t3;
    uint32_t b27_t4;
    uint32_t b27_t5;
    uint32_t b27_t6;
    uint32_t b27_t7;
    uint32_t b27_t8;
    uint32_t b27_t9;
    uint32_t b27_t10;
    uint32_t b27_t11;
    uint32_t b27_t12;
    uint32_t b27_t13;
    uint32_t b27_t14;
    uint32_t b27_t15;
    uint32_t b27_t16;
    uint32_t b27_t17;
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
    uint8_t b28_t20;
    uint32_t b28_t21;
    uint8_t b28_t22;
    uint32_t b28_t23;
    uint32_t b28_t24;
    uint32_t b29_t0;
    uint32_t b29_t1;
    uint32_t b29_t2;
    uint32_t b29_t3;
    uint32_t b29_t4;
    uint32_t b29_t5;
    uint32_t b29_t6;
    uint32_t b29_t7;
    uint32_t b29_t8;
    uint32_t b29_t9;
    uint32_t b29_t10;
    uint32_t b29_t11;
    uint32_t b29_t12;
    uint32_t b29_t13;
    uint32_t b29_t14;
    uint32_t b29_t15;
    uint32_t b29_t16;
    uint32_t b29_t17;
    uint32_t b29_t18;
    uint32_t b29_t19;
    uint8_t b29_t20;
    uint32_t b29_t21;
    uint8_t b29_t22;
    uint32_t b29_t23;
    uint32_t b29_t24;
    uint32_t b30_t0;
    uint32_t b30_t1;
    uint32_t b30_t2;
    uint32_t b30_t3;
    uint8_t b30_t4;
    uint8_t b30_t5;
    uint32_t b30_t6;
    uint32_t b30_t7;
    uint32_t b30_t8;
    uint32_t b30_t9;
    uint32_t b30_t10;
    uint32_t b30_t11;
    uint32_t b32_t0;
    uint32_t b32_t1;
    uint8_t b32_t2;
    uint8_t b32_t3;
    uint8_t b32_t4;
    uint32_t b33_t0;
    uint32_t b33_t1;
    uint32_t b33_t2;
    uint32_t b33_t3;
    uint32_t b33_t4;
    uint32_t b33_t5;
    uint32_t b33_t6;
    uint32_t b33_t7;
    uint32_t b33_t8;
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
    uint8_t b34_t20;
    uint32_t b34_t21;
    uint8_t b34_t22;
    uint8_t b34_t23;
    uint32_t b34_t24;
    uint32_t b34_t25;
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
    uint32_t b37_t3;
    uint32_t b37_t4;
    uint32_t b37_t5;
    uint32_t b37_t6;
    uint32_t b37_t7;
    uint32_t b37_t8;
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
    uint32_t b38_t12;
    uint32_t b38_t13;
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
    uint32_t b39_t13;
    uint32_t b39_t14;
    uint32_t b39_t15;
    uint32_t b39_t16;
    uint32_t b39_t17;
    uint32_t b39_t18;
    uint32_t b39_t19;
    uint32_t b39_t20;
    uint32_t b39_t21;
    uint32_t b39_t22;
    uint32_t b39_t23;
    uint32_t b39_t24;
    uint32_t b39_t25;
    uint32_t b39_t26;
    uint32_t b39_t27;
    uint32_t b39_t28;
    uint32_t b39_t29;
    uint32_t b40_t0;
    uint32_t b40_t1;
    uint32_t b40_t2;
    uint8_t b40_t3;
    uint32_t b40_t4;
    uint8_t b40_t5;
    uint32_t b40_t6;
    uint32_t b41_t0;
    uint32_t b41_t1;
    uint32_t b41_t2;
    uint32_t b41_t3;
    uint32_t b41_t4;
    uint32_t b41_t5;
    uint32_t b41_t6;
    uint32_t b41_t7;
    uint32_t b41_t8;
    uint32_t b41_t9;
    uint32_t b41_t10;
    uint8_t b41_t11;
    uint8_t b41_t12;
    uint8_t b41_t13;
    uint32_t b41_t14;
    uint32_t b42_t0;
    uint32_t b42_t1;
    uint32_t b42_t2;
    uint32_t b42_t3;
    uint32_t b43_t0;
    uint32_t b43_t1;
    uint32_t b43_t2;
    uint32_t b43_t3;
    uint32_t b44_t0;
    uint32_t b44_t1;
    uint32_t b44_t2;
    uint32_t b44_t3;
    uint32_t b44_t4;
    uint32_t b44_t5;
    uint32_t b44_t6;
    uint32_t b44_t7;
    uint32_t b44_t8;
    uint32_t b45_t0;
    uint32_t b45_t1;
    uint32_t b46_t0;
    uint32_t b46_t1;
    uint32_t b46_t2;
    uint32_t b46_t3;
    uint32_t b46_t4;
    uint32_t b46_t5;
    uint8_t b46_t6;
    uint8_t b46_t7;
    uint32_t b46_t8;
    uint32_t b46_t9;
    uint8_t b46_t10;
    uint32_t b47_t0;
    uint32_t b47_t1;
    uint32_t b47_t2;
    uint32_t b47_t3;
    uint32_t b47_t4;
    uint32_t b47_t5;
    uint32_t b47_t6;
    uint32_t b47_t7;
    uint32_t b47_t8;
    uint32_t b47_t9;
    uint32_t b47_t10;
    uint32_t b47_t11;
    uint32_t b47_t12;
    uint32_t b48_t0;
    uint32_t b48_t1;
    uint32_t b48_t2;
    uint32_t b48_t3;
    uint32_t b49_t0;
    uint8_t b50_t0;
    uint8_t b50_t1;
    uint32_t b51_t0;
    uint32_t b51_t1;
    uint32_t b51_t2;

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
    /* Lifted STS.L PR,@-R15 */
    b0_t15 = cpu->r[15];
    b0_t16 = b0_t15 - 0x00000004u;
    b0_t17 = cpu->pr;
    sh4_write32(cpu, b0_t16, b0_t17);
    cpu->r[15] = b0_t16;
    /* Lifted CMP/PZ */
    b0_t18 = cpu->r[5];
    b0_t19 = ((int32_t)b0_t18 >= 0);
    cpu->sr_t = b0_t19;
    /* Lifted BT */
    b0_t20 = cpu->sr_t;
    if (b0_t20) goto L_8C010BB8;
    goto L_8C010BB4;
L_8C010BB8:
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted MOV R5,R1 */
    b1_t0 = cpu->r[5];
    cpu->r[1] = b1_t0;
    /* Lifted CMP/PZ */
    b1_t1 = cpu->r[7];
    b1_t2 = ((int32_t)b1_t1 >= 0);
    cpu->sr_t = b1_t2;
    /* Lifted BT/S 0x8C010BCA */
    b1_t3 = cpu->sr_t;
    /* Lifted MOV R7,R2 */
    b1_t4 = cpu->r[7];
    cpu->r[2] = b1_t4;
    if (b1_t3) goto L_8C010BCA;
    goto L_8C010BC2;
L_8C010BB4:
    /* Lifted BRA 0x8C010CCE */
    /* Lifted NEGC R4,R4 */
    b2_t0 = cpu->r[4];
    b2_t1 = cpu->sr_t;
    b2_t2 = (uint32_t)(b2_t1 & 1u);
    b2_t3 = 0x00000000u - b2_t0;
    b2_t4 = (b2_t0 > 0x00000000u);
    b2_t5 = b2_t3 - b2_t2;
    b2_t6 = (b2_t2 > b2_t3);
    cpu->r[4] = b2_t5;
    b2_t7 = (uint8_t)(b2_t4 | b2_t6);
    cpu->sr_t = b2_t7;
    goto L_8C010CCE;
L_8C010BCA:
    /* Lifted TST R2,R2 */
    b3_t0 = cpu->r[2];
    b3_t1 = cpu->r[2];
    b3_t2 = b3_t0 & b3_t1;
    b3_t3 = (b3_t2 == 0x00000000u);
    cpu->sr_t = b3_t3;
    /* Lifted MOV R6,R7 */
    b3_t4 = cpu->r[6];
    cpu->r[7] = b3_t4;
    /* Lifted MOV R4,R9 */
    b3_t5 = cpu->r[4];
    cpu->r[9] = b3_t5;
    /* Lifted BF/S 0x8C010C2E */
    b3_t6 = cpu->sr_t;
    b3_t7 = !(b3_t6);
    /* Lifted MOV R1,R3 */
    b3_t8 = cpu->r[1];
    cpu->r[3] = b3_t8;
    if (b3_t7) goto L_8C010C2E;
    goto L_8C010BD4;
L_8C010BC2:
    /* Lifted NEGC R6,R6 */
    b4_t0 = cpu->r[6];
    b4_t1 = cpu->sr_t;
    b4_t2 = (uint32_t)(b4_t1 & 1u);
    b4_t3 = 0x00000000u - b4_t0;
    b4_t4 = (b4_t0 > 0x00000000u);
    b4_t5 = b4_t3 - b4_t2;
    b4_t6 = (b4_t2 > b4_t3);
    cpu->r[6] = b4_t5;
    b4_t7 = (uint8_t)(b4_t4 | b4_t6);
    cpu->sr_t = b4_t7;
    /* Lifted NEGC R7,R7 */
    b4_t8 = cpu->r[7];
    b4_t9 = cpu->sr_t;
    b4_t10 = (uint32_t)(b4_t9 & 1u);
    b4_t11 = 0x00000000u - b4_t8;
    b4_t12 = (b4_t8 > 0x00000000u);
    b4_t13 = b4_t11 - b4_t10;
    b4_t14 = (b4_t10 > b4_t11);
    cpu->r[7] = b4_t13;
    b4_t15 = (uint8_t)(b4_t12 | b4_t14);
    cpu->sr_t = b4_t15;
    /* Lifted NOT R8,R8 */
    b4_t16 = cpu->r[8];
    b4_t17 = b4_t16 ^ 0xFFFFFFFFu;
    cpu->r[8] = b4_t17;
    /* Lifted MOV R7,R2 */
    b4_t18 = cpu->r[7];
    cpu->r[2] = b4_t18;
    /* Lifted TST R2,R2 */
    b4_t19 = cpu->r[2];
    b4_t20 = cpu->r[2];
    b4_t21 = b4_t19 & b4_t20;
    b4_t22 = (b4_t21 == 0x00000000u);
    cpu->sr_t = b4_t22;
    /* Lifted MOV R6,R7 */
    b4_t23 = cpu->r[6];
    cpu->r[7] = b4_t23;
    /* Lifted MOV R4,R9 */
    b4_t24 = cpu->r[4];
    cpu->r[9] = b4_t24;
    /* Lifted BF/S 0x8C010C2E */
    b4_t25 = cpu->sr_t;
    b4_t26 = !(b4_t25);
    /* Lifted MOV R1,R3 */
    b4_t27 = cpu->r[1];
    cpu->r[3] = b4_t27;
    if (b4_t26) goto L_8C010C2E;
    goto L_8C010BD4;
L_8C010CCE:
    /* Lifted NEGC R5,R5 */
    b5_t0 = cpu->r[5];
    b5_t1 = cpu->sr_t;
    b5_t2 = (uint32_t)(b5_t1 & 1u);
    b5_t3 = 0x00000000u - b5_t0;
    b5_t4 = (b5_t0 > 0x00000000u);
    b5_t5 = b5_t3 - b5_t2;
    b5_t6 = (b5_t2 > b5_t3);
    cpu->r[5] = b5_t5;
    b5_t7 = (uint8_t)(b5_t4 | b5_t6);
    cpu->sr_t = b5_t7;
    /* Lifted MOV #-1,R8 */
    cpu->r[8] = 0xFFFFFFFFu;
    /* Lifted BRA 0x8C010BBC */
    /* Lifted MOV R5,R1 */
    b5_t8 = cpu->r[5];
    cpu->r[1] = b5_t8;
    goto L_8C010BBC;
L_8C010C2E:
    /* Lifted CMP/HI */
    b6_t0 = cpu->r[2];
    b6_t1 = cpu->r[1];
    b6_t2 = (b6_t0 > b6_t1);
    cpu->sr_t = b6_t2;
    /* Lifted BF/S 0x8C010C50 */
    b6_t3 = cpu->sr_t;
    b6_t4 = !(b6_t3);
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    if (b6_t4) goto L_8C010C50;
    goto L_8C010C34;
L_8C010BD4:
    /* Lifted CMP/HI */
    b7_t0 = cpu->r[6];
    b7_t1 = cpu->r[1];
    b7_t2 = (b7_t0 > b7_t1);
    cpu->sr_t = b7_t2;
    /* Lifted BF/S 0x8C010C8A */
    b7_t3 = cpu->sr_t;
    b7_t4 = !(b7_t3);
    /* Lifted TST R6,R6 */
    b7_t5 = cpu->r[6];
    b7_t6 = cpu->r[6];
    b7_t7 = b7_t5 & b7_t6;
    b7_t8 = (b7_t7 == 0x00000000u);
    cpu->sr_t = b7_t8;
    if (b7_t4) goto L_8C010C8A;
    goto L_8C010BDA;
L_8C010BBC:
    /* Lifted CMP/PZ */
    b8_t0 = cpu->r[7];
    b8_t1 = ((int32_t)b8_t0 >= 0);
    cpu->sr_t = b8_t1;
    /* Lifted BT/S 0x8C010BCA */
    b8_t2 = cpu->sr_t;
    /* Lifted MOV R7,R2 */
    b8_t3 = cpu->r[7];
    cpu->r[2] = b8_t3;
    if (b8_t2) goto L_8C010BCA;
    goto L_8C010BC2;
L_8C010C50:
    /* Lifted MOV.L @(320,PC),R3  ! 0x8C010D94 */
    b9_t0 = sh4_read32(cpu, 0x8C010D94u);
    cpu->r[3] = b9_t0;
    /* Lifted CMP/HI */
    b9_t1 = cpu->r[2];
    b9_t2 = cpu->r[3];
    b9_t3 = (b9_t1 > b9_t2);
    cpu->sr_t = b9_t3;
    /* Lifted BF/S 0x8C010CD6 */
    b9_t4 = cpu->sr_t;
    b9_t5 = !(b9_t4);
    /* Lifted MOV R2,R0 */
    b9_t6 = cpu->r[2];
    cpu->r[0] = b9_t6;
    if (b9_t5) goto L_8C010CD6;
    goto L_8C010C58;
L_8C010C34:
    /* Lifted MOV #0,R4 */
    cpu->r[4] = 0x00000000u;
    /* Lifted TST R8,R8 */
    b10_t0 = cpu->r[8];
    b10_t1 = cpu->r[8];
    b10_t2 = b10_t0 & b10_t1;
    b10_t3 = (b10_t2 == 0x00000000u);
    cpu->sr_t = b10_t3;
    /* Lifted MOV R4,R0 */
    b10_t4 = cpu->r[4];
    cpu->r[0] = b10_t4;
    /* Lifted BT/S 0x8C010C42 */
    b10_t5 = cpu->sr_t;
    /* Lifted MOV R10,R1 */
    b10_t6 = cpu->r[10];
    cpu->r[1] = b10_t6;
    if (b10_t5) goto L_8C010C42;
    goto L_8C010C3E;
L_8C010C8A:
    /* Lifted BF */
    b11_t0 = cpu->sr_t;
    b11_t1 = !(b11_t0);
    if (b11_t1) goto L_8C010D4E;
    goto L_8C010C8C;
L_8C010BDA:
    /* Lifted MOV.L @(440,PC),R2  ! 0x8C010D94 */
    b12_t0 = sh4_read32(cpu, 0x8C010D94u);
    cpu->r[2] = b12_t0;
    /* Lifted CMP/HI */
    b12_t1 = cpu->r[6];
    b12_t2 = cpu->r[2];
    b12_t3 = (b12_t1 > b12_t2);
    cpu->sr_t = b12_t3;
    /* Lifted BT */
    b12_t4 = cpu->sr_t;
    if (b12_t4) goto L_8C010BE4;
    goto L_8C010BE0;
L_8C010CD6:
    /* Lifted MOV.W @(182,PC),R3  ! 0x8C010D90 */
    b13_t0 = sh4_read16(cpu, 0x8C010D90u);
    b13_t1 = ((b13_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b13_t1;
    /* Lifted CMP/HI */
    b13_t2 = cpu->r[2];
    b13_t3 = cpu->r[3];
    b13_t4 = (b13_t2 > b13_t3);
    cpu->sr_t = b13_t4;
    /* Lifted MOVT R3 */
    b13_t5 = cpu->sr_t;
    b13_t6 = (uint32_t)(b13_t5 & 1u);
    cpu->r[3] = b13_t6;
    /* Lifted SHLL2 R3 */
    b13_t7 = cpu->r[3];
    b13_t8 = (uint32_t)(b13_t7 << 2u);
    cpu->r[3] = b13_t8;
    /* Lifted ADD */
    b13_t9 = cpu->r[3];
    b13_t10 = cpu->r[3];
    b13_t11 = b13_t9 + b13_t10;
    cpu->r[3] = b13_t11;
    /* Lifted NEG R3,R6 */
    b13_t12 = cpu->r[3];
    b13_t13 = 0x00000000u - b13_t12;
    cpu->r[6] = b13_t13;
    /* Lifted SHLD R6,R0 */
    b13_t14 = cpu->r[0];
    b13_t15 = cpu->r[6];
    b13_t16 = sh4_shld(cpu, b13_t14, b13_t15);
    cpu->r[0] = b13_t16;
    /* Lifted MOV.L @(180,PC),R6  ! 0x8C010D9C */
    b13_t17 = sh4_read32(cpu, 0x8C010D9Cu);
    cpu->r[6] = b13_t17;
    /* Lifted MOV.B @(R0,R6),R0 */
    b13_t18 = cpu->r[6];
    b13_t19 = cpu->r[0];
    b13_t20 = b13_t19 + b13_t18;
    b13_t21 = sh4_read8(cpu, b13_t20);
    b13_t22 = ((b13_t21 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b13_t22;
    /* Lifted EXTU.B R0,R0 */
    b13_t23 = cpu->r[0];
    b13_t24 = b13_t23 & 0x000000FFu;
    cpu->r[0] = b13_t24;
    /* Lifted ADD */
    b13_t25 = cpu->r[0];
    b13_t26 = cpu->r[3];
    b13_t27 = b13_t25 + b13_t26;
    cpu->r[0] = b13_t27;
    /* Lifted NEG R0,R0 */
    b13_t28 = cpu->r[0];
    b13_t29 = 0x00000000u - b13_t28;
    cpu->r[0] = b13_t29;
    /* Lifted CMP/EQ #imm */
    b13_t30 = cpu->r[0];
    b13_t31 = (b13_t30 == 0xFFFFFFE0u);
    cpu->sr_t = b13_t31;
    /* Lifted MOV R0,R10 */
    b13_t32 = cpu->r[0];
    cpu->r[10] = b13_t32;
    /* Lifted BT/S 0x8C010C7A */
    b13_t33 = cpu->sr_t;
    /* Lifted ADD #32,R10 */
    b13_t34 = cpu->r[10];
    b13_t35 = b13_t34 + 0x00000020u;
    cpu->r[10] = b13_t35;
    if (b13_t33) goto L_8C010C7A;
    goto L_8C010CF6;
L_8C010C58:
    /* Lifted MOV.L @(316,PC),R3  ! 0x8C010D98 */
    b14_t0 = sh4_read32(cpu, 0x8C010D98u);
    cpu->r[3] = b14_t0;
    /* Lifted CMP/HI */
    b14_t1 = cpu->r[2];
    b14_t2 = cpu->r[3];
    b14_t3 = (b14_t1 > b14_t2);
    cpu->sr_t = b14_t3;
    /* Lifted MOV #24,R3 */
    cpu->r[3] = 0x00000018u;
    /* Lifted BT */
    b14_t4 = cpu->sr_t;
    if (b14_t4) goto L_8C010C62;
    goto L_8C010C60;
L_8C010C42:
    /* Lifted LDS.L @R15+,PR */
    b15_t0 = cpu->r[15];
    b15_t1 = sh4_read32(cpu, b15_t0);
    cpu->pr = b15_t1;
    b15_t2 = b15_t0 + 0x00000004u;
    cpu->r[15] = b15_t2;
    /* Lifted MOV.L @R15+,R12 */
    b15_t3 = cpu->r[15];
    b15_t4 = sh4_read32(cpu, b15_t3);
    cpu->r[12] = b15_t4;
    b15_t5 = b15_t3 + 0x00000004u;
    cpu->r[15] = b15_t5;
    /* Lifted MOV.L @R15+,R11 */
    b15_t6 = cpu->r[15];
    b15_t7 = sh4_read32(cpu, b15_t6);
    cpu->r[11] = b15_t7;
    b15_t8 = b15_t6 + 0x00000004u;
    cpu->r[15] = b15_t8;
    /* Lifted MOV.L @R15+,R10 */
    b15_t9 = cpu->r[15];
    b15_t10 = sh4_read32(cpu, b15_t9);
    cpu->r[10] = b15_t10;
    b15_t11 = b15_t9 + 0x00000004u;
    cpu->r[15] = b15_t11;
    /* Lifted MOV.L @R15+,R9 */
    b15_t12 = cpu->r[15];
    b15_t13 = sh4_read32(cpu, b15_t12);
    cpu->r[9] = b15_t13;
    b15_t14 = b15_t12 + 0x00000004u;
    cpu->r[15] = b15_t14;
    /* Lifted RTS */
    b15_t15 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b15_t16 = cpu->r[15];
    b15_t17 = sh4_read32(cpu, b15_t16);
    cpu->r[8] = b15_t17;
    b15_t18 = b15_t16 + 0x00000004u;
    cpu->r[15] = b15_t18;
    cpu->pc = b15_t15;
    return;
L_8C010C3E:
    /* Lifted NEGC R4,R0 */
    b16_t0 = cpu->r[4];
    b16_t1 = cpu->sr_t;
    b16_t2 = (uint32_t)(b16_t1 & 1u);
    b16_t3 = 0x00000000u - b16_t0;
    b16_t4 = (b16_t0 > 0x00000000u);
    b16_t5 = b16_t3 - b16_t2;
    b16_t6 = (b16_t2 > b16_t3);
    cpu->r[0] = b16_t5;
    b16_t7 = (uint8_t)(b16_t4 | b16_t6);
    cpu->sr_t = b16_t7;
    /* Lifted NEGC R10,R1 */
    b16_t8 = cpu->r[10];
    b16_t9 = cpu->sr_t;
    b16_t10 = (uint32_t)(b16_t9 & 1u);
    b16_t11 = 0x00000000u - b16_t8;
    b16_t12 = (b16_t8 > 0x00000000u);
    b16_t13 = b16_t11 - b16_t10;
    b16_t14 = (b16_t10 > b16_t11);
    cpu->r[1] = b16_t13;
    b16_t15 = (uint8_t)(b16_t12 | b16_t14);
    cpu->sr_t = b16_t15;
    /* Lifted LDS.L @R15+,PR */
    b16_t16 = cpu->r[15];
    b16_t17 = sh4_read32(cpu, b16_t16);
    cpu->pr = b16_t17;
    b16_t18 = b16_t16 + 0x00000004u;
    cpu->r[15] = b16_t18;
    /* Lifted MOV.L @R15+,R12 */
    b16_t19 = cpu->r[15];
    b16_t20 = sh4_read32(cpu, b16_t19);
    cpu->r[12] = b16_t20;
    b16_t21 = b16_t19 + 0x00000004u;
    cpu->r[15] = b16_t21;
    /* Lifted MOV.L @R15+,R11 */
    b16_t22 = cpu->r[15];
    b16_t23 = sh4_read32(cpu, b16_t22);
    cpu->r[11] = b16_t23;
    b16_t24 = b16_t22 + 0x00000004u;
    cpu->r[15] = b16_t24;
    /* Lifted MOV.L @R15+,R10 */
    b16_t25 = cpu->r[15];
    b16_t26 = sh4_read32(cpu, b16_t25);
    cpu->r[10] = b16_t26;
    b16_t27 = b16_t25 + 0x00000004u;
    cpu->r[15] = b16_t27;
    /* Lifted MOV.L @R15+,R9 */
    b16_t28 = cpu->r[15];
    b16_t29 = sh4_read32(cpu, b16_t28);
    cpu->r[9] = b16_t29;
    b16_t30 = b16_t28 + 0x00000004u;
    cpu->r[15] = b16_t30;
    /* Lifted RTS */
    b16_t31 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b16_t32 = cpu->r[15];
    b16_t33 = sh4_read32(cpu, b16_t32);
    cpu->r[8] = b16_t33;
    b16_t34 = b16_t32 + 0x00000004u;
    cpu->r[15] = b16_t34;
    cpu->pc = b16_t31;
    return;
L_8C010D4E:
    /* Lifted MOV.L @(68,PC),R2  ! 0x8C010D94 */
    b17_t0 = sh4_read32(cpu, 0x8C010D94u);
    cpu->r[2] = b17_t0;
    /* Lifted CMP/HI */
    b17_t1 = cpu->r[6];
    b17_t2 = cpu->r[2];
    b17_t3 = (b17_t1 > b17_t2);
    cpu->sr_t = b17_t3;
    /* Lifted BF */
    b17_t4 = cpu->sr_t;
    b17_t5 = !(b17_t4);
    if (b17_t5) goto L_8C010C8C;
    goto L_8C010D54;
L_8C010C8C:
    /* Lifted MOV.W @(256,PC),R2  ! 0x8C010D90 */
    b18_t0 = sh4_read16(cpu, 0x8C010D90u);
    b18_t1 = ((b18_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[2] = b18_t1;
    /* Lifted CMP/HI */
    b18_t2 = cpu->r[7];
    b18_t3 = cpu->r[2];
    b18_t4 = (b18_t2 > b18_t3);
    cpu->sr_t = b18_t4;
    /* Lifted MOVT R2 */
    b18_t5 = cpu->sr_t;
    b18_t6 = (uint32_t)(b18_t5 & 1u);
    cpu->r[2] = b18_t6;
    /* Lifted SHLL2 R2 */
    b18_t7 = cpu->r[2];
    b18_t8 = (uint32_t)(b18_t7 << 2u);
    cpu->r[2] = b18_t8;
    /* Lifted ADD */
    b18_t9 = cpu->r[2];
    b18_t10 = cpu->r[2];
    b18_t11 = b18_t9 + b18_t10;
    cpu->r[2] = b18_t11;
    /* Lifted NEG R2,R3 */
    b18_t12 = cpu->r[2];
    b18_t13 = 0x00000000u - b18_t12;
    cpu->r[3] = b18_t13;
    /* Lifted MOV R7,R0 */
    b18_t14 = cpu->r[7];
    cpu->r[0] = b18_t14;
    /* Lifted SHLD R3,R0 */
    b18_t15 = cpu->r[0];
    b18_t16 = cpu->r[3];
    b18_t17 = sh4_shld(cpu, b18_t15, b18_t16);
    cpu->r[0] = b18_t17;
    /* Lifted MOV.L @(252,PC),R3  ! 0x8C010D9C */
    b18_t18 = sh4_read32(cpu, 0x8C010D9Cu);
    cpu->r[3] = b18_t18;
    /* Lifted MOV.B @(R0,R3),R0 */
    b18_t19 = cpu->r[3];
    b18_t20 = cpu->r[0];
    b18_t21 = b18_t20 + b18_t19;
    b18_t22 = sh4_read8(cpu, b18_t21);
    b18_t23 = ((b18_t22 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b18_t23;
    /* Lifted EXTU.B R0,R0 */
    b18_t24 = cpu->r[0];
    b18_t25 = b18_t24 & 0x000000FFu;
    cpu->r[0] = b18_t25;
    /* Lifted ADD */
    b18_t26 = cpu->r[0];
    b18_t27 = cpu->r[2];
    b18_t28 = b18_t26 + b18_t27;
    cpu->r[0] = b18_t28;
    /* Lifted NEG R0,R0 */
    b18_t29 = cpu->r[0];
    b18_t30 = 0x00000000u - b18_t29;
    cpu->r[0] = b18_t30;
    /* Lifted CMP/EQ #imm */
    b18_t31 = cpu->r[0];
    b18_t32 = (b18_t31 == 0xFFFFFFE0u);
    cpu->sr_t = b18_t32;
    /* Lifted MOV R0,R3 */
    b18_t33 = cpu->r[0];
    cpu->r[3] = b18_t33;
    /* Lifted BF/S 0x8C010D60 */
    b18_t34 = cpu->sr_t;
    b18_t35 = !(b18_t34);
    /* Lifted ADD #32,R3 */
    b18_t36 = cpu->r[3];
    b18_t37 = b18_t36 + 0x00000020u;
    cpu->r[3] = b18_t37;
    if (b18_t35) goto L_8C010D60;
    goto L_8C010CAE;
L_8C010BE4:
    /* Lifted MOV.L @(432,PC),R2  ! 0x8C010D98 */
    b19_t0 = sh4_read32(cpu, 0x8C010D98u);
    cpu->r[2] = b19_t0;
    /* Lifted CMP/HI */
    b19_t1 = cpu->r[6];
    b19_t2 = cpu->r[2];
    b19_t3 = (b19_t1 > b19_t2);
    cpu->sr_t = b19_t3;
    /* Lifted MOV #24,R2 */
    cpu->r[2] = 0x00000018u;
    /* Lifted BT */
    b19_t4 = cpu->sr_t;
    if (b19_t4) goto L_8C010BEE;
    goto L_8C010BEC;
L_8C010BE0:
    /* Lifted BRA 0x8C010D42 */
    /* Lifted NOP */
    ;
    goto L_8C010D42;
L_8C010C7A:
    /* Lifted CMP/HI */
    b21_t0 = cpu->r[1];
    b21_t1 = cpu->r[2];
    b21_t2 = (b21_t0 > b21_t1);
    cpu->sr_t = b21_t2;
    /* Lifted BT/S 0x8C010C86 */
    b21_t3 = cpu->sr_t;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    if (b21_t3) goto L_8C010C86;
    goto L_8C010C80;
L_8C010CF6:
    /* Lifted SHLD R10,R2 */
    b22_t0 = cpu->r[2];
    b22_t1 = cpu->r[10];
    b22_t2 = sh4_shld(cpu, b22_t0, b22_t1);
    cpu->r[2] = b22_t2;
    /* Lifted MOV R7,R11 */
    b22_t3 = cpu->r[7];
    cpu->r[11] = b22_t3;
    /* Lifted SHLD R0,R11 */
    b22_t4 = cpu->r[11];
    b22_t5 = cpu->r[0];
    b22_t6 = sh4_shld(cpu, b22_t4, b22_t5);
    cpu->r[11] = b22_t6;
    /* Lifted MOV R9,R3 */
    b22_t7 = cpu->r[9];
    cpu->r[3] = b22_t7;
    /* Lifted OR R2,R11 */
    b22_t8 = cpu->r[11];
    b22_t9 = cpu->r[2];
    b22_t10 = b22_t8 | b22_t9;
    cpu->r[11] = b22_t10;
    /* Lifted MOV R1,R2 */
    b22_t11 = cpu->r[1];
    cpu->r[2] = b22_t11;
    /* Lifted SHLD R0,R3 */
    b22_t12 = cpu->r[3];
    b22_t13 = cpu->r[0];
    b22_t14 = sh4_shld(cpu, b22_t12, b22_t13);
    cpu->r[3] = b22_t14;
    /* Lifted MOV.L @(152,PC),R12  ! 0x8C010DA0 */
    b22_t15 = sh4_read32(cpu, 0x8C010DA0u);
    cpu->r[12] = b22_t15;
    /* Lifted SHLD R10,R1 */
    b22_t16 = cpu->r[1];
    b22_t17 = cpu->r[10];
    b22_t18 = sh4_shld(cpu, b22_t16, b22_t17);
    cpu->r[1] = b22_t18;
    /* Lifted SHLD R0,R2 */
    b22_t19 = cpu->r[2];
    b22_t20 = cpu->r[0];
    b22_t21 = sh4_shld(cpu, b22_t19, b22_t20);
    cpu->r[2] = b22_t21;
    /* Lifted OR R1,R3 */
    b22_t22 = cpu->r[3];
    b22_t23 = cpu->r[1];
    b22_t24 = b22_t22 | b22_t23;
    cpu->r[3] = b22_t24;
    /* Lifted MOV R2,R0 */
    b22_t25 = cpu->r[2];
    cpu->r[0] = b22_t25;
    /* Lifted SHLD R10,R7 */
    b22_t26 = cpu->r[7];
    b22_t27 = cpu->r[10];
    b22_t28 = sh4_shld(cpu, b22_t26, b22_t27);
    cpu->r[7] = b22_t28;
    /* Lifted MOV R11,R5 */
    b22_t29 = cpu->r[11];
    cpu->r[5] = b22_t29;
    /* Lifted SWAP.W R3,R4 */
    b22_t30 = cpu->r[3];
    b22_t31 = b22_t30 >> 16u;
    b22_t32 = (uint32_t)(b22_t30 << 16u);
    b22_t33 = b22_t32 | b22_t31;
    cpu->r[4] = b22_t33;
    /* Lifted SWAP.W R5,R6 */
    b22_t34 = cpu->r[5];
    b22_t35 = b22_t34 >> 16u;
    b22_t36 = (uint32_t)(b22_t34 << 16u);
    b22_t37 = b22_t36 | b22_t35;
    cpu->r[6] = b22_t37;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010D1Au;
    b22_t38 = cpu->r[12];
    /* Lifted SHLL16 R6 */
    b22_t39 = cpu->r[6];
    b22_t40 = (uint32_t)(b22_t39 << 16u);
    cpu->r[6] = b22_t40;
    sh4_call(cpu, b22_t38);
    sh4_check_return(cpu, 0x8C010D1Au);
    goto L_8C010D1A;
L_8C010C62:
    /* Lifted NEG R3,R6 */
    b23_t0 = cpu->r[3];
    b23_t1 = 0x00000000u - b23_t0;
    cpu->r[6] = b23_t1;
    /* Lifted MOV R2,R0 */
    b23_t2 = cpu->r[2];
    cpu->r[0] = b23_t2;
    /* Lifted SHLD R6,R0 */
    b23_t3 = cpu->r[0];
    b23_t4 = cpu->r[6];
    b23_t5 = sh4_shld(cpu, b23_t3, b23_t4);
    cpu->r[0] = b23_t5;
    /* Lifted MOV.L @(304,PC),R6  ! 0x8C010D9C */
    b23_t6 = sh4_read32(cpu, 0x8C010D9Cu);
    cpu->r[6] = b23_t6;
    /* Lifted MOV.B @(R0,R6),R0 */
    b23_t7 = cpu->r[6];
    b23_t8 = cpu->r[0];
    b23_t9 = b23_t8 + b23_t7;
    b23_t10 = sh4_read8(cpu, b23_t9);
    b23_t11 = ((b23_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b23_t11;
    /* Lifted EXTU.B R0,R0 */
    b23_t12 = cpu->r[0];
    b23_t13 = b23_t12 & 0x000000FFu;
    cpu->r[0] = b23_t13;
    /* Lifted ADD */
    b23_t14 = cpu->r[0];
    b23_t15 = cpu->r[3];
    b23_t16 = b23_t14 + b23_t15;
    cpu->r[0] = b23_t16;
    /* Lifted NEG R0,R0 */
    b23_t17 = cpu->r[0];
    b23_t18 = 0x00000000u - b23_t17;
    cpu->r[0] = b23_t18;
    /* Lifted CMP/EQ #imm */
    b23_t19 = cpu->r[0];
    b23_t20 = (b23_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b23_t20;
    /* Lifted MOV R0,R10 */
    b23_t21 = cpu->r[0];
    cpu->r[10] = b23_t21;
    /* Lifted BF/S 0x8C010CF6 */
    b23_t22 = cpu->sr_t;
    b23_t23 = !(b23_t22);
    /* Lifted ADD #32,R10 */
    b23_t24 = cpu->r[10];
    b23_t25 = b23_t24 + 0x00000020u;
    cpu->r[10] = b23_t25;
    if (b23_t23) goto L_8C010CF6;
    goto L_8C010C7A;
L_8C010C60:
    /* Lifted MOV #16,R3 */
    cpu->r[3] = 0x00000010u;
    /* Lifted NEG R3,R6 */
    b24_t0 = cpu->r[3];
    b24_t1 = 0x00000000u - b24_t0;
    cpu->r[6] = b24_t1;
    /* Lifted MOV R2,R0 */
    b24_t2 = cpu->r[2];
    cpu->r[0] = b24_t2;
    /* Lifted SHLD R6,R0 */
    b24_t3 = cpu->r[0];
    b24_t4 = cpu->r[6];
    b24_t5 = sh4_shld(cpu, b24_t3, b24_t4);
    cpu->r[0] = b24_t5;
    /* Lifted MOV.L @(304,PC),R6  ! 0x8C010D9C */
    b24_t6 = sh4_read32(cpu, 0x8C010D9Cu);
    cpu->r[6] = b24_t6;
    /* Lifted MOV.B @(R0,R6),R0 */
    b24_t7 = cpu->r[6];
    b24_t8 = cpu->r[0];
    b24_t9 = b24_t8 + b24_t7;
    b24_t10 = sh4_read8(cpu, b24_t9);
    b24_t11 = ((b24_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b24_t11;
    /* Lifted EXTU.B R0,R0 */
    b24_t12 = cpu->r[0];
    b24_t13 = b24_t12 & 0x000000FFu;
    cpu->r[0] = b24_t13;
    /* Lifted ADD */
    b24_t14 = cpu->r[0];
    b24_t15 = cpu->r[3];
    b24_t16 = b24_t14 + b24_t15;
    cpu->r[0] = b24_t16;
    /* Lifted NEG R0,R0 */
    b24_t17 = cpu->r[0];
    b24_t18 = 0x00000000u - b24_t17;
    cpu->r[0] = b24_t18;
    /* Lifted CMP/EQ #imm */
    b24_t19 = cpu->r[0];
    b24_t20 = (b24_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b24_t20;
    /* Lifted MOV R0,R10 */
    b24_t21 = cpu->r[0];
    cpu->r[10] = b24_t21;
    /* Lifted BF/S 0x8C010CF6 */
    b24_t22 = cpu->sr_t;
    b24_t23 = !(b24_t22);
    /* Lifted ADD #32,R10 */
    b24_t24 = cpu->r[10];
    b24_t25 = b24_t24 + 0x00000020u;
    cpu->r[10] = b24_t25;
    if (b24_t23) goto L_8C010CF6;
    goto L_8C010C7A;
L_8C010D54:
    /* Lifted MOV.L @(64,PC),R2  ! 0x8C010D98 */
    b25_t0 = sh4_read32(cpu, 0x8C010D98u);
    cpu->r[2] = b25_t0;
    /* Lifted CMP/HI */
    b25_t1 = cpu->r[6];
    b25_t2 = cpu->r[2];
    b25_t3 = (b25_t1 > b25_t2);
    cpu->sr_t = b25_t3;
    /* Lifted BT/S 0x8C010C96 */
    b25_t4 = cpu->sr_t;
    /* Lifted MOV #24,R2 */
    cpu->r[2] = 0x00000018u;
    if (b25_t4) goto L_8C010C96;
    goto L_8C010D5C;
L_8C010D60:
    /* Lifted MOV R1,R2 */
    b26_t0 = cpu->r[1];
    cpu->r[2] = b26_t0;
    /* Lifted MOV R9,R10 */
    b26_t1 = cpu->r[9];
    cpu->r[10] = b26_t1;
    /* Lifted SHLD R0,R2 */
    b26_t2 = cpu->r[2];
    b26_t3 = cpu->r[0];
    b26_t4 = sh4_shld(cpu, b26_t2, b26_t3);
    cpu->r[2] = b26_t4;
    /* Lifted SHLD R3,R1 */
    b26_t5 = cpu->r[1];
    b26_t6 = cpu->r[3];
    b26_t7 = sh4_shld(cpu, b26_t5, b26_t6);
    cpu->r[1] = b26_t7;
    /* Lifted SHLD R0,R10 */
    b26_t8 = cpu->r[10];
    b26_t9 = cpu->r[0];
    b26_t10 = sh4_shld(cpu, b26_t8, b26_t9);
    cpu->r[10] = b26_t10;
    /* Lifted MOV R2,R0 */
    b26_t11 = cpu->r[2];
    cpu->r[0] = b26_t11;
    /* Lifted SHLD R3,R7 */
    b26_t12 = cpu->r[7];
    b26_t13 = cpu->r[3];
    b26_t14 = sh4_shld(cpu, b26_t12, b26_t13);
    cpu->r[7] = b26_t14;
    /* Lifted OR R1,R10 */
    b26_t15 = cpu->r[10];
    b26_t16 = cpu->r[1];
    b26_t17 = b26_t15 | b26_t16;
    cpu->r[10] = b26_t17;
    /* Lifted SHLD R3,R9 */
    b26_t18 = cpu->r[9];
    b26_t19 = cpu->r[3];
    b26_t20 = sh4_shld(cpu, b26_t18, b26_t19);
    cpu->r[9] = b26_t20;
    /* Lifted MOV.L @(44,PC),R3  ! 0x8C010DA0 */
    b26_t21 = sh4_read32(cpu, 0x8C010DA0u);
    cpu->r[3] = b26_t21;
    /* Lifted MOV R7,R5 */
    b26_t22 = cpu->r[7];
    cpu->r[5] = b26_t22;
    /* Lifted SWAP.W R10,R4 */
    b26_t23 = cpu->r[10];
    b26_t24 = b26_t23 >> 16u;
    b26_t25 = (uint32_t)(b26_t23 << 16u);
    b26_t26 = b26_t25 | b26_t24;
    cpu->r[4] = b26_t26;
    /* Lifted SWAP.W R5,R6 */
    b26_t27 = cpu->r[5];
    b26_t28 = b26_t27 >> 16u;
    b26_t29 = (uint32_t)(b26_t27 << 16u);
    b26_t30 = b26_t29 | b26_t28;
    cpu->r[6] = b26_t30;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010D7Eu;
    b26_t31 = cpu->r[3];
    /* Lifted SHLL16 R6 */
    b26_t32 = cpu->r[6];
    b26_t33 = (uint32_t)(b26_t32 << 16u);
    cpu->r[6] = b26_t33;
    sh4_call(cpu, b26_t31);
    sh4_check_return(cpu, 0x8C010D7Eu);
    goto L_8C010D7E;
L_8C010CAE:
    /* Lifted MOV.L @(240,PC),R3  ! 0x8C010DA0 */
    b27_t0 = sh4_read32(cpu, 0x8C010DA0u);
    cpu->r[3] = b27_t0;
    /* Lifted MOV R1,R2 */
    b27_t1 = cpu->r[1];
    cpu->r[2] = b27_t1;
    /* Lifted MOV #1,R10 */
    cpu->r[10] = 0x00000001u;
    /* Lifted SUB */
    b27_t2 = cpu->r[2];
    b27_t3 = cpu->r[7];
    b27_t4 = b27_t2 - b27_t3;
    cpu->r[2] = b27_t4;
    /* Lifted MOV R2,R0 */
    b27_t5 = cpu->r[2];
    cpu->r[0] = b27_t5;
    /* Lifted MOV R7,R5 */
    b27_t6 = cpu->r[7];
    cpu->r[5] = b27_t6;
    /* Lifted SWAP.W R9,R4 */
    b27_t7 = cpu->r[9];
    b27_t8 = b27_t7 >> 16u;
    b27_t9 = (uint32_t)(b27_t7 << 16u);
    b27_t10 = b27_t9 | b27_t8;
    cpu->r[4] = b27_t10;
    /* Lifted SWAP.W R5,R6 */
    b27_t11 = cpu->r[5];
    b27_t12 = b27_t11 >> 16u;
    b27_t13 = (uint32_t)(b27_t11 << 16u);
    b27_t14 = b27_t13 | b27_t12;
    cpu->r[6] = b27_t14;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010CC2u;
    b27_t15 = cpu->r[3];
    /* Lifted SHLL16 R6 */
    b27_t16 = cpu->r[6];
    b27_t17 = (uint32_t)(b27_t16 << 16u);
    cpu->r[6] = b27_t17;
    sh4_call(cpu, b27_t15);
    sh4_check_return(cpu, 0x8C010CC2u);
    goto L_8C010CC2;
L_8C010BEE:
    /* Lifted NEG R2,R6 */
    b28_t0 = cpu->r[2];
    b28_t1 = 0x00000000u - b28_t0;
    cpu->r[6] = b28_t1;
    /* Lifted MOV R7,R0 */
    b28_t2 = cpu->r[7];
    cpu->r[0] = b28_t2;
    /* Lifted SHLD R6,R0 */
    b28_t3 = cpu->r[0];
    b28_t4 = cpu->r[6];
    b28_t5 = sh4_shld(cpu, b28_t3, b28_t4);
    cpu->r[0] = b28_t5;
    /* Lifted MOV.L @(420,PC),R6  ! 0x8C010D9C */
    b28_t6 = sh4_read32(cpu, 0x8C010D9Cu);
    cpu->r[6] = b28_t6;
    /* Lifted MOV.B @(R0,R6),R0 */
    b28_t7 = cpu->r[6];
    b28_t8 = cpu->r[0];
    b28_t9 = b28_t8 + b28_t7;
    b28_t10 = sh4_read8(cpu, b28_t9);
    b28_t11 = ((b28_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b28_t11;
    /* Lifted EXTU.B R0,R0 */
    b28_t12 = cpu->r[0];
    b28_t13 = b28_t12 & 0x000000FFu;
    cpu->r[0] = b28_t13;
    /* Lifted ADD */
    b28_t14 = cpu->r[0];
    b28_t15 = cpu->r[2];
    b28_t16 = b28_t14 + b28_t15;
    cpu->r[0] = b28_t16;
    /* Lifted NEG R0,R0 */
    b28_t17 = cpu->r[0];
    b28_t18 = 0x00000000u - b28_t17;
    cpu->r[0] = b28_t18;
    /* Lifted CMP/EQ #imm */
    b28_t19 = cpu->r[0];
    b28_t20 = (b28_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b28_t20;
    /* Lifted MOV R0,R2 */
    b28_t21 = cpu->r[0];
    cpu->r[2] = b28_t21;
    /* Lifted BT/S 0x8C010C12 */
    b28_t22 = cpu->sr_t;
    /* Lifted ADD #32,R2 */
    b28_t23 = cpu->r[2];
    b28_t24 = b28_t23 + 0x00000020u;
    cpu->r[2] = b28_t24;
    if (b28_t22) goto L_8C010C12;
    goto L_8C010C06;
L_8C010BEC:
    /* Lifted MOV #16,R2 */
    cpu->r[2] = 0x00000010u;
    /* Lifted NEG R2,R6 */
    b29_t0 = cpu->r[2];
    b29_t1 = 0x00000000u - b29_t0;
    cpu->r[6] = b29_t1;
    /* Lifted MOV R7,R0 */
    b29_t2 = cpu->r[7];
    cpu->r[0] = b29_t2;
    /* Lifted SHLD R6,R0 */
    b29_t3 = cpu->r[0];
    b29_t4 = cpu->r[6];
    b29_t5 = sh4_shld(cpu, b29_t3, b29_t4);
    cpu->r[0] = b29_t5;
    /* Lifted MOV.L @(420,PC),R6  ! 0x8C010D9C */
    b29_t6 = sh4_read32(cpu, 0x8C010D9Cu);
    cpu->r[6] = b29_t6;
    /* Lifted MOV.B @(R0,R6),R0 */
    b29_t7 = cpu->r[6];
    b29_t8 = cpu->r[0];
    b29_t9 = b29_t8 + b29_t7;
    b29_t10 = sh4_read8(cpu, b29_t9);
    b29_t11 = ((b29_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b29_t11;
    /* Lifted EXTU.B R0,R0 */
    b29_t12 = cpu->r[0];
    b29_t13 = b29_t12 & 0x000000FFu;
    cpu->r[0] = b29_t13;
    /* Lifted ADD */
    b29_t14 = cpu->r[0];
    b29_t15 = cpu->r[2];
    b29_t16 = b29_t14 + b29_t15;
    cpu->r[0] = b29_t16;
    /* Lifted NEG R0,R0 */
    b29_t17 = cpu->r[0];
    b29_t18 = 0x00000000u - b29_t17;
    cpu->r[0] = b29_t18;
    /* Lifted CMP/EQ #imm */
    b29_t19 = cpu->r[0];
    b29_t20 = (b29_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b29_t20;
    /* Lifted MOV R0,R2 */
    b29_t21 = cpu->r[0];
    cpu->r[2] = b29_t21;
    /* Lifted BT/S 0x8C010C12 */
    b29_t22 = cpu->sr_t;
    /* Lifted ADD #32,R2 */
    b29_t23 = cpu->r[2];
    b29_t24 = b29_t23 + 0x00000020u;
    cpu->r[2] = b29_t24;
    if (b29_t22) goto L_8C010C12;
    goto L_8C010C06;
L_8C010D42:
    /* Lifted MOV.W @(74,PC),R2  ! 0x8C010D90 */
    b30_t0 = sh4_read16(cpu, 0x8C010D90u);
    b30_t1 = ((b30_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[2] = b30_t1;
    /* Lifted CMP/HI */
    b30_t2 = cpu->r[6];
    b30_t3 = cpu->r[2];
    b30_t4 = (b30_t2 > b30_t3);
    cpu->sr_t = b30_t4;
    /* Lifted MOVT R2 */
    b30_t5 = cpu->sr_t;
    b30_t6 = (uint32_t)(b30_t5 & 1u);
    cpu->r[2] = b30_t6;
    /* Lifted SHLL2 R2 */
    b30_t7 = cpu->r[2];
    b30_t8 = (uint32_t)(b30_t7 << 2u);
    cpu->r[2] = b30_t8;
    /* Lifted BRA 0x8C010BEE */
    /* Lifted ADD */
    b30_t9 = cpu->r[2];
    b30_t10 = cpu->r[2];
    b30_t11 = b30_t9 + b30_t10;
    cpu->r[2] = b30_t11;
    goto L_8C010BEE;
L_8C010C86:
    /* Lifted BRA 0x8C010C36 */
    /* Lifted MOV #1,R4 */
    cpu->r[4] = 0x00000001u;
    goto L_8C010C36;
L_8C010C80:
    /* Lifted CMP/HS */
    b32_t0 = cpu->r[9];
    b32_t1 = cpu->r[7];
    b32_t2 = (b32_t0 >= b32_t1);
    cpu->sr_t = b32_t2;
    /* Lifted BF/S 0x8C010C36 */
    b32_t3 = cpu->sr_t;
    b32_t4 = !(b32_t3);
    /* Lifted MOV #0,R4 */
    cpu->r[4] = 0x00000000u;
    if (b32_t4) goto L_8C010C36;
    goto L_8C010C86;
L_8C010D1A:
    /* Lifted SWAP.W R4,R4 */
    b33_t0 = cpu->r[4];
    b33_t1 = b33_t0 >> 16u;
    b33_t2 = (uint32_t)(b33_t0 << 16u);
    b33_t3 = b33_t2 | b33_t1;
    cpu->r[4] = b33_t3;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010D20u;
    b33_t4 = cpu->r[12];
    /* Lifted SWAP.W R1,R3 */
    b33_t5 = cpu->r[1];
    b33_t6 = b33_t5 >> 16u;
    b33_t7 = (uint32_t)(b33_t5 << 16u);
    b33_t8 = b33_t7 | b33_t6;
    cpu->r[3] = b33_t8;
    sh4_call(cpu, b33_t4);
    sh4_check_return(cpu, 0x8C010D20u);
    goto L_8C010D20;
L_8C010C96:
    /* Lifted NEG R2,R3 */
    b34_t0 = cpu->r[2];
    b34_t1 = 0x00000000u - b34_t0;
    cpu->r[3] = b34_t1;
    /* Lifted MOV R7,R0 */
    b34_t2 = cpu->r[7];
    cpu->r[0] = b34_t2;
    /* Lifted SHLD R3,R0 */
    b34_t3 = cpu->r[0];
    b34_t4 = cpu->r[3];
    b34_t5 = sh4_shld(cpu, b34_t3, b34_t4);
    cpu->r[0] = b34_t5;
    /* Lifted MOV.L @(252,PC),R3  ! 0x8C010D9C */
    b34_t6 = sh4_read32(cpu, 0x8C010D9Cu);
    cpu->r[3] = b34_t6;
    /* Lifted MOV.B @(R0,R3),R0 */
    b34_t7 = cpu->r[3];
    b34_t8 = cpu->r[0];
    b34_t9 = b34_t8 + b34_t7;
    b34_t10 = sh4_read8(cpu, b34_t9);
    b34_t11 = ((b34_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b34_t11;
    /* Lifted EXTU.B R0,R0 */
    b34_t12 = cpu->r[0];
    b34_t13 = b34_t12 & 0x000000FFu;
    cpu->r[0] = b34_t13;
    /* Lifted ADD */
    b34_t14 = cpu->r[0];
    b34_t15 = cpu->r[2];
    b34_t16 = b34_t14 + b34_t15;
    cpu->r[0] = b34_t16;
    /* Lifted NEG R0,R0 */
    b34_t17 = cpu->r[0];
    b34_t18 = 0x00000000u - b34_t17;
    cpu->r[0] = b34_t18;
    /* Lifted CMP/EQ #imm */
    b34_t19 = cpu->r[0];
    b34_t20 = (b34_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b34_t20;
    /* Lifted MOV R0,R3 */
    b34_t21 = cpu->r[0];
    cpu->r[3] = b34_t21;
    /* Lifted BF/S 0x8C010D60 */
    b34_t22 = cpu->sr_t;
    b34_t23 = !(b34_t22);
    /* Lifted ADD #32,R3 */
    b34_t24 = cpu->r[3];
    b34_t25 = b34_t24 + 0x00000020u;
    cpu->r[3] = b34_t25;
    if (b34_t23) goto L_8C010D60;
    goto L_8C010CAE;
L_8C010D5C:
    /* Lifted BRA 0x8C010C96 */
    /* Lifted MOV #16,R2 */
    cpu->r[2] = 0x00000010u;
    goto L_8C010C96;
L_8C010D7E:
    /* Lifted SWAP.W R4,R4 */
    b36_t0 = cpu->r[4];
    b36_t1 = b36_t0 >> 16u;
    b36_t2 = (uint32_t)(b36_t0 << 16u);
    b36_t3 = b36_t2 | b36_t1;
    cpu->r[4] = b36_t3;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010D84u;
    b36_t4 = cpu->r[3];
    /* Lifted SWAP.W R1,R10 */
    b36_t5 = cpu->r[1];
    b36_t6 = b36_t5 >> 16u;
    b36_t7 = (uint32_t)(b36_t5 << 16u);
    b36_t8 = b36_t7 | b36_t6;
    cpu->r[10] = b36_t8;
    sh4_call(cpu, b36_t4);
    sh4_check_return(cpu, 0x8C010D84u);
    goto L_8C010D84;
L_8C010CC2:
    /* Lifted SWAP.W R4,R4 */
    b37_t0 = cpu->r[4];
    b37_t1 = b37_t0 >> 16u;
    b37_t2 = (uint32_t)(b37_t0 << 16u);
    b37_t3 = b37_t2 | b37_t1;
    cpu->r[4] = b37_t3;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010CC8u;
    b37_t4 = cpu->r[3];
    /* Lifted SWAP.W R1,R3 */
    b37_t5 = cpu->r[1];
    b37_t6 = b37_t5 >> 16u;
    b37_t7 = (uint32_t)(b37_t5 << 16u);
    b37_t8 = b37_t7 | b37_t6;
    cpu->r[3] = b37_t8;
    sh4_call(cpu, b37_t4);
    sh4_check_return(cpu, 0x8C010CC8u);
    goto L_8C010CC8;
L_8C010C12:
    /* Lifted MOV R3,R0 */
    b38_t0 = cpu->r[3];
    cpu->r[0] = b38_t0;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted MOV.L @(392,PC),R3  ! 0x8C010DA0 */
    b38_t1 = sh4_read32(cpu, 0x8C010DA0u);
    cpu->r[3] = b38_t1;
    /* Lifted MOV R7,R5 */
    b38_t2 = cpu->r[7];
    cpu->r[5] = b38_t2;
    /* Lifted SWAP.W R9,R4 */
    b38_t3 = cpu->r[9];
    b38_t4 = b38_t3 >> 16u;
    b38_t5 = (uint32_t)(b38_t3 << 16u);
    b38_t6 = b38_t5 | b38_t4;
    cpu->r[4] = b38_t6;
    /* Lifted SWAP.W R5,R6 */
    b38_t7 = cpu->r[5];
    b38_t8 = b38_t7 >> 16u;
    b38_t9 = (uint32_t)(b38_t7 << 16u);
    b38_t10 = b38_t9 | b38_t8;
    cpu->r[6] = b38_t10;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010C22u;
    b38_t11 = cpu->r[3];
    /* Lifted SHLL16 R6 */
    b38_t12 = cpu->r[6];
    b38_t13 = (uint32_t)(b38_t12 << 16u);
    cpu->r[6] = b38_t13;
    sh4_call(cpu, b38_t11);
    sh4_check_return(cpu, 0x8C010C22u);
    goto L_8C010C22;
L_8C010C06:
    /* Lifted MOV R9,R3 */
    b39_t0 = cpu->r[9];
    cpu->r[3] = b39_t0;
    /* Lifted SHLD R2,R1 */
    b39_t1 = cpu->r[1];
    b39_t2 = cpu->r[2];
    b39_t3 = sh4_shld(cpu, b39_t1, b39_t2);
    cpu->r[1] = b39_t3;
    /* Lifted SHLD R0,R3 */
    b39_t4 = cpu->r[3];
    b39_t5 = cpu->r[0];
    b39_t6 = sh4_shld(cpu, b39_t4, b39_t5);
    cpu->r[3] = b39_t6;
    /* Lifted SHLD R2,R7 */
    b39_t7 = cpu->r[7];
    b39_t8 = cpu->r[2];
    b39_t9 = sh4_shld(cpu, b39_t7, b39_t8);
    cpu->r[7] = b39_t9;
    /* Lifted OR R1,R3 */
    b39_t10 = cpu->r[3];
    b39_t11 = cpu->r[1];
    b39_t12 = b39_t10 | b39_t11;
    cpu->r[3] = b39_t12;
    /* Lifted SHLD R2,R9 */
    b39_t13 = cpu->r[9];
    b39_t14 = cpu->r[2];
    b39_t15 = sh4_shld(cpu, b39_t13, b39_t14);
    cpu->r[9] = b39_t15;
    /* Lifted MOV R3,R0 */
    b39_t16 = cpu->r[3];
    cpu->r[0] = b39_t16;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted MOV.L @(392,PC),R3  ! 0x8C010DA0 */
    b39_t17 = sh4_read32(cpu, 0x8C010DA0u);
    cpu->r[3] = b39_t17;
    /* Lifted MOV R7,R5 */
    b39_t18 = cpu->r[7];
    cpu->r[5] = b39_t18;
    /* Lifted SWAP.W R9,R4 */
    b39_t19 = cpu->r[9];
    b39_t20 = b39_t19 >> 16u;
    b39_t21 = (uint32_t)(b39_t19 << 16u);
    b39_t22 = b39_t21 | b39_t20;
    cpu->r[4] = b39_t22;
    /* Lifted SWAP.W R5,R6 */
    b39_t23 = cpu->r[5];
    b39_t24 = b39_t23 >> 16u;
    b39_t25 = (uint32_t)(b39_t23 << 16u);
    b39_t26 = b39_t25 | b39_t24;
    cpu->r[6] = b39_t26;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010C22u;
    b39_t27 = cpu->r[3];
    /* Lifted SHLL16 R6 */
    b39_t28 = cpu->r[6];
    b39_t29 = (uint32_t)(b39_t28 << 16u);
    cpu->r[6] = b39_t29;
    sh4_call(cpu, b39_t27);
    sh4_check_return(cpu, 0x8C010C22u);
    goto L_8C010C22;
L_8C010C36:
    /* Lifted TST R8,R8 */
    b40_t0 = cpu->r[8];
    b40_t1 = cpu->r[8];
    b40_t2 = b40_t0 & b40_t1;
    b40_t3 = (b40_t2 == 0x00000000u);
    cpu->sr_t = b40_t3;
    /* Lifted MOV R4,R0 */
    b40_t4 = cpu->r[4];
    cpu->r[0] = b40_t4;
    /* Lifted BT/S 0x8C010C42 */
    b40_t5 = cpu->sr_t;
    /* Lifted MOV R10,R1 */
    b40_t6 = cpu->r[10];
    cpu->r[1] = b40_t6;
    if (b40_t5) goto L_8C010C42;
    goto L_8C010C3E;
L_8C010D20:
    /* Lifted OR R1,R3 */
    b41_t0 = cpu->r[3];
    b41_t1 = cpu->r[1];
    b41_t2 = b41_t0 | b41_t1;
    cpu->r[3] = b41_t2;
    /* Lifted DMULU.L R3,R7 */
    b41_t3 = cpu->r[7];
    b41_t4 = cpu->r[3];
    b41_t5 = (uint32_t)(((uint64_t)b41_t3 * b41_t4) >> 32);
    b41_t6 = (uint32_t)((uint64_t)b41_t3 * b41_t4);
    cpu->mach = b41_t5;
    cpu->macl = b41_t6;
    /* Lifted STS MACL,R1 */
    b41_t7 = cpu->macl;
    cpu->r[1] = b41_t7;
    /* Lifted STS MACH,R7 */
    b41_t8 = cpu->mach;
    cpu->r[7] = b41_t8;
    /* Lifted CMP/HS */
    b41_t9 = cpu->r[0];
    b41_t10 = cpu->r[7];
    b41_t11 = (b41_t9 >= b41_t10);
    cpu->sr_t = b41_t11;
    /* Lifted BF/S 0x8C010D3C */
    b41_t12 = cpu->sr_t;
    b41_t13 = !(b41_t12);
    /* Lifted MOV R3,R4 */
    b41_t14 = cpu->r[3];
    cpu->r[4] = b41_t14;
    if (b41_t13) goto L_8C010D3C;
    goto L_8C010D2E;
L_8C010D84:
    /* Lifted OR R1,R10 */
    b42_t0 = cpu->r[10];
    b42_t1 = cpu->r[1];
    b42_t2 = b42_t0 | b42_t1;
    cpu->r[10] = b42_t2;
    /* Lifted BRA 0x8C010CB6 */
    /* Lifted MOV R0,R2 */
    b42_t3 = cpu->r[0];
    cpu->r[2] = b42_t3;
    goto L_8C010CB6;
L_8C010CC8:
    /* Lifted OR R1,R3 */
    b43_t0 = cpu->r[3];
    b43_t1 = cpu->r[1];
    b43_t2 = b43_t0 | b43_t1;
    cpu->r[3] = b43_t2;
    /* Lifted BRA 0x8C010C36 */
    /* Lifted MOV R3,R4 */
    b43_t3 = cpu->r[3];
    cpu->r[4] = b43_t3;
    goto L_8C010C36;
L_8C010C22:
    /* Lifted SWAP.W R4,R4 */
    b44_t0 = cpu->r[4];
    b44_t1 = b44_t0 >> 16u;
    b44_t2 = (uint32_t)(b44_t0 << 16u);
    b44_t3 = b44_t2 | b44_t1;
    cpu->r[4] = b44_t3;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010C28u;
    b44_t4 = cpu->r[3];
    /* Lifted SWAP.W R1,R3 */
    b44_t5 = cpu->r[1];
    b44_t6 = b44_t5 >> 16u;
    b44_t7 = (uint32_t)(b44_t5 << 16u);
    b44_t8 = b44_t7 | b44_t6;
    cpu->r[3] = b44_t8;
    sh4_call(cpu, b44_t4);
    sh4_check_return(cpu, 0x8C010C28u);
    goto L_8C010C28;
L_8C010D3C:
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted BRA 0x8C010C36 */
    /* Lifted ADD #-1,R4 */
    b45_t0 = cpu->r[4];
    b45_t1 = b45_t0 + 0xFFFFFFFFu;
    cpu->r[4] = b45_t1;
    goto L_8C010C36;
L_8C010D2E:
    /* Lifted MOV R9,R4 */
    b46_t0 = cpu->r[9];
    cpu->r[4] = b46_t0;
    /* Lifted SHLD R10,R4 */
    b46_t1 = cpu->r[4];
    b46_t2 = cpu->r[10];
    b46_t3 = sh4_shld(cpu, b46_t1, b46_t2);
    cpu->r[4] = b46_t3;
    /* Lifted CMP/HS */
    b46_t4 = cpu->r[4];
    b46_t5 = cpu->r[1];
    b46_t6 = (b46_t4 >= b46_t5);
    cpu->sr_t = b46_t6;
    /* Lifted BT/S 0x8C010D8A */
    b46_t7 = cpu->sr_t;
    /* Lifted CMP/EQ */
    b46_t8 = cpu->r[0];
    b46_t9 = cpu->r[7];
    b46_t10 = (b46_t8 == b46_t9);
    cpu->sr_t = b46_t10;
    if (b46_t7) goto L_8C010D8A;
    goto L_8C010D38;
L_8C010CB6:
    /* Lifted MOV R2,R0 */
    b47_t0 = cpu->r[2];
    cpu->r[0] = b47_t0;
    /* Lifted MOV R7,R5 */
    b47_t1 = cpu->r[7];
    cpu->r[5] = b47_t1;
    /* Lifted SWAP.W R9,R4 */
    b47_t2 = cpu->r[9];
    b47_t3 = b47_t2 >> 16u;
    b47_t4 = (uint32_t)(b47_t2 << 16u);
    b47_t5 = b47_t4 | b47_t3;
    cpu->r[4] = b47_t5;
    /* Lifted SWAP.W R5,R6 */
    b47_t6 = cpu->r[5];
    b47_t7 = b47_t6 >> 16u;
    b47_t8 = (uint32_t)(b47_t6 << 16u);
    b47_t9 = b47_t8 | b47_t7;
    cpu->r[6] = b47_t9;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010CC2u;
    b47_t10 = cpu->r[3];
    /* Lifted SHLL16 R6 */
    b47_t11 = cpu->r[6];
    b47_t12 = (uint32_t)(b47_t11 << 16u);
    cpu->r[6] = b47_t12;
    sh4_call(cpu, b47_t10);
    sh4_check_return(cpu, 0x8C010CC2u);
    goto L_8C010CC2;
L_8C010C28:
    /* Lifted OR R1,R3 */
    b48_t0 = cpu->r[3];
    b48_t1 = cpu->r[1];
    b48_t2 = b48_t0 | b48_t1;
    cpu->r[3] = b48_t2;
    /* Lifted BRA 0x8C010C36 */
    /* Lifted MOV R3,R4 */
    b48_t3 = cpu->r[3];
    cpu->r[4] = b48_t3;
    goto L_8C010C36;
L_8C010D8A:
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted BRA 0x8C010C36 */
    /* Lifted MOV R3,R4 */
    b49_t0 = cpu->r[3];
    cpu->r[4] = b49_t0;
    goto L_8C010C36;
L_8C010D38:
    /* Lifted BF */
    b50_t0 = cpu->sr_t;
    b50_t1 = !(b50_t0);
    if (b50_t1) goto L_8C010D8A;
    goto L_8C010D3A;
L_8C010D3A:
    /* Lifted MOV R3,R4 */
    b51_t0 = cpu->r[3];
    cpu->r[4] = b51_t0;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted BRA 0x8C010C36 */
    /* Lifted ADD #-1,R4 */
    b51_t1 = cpu->r[4];
    b51_t2 = b51_t1 + 0xFFFFFFFFu;
    cpu->r[4] = b51_t2;
    goto L_8C010C36;
}
