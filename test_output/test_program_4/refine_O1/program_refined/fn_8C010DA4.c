/* sh4_fn_8C010DA4 - ___moddi3 - 0x8C010DA4..0x8C010FDE (275 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010DA4(CPUState* cpu) {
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
    uint8_t b0_t22;
    uint8_t b0_t23;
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
    uint8_t b4_t20;
    uint32_t b4_t21;
    uint32_t b4_t22;
    uint8_t b4_t23;
    uint8_t b4_t24;
    uint32_t b4_t25;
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
    uint32_t b6_t5;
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
    uint8_t b11_t0;
    uint8_t b11_t1;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint8_t b12_t3;
    uint8_t b12_t4;
    uint8_t b12_t5;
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
    uint8_t b15_t3;
    uint8_t b15_t4;
    uint32_t b16_t0;
    uint32_t b16_t1;
    uint32_t b16_t2;
    uint8_t b16_t3;
    uint8_t b16_t4;
    uint32_t b17_t0;
    uint32_t b17_t1;
    uint32_t b17_t2;
    uint32_t b17_t3;
    uint8_t b17_t4;
    uint8_t b17_t5;
    uint32_t b17_t6;
    uint32_t b17_t7;
    uint32_t b17_t8;
    uint32_t b17_t9;
    uint32_t b17_t10;
    uint32_t b17_t11;
    uint32_t b17_t12;
    uint32_t b17_t13;
    uint32_t b17_t14;
    uint32_t b17_t15;
    uint32_t b17_t16;
    uint32_t b17_t17;
    uint32_t b17_t18;
    uint32_t b17_t19;
    uint32_t b17_t20;
    uint32_t b17_t21;
    uint32_t b17_t22;
    uint32_t b17_t23;
    uint32_t b17_t24;
    uint32_t b17_t25;
    uint32_t b17_t26;
    uint32_t b17_t27;
    uint32_t b17_t28;
    uint32_t b17_t29;
    uint32_t b17_t30;
    uint32_t b17_t31;
    uint8_t b17_t32;
    uint32_t b17_t33;
    uint8_t b17_t34;
    uint32_t b17_t35;
    uint32_t b17_t36;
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
    uint32_t b18_t35;
    uint32_t b18_t36;
    uint32_t b20_t0;
    uint32_t b20_t1;
    uint8_t b20_t2;
    uint8_t b20_t3;
    uint32_t b20_t4;
    uint32_t b20_t5;
    uint8_t b20_t6;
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
    uint32_t b21_t20;
    uint32_t b21_t21;
    uint32_t b21_t22;
    uint32_t b21_t23;
    uint32_t b21_t24;
    uint32_t b21_t25;
    uint32_t b21_t26;
    uint32_t b21_t27;
    uint32_t b21_t28;
    uint32_t b21_t29;
    uint32_t b21_t30;
    uint32_t b21_t31;
    uint32_t b21_t32;
    uint32_t b21_t33;
    uint32_t b21_t34;
    uint32_t b21_t35;
    uint32_t b21_t36;
    uint32_t b21_t37;
    uint32_t b21_t38;
    uint32_t b21_t39;
    uint32_t b21_t40;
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
    uint8_t b22_t20;
    uint32_t b22_t21;
    uint8_t b22_t22;
    uint8_t b22_t23;
    uint32_t b22_t24;
    uint32_t b22_t25;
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
    uint32_t b24_t20;
    uint32_t b24_t21;
    uint32_t b25_t0;
    uint8_t b25_t1;
    uint32_t b25_t2;
    uint32_t b25_t3;
    uint8_t b25_t4;
    uint32_t b25_t5;
    uint8_t b25_t6;
    uint8_t b25_t7;
    uint32_t b25_t8;
    uint8_t b25_t9;
    uint32_t b25_t10;
    uint32_t b25_t11;
    uint8_t b25_t12;
    uint32_t b25_t13;
    uint8_t b25_t14;
    uint8_t b25_t15;
    uint32_t b25_t16;
    uint32_t b25_t17;
    uint32_t b25_t18;
    uint32_t b25_t19;
    uint32_t b25_t20;
    uint32_t b25_t21;
    uint32_t b25_t22;
    uint32_t b25_t23;
    uint32_t b25_t24;
    uint32_t b25_t25;
    uint32_t b25_t26;
    uint32_t b25_t27;
    uint32_t b25_t28;
    uint32_t b25_t29;
    uint32_t b25_t30;
    uint32_t b25_t31;
    uint32_t b25_t32;
    uint32_t b25_t33;
    uint32_t b25_t34;
    uint32_t b25_t35;
    uint32_t b25_t36;
    uint32_t b25_t37;
    uint32_t b26_t0;
    uint32_t b26_t1;
    uint32_t b26_t2;
    uint8_t b26_t3;
    uint8_t b26_t4;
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
    uint32_t b29_t0;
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
    uint32_t b30_t14;
    uint32_t b30_t15;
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
    uint8_t b32_t3;
    uint8_t b32_t4;
    uint32_t b33_t0;
    uint8_t b34_t0;
    uint8_t b34_t1;
    uint32_t b35_t0;
    uint32_t b35_t1;
    uint32_t b35_t2;
    uint32_t b35_t3;
    uint32_t b35_t4;
    uint32_t b35_t5;
    uint32_t b35_t6;
    uint32_t b35_t7;
    uint32_t b35_t8;
    uint32_t b36_t0;
    uint32_t b36_t1;
    uint32_t b37_t0;
    uint32_t b37_t1;
    uint32_t b38_t0;
    uint32_t b38_t1;
    uint32_t b38_t2;
    uint32_t b38_t3;
    uint32_t b38_t4;
    uint32_t b38_t5;
    uint32_t b38_t6;
    uint32_t b38_t7;
    uint32_t b38_t8;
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
    uint32_t b39_t30;
    uint32_t b39_t31;
    uint32_t b39_t32;
    uint32_t b40_t0;
    uint32_t b40_t1;
    uint32_t b40_t2;
    uint32_t b40_t3;
    uint32_t b40_t4;
    uint32_t b40_t5;
    uint32_t b40_t6;
    uint32_t b40_t7;
    uint32_t b40_t8;
    uint32_t b41_t0;
    uint32_t b41_t1;
    uint32_t b42_t0;
    uint32_t b42_t1;
    uint32_t b43_t0;
    uint32_t b43_t1;
    uint8_t b43_t2;
    uint32_t b43_t3;
    uint32_t b43_t4;
    uint8_t b43_t5;
    uint32_t b43_t6;
    uint8_t b43_t7;
    uint8_t b43_t8;
    uint32_t b43_t9;
    uint32_t b43_t10;
    uint8_t b43_t11;
    uint32_t b43_t12;
    uint32_t b43_t13;
    uint8_t b43_t14;
    uint32_t b43_t15;
    uint8_t b43_t16;
    uint8_t b43_t17;
    uint32_t b43_t18;
    uint32_t b43_t19;
    uint32_t b44_t0;
    uint32_t b44_t1;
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
    uint8_t b45_t11;
    uint32_t b45_t12;
    uint32_t b45_t13;
    uint32_t b45_t14;
    uint32_t b45_t15;
    uint8_t b45_t16;
    uint8_t b45_t17;
    uint32_t b45_t18;
    uint32_t b46_t0;
    uint32_t b46_t1;
    uint32_t b46_t2;
    uint32_t b46_t3;
    uint32_t b46_t4;
    uint32_t b46_t5;
    uint32_t b46_t6;
    uint32_t b46_t7;
    uint32_t b46_t8;
    uint32_t b46_t9;
    uint32_t b46_t10;
    uint32_t b46_t11;
    uint32_t b46_t12;
    uint32_t b46_t13;
    uint32_t b46_t14;
    uint32_t b46_t15;
    uint32_t b46_t16;
    uint32_t b46_t17;
    uint8_t b46_t18;
    uint32_t b46_t19;
    uint8_t b46_t20;
    uint32_t b46_t21;
    uint32_t b46_t22;
    uint32_t b47_t0;
    uint32_t b47_t1;
    uint32_t b47_t2;
    uint32_t b47_t3;
    uint32_t b47_t4;
    uint32_t b47_t5;
    uint32_t b47_t6;
    uint32_t b47_t7;
    uint32_t b48_t0;
    uint32_t b48_t1;
    uint32_t b48_t2;
    uint32_t b48_t3;
    uint32_t b48_t4;
    uint32_t b48_t5;
    uint32_t b48_t6;
    uint32_t b48_t7;
    uint32_t b48_t8;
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
    uint32_t b49_t10;
    uint8_t b49_t11;
    uint8_t b49_t12;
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
    uint8_t b50_t18;
    uint32_t b50_t19;
    uint8_t b50_t20;
    uint32_t b50_t21;
    uint32_t b50_t22;
    uint32_t b51_t0;
    uint32_t b51_t1;
    uint8_t b51_t2;
    uint32_t b51_t3;
    uint32_t b51_t4;
    uint8_t b51_t5;
    uint32_t b51_t6;
    uint8_t b51_t7;
    uint8_t b51_t8;
    uint32_t b51_t9;
    uint32_t b51_t10;
    uint8_t b51_t11;
    uint32_t b51_t12;
    uint32_t b51_t13;
    uint8_t b51_t14;
    uint32_t b51_t15;
    uint8_t b51_t16;
    uint8_t b51_t17;
    uint32_t b51_t18;
    uint32_t b51_t19;
    uint32_t b51_t20;
    uint32_t b51_t21;
    uint32_t b51_t22;
    uint32_t b51_t23;
    uint32_t b51_t24;
    uint8_t b51_t25;
    uint32_t b51_t26;
    uint32_t b51_t27;
    uint8_t b51_t28;
    uint32_t b51_t29;
    uint8_t b51_t30;
    uint8_t b51_t31;
    uint32_t b51_t32;
    uint32_t b51_t33;
    uint8_t b51_t34;
    uint32_t b51_t35;
    uint32_t b51_t36;
    uint8_t b51_t37;
    uint32_t b51_t38;
    uint8_t b51_t39;
    uint8_t b51_t40;
    uint32_t b51_t41;
    uint32_t b51_t42;
    uint32_t b51_t43;
    uint32_t b51_t44;
    uint32_t b51_t45;
    uint32_t b51_t46;
    uint32_t b51_t47;
    uint32_t b51_t48;
    uint32_t b51_t49;
    uint32_t b51_t50;
    uint32_t b51_t51;
    uint32_t b51_t52;
    uint32_t b51_t53;
    uint32_t b51_t54;
    uint32_t b51_t55;
    uint32_t b52_t0;
    uint32_t b52_t1;
    uint8_t b52_t2;
    uint8_t b52_t3;
    uint8_t b52_t4;
    uint32_t b52_t5;
    uint32_t b52_t6;
    uint8_t b52_t7;
    uint32_t b53_t0;
    uint32_t b53_t1;
    uint32_t b53_t2;
    uint32_t b53_t3;
    uint32_t b54_t0;
    uint32_t b54_t1;
    uint32_t b54_t2;
    uint32_t b54_t3;
    uint32_t b54_t4;
    uint8_t b54_t5;
    uint32_t b54_t6;
    uint32_t b54_t7;
    uint8_t b54_t8;
    uint32_t b54_t9;
    uint8_t b54_t10;
    uint8_t b54_t11;
    uint32_t b54_t12;
    uint32_t b54_t13;
    uint8_t b54_t14;
    uint32_t b54_t15;
    uint32_t b54_t16;
    uint8_t b54_t17;
    uint32_t b54_t18;
    uint8_t b54_t19;
    uint8_t b54_t20;
    uint32_t b54_t21;
    uint32_t b54_t22;
    uint32_t b54_t23;
    uint32_t b54_t24;
    uint32_t b54_t25;
    uint32_t b54_t26;
    uint32_t b54_t27;
    uint32_t b54_t28;
    uint32_t b54_t29;
    uint32_t b54_t30;
    uint32_t b54_t31;
    uint32_t b54_t32;
    uint32_t b54_t33;
    uint32_t b54_t34;
    uint32_t b54_t35;
    uint8_t b55_t0;
    uint8_t b55_t1;
    uint32_t b56_t0;
    uint32_t b56_t1;
    uint32_t b56_t2;
    uint32_t b56_t3;
    uint32_t b56_t4;
    uint32_t b56_t5;
    uint32_t b56_t6;
    uint32_t b56_t7;
    uint32_t b56_t8;
    uint32_t b56_t9;
    uint32_t b56_t10;
    uint32_t b56_t11;
    uint32_t b56_t12;
    uint32_t b56_t13;
    uint32_t b56_t14;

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
    /* Lifted STS.L PR,@-R15 */
    b0_t18 = cpu->r[15];
    b0_t19 = b0_t18 - 0x00000004u;
    b0_t20 = cpu->pr;
    sh4_write32(cpu, b0_t19, b0_t20);
    cpu->r[15] = b0_t19;
    /* Lifted CMP/PZ */
    b0_t21 = cpu->r[5];
    b0_t22 = ((int32_t)b0_t21 >= 0);
    cpu->sr_t = b0_t22;
    /* Lifted BT */
    b0_t23 = cpu->sr_t;
    if (b0_t23) goto L_8C010DBA;
    goto L_8C010DB6;
L_8C010DBA:
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted MOV R5,R3 */
    b1_t0 = cpu->r[5];
    cpu->r[3] = b1_t0;
    /* Lifted CMP/PZ */
    b1_t1 = cpu->r[7];
    b1_t2 = ((int32_t)b1_t1 >= 0);
    cpu->sr_t = b1_t2;
    /* Lifted BT/S 0x8C010DCA */
    b1_t3 = cpu->sr_t;
    /* Lifted MOV R7,R1 */
    b1_t4 = cpu->r[7];
    cpu->r[1] = b1_t4;
    if (b1_t3) goto L_8C010DCA;
    goto L_8C010DC4;
L_8C010DB6:
    /* Lifted BRA 0x8C010EE0 */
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
    goto L_8C010EE0;
L_8C010DCA:
    /* Lifted TST R1,R1 */
    b3_t0 = cpu->r[1];
    b3_t1 = cpu->r[1];
    b3_t2 = b3_t0 & b3_t1;
    b3_t3 = (b3_t2 == 0x00000000u);
    cpu->sr_t = b3_t3;
    /* Lifted MOV R6,R7 */
    b3_t4 = cpu->r[6];
    cpu->r[7] = b3_t4;
    /* Lifted MOV R4,R9 */
    b3_t5 = cpu->r[4];
    cpu->r[9] = b3_t5;
    /* Lifted BF/S 0x8C010E4A */
    b3_t6 = cpu->sr_t;
    b3_t7 = !(b3_t6);
    /* Lifted MOV R3,R2 */
    b3_t8 = cpu->r[3];
    cpu->r[2] = b3_t8;
    if (b3_t7) goto L_8C010E4A;
    goto L_8C010DD4;
L_8C010DC4:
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
    /* Lifted MOV R7,R1 */
    b4_t16 = cpu->r[7];
    cpu->r[1] = b4_t16;
    /* Lifted TST R1,R1 */
    b4_t17 = cpu->r[1];
    b4_t18 = cpu->r[1];
    b4_t19 = b4_t17 & b4_t18;
    b4_t20 = (b4_t19 == 0x00000000u);
    cpu->sr_t = b4_t20;
    /* Lifted MOV R6,R7 */
    b4_t21 = cpu->r[6];
    cpu->r[7] = b4_t21;
    /* Lifted MOV R4,R9 */
    b4_t22 = cpu->r[4];
    cpu->r[9] = b4_t22;
    /* Lifted BF/S 0x8C010E4A */
    b4_t23 = cpu->sr_t;
    b4_t24 = !(b4_t23);
    /* Lifted MOV R3,R2 */
    b4_t25 = cpu->r[3];
    cpu->r[2] = b4_t25;
    if (b4_t24) goto L_8C010E4A;
    goto L_8C010DD4;
L_8C010EE0:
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
    /* Lifted BRA 0x8C010DBE */
    /* Lifted MOV R5,R3 */
    b5_t8 = cpu->r[5];
    cpu->r[3] = b5_t8;
    goto L_8C010DBE;
L_8C010E4A:
    /* Lifted CMP/HI */
    b6_t0 = cpu->r[1];
    b6_t1 = cpu->r[3];
    b6_t2 = (b6_t0 > b6_t1);
    cpu->sr_t = b6_t2;
    /* Lifted BF/S 0x8C010E56 */
    b6_t3 = cpu->sr_t;
    b6_t4 = !(b6_t3);
    /* Lifted MOV R4,R6 */
    b6_t5 = cpu->r[4];
    cpu->r[6] = b6_t5;
    if (b6_t4) goto L_8C010E56;
    goto L_8C010E50;
L_8C010DD4:
    /* Lifted CMP/HI */
    b7_t0 = cpu->r[6];
    b7_t1 = cpu->r[3];
    b7_t2 = (b7_t0 > b7_t1);
    cpu->sr_t = b7_t2;
    /* Lifted BF/S 0x8C010E92 */
    b7_t3 = cpu->sr_t;
    b7_t4 = !(b7_t3);
    /* Lifted TST R6,R6 */
    b7_t5 = cpu->r[6];
    b7_t6 = cpu->r[6];
    b7_t7 = b7_t5 & b7_t6;
    b7_t8 = (b7_t7 == 0x00000000u);
    cpu->sr_t = b7_t8;
    if (b7_t4) goto L_8C010E92;
    goto L_8C010DDA;
L_8C010DBE:
    /* Lifted CMP/PZ */
    b8_t0 = cpu->r[7];
    b8_t1 = ((int32_t)b8_t0 >= 0);
    cpu->sr_t = b8_t1;
    /* Lifted BT/S 0x8C010DCA */
    b8_t2 = cpu->sr_t;
    /* Lifted MOV R7,R1 */
    b8_t3 = cpu->r[7];
    cpu->r[1] = b8_t3;
    if (b8_t2) goto L_8C010DCA;
    goto L_8C010DC4;
L_8C010E56:
    /* Lifted MOV.L @(284,PC),R2  ! 0x8C010F74 */
    b9_t0 = sh4_read32(cpu, 0x8C010F74u);
    cpu->r[2] = b9_t0;
    /* Lifted CMP/HI */
    b9_t1 = cpu->r[1];
    b9_t2 = cpu->r[2];
    b9_t3 = (b9_t1 > b9_t2);
    cpu->sr_t = b9_t3;
    /* Lifted BF/S 0x8C010EE8 */
    b9_t4 = cpu->sr_t;
    b9_t5 = !(b9_t4);
    /* Lifted MOV R1,R0 */
    b9_t6 = cpu->r[1];
    cpu->r[0] = b9_t6;
    if (b9_t5) goto L_8C010EE8;
    goto L_8C010E5E;
L_8C010E50:
    /* Lifted MOV R4,R0 */
    b10_t0 = cpu->r[4];
    cpu->r[0] = b10_t0;
    /* Lifted BRA 0x8C010E32 */
    /* Lifted MOV R3,R1 */
    b10_t1 = cpu->r[3];
    cpu->r[1] = b10_t1;
    goto L_8C010E32;
L_8C010E92:
    /* Lifted BF */
    b11_t0 = cpu->sr_t;
    b11_t1 = !(b11_t0);
    if (b11_t1) goto L_8C010F84;
    goto L_8C010E94;
L_8C010DDA:
    /* Lifted MOV.L @(408,PC),R1  ! 0x8C010F74 */
    b12_t0 = sh4_read32(cpu, 0x8C010F74u);
    cpu->r[1] = b12_t0;
    /* Lifted CMP/HI */
    b12_t1 = cpu->r[6];
    b12_t2 = cpu->r[1];
    b12_t3 = (b12_t1 > b12_t2);
    cpu->sr_t = b12_t3;
    /* Lifted BF */
    b12_t4 = cpu->sr_t;
    b12_t5 = !(b12_t4);
    if (b12_t5) goto L_8C010DE4;
    goto L_8C010DE0;
L_8C010EE8:
    /* Lifted MOV.W @(132,PC),R2  ! 0x8C010F70 */
    b13_t0 = sh4_read16(cpu, 0x8C010F70u);
    b13_t1 = ((b13_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[2] = b13_t1;
    /* Lifted CMP/HI */
    b13_t2 = cpu->r[1];
    b13_t3 = cpu->r[2];
    b13_t4 = (b13_t2 > b13_t3);
    cpu->sr_t = b13_t4;
    /* Lifted MOVT R2 */
    b13_t5 = cpu->sr_t;
    b13_t6 = (uint32_t)(b13_t5 & 1u);
    cpu->r[2] = b13_t6;
    /* Lifted SHLL2 R2 */
    b13_t7 = cpu->r[2];
    b13_t8 = (uint32_t)(b13_t7 << 2u);
    cpu->r[2] = b13_t8;
    /* Lifted ADD */
    b13_t9 = cpu->r[2];
    b13_t10 = cpu->r[2];
    b13_t11 = b13_t9 + b13_t10;
    cpu->r[2] = b13_t11;
    /* Lifted NEG R2,R5 */
    b13_t12 = cpu->r[2];
    b13_t13 = 0x00000000u - b13_t12;
    cpu->r[5] = b13_t13;
    /* Lifted SHLD R5,R0 */
    b13_t14 = cpu->r[0];
    b13_t15 = cpu->r[5];
    b13_t16 = sh4_shld(cpu, b13_t14, b13_t15);
    cpu->r[0] = b13_t16;
    /* Lifted MOV.L @(128,PC),R5  ! 0x8C010F78 */
    b13_t17 = sh4_read32(cpu, 0x8C010F78u);
    cpu->r[5] = b13_t17;
    /* Lifted MOV.B @(R0,R5),R10 */
    b13_t18 = cpu->r[5];
    b13_t19 = cpu->r[0];
    b13_t20 = b13_t19 + b13_t18;
    b13_t21 = sh4_read8(cpu, b13_t20);
    b13_t22 = ((b13_t21 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[10] = b13_t22;
    /* Lifted EXTU.B R10,R10 */
    b13_t23 = cpu->r[10];
    b13_t24 = b13_t23 & 0x000000FFu;
    cpu->r[10] = b13_t24;
    /* Lifted ADD */
    b13_t25 = cpu->r[10];
    b13_t26 = cpu->r[2];
    b13_t27 = b13_t25 + b13_t26;
    cpu->r[10] = b13_t27;
    /* Lifted NEG R10,R0 */
    b13_t28 = cpu->r[10];
    b13_t29 = 0x00000000u - b13_t28;
    cpu->r[0] = b13_t29;
    /* Lifted CMP/EQ #imm */
    b13_t30 = cpu->r[0];
    b13_t31 = (b13_t30 == 0xFFFFFFE0u);
    cpu->sr_t = b13_t31;
    /* Lifted MOV R0,R11 */
    b13_t32 = cpu->r[0];
    cpu->r[11] = b13_t32;
    /* Lifted BT/S 0x8C010E80 */
    b13_t33 = cpu->sr_t;
    /* Lifted ADD #32,R11 */
    b13_t34 = cpu->r[11];
    b13_t35 = b13_t34 + 0x00000020u;
    cpu->r[11] = b13_t35;
    if (b13_t33) goto L_8C010E80;
    goto L_8C010F08;
L_8C010E5E:
    /* Lifted MOV.L @(288,PC),R2  ! 0x8C010F80 */
    b14_t0 = sh4_read32(cpu, 0x8C010F80u);
    cpu->r[2] = b14_t0;
    /* Lifted CMP/HI */
    b14_t1 = cpu->r[1];
    b14_t2 = cpu->r[2];
    b14_t3 = (b14_t1 > b14_t2);
    cpu->sr_t = b14_t3;
    /* Lifted MOV #24,R2 */
    cpu->r[2] = 0x00000018u;
    /* Lifted BT */
    b14_t4 = cpu->sr_t;
    if (b14_t4) goto L_8C010E68;
    goto L_8C010E66;
L_8C010E32:
    /* Lifted TST R8,R8 */
    b15_t0 = cpu->r[8];
    b15_t1 = cpu->r[8];
    b15_t2 = b15_t0 & b15_t1;
    b15_t3 = (b15_t2 == 0x00000000u);
    cpu->sr_t = b15_t3;
    /* Lifted BT */
    b15_t4 = cpu->sr_t;
    if (b15_t4) goto L_8C010E3A;
    goto L_8C010E36;
L_8C010F84:
    /* Lifted MOV.L @(88,PC),R1  ! 0x8C010FE0 */
    b16_t0 = sh4_read32(cpu, 0x8C010FE0u);
    cpu->r[1] = b16_t0;
    /* Lifted CMP/HI */
    b16_t1 = cpu->r[6];
    b16_t2 = cpu->r[1];
    b16_t3 = (b16_t1 > b16_t2);
    cpu->sr_t = b16_t3;
    /* Lifted BT */
    b16_t4 = cpu->sr_t;
    if (b16_t4) goto L_8C010F8E;
    goto L_8C010F8A;
L_8C010E94:
    /* Lifted MOV.W @(216,PC),R1  ! 0x8C010F70 */
    b17_t0 = sh4_read16(cpu, 0x8C010F70u);
    b17_t1 = ((b17_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b17_t1;
    /* Lifted CMP/HI */
    b17_t2 = cpu->r[7];
    b17_t3 = cpu->r[1];
    b17_t4 = (b17_t2 > b17_t3);
    cpu->sr_t = b17_t4;
    /* Lifted MOVT R1 */
    b17_t5 = cpu->sr_t;
    b17_t6 = (uint32_t)(b17_t5 & 1u);
    cpu->r[1] = b17_t6;
    /* Lifted SHLL2 R1 */
    b17_t7 = cpu->r[1];
    b17_t8 = (uint32_t)(b17_t7 << 2u);
    cpu->r[1] = b17_t8;
    /* Lifted ADD */
    b17_t9 = cpu->r[1];
    b17_t10 = cpu->r[1];
    b17_t11 = b17_t9 + b17_t10;
    cpu->r[1] = b17_t11;
    /* Lifted NEG R1,R2 */
    b17_t12 = cpu->r[1];
    b17_t13 = 0x00000000u - b17_t12;
    cpu->r[2] = b17_t13;
    /* Lifted MOV R7,R0 */
    b17_t14 = cpu->r[7];
    cpu->r[0] = b17_t14;
    /* Lifted SHLD R2,R0 */
    b17_t15 = cpu->r[0];
    b17_t16 = cpu->r[2];
    b17_t17 = sh4_shld(cpu, b17_t15, b17_t16);
    cpu->r[0] = b17_t17;
    /* Lifted MOV.L @(208,PC),R2  ! 0x8C010F78 */
    b17_t18 = sh4_read32(cpu, 0x8C010F78u);
    cpu->r[2] = b17_t18;
    /* Lifted MOV.B @(R0,R2),R0 */
    b17_t19 = cpu->r[2];
    b17_t20 = cpu->r[0];
    b17_t21 = b17_t20 + b17_t19;
    b17_t22 = sh4_read8(cpu, b17_t21);
    b17_t23 = ((b17_t22 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b17_t23;
    /* Lifted EXTU.B R0,R0 */
    b17_t24 = cpu->r[0];
    b17_t25 = b17_t24 & 0x000000FFu;
    cpu->r[0] = b17_t25;
    /* Lifted ADD */
    b17_t26 = cpu->r[0];
    b17_t27 = cpu->r[1];
    b17_t28 = b17_t26 + b17_t27;
    cpu->r[0] = b17_t28;
    /* Lifted NEG R0,R0 */
    b17_t29 = cpu->r[0];
    b17_t30 = 0x00000000u - b17_t29;
    cpu->r[0] = b17_t30;
    /* Lifted CMP/EQ #imm */
    b17_t31 = cpu->r[0];
    b17_t32 = (b17_t31 == 0xFFFFFFE0u);
    cpu->sr_t = b17_t32;
    /* Lifted MOV R0,R10 */
    b17_t33 = cpu->r[0];
    cpu->r[10] = b17_t33;
    /* Lifted BT/S 0x8C010EBA */
    b17_t34 = cpu->sr_t;
    /* Lifted ADD #32,R10 */
    b17_t35 = cpu->r[10];
    b17_t36 = b17_t35 + 0x00000020u;
    cpu->r[10] = b17_t36;
    if (b17_t34) goto L_8C010EBA;
    goto L_8C010EB6;
L_8C010DE4:
    /* Lifted MOV.W @(392,PC),R1  ! 0x8C010F70 */
    b18_t0 = sh4_read16(cpu, 0x8C010F70u);
    b18_t1 = ((b18_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b18_t1;
    /* Lifted CMP/HI */
    b18_t2 = cpu->r[6];
    b18_t3 = cpu->r[1];
    b18_t4 = (b18_t2 > b18_t3);
    cpu->sr_t = b18_t4;
    /* Lifted MOVT R1 */
    b18_t5 = cpu->sr_t;
    b18_t6 = (uint32_t)(b18_t5 & 1u);
    cpu->r[1] = b18_t6;
    /* Lifted SHLL2 R1 */
    b18_t7 = cpu->r[1];
    b18_t8 = (uint32_t)(b18_t7 << 2u);
    cpu->r[1] = b18_t8;
    /* Lifted ADD */
    b18_t9 = cpu->r[1];
    b18_t10 = cpu->r[1];
    b18_t11 = b18_t9 + b18_t10;
    cpu->r[1] = b18_t11;
    /* Lifted NEG R1,R6 */
    b18_t12 = cpu->r[1];
    b18_t13 = 0x00000000u - b18_t12;
    cpu->r[6] = b18_t13;
    /* Lifted MOV R7,R0 */
    b18_t14 = cpu->r[7];
    cpu->r[0] = b18_t14;
    /* Lifted SHLD R6,R0 */
    b18_t15 = cpu->r[0];
    b18_t16 = cpu->r[6];
    b18_t17 = sh4_shld(cpu, b18_t15, b18_t16);
    cpu->r[0] = b18_t17;
    /* Lifted MOV.L @(384,PC),R6  ! 0x8C010F78 */
    b18_t18 = sh4_read32(cpu, 0x8C010F78u);
    cpu->r[6] = b18_t18;
    /* Lifted MOV.B @(R0,R6),R0 */
    b18_t19 = cpu->r[6];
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
    b18_t27 = cpu->r[1];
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
    /* Lifted MOV R0,R10 */
    b18_t33 = cpu->r[0];
    cpu->r[10] = b18_t33;
    /* Lifted BT/S 0x8C010E12 */
    b18_t34 = cpu->sr_t;
    /* Lifted ADD #32,R10 */
    b18_t35 = cpu->r[10];
    b18_t36 = b18_t35 + 0x00000020u;
    cpu->r[10] = b18_t36;
    if (b18_t34) goto L_8C010E12;
    goto L_8C010E06;
L_8C010DE0:
    /* Lifted BRA 0x8C010F9C */
    /* Lifted NOP */
    ;
    goto L_8C010F9C;
L_8C010E80:
    /* Lifted CMP/HI */
    b20_t0 = cpu->r[3];
    b20_t1 = cpu->r[1];
    b20_t2 = (b20_t0 > b20_t1);
    cpu->sr_t = b20_t2;
    /* Lifted BT/S 0x8C010E88 */
    b20_t3 = cpu->sr_t;
    /* Lifted CMP/HS */
    b20_t4 = cpu->r[9];
    b20_t5 = cpu->r[7];
    b20_t6 = (b20_t4 >= b20_t5);
    cpu->sr_t = b20_t6;
    if (b20_t3) goto L_8C010E88;
    goto L_8C010E86;
L_8C010F08:
    /* Lifted SHLD R11,R1 */
    b21_t0 = cpu->r[1];
    b21_t1 = cpu->r[11];
    b21_t2 = sh4_shld(cpu, b21_t0, b21_t1);
    cpu->r[1] = b21_t2;
    /* Lifted MOV R7,R12 */
    b21_t3 = cpu->r[7];
    cpu->r[12] = b21_t3;
    /* Lifted SHLD R0,R12 */
    b21_t4 = cpu->r[12];
    b21_t5 = cpu->r[0];
    b21_t6 = sh4_shld(cpu, b21_t4, b21_t5);
    cpu->r[12] = b21_t6;
    /* Lifted MOV R3,R2 */
    b21_t7 = cpu->r[3];
    cpu->r[2] = b21_t7;
    /* Lifted OR R1,R12 */
    b21_t8 = cpu->r[12];
    b21_t9 = cpu->r[1];
    b21_t10 = b21_t8 | b21_t9;
    cpu->r[12] = b21_t10;
    /* Lifted MOV R9,R1 */
    b21_t11 = cpu->r[9];
    cpu->r[1] = b21_t11;
    /* Lifted SHLD R0,R2 */
    b21_t12 = cpu->r[2];
    b21_t13 = cpu->r[0];
    b21_t14 = sh4_shld(cpu, b21_t12, b21_t13);
    cpu->r[2] = b21_t14;
    /* Lifted MOV.L @(100,PC),R13  ! 0x8C010F7C */
    b21_t15 = sh4_read32(cpu, 0x8C010F7Cu);
    cpu->r[13] = b21_t15;
    /* Lifted SHLD R0,R1 */
    b21_t16 = cpu->r[1];
    b21_t17 = cpu->r[0];
    b21_t18 = sh4_shld(cpu, b21_t16, b21_t17);
    cpu->r[1] = b21_t18;
    /* Lifted MOV R2,R0 */
    b21_t19 = cpu->r[2];
    cpu->r[0] = b21_t19;
    /* Lifted SHLD R11,R3 */
    b21_t20 = cpu->r[3];
    b21_t21 = cpu->r[11];
    b21_t22 = sh4_shld(cpu, b21_t20, b21_t21);
    cpu->r[3] = b21_t22;
    /* Lifted OR R1,R3 */
    b21_t23 = cpu->r[3];
    b21_t24 = cpu->r[1];
    b21_t25 = b21_t23 | b21_t24;
    cpu->r[3] = b21_t25;
    /* Lifted SHLD R11,R7 */
    b21_t26 = cpu->r[7];
    b21_t27 = cpu->r[11];
    b21_t28 = sh4_shld(cpu, b21_t26, b21_t27);
    cpu->r[7] = b21_t28;
    /* Lifted MOV R12,R5 */
    b21_t29 = cpu->r[12];
    cpu->r[5] = b21_t29;
    /* Lifted SWAP.W R3,R4 */
    b21_t30 = cpu->r[3];
    b21_t31 = b21_t30 >> 16u;
    b21_t32 = (uint32_t)(b21_t30 << 16u);
    b21_t33 = b21_t32 | b21_t31;
    cpu->r[4] = b21_t33;
    /* Lifted SWAP.W R5,R6 */
    b21_t34 = cpu->r[5];
    b21_t35 = b21_t34 >> 16u;
    b21_t36 = (uint32_t)(b21_t34 << 16u);
    b21_t37 = b21_t36 | b21_t35;
    cpu->r[6] = b21_t37;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010F2Cu;
    b21_t38 = cpu->r[13];
    /* Lifted SHLL16 R6 */
    b21_t39 = cpu->r[6];
    b21_t40 = (uint32_t)(b21_t39 << 16u);
    cpu->r[6] = b21_t40;
    sh4_call(cpu, b21_t38);
    sh4_check_return(cpu, 0x8C010F2Cu);
    goto L_8C010F2C;
L_8C010E68:
    /* Lifted NEG R2,R5 */
    b22_t0 = cpu->r[2];
    b22_t1 = 0x00000000u - b22_t0;
    cpu->r[5] = b22_t1;
    /* Lifted MOV R1,R0 */
    b22_t2 = cpu->r[1];
    cpu->r[0] = b22_t2;
    /* Lifted SHLD R5,R0 */
    b22_t3 = cpu->r[0];
    b22_t4 = cpu->r[5];
    b22_t5 = sh4_shld(cpu, b22_t3, b22_t4);
    cpu->r[0] = b22_t5;
    /* Lifted MOV.L @(264,PC),R5  ! 0x8C010F78 */
    b22_t6 = sh4_read32(cpu, 0x8C010F78u);
    cpu->r[5] = b22_t6;
    /* Lifted MOV.B @(R0,R5),R10 */
    b22_t7 = cpu->r[5];
    b22_t8 = cpu->r[0];
    b22_t9 = b22_t8 + b22_t7;
    b22_t10 = sh4_read8(cpu, b22_t9);
    b22_t11 = ((b22_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[10] = b22_t11;
    /* Lifted EXTU.B R10,R10 */
    b22_t12 = cpu->r[10];
    b22_t13 = b22_t12 & 0x000000FFu;
    cpu->r[10] = b22_t13;
    /* Lifted ADD */
    b22_t14 = cpu->r[10];
    b22_t15 = cpu->r[2];
    b22_t16 = b22_t14 + b22_t15;
    cpu->r[10] = b22_t16;
    /* Lifted NEG R10,R0 */
    b22_t17 = cpu->r[10];
    b22_t18 = 0x00000000u - b22_t17;
    cpu->r[0] = b22_t18;
    /* Lifted CMP/EQ #imm */
    b22_t19 = cpu->r[0];
    b22_t20 = (b22_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b22_t20;
    /* Lifted MOV R0,R11 */
    b22_t21 = cpu->r[0];
    cpu->r[11] = b22_t21;
    /* Lifted BF/S 0x8C010F08 */
    b22_t22 = cpu->sr_t;
    b22_t23 = !(b22_t22);
    /* Lifted ADD #32,R11 */
    b22_t24 = cpu->r[11];
    b22_t25 = b22_t24 + 0x00000020u;
    cpu->r[11] = b22_t25;
    if (b22_t23) goto L_8C010F08;
    goto L_8C010E80;
L_8C010E66:
    /* Lifted MOV #16,R2 */
    cpu->r[2] = 0x00000010u;
    /* Lifted NEG R2,R5 */
    b23_t0 = cpu->r[2];
    b23_t1 = 0x00000000u - b23_t0;
    cpu->r[5] = b23_t1;
    /* Lifted MOV R1,R0 */
    b23_t2 = cpu->r[1];
    cpu->r[0] = b23_t2;
    /* Lifted SHLD R5,R0 */
    b23_t3 = cpu->r[0];
    b23_t4 = cpu->r[5];
    b23_t5 = sh4_shld(cpu, b23_t3, b23_t4);
    cpu->r[0] = b23_t5;
    /* Lifted MOV.L @(264,PC),R5  ! 0x8C010F78 */
    b23_t6 = sh4_read32(cpu, 0x8C010F78u);
    cpu->r[5] = b23_t6;
    /* Lifted MOV.B @(R0,R5),R10 */
    b23_t7 = cpu->r[5];
    b23_t8 = cpu->r[0];
    b23_t9 = b23_t8 + b23_t7;
    b23_t10 = sh4_read8(cpu, b23_t9);
    b23_t11 = ((b23_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[10] = b23_t11;
    /* Lifted EXTU.B R10,R10 */
    b23_t12 = cpu->r[10];
    b23_t13 = b23_t12 & 0x000000FFu;
    cpu->r[10] = b23_t13;
    /* Lifted ADD */
    b23_t14 = cpu->r[10];
    b23_t15 = cpu->r[2];
    b23_t16 = b23_t14 + b23_t15;
    cpu->r[10] = b23_t16;
    /* Lifted NEG R10,R0 */
    b23_t17 = cpu->r[10];
    b23_t18 = 0x00000000u - b23_t17;
    cpu->r[0] = b23_t18;
    /* Lifted CMP/EQ #imm */
    b23_t19 = cpu->r[0];
    b23_t20 = (b23_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b23_t20;
    /* Lifted MOV R0,R11 */
    b23_t21 = cpu->r[0];
    cpu->r[11] = b23_t21;
    /* Lifted BF/S 0x8C010F08 */
    b23_t22 = cpu->sr_t;
    b23_t23 = !(b23_t22);
    /* Lifted ADD #32,R11 */
    b23_t24 = cpu->r[11];
    b23_t25 = b23_t24 + 0x00000020u;
    cpu->r[11] = b23_t25;
    if (b23_t23) goto L_8C010F08;
    goto L_8C010E80;
L_8C010E3A:
    /* Lifted LDS.L @R15+,PR */
    b24_t0 = cpu->r[15];
    b24_t1 = sh4_read32(cpu, b24_t0);
    cpu->pr = b24_t1;
    b24_t2 = b24_t0 + 0x00000004u;
    cpu->r[15] = b24_t2;
    /* Lifted MOV.L @R15+,R13 */
    b24_t3 = cpu->r[15];
    b24_t4 = sh4_read32(cpu, b24_t3);
    cpu->r[13] = b24_t4;
    b24_t5 = b24_t3 + 0x00000004u;
    cpu->r[15] = b24_t5;
    /* Lifted MOV.L @R15+,R12 */
    b24_t6 = cpu->r[15];
    b24_t7 = sh4_read32(cpu, b24_t6);
    cpu->r[12] = b24_t7;
    b24_t8 = b24_t6 + 0x00000004u;
    cpu->r[15] = b24_t8;
    /* Lifted MOV.L @R15+,R11 */
    b24_t9 = cpu->r[15];
    b24_t10 = sh4_read32(cpu, b24_t9);
    cpu->r[11] = b24_t10;
    b24_t11 = b24_t9 + 0x00000004u;
    cpu->r[15] = b24_t11;
    /* Lifted MOV.L @R15+,R10 */
    b24_t12 = cpu->r[15];
    b24_t13 = sh4_read32(cpu, b24_t12);
    cpu->r[10] = b24_t13;
    b24_t14 = b24_t12 + 0x00000004u;
    cpu->r[15] = b24_t14;
    /* Lifted MOV.L @R15+,R9 */
    b24_t15 = cpu->r[15];
    b24_t16 = sh4_read32(cpu, b24_t15);
    cpu->r[9] = b24_t16;
    b24_t17 = b24_t15 + 0x00000004u;
    cpu->r[15] = b24_t17;
    /* Lifted RTS */
    b24_t18 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b24_t19 = cpu->r[15];
    b24_t20 = sh4_read32(cpu, b24_t19);
    cpu->r[8] = b24_t20;
    b24_t21 = b24_t19 + 0x00000004u;
    cpu->r[15] = b24_t21;
    cpu->pc = b24_t18;
    return;
L_8C010E36:
    /* Lifted NEGC R0,R0 */
    b25_t0 = cpu->r[0];
    b25_t1 = cpu->sr_t;
    b25_t2 = (uint32_t)(b25_t1 & 1u);
    b25_t3 = 0x00000000u - b25_t0;
    b25_t4 = (b25_t0 > 0x00000000u);
    b25_t5 = b25_t3 - b25_t2;
    b25_t6 = (b25_t2 > b25_t3);
    cpu->r[0] = b25_t5;
    b25_t7 = (uint8_t)(b25_t4 | b25_t6);
    cpu->sr_t = b25_t7;
    /* Lifted NEGC R1,R1 */
    b25_t8 = cpu->r[1];
    b25_t9 = cpu->sr_t;
    b25_t10 = (uint32_t)(b25_t9 & 1u);
    b25_t11 = 0x00000000u - b25_t8;
    b25_t12 = (b25_t8 > 0x00000000u);
    b25_t13 = b25_t11 - b25_t10;
    b25_t14 = (b25_t10 > b25_t11);
    cpu->r[1] = b25_t13;
    b25_t15 = (uint8_t)(b25_t12 | b25_t14);
    cpu->sr_t = b25_t15;
    /* Lifted LDS.L @R15+,PR */
    b25_t16 = cpu->r[15];
    b25_t17 = sh4_read32(cpu, b25_t16);
    cpu->pr = b25_t17;
    b25_t18 = b25_t16 + 0x00000004u;
    cpu->r[15] = b25_t18;
    /* Lifted MOV.L @R15+,R13 */
    b25_t19 = cpu->r[15];
    b25_t20 = sh4_read32(cpu, b25_t19);
    cpu->r[13] = b25_t20;
    b25_t21 = b25_t19 + 0x00000004u;
    cpu->r[15] = b25_t21;
    /* Lifted MOV.L @R15+,R12 */
    b25_t22 = cpu->r[15];
    b25_t23 = sh4_read32(cpu, b25_t22);
    cpu->r[12] = b25_t23;
    b25_t24 = b25_t22 + 0x00000004u;
    cpu->r[15] = b25_t24;
    /* Lifted MOV.L @R15+,R11 */
    b25_t25 = cpu->r[15];
    b25_t26 = sh4_read32(cpu, b25_t25);
    cpu->r[11] = b25_t26;
    b25_t27 = b25_t25 + 0x00000004u;
    cpu->r[15] = b25_t27;
    /* Lifted MOV.L @R15+,R10 */
    b25_t28 = cpu->r[15];
    b25_t29 = sh4_read32(cpu, b25_t28);
    cpu->r[10] = b25_t29;
    b25_t30 = b25_t28 + 0x00000004u;
    cpu->r[15] = b25_t30;
    /* Lifted MOV.L @R15+,R9 */
    b25_t31 = cpu->r[15];
    b25_t32 = sh4_read32(cpu, b25_t31);
    cpu->r[9] = b25_t32;
    b25_t33 = b25_t31 + 0x00000004u;
    cpu->r[15] = b25_t33;
    /* Lifted RTS */
    b25_t34 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b25_t35 = cpu->r[15];
    b25_t36 = sh4_read32(cpu, b25_t35);
    cpu->r[8] = b25_t36;
    b25_t37 = b25_t35 + 0x00000004u;
    cpu->r[15] = b25_t37;
    cpu->pc = b25_t34;
    return;
L_8C010F8E:
    /* Lifted MOV.L @(84,PC),R1  ! 0x8C010FE4 */
    b26_t0 = sh4_read32(cpu, 0x8C010FE4u);
    cpu->r[1] = b26_t0;
    /* Lifted CMP/HI */
    b26_t1 = cpu->r[6];
    b26_t2 = cpu->r[1];
    b26_t3 = (b26_t1 > b26_t2);
    cpu->sr_t = b26_t3;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    /* Lifted BT */
    b26_t4 = cpu->sr_t;
    if (b26_t4) goto L_8C010F98;
    goto L_8C010F96;
L_8C010F8A:
    /* Lifted BRA 0x8C010E94 */
    /* Lifted NOP */
    ;
    goto L_8C010E94;
L_8C010EBA:
    /* Lifted MOV.L @(192,PC),R11  ! 0x8C010F7C */
    b28_t0 = sh4_read32(cpu, 0x8C010F7Cu);
    cpu->r[11] = b28_t0;
    /* Lifted MOV R3,R2 */
    b28_t1 = cpu->r[3];
    cpu->r[2] = b28_t1;
    /* Lifted SUB */
    b28_t2 = cpu->r[2];
    b28_t3 = cpu->r[7];
    b28_t4 = b28_t2 - b28_t3;
    cpu->r[2] = b28_t4;
    /* Lifted NEG R10,R10 */
    b28_t5 = cpu->r[10];
    b28_t6 = 0x00000000u - b28_t5;
    cpu->r[10] = b28_t6;
    /* Lifted MOV R2,R0 */
    b28_t7 = cpu->r[2];
    cpu->r[0] = b28_t7;
    /* Lifted MOV R7,R5 */
    b28_t8 = cpu->r[7];
    cpu->r[5] = b28_t8;
    /* Lifted SWAP.W R9,R4 */
    b28_t9 = cpu->r[9];
    b28_t10 = b28_t9 >> 16u;
    b28_t11 = (uint32_t)(b28_t9 << 16u);
    b28_t12 = b28_t11 | b28_t10;
    cpu->r[4] = b28_t12;
    /* Lifted SWAP.W R5,R6 */
    b28_t13 = cpu->r[5];
    b28_t14 = b28_t13 >> 16u;
    b28_t15 = (uint32_t)(b28_t13 << 16u);
    b28_t16 = b28_t15 | b28_t14;
    cpu->r[6] = b28_t16;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010ECEu;
    b28_t17 = cpu->r[11];
    /* Lifted SHLL16 R6 */
    b28_t18 = cpu->r[6];
    b28_t19 = (uint32_t)(b28_t18 << 16u);
    cpu->r[6] = b28_t19;
    sh4_call(cpu, b28_t17);
    sh4_check_return(cpu, 0x8C010ECEu);
    goto L_8C010ECE;
L_8C010EB6:
    /* Lifted BRA 0x8C010FB6 */
    /* Lifted MOV R3,R2 */
    b29_t0 = cpu->r[3];
    cpu->r[2] = b29_t0;
    goto L_8C010FB6;
L_8C010E12:
    /* Lifted NEG R10,R10 */
    b30_t0 = cpu->r[10];
    b30_t1 = 0x00000000u - b30_t0;
    cpu->r[10] = b30_t1;
    /* Lifted MOV R2,R0 */
    b30_t2 = cpu->r[2];
    cpu->r[0] = b30_t2;
    /* Lifted MOV.L @(356,PC),R3  ! 0x8C010F7C */
    b30_t3 = sh4_read32(cpu, 0x8C010F7Cu);
    cpu->r[3] = b30_t3;
    /* Lifted MOV R7,R5 */
    b30_t4 = cpu->r[7];
    cpu->r[5] = b30_t4;
    /* Lifted SWAP.W R9,R4 */
    b30_t5 = cpu->r[9];
    b30_t6 = b30_t5 >> 16u;
    b30_t7 = (uint32_t)(b30_t5 << 16u);
    b30_t8 = b30_t7 | b30_t6;
    cpu->r[4] = b30_t8;
    /* Lifted SWAP.W R5,R6 */
    b30_t9 = cpu->r[5];
    b30_t10 = b30_t9 >> 16u;
    b30_t11 = (uint32_t)(b30_t9 << 16u);
    b30_t12 = b30_t11 | b30_t10;
    cpu->r[6] = b30_t12;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010E22u;
    b30_t13 = cpu->r[3];
    /* Lifted SHLL16 R6 */
    b30_t14 = cpu->r[6];
    b30_t15 = (uint32_t)(b30_t14 << 16u);
    cpu->r[6] = b30_t15;
    sh4_call(cpu, b30_t13);
    sh4_check_return(cpu, 0x8C010E22u);
    goto L_8C010E22;
L_8C010E06:
    /* Lifted MOV R9,R2 */
    b31_t0 = cpu->r[9];
    cpu->r[2] = b31_t0;
    /* Lifted SHLD R10,R3 */
    b31_t1 = cpu->r[3];
    b31_t2 = cpu->r[10];
    b31_t3 = sh4_shld(cpu, b31_t1, b31_t2);
    cpu->r[3] = b31_t3;
    /* Lifted SHLD R0,R2 */
    b31_t4 = cpu->r[2];
    b31_t5 = cpu->r[0];
    b31_t6 = sh4_shld(cpu, b31_t4, b31_t5);
    cpu->r[2] = b31_t6;
    /* Lifted SHLD R10,R7 */
    b31_t7 = cpu->r[7];
    b31_t8 = cpu->r[10];
    b31_t9 = sh4_shld(cpu, b31_t7, b31_t8);
    cpu->r[7] = b31_t9;
    /* Lifted OR R3,R2 */
    b31_t10 = cpu->r[2];
    b31_t11 = cpu->r[3];
    b31_t12 = b31_t10 | b31_t11;
    cpu->r[2] = b31_t12;
    /* Lifted SHLD R10,R9 */
    b31_t13 = cpu->r[9];
    b31_t14 = cpu->r[10];
    b31_t15 = sh4_shld(cpu, b31_t13, b31_t14);
    cpu->r[9] = b31_t15;
    /* Lifted NEG R10,R10 */
    b31_t16 = cpu->r[10];
    b31_t17 = 0x00000000u - b31_t16;
    cpu->r[10] = b31_t17;
    /* Lifted MOV R2,R0 */
    b31_t18 = cpu->r[2];
    cpu->r[0] = b31_t18;
    /* Lifted MOV.L @(356,PC),R3  ! 0x8C010F7C */
    b31_t19 = sh4_read32(cpu, 0x8C010F7Cu);
    cpu->r[3] = b31_t19;
    /* Lifted MOV R7,R5 */
    b31_t20 = cpu->r[7];
    cpu->r[5] = b31_t20;
    /* Lifted SWAP.W R9,R4 */
    b31_t21 = cpu->r[9];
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
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010E22u;
    b31_t29 = cpu->r[3];
    /* Lifted SHLL16 R6 */
    b31_t30 = cpu->r[6];
    b31_t31 = (uint32_t)(b31_t30 << 16u);
    cpu->r[6] = b31_t31;
    sh4_call(cpu, b31_t29);
    sh4_check_return(cpu, 0x8C010E22u);
    goto L_8C010E22;
L_8C010F9C:
    /* Lifted MOV.L @(68,PC),R1  ! 0x8C010FE4 */
    b32_t0 = sh4_read32(cpu, 0x8C010FE4u);
    cpu->r[1] = b32_t0;
    /* Lifted CMP/HI */
    b32_t1 = cpu->r[6];
    b32_t2 = cpu->r[1];
    b32_t3 = (b32_t1 > b32_t2);
    cpu->sr_t = b32_t3;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    /* Lifted BT */
    b32_t4 = cpu->sr_t;
    if (b32_t4) goto L_8C010FA6;
    goto L_8C010FA4;
L_8C010E88:
    /* Lifted BRA 0x8C010FAA */
    /* Lifted MOV R9,R6 */
    b33_t0 = cpu->r[9];
    cpu->r[6] = b33_t0;
    goto L_8C010FAA;
L_8C010E86:
    /* Lifted BF */
    b34_t0 = cpu->sr_t;
    b34_t1 = !(b34_t0);
    if (b34_t1) goto L_8C010E8C;
    goto L_8C010E88;
L_8C010F2C:
    /* Lifted SWAP.W R4,R4 */
    b35_t0 = cpu->r[4];
    b35_t1 = b35_t0 >> 16u;
    b35_t2 = (uint32_t)(b35_t0 << 16u);
    b35_t3 = b35_t2 | b35_t1;
    cpu->r[4] = b35_t3;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010F32u;
    b35_t4 = cpu->r[13];
    /* Lifted SWAP.W R1,R3 */
    b35_t5 = cpu->r[1];
    b35_t6 = b35_t5 >> 16u;
    b35_t7 = (uint32_t)(b35_t5 << 16u);
    b35_t8 = b35_t7 | b35_t6;
    cpu->r[3] = b35_t8;
    sh4_call(cpu, b35_t4);
    sh4_check_return(cpu, 0x8C010F32u);
    goto L_8C010F32;
L_8C010F98:
    /* Lifted BRA 0x8C010EA0 */
    /* Lifted NEG R1,R2 */
    b36_t0 = cpu->r[1];
    b36_t1 = 0x00000000u - b36_t0;
    cpu->r[2] = b36_t1;
    goto L_8C010EA0;
L_8C010F96:
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    /* Lifted BRA 0x8C010EA0 */
    /* Lifted NEG R1,R2 */
    b37_t0 = cpu->r[1];
    b37_t1 = 0x00000000u - b37_t0;
    cpu->r[2] = b37_t1;
    goto L_8C010EA0;
L_8C010ECE:
    /* Lifted SWAP.W R4,R4 */
    b38_t0 = cpu->r[4];
    b38_t1 = b38_t0 >> 16u;
    b38_t2 = (uint32_t)(b38_t0 << 16u);
    b38_t3 = b38_t2 | b38_t1;
    cpu->r[4] = b38_t3;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010ED4u;
    b38_t4 = cpu->r[11];
    /* Lifted SWAP.W R1,R11 */
    b38_t5 = cpu->r[1];
    b38_t6 = b38_t5 >> 16u;
    b38_t7 = (uint32_t)(b38_t5 << 16u);
    b38_t8 = b38_t7 | b38_t6;
    cpu->r[11] = b38_t8;
    sh4_call(cpu, b38_t4);
    sh4_check_return(cpu, 0x8C010ED4u);
    goto L_8C010ED4;
L_8C010FB6:
    /* Lifted MOV R9,R1 */
    b39_t0 = cpu->r[9];
    cpu->r[1] = b39_t0;
    /* Lifted SHLD R0,R2 */
    b39_t1 = cpu->r[2];
    b39_t2 = cpu->r[0];
    b39_t3 = sh4_shld(cpu, b39_t1, b39_t2);
    cpu->r[2] = b39_t3;
    /* Lifted MOV.L @(44,PC),R11  ! 0x8C010FE8 */
    b39_t4 = sh4_read32(cpu, 0x8C010FE8u);
    cpu->r[11] = b39_t4;
    /* Lifted SHLD R0,R1 */
    b39_t5 = cpu->r[1];
    b39_t6 = cpu->r[0];
    b39_t7 = sh4_shld(cpu, b39_t5, b39_t6);
    cpu->r[1] = b39_t7;
    /* Lifted MOV R2,R0 */
    b39_t8 = cpu->r[2];
    cpu->r[0] = b39_t8;
    /* Lifted SHLD R10,R3 */
    b39_t9 = cpu->r[3];
    b39_t10 = cpu->r[10];
    b39_t11 = sh4_shld(cpu, b39_t9, b39_t10);
    cpu->r[3] = b39_t11;
    /* Lifted SHLD R10,R7 */
    b39_t12 = cpu->r[7];
    b39_t13 = cpu->r[10];
    b39_t14 = sh4_shld(cpu, b39_t12, b39_t13);
    cpu->r[7] = b39_t14;
    /* Lifted OR R1,R3 */
    b39_t15 = cpu->r[3];
    b39_t16 = cpu->r[1];
    b39_t17 = b39_t15 | b39_t16;
    cpu->r[3] = b39_t17;
    /* Lifted SHLD R10,R9 */
    b39_t18 = cpu->r[9];
    b39_t19 = cpu->r[10];
    b39_t20 = sh4_shld(cpu, b39_t18, b39_t19);
    cpu->r[9] = b39_t20;
    /* Lifted MOV R7,R5 */
    b39_t21 = cpu->r[7];
    cpu->r[5] = b39_t21;
    /* Lifted SWAP.W R3,R4 */
    b39_t22 = cpu->r[3];
    b39_t23 = b39_t22 >> 16u;
    b39_t24 = (uint32_t)(b39_t22 << 16u);
    b39_t25 = b39_t24 | b39_t23;
    cpu->r[4] = b39_t25;
    /* Lifted SWAP.W R5,R6 */
    b39_t26 = cpu->r[5];
    b39_t27 = b39_t26 >> 16u;
    b39_t28 = (uint32_t)(b39_t26 << 16u);
    b39_t29 = b39_t28 | b39_t27;
    cpu->r[6] = b39_t29;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010FD2u;
    b39_t30 = cpu->r[11];
    /* Lifted SHLL16 R6 */
    b39_t31 = cpu->r[6];
    b39_t32 = (uint32_t)(b39_t31 << 16u);
    cpu->r[6] = b39_t32;
    sh4_call(cpu, b39_t30);
    sh4_check_return(cpu, 0x8C010FD2u);
    goto L_8C010FD2;
L_8C010E22:
    /* Lifted SWAP.W R4,R4 */
    b40_t0 = cpu->r[4];
    b40_t1 = b40_t0 >> 16u;
    b40_t2 = (uint32_t)(b40_t0 << 16u);
    b40_t3 = b40_t2 | b40_t1;
    cpu->r[4] = b40_t3;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010E28u;
    b40_t4 = cpu->r[3];
    /* Lifted SWAP.W R1,R3 */
    b40_t5 = cpu->r[1];
    b40_t6 = b40_t5 >> 16u;
    b40_t7 = (uint32_t)(b40_t5 << 16u);
    b40_t8 = b40_t7 | b40_t6;
    cpu->r[3] = b40_t8;
    sh4_call(cpu, b40_t4);
    sh4_check_return(cpu, 0x8C010E28u);
    goto L_8C010E28;
L_8C010FA6:
    /* Lifted BRA 0x8C010DF0 */
    /* Lifted NEG R1,R6 */
    b41_t0 = cpu->r[1];
    b41_t1 = 0x00000000u - b41_t0;
    cpu->r[6] = b41_t1;
    goto L_8C010DF0;
L_8C010FA4:
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    /* Lifted BRA 0x8C010DF0 */
    /* Lifted NEG R1,R6 */
    b42_t0 = cpu->r[1];
    b42_t1 = 0x00000000u - b42_t0;
    cpu->r[6] = b42_t1;
    goto L_8C010DF0;
L_8C010FAA:
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SUBC R7,R6 */
    b43_t0 = cpu->r[6];
    b43_t1 = cpu->r[7];
    b43_t2 = cpu->sr_t;
    b43_t3 = (uint32_t)(b43_t2 & 1u);
    b43_t4 = b43_t0 - b43_t1;
    b43_t5 = (b43_t1 > b43_t0);
    b43_t6 = b43_t4 - b43_t3;
    b43_t7 = (b43_t3 > b43_t4);
    cpu->r[6] = b43_t6;
    b43_t8 = (uint8_t)(b43_t5 | b43_t7);
    cpu->sr_t = b43_t8;
    /* Lifted SUBC R1,R3 */
    b43_t9 = cpu->r[3];
    b43_t10 = cpu->r[1];
    b43_t11 = cpu->sr_t;
    b43_t12 = (uint32_t)(b43_t11 & 1u);
    b43_t13 = b43_t9 - b43_t10;
    b43_t14 = (b43_t10 > b43_t9);
    b43_t15 = b43_t13 - b43_t12;
    b43_t16 = (b43_t12 > b43_t13);
    cpu->r[3] = b43_t15;
    b43_t17 = (uint8_t)(b43_t14 | b43_t16);
    cpu->sr_t = b43_t17;
    /* Lifted MOV R6,R0 */
    b43_t18 = cpu->r[6];
    cpu->r[0] = b43_t18;
    /* Lifted BRA 0x8C010E32 */
    /* Lifted MOV R3,R1 */
    b43_t19 = cpu->r[3];
    cpu->r[1] = b43_t19;
    goto L_8C010E32;
L_8C010E8C:
    /* Lifted MOV R6,R0 */
    b44_t0 = cpu->r[6];
    cpu->r[0] = b44_t0;
    /* Lifted BRA 0x8C010E32 */
    /* Lifted MOV R3,R1 */
    b44_t1 = cpu->r[3];
    cpu->r[1] = b44_t1;
    goto L_8C010E32;
L_8C010F32:
    /* Lifted OR R1,R3 */
    b45_t0 = cpu->r[3];
    b45_t1 = cpu->r[1];
    b45_t2 = b45_t0 | b45_t1;
    cpu->r[3] = b45_t2;
    /* Lifted DMULU.L R3,R7 */
    b45_t3 = cpu->r[7];
    b45_t4 = cpu->r[3];
    b45_t5 = (uint32_t)(((uint64_t)b45_t3 * b45_t4) >> 32);
    b45_t6 = (uint32_t)((uint64_t)b45_t3 * b45_t4);
    cpu->mach = b45_t5;
    cpu->macl = b45_t6;
    /* Lifted STS MACL,R2 */
    b45_t7 = cpu->macl;
    cpu->r[2] = b45_t7;
    /* Lifted STS MACH,R1 */
    b45_t8 = cpu->mach;
    cpu->r[1] = b45_t8;
    /* Lifted CMP/HS */
    b45_t9 = cpu->r[0];
    b45_t10 = cpu->r[1];
    b45_t11 = (b45_t9 >= b45_t10);
    cpu->sr_t = b45_t11;
    /* Lifted SHLD R11,R9 */
    b45_t12 = cpu->r[9];
    b45_t13 = cpu->r[11];
    b45_t14 = sh4_shld(cpu, b45_t12, b45_t13);
    cpu->r[9] = b45_t14;
    /* Lifted MOV R1,R3 */
    b45_t15 = cpu->r[1];
    cpu->r[3] = b45_t15;
    /* Lifted BF/S 0x8C010F4C */
    b45_t16 = cpu->sr_t;
    b45_t17 = !(b45_t16);
    /* Lifted MOV R2,R6 */
    b45_t18 = cpu->r[2];
    cpu->r[6] = b45_t18;
    if (b45_t17) goto L_8C010F4C;
    goto L_8C010F44;
L_8C010EA0:
    /* Lifted MOV R7,R0 */
    b46_t0 = cpu->r[7];
    cpu->r[0] = b46_t0;
    /* Lifted SHLD R2,R0 */
    b46_t1 = cpu->r[0];
    b46_t2 = cpu->r[2];
    b46_t3 = sh4_shld(cpu, b46_t1, b46_t2);
    cpu->r[0] = b46_t3;
    /* Lifted MOV.L @(208,PC),R2  ! 0x8C010F78 */
    b46_t4 = sh4_read32(cpu, 0x8C010F78u);
    cpu->r[2] = b46_t4;
    /* Lifted MOV.B @(R0,R2),R0 */
    b46_t5 = cpu->r[2];
    b46_t6 = cpu->r[0];
    b46_t7 = b46_t6 + b46_t5;
    b46_t8 = sh4_read8(cpu, b46_t7);
    b46_t9 = ((b46_t8 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b46_t9;
    /* Lifted EXTU.B R0,R0 */
    b46_t10 = cpu->r[0];
    b46_t11 = b46_t10 & 0x000000FFu;
    cpu->r[0] = b46_t11;
    /* Lifted ADD */
    b46_t12 = cpu->r[0];
    b46_t13 = cpu->r[1];
    b46_t14 = b46_t12 + b46_t13;
    cpu->r[0] = b46_t14;
    /* Lifted NEG R0,R0 */
    b46_t15 = cpu->r[0];
    b46_t16 = 0x00000000u - b46_t15;
    cpu->r[0] = b46_t16;
    /* Lifted CMP/EQ #imm */
    b46_t17 = cpu->r[0];
    b46_t18 = (b46_t17 == 0xFFFFFFE0u);
    cpu->sr_t = b46_t18;
    /* Lifted MOV R0,R10 */
    b46_t19 = cpu->r[0];
    cpu->r[10] = b46_t19;
    /* Lifted BT/S 0x8C010EBA */
    b46_t20 = cpu->sr_t;
    /* Lifted ADD #32,R10 */
    b46_t21 = cpu->r[10];
    b46_t22 = b46_t21 + 0x00000020u;
    cpu->r[10] = b46_t22;
    if (b46_t20) goto L_8C010EBA;
    goto L_8C010EB6;
L_8C010ED4:
    /* Lifted OR R1,R11 */
    b47_t0 = cpu->r[11];
    b47_t1 = cpu->r[1];
    b47_t2 = b47_t0 | b47_t1;
    cpu->r[11] = b47_t2;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV R0,R2 */
    b47_t3 = cpu->r[0];
    cpu->r[2] = b47_t3;
    /* Lifted MOV R2,R0 */
    b47_t4 = cpu->r[2];
    cpu->r[0] = b47_t4;
    /* Lifted BRA 0x8C010E32 */
    /* Lifted SHLD R10,R0 */
    b47_t5 = cpu->r[0];
    b47_t6 = cpu->r[10];
    b47_t7 = sh4_shld(cpu, b47_t5, b47_t6);
    cpu->r[0] = b47_t7;
    goto L_8C010E32;
L_8C010FD2:
    /* Lifted SWAP.W R4,R4 */
    b48_t0 = cpu->r[4];
    b48_t1 = b48_t0 >> 16u;
    b48_t2 = (uint32_t)(b48_t0 << 16u);
    b48_t3 = b48_t2 | b48_t1;
    cpu->r[4] = b48_t3;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010FD8u;
    b48_t4 = cpu->r[11];
    /* Lifted SWAP.W R1,R3 */
    b48_t5 = cpu->r[1];
    b48_t6 = b48_t5 >> 16u;
    b48_t7 = (uint32_t)(b48_t5 << 16u);
    b48_t8 = b48_t7 | b48_t6;
    cpu->r[3] = b48_t8;
    sh4_call(cpu, b48_t4);
    sh4_check_return(cpu, 0x8C010FD8u);
    goto L_8C010FD8;
L_8C010E28:
    /* Lifted OR R1,R3 */
    b49_t0 = cpu->r[3];
    b49_t1 = cpu->r[1];
    b49_t2 = b49_t0 | b49_t1;
    cpu->r[3] = b49_t2;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV R0,R2 */
    b49_t3 = cpu->r[0];
    cpu->r[2] = b49_t3;
    /* Lifted MOV R2,R0 */
    b49_t4 = cpu->r[2];
    cpu->r[0] = b49_t4;
    /* Lifted SHLD R10,R0 */
    b49_t5 = cpu->r[0];
    b49_t6 = cpu->r[10];
    b49_t7 = sh4_shld(cpu, b49_t5, b49_t6);
    cpu->r[0] = b49_t7;
    /* Lifted TST R8,R8 */
    b49_t8 = cpu->r[8];
    b49_t9 = cpu->r[8];
    b49_t10 = b49_t8 & b49_t9;
    b49_t11 = (b49_t10 == 0x00000000u);
    cpu->sr_t = b49_t11;
    /* Lifted BT */
    b49_t12 = cpu->sr_t;
    if (b49_t12) goto L_8C010E3A;
    goto L_8C010E36;
L_8C010DF0:
    /* Lifted MOV R7,R0 */
    b50_t0 = cpu->r[7];
    cpu->r[0] = b50_t0;
    /* Lifted SHLD R6,R0 */
    b50_t1 = cpu->r[0];
    b50_t2 = cpu->r[6];
    b50_t3 = sh4_shld(cpu, b50_t1, b50_t2);
    cpu->r[0] = b50_t3;
    /* Lifted MOV.L @(384,PC),R6  ! 0x8C010F78 */
    b50_t4 = sh4_read32(cpu, 0x8C010F78u);
    cpu->r[6] = b50_t4;
    /* Lifted MOV.B @(R0,R6),R0 */
    b50_t5 = cpu->r[6];
    b50_t6 = cpu->r[0];
    b50_t7 = b50_t6 + b50_t5;
    b50_t8 = sh4_read8(cpu, b50_t7);
    b50_t9 = ((b50_t8 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b50_t9;
    /* Lifted EXTU.B R0,R0 */
    b50_t10 = cpu->r[0];
    b50_t11 = b50_t10 & 0x000000FFu;
    cpu->r[0] = b50_t11;
    /* Lifted ADD */
    b50_t12 = cpu->r[0];
    b50_t13 = cpu->r[1];
    b50_t14 = b50_t12 + b50_t13;
    cpu->r[0] = b50_t14;
    /* Lifted NEG R0,R0 */
    b50_t15 = cpu->r[0];
    b50_t16 = 0x00000000u - b50_t15;
    cpu->r[0] = b50_t16;
    /* Lifted CMP/EQ #imm */
    b50_t17 = cpu->r[0];
    b50_t18 = (b50_t17 == 0xFFFFFFE0u);
    cpu->sr_t = b50_t18;
    /* Lifted MOV R0,R10 */
    b50_t19 = cpu->r[0];
    cpu->r[10] = b50_t19;
    /* Lifted BT/S 0x8C010E12 */
    b50_t20 = cpu->sr_t;
    /* Lifted ADD #32,R10 */
    b50_t21 = cpu->r[10];
    b50_t22 = b50_t21 + 0x00000020u;
    cpu->r[10] = b50_t22;
    if (b50_t20) goto L_8C010E12;
    goto L_8C010E06;
L_8C010F4C:
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SUBC R7,R2 */
    b51_t0 = cpu->r[2];
    b51_t1 = cpu->r[7];
    b51_t2 = cpu->sr_t;
    b51_t3 = (uint32_t)(b51_t2 & 1u);
    b51_t4 = b51_t0 - b51_t1;
    b51_t5 = (b51_t1 > b51_t0);
    b51_t6 = b51_t4 - b51_t3;
    b51_t7 = (b51_t3 > b51_t4);
    cpu->r[2] = b51_t6;
    b51_t8 = (uint8_t)(b51_t5 | b51_t7);
    cpu->sr_t = b51_t8;
    /* Lifted SUBC R12,R1 */
    b51_t9 = cpu->r[1];
    b51_t10 = cpu->r[12];
    b51_t11 = cpu->sr_t;
    b51_t12 = (uint32_t)(b51_t11 & 1u);
    b51_t13 = b51_t9 - b51_t10;
    b51_t14 = (b51_t10 > b51_t9);
    b51_t15 = b51_t13 - b51_t12;
    b51_t16 = (b51_t12 > b51_t13);
    cpu->r[1] = b51_t15;
    b51_t17 = (uint8_t)(b51_t14 | b51_t16);
    cpu->sr_t = b51_t17;
    /* Lifted MOV R1,R3 */
    b51_t18 = cpu->r[1];
    cpu->r[3] = b51_t18;
    /* Lifted MOV R2,R6 */
    b51_t19 = cpu->r[2];
    cpu->r[6] = b51_t19;
    /* Lifted NEG R11,R11 */
    b51_t20 = cpu->r[11];
    b51_t21 = 0x00000000u - b51_t20;
    cpu->r[11] = b51_t21;
    /* Lifted MOV R0,R2 */
    b51_t22 = cpu->r[0];
    cpu->r[2] = b51_t22;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SUBC R6,R9 */
    b51_t23 = cpu->r[9];
    b51_t24 = cpu->r[6];
    b51_t25 = cpu->sr_t;
    b51_t26 = (uint32_t)(b51_t25 & 1u);
    b51_t27 = b51_t23 - b51_t24;
    b51_t28 = (b51_t24 > b51_t23);
    b51_t29 = b51_t27 - b51_t26;
    b51_t30 = (b51_t26 > b51_t27);
    cpu->r[9] = b51_t29;
    b51_t31 = (uint8_t)(b51_t28 | b51_t30);
    cpu->sr_t = b51_t31;
    /* Lifted SUBC R3,R2 */
    b51_t32 = cpu->r[2];
    b51_t33 = cpu->r[3];
    b51_t34 = cpu->sr_t;
    b51_t35 = (uint32_t)(b51_t34 & 1u);
    b51_t36 = b51_t32 - b51_t33;
    b51_t37 = (b51_t33 > b51_t32);
    b51_t38 = b51_t36 - b51_t35;
    b51_t39 = (b51_t35 > b51_t36);
    cpu->r[2] = b51_t38;
    b51_t40 = (uint8_t)(b51_t37 | b51_t39);
    cpu->sr_t = b51_t40;
    /* Lifted SHLD R11,R9 */
    b51_t41 = cpu->r[9];
    b51_t42 = cpu->r[11];
    b51_t43 = sh4_shld(cpu, b51_t41, b51_t42);
    cpu->r[9] = b51_t43;
    /* Lifted MOV R2,R3 */
    b51_t44 = cpu->r[2];
    cpu->r[3] = b51_t44;
    /* Lifted SHLD R10,R3 */
    b51_t45 = cpu->r[3];
    b51_t46 = cpu->r[10];
    b51_t47 = sh4_shld(cpu, b51_t45, b51_t46);
    cpu->r[3] = b51_t47;
    /* Lifted MOV R2,R1 */
    b51_t48 = cpu->r[2];
    cpu->r[1] = b51_t48;
    /* Lifted MOV R3,R0 */
    b51_t49 = cpu->r[3];
    cpu->r[0] = b51_t49;
    /* Lifted SHLD R11,R1 */
    b51_t50 = cpu->r[1];
    b51_t51 = cpu->r[11];
    b51_t52 = sh4_shld(cpu, b51_t50, b51_t51);
    cpu->r[1] = b51_t52;
    /* Lifted BRA 0x8C010E32 */
    /* Lifted OR R9,R0 */
    b51_t53 = cpu->r[0];
    b51_t54 = cpu->r[9];
    b51_t55 = b51_t53 | b51_t54;
    cpu->r[0] = b51_t55;
    goto L_8C010E32;
L_8C010F44:
    /* Lifted CMP/EQ */
    b52_t0 = cpu->r[0];
    b52_t1 = cpu->r[1];
    b52_t2 = (b52_t0 == b52_t1);
    cpu->sr_t = b52_t2;
    /* Lifted BF/S 0x8C010F56 */
    b52_t3 = cpu->sr_t;
    b52_t4 = !(b52_t3);
    /* Lifted CMP/HI */
    b52_t5 = cpu->r[2];
    b52_t6 = cpu->r[9];
    b52_t7 = (b52_t5 > b52_t6);
    cpu->sr_t = b52_t7;
    if (b52_t4) goto L_8C010F56;
    goto L_8C010F4A;
L_8C010FD8:
    /* Lifted OR R1,R3 */
    b53_t0 = cpu->r[3];
    b53_t1 = cpu->r[1];
    b53_t2 = b53_t0 | b53_t1;
    cpu->r[3] = b53_t2;
    /* Lifted BRA 0x8C010EC0 */
    /* Lifted MOV R0,R2 */
    b53_t3 = cpu->r[0];
    cpu->r[2] = b53_t3;
    goto L_8C010EC0;
L_8C010F56:
    /* Lifted NEG R11,R11 */
    b54_t0 = cpu->r[11];
    b54_t1 = 0x00000000u - b54_t0;
    cpu->r[11] = b54_t1;
    /* Lifted MOV R0,R2 */
    b54_t2 = cpu->r[0];
    cpu->r[2] = b54_t2;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SUBC R6,R9 */
    b54_t3 = cpu->r[9];
    b54_t4 = cpu->r[6];
    b54_t5 = cpu->sr_t;
    b54_t6 = (uint32_t)(b54_t5 & 1u);
    b54_t7 = b54_t3 - b54_t4;
    b54_t8 = (b54_t4 > b54_t3);
    b54_t9 = b54_t7 - b54_t6;
    b54_t10 = (b54_t6 > b54_t7);
    cpu->r[9] = b54_t9;
    b54_t11 = (uint8_t)(b54_t8 | b54_t10);
    cpu->sr_t = b54_t11;
    /* Lifted SUBC R3,R2 */
    b54_t12 = cpu->r[2];
    b54_t13 = cpu->r[3];
    b54_t14 = cpu->sr_t;
    b54_t15 = (uint32_t)(b54_t14 & 1u);
    b54_t16 = b54_t12 - b54_t13;
    b54_t17 = (b54_t13 > b54_t12);
    b54_t18 = b54_t16 - b54_t15;
    b54_t19 = (b54_t15 > b54_t16);
    cpu->r[2] = b54_t18;
    b54_t20 = (uint8_t)(b54_t17 | b54_t19);
    cpu->sr_t = b54_t20;
    /* Lifted SHLD R11,R9 */
    b54_t21 = cpu->r[9];
    b54_t22 = cpu->r[11];
    b54_t23 = sh4_shld(cpu, b54_t21, b54_t22);
    cpu->r[9] = b54_t23;
    /* Lifted MOV R2,R3 */
    b54_t24 = cpu->r[2];
    cpu->r[3] = b54_t24;
    /* Lifted SHLD R10,R3 */
    b54_t25 = cpu->r[3];
    b54_t26 = cpu->r[10];
    b54_t27 = sh4_shld(cpu, b54_t25, b54_t26);
    cpu->r[3] = b54_t27;
    /* Lifted MOV R2,R1 */
    b54_t28 = cpu->r[2];
    cpu->r[1] = b54_t28;
    /* Lifted MOV R3,R0 */
    b54_t29 = cpu->r[3];
    cpu->r[0] = b54_t29;
    /* Lifted SHLD R11,R1 */
    b54_t30 = cpu->r[1];
    b54_t31 = cpu->r[11];
    b54_t32 = sh4_shld(cpu, b54_t30, b54_t31);
    cpu->r[1] = b54_t32;
    /* Lifted BRA 0x8C010E32 */
    /* Lifted OR R9,R0 */
    b54_t33 = cpu->r[0];
    b54_t34 = cpu->r[9];
    b54_t35 = b54_t33 | b54_t34;
    cpu->r[0] = b54_t35;
    goto L_8C010E32;
L_8C010F4A:
    /* Lifted BF */
    b55_t0 = cpu->sr_t;
    b55_t1 = !(b55_t0);
    if (b55_t1) goto L_8C010F56;
    goto L_8C010F4C;
L_8C010EC0:
    /* Lifted NEG R10,R10 */
    b56_t0 = cpu->r[10];
    b56_t1 = 0x00000000u - b56_t0;
    cpu->r[10] = b56_t1;
    /* Lifted MOV R2,R0 */
    b56_t2 = cpu->r[2];
    cpu->r[0] = b56_t2;
    /* Lifted MOV R7,R5 */
    b56_t3 = cpu->r[7];
    cpu->r[5] = b56_t3;
    /* Lifted SWAP.W R9,R4 */
    b56_t4 = cpu->r[9];
    b56_t5 = b56_t4 >> 16u;
    b56_t6 = (uint32_t)(b56_t4 << 16u);
    b56_t7 = b56_t6 | b56_t5;
    cpu->r[4] = b56_t7;
    /* Lifted SWAP.W R5,R6 */
    b56_t8 = cpu->r[5];
    b56_t9 = b56_t8 >> 16u;
    b56_t10 = (uint32_t)(b56_t8 << 16u);
    b56_t11 = b56_t10 | b56_t9;
    cpu->r[6] = b56_t11;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010ECEu;
    b56_t12 = cpu->r[11];
    /* Lifted SHLL16 R6 */
    b56_t13 = cpu->r[6];
    b56_t14 = (uint32_t)(b56_t13 << 16u);
    cpu->r[6] = b56_t14;
    sh4_call(cpu, b56_t12);
    sh4_check_return(cpu, 0x8C010ECEu);
    goto L_8C010ECE;
}
