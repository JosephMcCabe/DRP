/* sh4_fn_8C0111DC - ___umoddi3 - 0x8C0111DC..0x8C011418 (276 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C0111DC(CPUState* cpu) {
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
    uint8_t b0_t23;
    uint32_t b0_t24;
    uint32_t b0_t25;
    uint8_t b0_t26;
    uint8_t b1_t0;
    uint8_t b1_t1;
    uint32_t b1_t2;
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
    uint32_t b4_t17;
    uint32_t b4_t18;
    uint32_t b4_t19;
    uint32_t b4_t20;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint8_t b5_t3;
    uint8_t b5_t4;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint8_t b6_t3;
    uint8_t b6_t4;
    uint8_t b6_t5;
    uint32_t b6_t6;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint8_t b7_t5;
    uint8_t b7_t6;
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
    uint32_t b7_t31;
    uint8_t b7_t32;
    uint32_t b7_t33;
    uint8_t b7_t34;
    uint32_t b7_t35;
    uint32_t b7_t36;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint8_t b8_t3;
    uint8_t b8_t4;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint32_t b9_t3;
    uint8_t b9_t4;
    uint8_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint32_t b9_t8;
    uint32_t b9_t9;
    uint32_t b9_t10;
    uint32_t b9_t11;
    uint32_t b9_t12;
    uint32_t b9_t13;
    uint32_t b9_t14;
    uint32_t b9_t15;
    uint32_t b9_t16;
    uint32_t b9_t17;
    uint32_t b9_t18;
    uint32_t b9_t19;
    uint32_t b9_t20;
    uint32_t b9_t21;
    uint32_t b9_t22;
    uint32_t b9_t23;
    uint32_t b9_t24;
    uint32_t b9_t25;
    uint32_t b9_t26;
    uint32_t b9_t27;
    uint32_t b9_t28;
    uint32_t b9_t29;
    uint32_t b9_t30;
    uint32_t b9_t31;
    uint8_t b9_t32;
    uint32_t b9_t33;
    uint8_t b9_t34;
    uint32_t b9_t35;
    uint32_t b9_t36;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint8_t b11_t4;
    uint8_t b11_t5;
    uint32_t b11_t6;
    uint32_t b11_t7;
    uint32_t b11_t8;
    uint32_t b11_t9;
    uint32_t b11_t10;
    uint32_t b11_t11;
    uint32_t b11_t12;
    uint32_t b11_t13;
    uint32_t b11_t14;
    uint32_t b11_t15;
    uint32_t b11_t16;
    uint32_t b11_t17;
    uint32_t b11_t18;
    uint32_t b11_t19;
    uint32_t b11_t20;
    uint32_t b11_t21;
    uint32_t b11_t22;
    uint32_t b11_t23;
    uint32_t b11_t24;
    uint32_t b11_t25;
    uint32_t b11_t26;
    uint32_t b11_t27;
    uint32_t b11_t28;
    uint32_t b11_t29;
    uint32_t b11_t30;
    uint32_t b11_t31;
    uint8_t b11_t32;
    uint32_t b11_t33;
    uint8_t b11_t34;
    uint32_t b11_t35;
    uint32_t b11_t36;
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
    uint32_t b14_t42;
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
    uint32_t b17_t3;
    uint32_t b17_t4;
    uint32_t b17_t5;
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
    uint32_t b18_t0;
    uint32_t b19_t0;
    uint32_t b19_t1;
    uint32_t b19_t2;
    uint8_t b19_t3;
    uint8_t b19_t4;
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
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint8_t b22_t3;
    uint8_t b22_t4;
    uint32_t b23_t0;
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
    uint32_t b27_t18;
    uint32_t b27_t19;
    uint32_t b27_t20;
    uint32_t b27_t21;
    uint32_t b27_t22;
    uint32_t b27_t23;
    uint32_t b27_t24;
    uint32_t b27_t25;
    uint32_t b27_t26;
    uint32_t b27_t27;
    uint32_t b27_t28;
    uint32_t b27_t29;
    uint32_t b27_t30;
    uint32_t b27_t31;
    uint32_t b27_t32;
    uint32_t b27_t33;
    uint32_t b27_t34;
    uint32_t b28_t0;
    uint32_t b28_t1;
    uint32_t b28_t2;
    uint8_t b28_t3;
    uint8_t b28_t4;
    uint32_t b30_t0;
    uint32_t b30_t1;
    uint32_t b30_t2;
    uint32_t b30_t3;
    uint32_t b30_t4;
    uint32_t b30_t5;
    uint32_t b30_t6;
    uint32_t b30_t7;
    uint32_t b30_t8;
    uint32_t b31_t0;
    uint32_t b31_t1;
    uint32_t b32_t0;
    uint32_t b32_t1;
    uint32_t b33_t0;
    uint32_t b33_t1;
    uint32_t b33_t2;
    uint8_t b33_t3;
    uint32_t b33_t4;
    uint32_t b33_t5;
    uint8_t b33_t6;
    uint32_t b33_t7;
    uint8_t b33_t8;
    uint8_t b33_t9;
    uint32_t b33_t10;
    uint32_t b33_t11;
    uint8_t b33_t12;
    uint32_t b33_t13;
    uint32_t b33_t14;
    uint8_t b33_t15;
    uint32_t b33_t16;
    uint8_t b33_t17;
    uint8_t b33_t18;
    uint32_t b33_t19;
    uint32_t b33_t20;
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
    uint8_t b35_t11;
    uint32_t b35_t12;
    uint32_t b35_t13;
    uint32_t b35_t14;
    uint32_t b35_t15;
    uint8_t b35_t16;
    uint8_t b35_t17;
    uint32_t b35_t18;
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
    uint32_t b36_t14;
    uint32_t b36_t15;
    uint32_t b36_t16;
    uint32_t b36_t17;
    uint32_t b36_t18;
    uint32_t b36_t19;
    uint32_t b36_t20;
    uint32_t b36_t21;
    uint32_t b36_t22;
    uint32_t b36_t23;
    uint32_t b36_t24;
    uint32_t b36_t25;
    uint32_t b36_t26;
    uint32_t b36_t27;
    uint32_t b36_t28;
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
    uint32_t b39_t0;
    uint32_t b39_t1;
    uint32_t b40_t0;
    uint32_t b40_t1;
    uint32_t b40_t2;
    uint32_t b40_t3;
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
    uint32_t b41_t11;
    uint32_t b41_t12;
    uint32_t b41_t13;
    uint32_t b41_t14;
    uint32_t b41_t15;
    uint32_t b41_t16;
    uint32_t b41_t17;
    uint8_t b41_t18;
    uint32_t b41_t19;
    uint8_t b41_t20;
    uint32_t b41_t21;
    uint32_t b41_t22;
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
    uint32_t b42_t12;
    uint32_t b42_t13;
    uint32_t b42_t14;
    uint32_t b42_t15;
    uint32_t b42_t16;
    uint32_t b42_t17;
    uint32_t b42_t18;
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
    uint32_t b43_t20;
    uint32_t b43_t21;
    uint32_t b43_t22;
    uint32_t b43_t23;
    uint32_t b43_t24;
    uint32_t b43_t25;
    uint8_t b43_t26;
    uint32_t b43_t27;
    uint32_t b43_t28;
    uint8_t b43_t29;
    uint32_t b43_t30;
    uint8_t b43_t31;
    uint8_t b43_t32;
    uint32_t b43_t33;
    uint32_t b43_t34;
    uint8_t b43_t35;
    uint32_t b43_t36;
    uint32_t b43_t37;
    uint8_t b43_t38;
    uint32_t b43_t39;
    uint8_t b43_t40;
    uint8_t b43_t41;
    uint32_t b43_t42;
    uint32_t b43_t43;
    uint32_t b43_t44;
    uint32_t b43_t45;
    uint32_t b43_t46;
    uint32_t b43_t47;
    uint32_t b43_t48;
    uint32_t b43_t49;
    uint32_t b43_t50;
    uint32_t b43_t51;
    uint32_t b43_t52;
    uint32_t b43_t53;
    uint32_t b43_t54;
    uint32_t b43_t55;
    uint32_t b43_t56;
    uint32_t b43_t57;
    uint32_t b43_t58;
    uint32_t b43_t59;
    uint32_t b43_t60;
    uint32_t b43_t61;
    uint32_t b43_t62;
    uint32_t b43_t63;
    uint32_t b43_t64;
    uint32_t b43_t65;
    uint32_t b43_t66;
    uint32_t b43_t67;
    uint32_t b43_t68;
    uint32_t b43_t69;
    uint32_t b43_t70;
    uint32_t b43_t71;
    uint32_t b43_t72;
    uint32_t b43_t73;
    uint32_t b44_t0;
    uint32_t b44_t1;
    uint8_t b44_t2;
    uint8_t b44_t3;
    uint8_t b44_t4;
    uint32_t b44_t5;
    uint32_t b44_t6;
    uint8_t b44_t7;
    uint32_t b45_t0;
    uint32_t b45_t1;
    uint32_t b45_t2;
    uint32_t b45_t3;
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
    uint32_t b47_t8;
    uint32_t b47_t9;
    uint32_t b47_t10;
    uint32_t b47_t11;
    uint32_t b47_t12;
    uint32_t b47_t13;
    uint32_t b47_t14;
    uint32_t b47_t15;
    uint32_t b47_t16;
    uint32_t b47_t17;
    uint32_t b47_t18;
    uint32_t b47_t19;
    uint32_t b47_t20;
    uint32_t b47_t21;
    uint32_t b47_t22;
    uint32_t b47_t23;
    uint32_t b47_t24;
    uint32_t b48_t0;
    uint32_t b48_t1;
    uint32_t b48_t2;
    uint32_t b48_t3;
    uint32_t b48_t4;
    uint32_t b48_t5;
    uint8_t b48_t6;
    uint32_t b48_t7;
    uint32_t b48_t8;
    uint8_t b48_t9;
    uint32_t b48_t10;
    uint8_t b48_t11;
    uint8_t b48_t12;
    uint32_t b48_t13;
    uint32_t b48_t14;
    uint8_t b48_t15;
    uint32_t b48_t16;
    uint32_t b48_t17;
    uint8_t b48_t18;
    uint32_t b48_t19;
    uint8_t b48_t20;
    uint8_t b48_t21;
    uint32_t b48_t22;
    uint32_t b48_t23;
    uint32_t b48_t24;
    uint32_t b48_t25;
    uint32_t b48_t26;
    uint32_t b48_t27;
    uint32_t b48_t28;
    uint32_t b48_t29;
    uint32_t b48_t30;
    uint32_t b48_t31;
    uint32_t b48_t32;
    uint32_t b48_t33;
    uint32_t b48_t34;
    uint32_t b48_t35;
    uint32_t b48_t36;
    uint32_t b48_t37;
    uint32_t b48_t38;
    uint32_t b48_t39;
    uint32_t b48_t40;
    uint32_t b48_t41;
    uint32_t b48_t42;
    uint32_t b48_t43;
    uint32_t b48_t44;
    uint32_t b48_t45;
    uint32_t b48_t46;
    uint32_t b48_t47;
    uint32_t b48_t48;
    uint32_t b48_t49;
    uint32_t b48_t50;
    uint32_t b48_t51;
    uint32_t b48_t52;
    uint32_t b48_t53;
    uint8_t b49_t0;
    uint8_t b49_t1;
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
    /* Lifted TST R7,R7 */
    b0_t18 = cpu->r[7];
    b0_t19 = cpu->r[7];
    b0_t20 = b0_t18 & b0_t19;
    b0_t21 = (b0_t20 == 0x00000000u);
    cpu->sr_t = b0_t21;
    /* Lifted BF/S 0x8C01124E */
    b0_t22 = cpu->sr_t;
    b0_t23 = !(b0_t22);
    /* Lifted CMP/HI */
    b0_t24 = cpu->r[7];
    b0_t25 = cpu->r[5];
    b0_t26 = (b0_t24 > b0_t25);
    cpu->sr_t = b0_t26;
    if (b0_t23) goto L_8C01124E;
    goto L_8C0111EE;
L_8C01124E:
    /* Lifted BF/S 0x8C011264 */
    b1_t0 = cpu->sr_t;
    b1_t1 = !(b1_t0);
    /* Lifted MOV R4,R2 */
    b1_t2 = cpu->r[4];
    cpu->r[2] = b1_t2;
    if (b1_t1) goto L_8C011264;
    goto L_8C011252;
L_8C0111EE:
    /* Lifted CMP/HI */
    b2_t0 = cpu->r[6];
    b2_t1 = cpu->r[5];
    b2_t2 = (b2_t0 > b2_t1);
    cpu->sr_t = b2_t2;
    /* Lifted MOV R6,R9 */
    b2_t3 = cpu->r[6];
    cpu->r[9] = b2_t3;
    /* Lifted BF/S 0x8C0112AC */
    b2_t4 = cpu->sr_t;
    b2_t5 = !(b2_t4);
    /* Lifted MOV R4,R8 */
    b2_t6 = cpu->r[4];
    cpu->r[8] = b2_t6;
    if (b2_t5) goto L_8C0112AC;
    goto L_8C0111F6;
L_8C011264:
    /* Lifted MOV.L @(320,PC),R1  ! 0x8C0113A8 */
    b3_t0 = sh4_read32(cpu, 0x8C0113A8u);
    cpu->r[1] = b3_t0;
    /* Lifted CMP/HI */
    b3_t1 = cpu->r[7];
    b3_t2 = cpu->r[1];
    b3_t3 = (b3_t1 > b3_t2);
    cpu->sr_t = b3_t3;
    /* Lifted BF/S 0x8C01130C */
    b3_t4 = cpu->sr_t;
    b3_t5 = !(b3_t4);
    /* Lifted MOV R5,R10 */
    b3_t6 = cpu->r[5];
    cpu->r[10] = b3_t6;
    if (b3_t5) goto L_8C01130C;
    goto L_8C01126C;
L_8C011252:
    /* Lifted MOV R4,R0 */
    b4_t0 = cpu->r[4];
    cpu->r[0] = b4_t0;
    /* Lifted MOV R5,R1 */
    b4_t1 = cpu->r[5];
    cpu->r[1] = b4_t1;
    /* Lifted LDS.L @R15+,PR */
    b4_t2 = cpu->r[15];
    b4_t3 = sh4_read32(cpu, b4_t2);
    cpu->pr = b4_t3;
    b4_t4 = b4_t2 + 0x00000004u;
    cpu->r[15] = b4_t4;
    /* Lifted MOV.L @R15+,R12 */
    b4_t5 = cpu->r[15];
    b4_t6 = sh4_read32(cpu, b4_t5);
    cpu->r[12] = b4_t6;
    b4_t7 = b4_t5 + 0x00000004u;
    cpu->r[15] = b4_t7;
    /* Lifted MOV.L @R15+,R11 */
    b4_t8 = cpu->r[15];
    b4_t9 = sh4_read32(cpu, b4_t8);
    cpu->r[11] = b4_t9;
    b4_t10 = b4_t8 + 0x00000004u;
    cpu->r[15] = b4_t10;
    /* Lifted MOV.L @R15+,R10 */
    b4_t11 = cpu->r[15];
    b4_t12 = sh4_read32(cpu, b4_t11);
    cpu->r[10] = b4_t12;
    b4_t13 = b4_t11 + 0x00000004u;
    cpu->r[15] = b4_t13;
    /* Lifted MOV.L @R15+,R9 */
    b4_t14 = cpu->r[15];
    b4_t15 = sh4_read32(cpu, b4_t14);
    cpu->r[9] = b4_t15;
    b4_t16 = b4_t14 + 0x00000004u;
    cpu->r[15] = b4_t16;
    /* Lifted RTS */
    b4_t17 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b4_t18 = cpu->r[15];
    b4_t19 = sh4_read32(cpu, b4_t18);
    cpu->r[8] = b4_t19;
    b4_t20 = b4_t18 + 0x00000004u;
    cpu->r[15] = b4_t20;
    cpu->pc = b4_t17;
    return;
L_8C0112AC:
    /* Lifted TST R6,R6 */
    b5_t0 = cpu->r[6];
    b5_t1 = cpu->r[6];
    b5_t2 = b5_t0 & b5_t1;
    b5_t3 = (b5_t2 == 0x00000000u);
    cpu->sr_t = b5_t3;
    /* Lifted BT */
    b5_t4 = cpu->sr_t;
    if (b5_t4) goto L_8C0112B4;
    goto L_8C0112B0;
L_8C0111F6:
    /* Lifted MOV.L @(432,PC),R1  ! 0x8C0113A8 */
    b6_t0 = sh4_read32(cpu, 0x8C0113A8u);
    cpu->r[1] = b6_t0;
    /* Lifted CMP/HI */
    b6_t1 = cpu->r[6];
    b6_t2 = cpu->r[1];
    b6_t3 = (b6_t1 > b6_t2);
    cpu->sr_t = b6_t3;
    /* Lifted BF/S 0x8C011202 */
    b6_t4 = cpu->sr_t;
    b6_t5 = !(b6_t4);
    /* Lifted MOV R5,R2 */
    b6_t6 = cpu->r[5];
    cpu->r[2] = b6_t6;
    if (b6_t5) goto L_8C011202;
    goto L_8C0111FE;
L_8C01130C:
    /* Lifted MOV.W @(148,PC),R1  ! 0x8C0113A4 */
    b7_t0 = sh4_read16(cpu, 0x8C0113A4u);
    b7_t1 = ((b7_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b7_t1;
    /* Lifted MOV R7,R0 */
    b7_t2 = cpu->r[7];
    cpu->r[0] = b7_t2;
    /* Lifted CMP/HI */
    b7_t3 = cpu->r[7];
    b7_t4 = cpu->r[1];
    b7_t5 = (b7_t3 > b7_t4);
    cpu->sr_t = b7_t5;
    /* Lifted MOVT R1 */
    b7_t6 = cpu->sr_t;
    b7_t7 = (uint32_t)(b7_t6 & 1u);
    cpu->r[1] = b7_t7;
    /* Lifted SHLL2 R1 */
    b7_t8 = cpu->r[1];
    b7_t9 = (uint32_t)(b7_t8 << 2u);
    cpu->r[1] = b7_t9;
    /* Lifted ADD */
    b7_t10 = cpu->r[1];
    b7_t11 = cpu->r[1];
    b7_t12 = b7_t10 + b7_t11;
    cpu->r[1] = b7_t12;
    /* Lifted NEG R1,R3 */
    b7_t13 = cpu->r[1];
    b7_t14 = 0x00000000u - b7_t13;
    cpu->r[3] = b7_t14;
    /* Lifted SHLD R3,R0 */
    b7_t15 = cpu->r[0];
    b7_t16 = cpu->r[3];
    b7_t17 = sh4_shld(cpu, b7_t15, b7_t16);
    cpu->r[0] = b7_t17;
    /* Lifted MOV.L @(140,PC),R3  ! 0x8C0113AC */
    b7_t18 = sh4_read32(cpu, 0x8C0113ACu);
    cpu->r[3] = b7_t18;
    /* Lifted MOV.B @(R0,R3),R3 */
    b7_t19 = cpu->r[3];
    b7_t20 = cpu->r[0];
    b7_t21 = b7_t20 + b7_t19;
    b7_t22 = sh4_read8(cpu, b7_t21);
    b7_t23 = ((b7_t22 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[3] = b7_t23;
    /* Lifted EXTU.B R3,R3 */
    b7_t24 = cpu->r[3];
    b7_t25 = b7_t24 & 0x000000FFu;
    cpu->r[3] = b7_t25;
    /* Lifted ADD */
    b7_t26 = cpu->r[3];
    b7_t27 = cpu->r[1];
    b7_t28 = b7_t26 + b7_t27;
    cpu->r[3] = b7_t28;
    /* Lifted NEG R3,R0 */
    b7_t29 = cpu->r[3];
    b7_t30 = 0x00000000u - b7_t29;
    cpu->r[0] = b7_t30;
    /* Lifted CMP/EQ #imm */
    b7_t31 = cpu->r[0];
    b7_t32 = (b7_t31 == 0xFFFFFFE0u);
    cpu->sr_t = b7_t32;
    /* Lifted MOV R0,R8 */
    b7_t33 = cpu->r[0];
    cpu->r[8] = b7_t33;
    /* Lifted BT/S 0x8C01128E */
    b7_t34 = cpu->sr_t;
    /* Lifted ADD #32,R8 */
    b7_t35 = cpu->r[8];
    b7_t36 = b7_t35 + 0x00000020u;
    cpu->r[8] = b7_t36;
    if (b7_t34) goto L_8C01128E;
    goto L_8C01132E;
L_8C01126C:
    /* Lifted MOV.L @(324,PC),R1  ! 0x8C0113B4 */
    b8_t0 = sh4_read32(cpu, 0x8C0113B4u);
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
    if (b8_t4) goto L_8C011276;
    goto L_8C011274;
L_8C0112B4:
    /* Lifted MOV.W @(236,PC),R1  ! 0x8C0113A4 */
    b9_t0 = sh4_read16(cpu, 0x8C0113A4u);
    b9_t1 = ((b9_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b9_t1;
    /* Lifted CMP/HI */
    b9_t2 = cpu->r[6];
    b9_t3 = cpu->r[1];
    b9_t4 = (b9_t2 > b9_t3);
    cpu->sr_t = b9_t4;
    /* Lifted MOVT R1 */
    b9_t5 = cpu->sr_t;
    b9_t6 = (uint32_t)(b9_t5 & 1u);
    cpu->r[1] = b9_t6;
    /* Lifted SHLL2 R1 */
    b9_t7 = cpu->r[1];
    b9_t8 = (uint32_t)(b9_t7 << 2u);
    cpu->r[1] = b9_t8;
    /* Lifted ADD */
    b9_t9 = cpu->r[1];
    b9_t10 = cpu->r[1];
    b9_t11 = b9_t9 + b9_t10;
    cpu->r[1] = b9_t11;
    /* Lifted NEG R1,R2 */
    b9_t12 = cpu->r[1];
    b9_t13 = 0x00000000u - b9_t12;
    cpu->r[2] = b9_t13;
    /* Lifted MOV R6,R0 */
    b9_t14 = cpu->r[6];
    cpu->r[0] = b9_t14;
    /* Lifted SHLD R2,R0 */
    b9_t15 = cpu->r[0];
    b9_t16 = cpu->r[2];
    b9_t17 = sh4_shld(cpu, b9_t15, b9_t16);
    cpu->r[0] = b9_t17;
    /* Lifted MOV.L @(228,PC),R2  ! 0x8C0113AC */
    b9_t18 = sh4_read32(cpu, 0x8C0113ACu);
    cpu->r[2] = b9_t18;
    /* Lifted MOV.B @(R0,R2),R0 */
    b9_t19 = cpu->r[2];
    b9_t20 = cpu->r[0];
    b9_t21 = b9_t20 + b9_t19;
    b9_t22 = sh4_read8(cpu, b9_t21);
    b9_t23 = ((b9_t22 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b9_t23;
    /* Lifted EXTU.B R0,R0 */
    b9_t24 = cpu->r[0];
    b9_t25 = b9_t24 & 0x000000FFu;
    cpu->r[0] = b9_t25;
    /* Lifted ADD */
    b9_t26 = cpu->r[0];
    b9_t27 = cpu->r[1];
    b9_t28 = b9_t26 + b9_t27;
    cpu->r[0] = b9_t28;
    /* Lifted NEG R0,R0 */
    b9_t29 = cpu->r[0];
    b9_t30 = 0x00000000u - b9_t29;
    cpu->r[0] = b9_t30;
    /* Lifted CMP/EQ #imm */
    b9_t31 = cpu->r[0];
    b9_t32 = (b9_t31 == 0xFFFFFFE0u);
    cpu->sr_t = b9_t32;
    /* Lifted MOV R0,R3 */
    b9_t33 = cpu->r[0];
    cpu->r[3] = b9_t33;
    /* Lifted BT/S 0x8C0112DA */
    b9_t34 = cpu->sr_t;
    /* Lifted ADD #32,R3 */
    b9_t35 = cpu->r[3];
    b9_t36 = b9_t35 + 0x00000020u;
    cpu->r[3] = b9_t36;
    if (b9_t34) goto L_8C0112DA;
    goto L_8C0112D6;
L_8C0112B0:
    /* Lifted BRA 0x8C0113B8 */
    /* Lifted NOP */
    ;
    goto L_8C0113B8;
L_8C011202:
    /* Lifted MOV.W @(414,PC),R1  ! 0x8C0113A4 */
    b11_t0 = sh4_read16(cpu, 0x8C0113A4u);
    b11_t1 = ((b11_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b11_t1;
    /* Lifted CMP/HI */
    b11_t2 = cpu->r[6];
    b11_t3 = cpu->r[1];
    b11_t4 = (b11_t2 > b11_t3);
    cpu->sr_t = b11_t4;
    /* Lifted MOVT R1 */
    b11_t5 = cpu->sr_t;
    b11_t6 = (uint32_t)(b11_t5 & 1u);
    cpu->r[1] = b11_t6;
    /* Lifted SHLL2 R1 */
    b11_t7 = cpu->r[1];
    b11_t8 = (uint32_t)(b11_t7 << 2u);
    cpu->r[1] = b11_t8;
    /* Lifted ADD */
    b11_t9 = cpu->r[1];
    b11_t10 = cpu->r[1];
    b11_t11 = b11_t9 + b11_t10;
    cpu->r[1] = b11_t11;
    /* Lifted NEG R1,R3 */
    b11_t12 = cpu->r[1];
    b11_t13 = 0x00000000u - b11_t12;
    cpu->r[3] = b11_t13;
    /* Lifted MOV R6,R0 */
    b11_t14 = cpu->r[6];
    cpu->r[0] = b11_t14;
    /* Lifted SHLD R3,R0 */
    b11_t15 = cpu->r[0];
    b11_t16 = cpu->r[3];
    b11_t17 = sh4_shld(cpu, b11_t15, b11_t16);
    cpu->r[0] = b11_t17;
    /* Lifted MOV.L @(408,PC),R3  ! 0x8C0113AC */
    b11_t18 = sh4_read32(cpu, 0x8C0113ACu);
    cpu->r[3] = b11_t18;
    /* Lifted MOV.B @(R0,R3),R0 */
    b11_t19 = cpu->r[3];
    b11_t20 = cpu->r[0];
    b11_t21 = b11_t20 + b11_t19;
    b11_t22 = sh4_read8(cpu, b11_t21);
    b11_t23 = ((b11_t22 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b11_t23;
    /* Lifted EXTU.B R0,R0 */
    b11_t24 = cpu->r[0];
    b11_t25 = b11_t24 & 0x000000FFu;
    cpu->r[0] = b11_t25;
    /* Lifted ADD */
    b11_t26 = cpu->r[0];
    b11_t27 = cpu->r[1];
    b11_t28 = b11_t26 + b11_t27;
    cpu->r[0] = b11_t28;
    /* Lifted NEG R0,R0 */
    b11_t29 = cpu->r[0];
    b11_t30 = 0x00000000u - b11_t29;
    cpu->r[0] = b11_t30;
    /* Lifted CMP/EQ #imm */
    b11_t31 = cpu->r[0];
    b11_t32 = (b11_t31 == 0xFFFFFFE0u);
    cpu->sr_t = b11_t32;
    /* Lifted MOV R0,R3 */
    b11_t33 = cpu->r[0];
    cpu->r[3] = b11_t33;
    /* Lifted BT/S 0x8C011234 */
    b11_t34 = cpu->sr_t;
    /* Lifted ADD #32,R3 */
    b11_t35 = cpu->r[3];
    b11_t36 = b11_t35 + 0x00000020u;
    cpu->r[3] = b11_t36;
    if (b11_t34) goto L_8C011234;
    goto L_8C011224;
L_8C0111FE:
    /* Lifted BRA 0x8C0113D0 */
    /* Lifted NOP */
    ;
    goto L_8C0113D0;
L_8C01128E:
    /* Lifted CMP/HI */
    b13_t0 = cpu->r[5];
    b13_t1 = cpu->r[7];
    b13_t2 = (b13_t0 > b13_t1);
    cpu->sr_t = b13_t2;
    /* Lifted BT */
    b13_t3 = cpu->sr_t;
    if (b13_t3) goto L_8C011296;
    goto L_8C011292;
L_8C01132E:
    /* Lifted MOV R6,R1 */
    b14_t0 = cpu->r[6];
    cpu->r[1] = b14_t0;
    /* Lifted MOV R5,R2 */
    b14_t1 = cpu->r[5];
    cpu->r[2] = b14_t1;
    /* Lifted SHLD R0,R1 */
    b14_t2 = cpu->r[1];
    b14_t3 = cpu->r[0];
    b14_t4 = sh4_shld(cpu, b14_t2, b14_t3);
    cpu->r[1] = b14_t4;
    /* Lifted MOV R4,R11 */
    b14_t5 = cpu->r[4];
    cpu->r[11] = b14_t5;
    /* Lifted SHLD R0,R2 */
    b14_t6 = cpu->r[2];
    b14_t7 = cpu->r[0];
    b14_t8 = sh4_shld(cpu, b14_t6, b14_t7);
    cpu->r[2] = b14_t8;
    /* Lifted MOV R6,R9 */
    b14_t9 = cpu->r[6];
    cpu->r[9] = b14_t9;
    /* Lifted SHLD R8,R5 */
    b14_t10 = cpu->r[5];
    b14_t11 = cpu->r[8];
    b14_t12 = sh4_shld(cpu, b14_t10, b14_t11);
    cpu->r[5] = b14_t12;
    /* Lifted MOV R4,R10 */
    b14_t13 = cpu->r[4];
    cpu->r[10] = b14_t13;
    /* Lifted SHLD R0,R11 */
    b14_t14 = cpu->r[11];
    b14_t15 = cpu->r[0];
    b14_t16 = sh4_shld(cpu, b14_t14, b14_t15);
    cpu->r[11] = b14_t16;
    /* Lifted MOV.L @(108,PC),R12  ! 0x8C0113B0 */
    b14_t17 = sh4_read32(cpu, 0x8C0113B0u);
    cpu->r[12] = b14_t17;
    /* Lifted SHLD R8,R7 */
    b14_t18 = cpu->r[7];
    b14_t19 = cpu->r[8];
    b14_t20 = sh4_shld(cpu, b14_t18, b14_t19);
    cpu->r[7] = b14_t20;
    /* Lifted MOV R2,R0 */
    b14_t21 = cpu->r[2];
    cpu->r[0] = b14_t21;
    /* Lifted OR R1,R7 */
    b14_t22 = cpu->r[7];
    b14_t23 = cpu->r[1];
    b14_t24 = b14_t22 | b14_t23;
    cpu->r[7] = b14_t24;
    /* Lifted OR R5,R11 */
    b14_t25 = cpu->r[11];
    b14_t26 = cpu->r[5];
    b14_t27 = b14_t25 | b14_t26;
    cpu->r[11] = b14_t27;
    /* Lifted SHLD R8,R9 */
    b14_t28 = cpu->r[9];
    b14_t29 = cpu->r[8];
    b14_t30 = sh4_shld(cpu, b14_t28, b14_t29);
    cpu->r[9] = b14_t30;
    /* Lifted MOV R7,R5 */
    b14_t31 = cpu->r[7];
    cpu->r[5] = b14_t31;
    /* Lifted SWAP.W R11,R4 */
    b14_t32 = cpu->r[11];
    b14_t33 = b14_t32 >> 16u;
    b14_t34 = (uint32_t)(b14_t32 << 16u);
    b14_t35 = b14_t34 | b14_t33;
    cpu->r[4] = b14_t35;
    /* Lifted SWAP.W R5,R6 */
    b14_t36 = cpu->r[5];
    b14_t37 = b14_t36 >> 16u;
    b14_t38 = (uint32_t)(b14_t36 << 16u);
    b14_t39 = b14_t38 | b14_t37;
    cpu->r[6] = b14_t39;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C011356u;
    b14_t40 = cpu->r[12];
    /* Lifted SHLL16 R6 */
    b14_t41 = cpu->r[6];
    b14_t42 = (uint32_t)(b14_t41 << 16u);
    cpu->r[6] = b14_t42;
    sh4_call(cpu, b14_t40);
    sh4_check_return(cpu, 0x8C011356u);
    goto L_8C011356;
L_8C011276:
    /* Lifted NEG R1,R3 */
    b15_t0 = cpu->r[1];
    b15_t1 = 0x00000000u - b15_t0;
    cpu->r[3] = b15_t1;
    /* Lifted MOV R7,R0 */
    b15_t2 = cpu->r[7];
    cpu->r[0] = b15_t2;
    /* Lifted SHLD R3,R0 */
    b15_t3 = cpu->r[0];
    b15_t4 = cpu->r[3];
    b15_t5 = sh4_shld(cpu, b15_t3, b15_t4);
    cpu->r[0] = b15_t5;
    /* Lifted MOV.L @(300,PC),R3  ! 0x8C0113AC */
    b15_t6 = sh4_read32(cpu, 0x8C0113ACu);
    cpu->r[3] = b15_t6;
    /* Lifted MOV.B @(R0,R3),R3 */
    b15_t7 = cpu->r[3];
    b15_t8 = cpu->r[0];
    b15_t9 = b15_t8 + b15_t7;
    b15_t10 = sh4_read8(cpu, b15_t9);
    b15_t11 = ((b15_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[3] = b15_t11;
    /* Lifted EXTU.B R3,R3 */
    b15_t12 = cpu->r[3];
    b15_t13 = b15_t12 & 0x000000FFu;
    cpu->r[3] = b15_t13;
    /* Lifted ADD */
    b15_t14 = cpu->r[3];
    b15_t15 = cpu->r[1];
    b15_t16 = b15_t14 + b15_t15;
    cpu->r[3] = b15_t16;
    /* Lifted NEG R3,R0 */
    b15_t17 = cpu->r[3];
    b15_t18 = 0x00000000u - b15_t17;
    cpu->r[0] = b15_t18;
    /* Lifted CMP/EQ #imm */
    b15_t19 = cpu->r[0];
    b15_t20 = (b15_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b15_t20;
    /* Lifted MOV R0,R8 */
    b15_t21 = cpu->r[0];
    cpu->r[8] = b15_t21;
    /* Lifted BF/S 0x8C01132E */
    b15_t22 = cpu->sr_t;
    b15_t23 = !(b15_t22);
    /* Lifted ADD #32,R8 */
    b15_t24 = cpu->r[8];
    b15_t25 = b15_t24 + 0x00000020u;
    cpu->r[8] = b15_t25;
    if (b15_t23) goto L_8C01132E;
    goto L_8C01128E;
L_8C011274:
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    /* Lifted NEG R1,R3 */
    b16_t0 = cpu->r[1];
    b16_t1 = 0x00000000u - b16_t0;
    cpu->r[3] = b16_t1;
    /* Lifted MOV R7,R0 */
    b16_t2 = cpu->r[7];
    cpu->r[0] = b16_t2;
    /* Lifted SHLD R3,R0 */
    b16_t3 = cpu->r[0];
    b16_t4 = cpu->r[3];
    b16_t5 = sh4_shld(cpu, b16_t3, b16_t4);
    cpu->r[0] = b16_t5;
    /* Lifted MOV.L @(300,PC),R3  ! 0x8C0113AC */
    b16_t6 = sh4_read32(cpu, 0x8C0113ACu);
    cpu->r[3] = b16_t6;
    /* Lifted MOV.B @(R0,R3),R3 */
    b16_t7 = cpu->r[3];
    b16_t8 = cpu->r[0];
    b16_t9 = b16_t8 + b16_t7;
    b16_t10 = sh4_read8(cpu, b16_t9);
    b16_t11 = ((b16_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[3] = b16_t11;
    /* Lifted EXTU.B R3,R3 */
    b16_t12 = cpu->r[3];
    b16_t13 = b16_t12 & 0x000000FFu;
    cpu->r[3] = b16_t13;
    /* Lifted ADD */
    b16_t14 = cpu->r[3];
    b16_t15 = cpu->r[1];
    b16_t16 = b16_t14 + b16_t15;
    cpu->r[3] = b16_t16;
    /* Lifted NEG R3,R0 */
    b16_t17 = cpu->r[3];
    b16_t18 = 0x00000000u - b16_t17;
    cpu->r[0] = b16_t18;
    /* Lifted CMP/EQ #imm */
    b16_t19 = cpu->r[0];
    b16_t20 = (b16_t19 == 0xFFFFFFE0u);
    cpu->sr_t = b16_t20;
    /* Lifted MOV R0,R8 */
    b16_t21 = cpu->r[0];
    cpu->r[8] = b16_t21;
    /* Lifted BF/S 0x8C01132E */
    b16_t22 = cpu->sr_t;
    b16_t23 = !(b16_t22);
    /* Lifted ADD #32,R8 */
    b16_t24 = cpu->r[8];
    b16_t25 = b16_t24 + 0x00000020u;
    cpu->r[8] = b16_t25;
    if (b16_t23) goto L_8C01132E;
    goto L_8C01128E;
L_8C0112DA:
    /* Lifted MOV.L @(212,PC),R7  ! 0x8C0113B0 */
    b17_t0 = sh4_read32(cpu, 0x8C0113B0u);
    cpu->r[7] = b17_t0;
    /* Lifted MOV R5,R2 */
    b17_t1 = cpu->r[5];
    cpu->r[2] = b17_t1;
    /* Lifted SUB */
    b17_t2 = cpu->r[2];
    b17_t3 = cpu->r[6];
    b17_t4 = b17_t2 - b17_t3;
    cpu->r[2] = b17_t4;
    /* Lifted MOV R2,R0 */
    b17_t5 = cpu->r[2];
    cpu->r[0] = b17_t5;
    /* Lifted MOV R9,R5 */
    b17_t6 = cpu->r[9];
    cpu->r[5] = b17_t6;
    /* Lifted SWAP.W R8,R4 */
    b17_t7 = cpu->r[8];
    b17_t8 = b17_t7 >> 16u;
    b17_t9 = (uint32_t)(b17_t7 << 16u);
    b17_t10 = b17_t9 | b17_t8;
    cpu->r[4] = b17_t10;
    /* Lifted SWAP.W R5,R6 */
    b17_t11 = cpu->r[5];
    b17_t12 = b17_t11 >> 16u;
    b17_t13 = (uint32_t)(b17_t11 << 16u);
    b17_t14 = b17_t13 | b17_t12;
    cpu->r[6] = b17_t14;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C0112ECu;
    b17_t15 = cpu->r[7];
    /* Lifted SHLL16 R6 */
    b17_t16 = cpu->r[6];
    b17_t17 = (uint32_t)(b17_t16 << 16u);
    cpu->r[6] = b17_t17;
    sh4_call(cpu, b17_t15);
    sh4_check_return(cpu, 0x8C0112ECu);
    goto L_8C0112EC;
L_8C0112D6:
    /* Lifted BRA 0x8C0113EC */
    /* Lifted MOV R5,R2 */
    b18_t0 = cpu->r[5];
    cpu->r[2] = b18_t0;
    goto L_8C0113EC;
L_8C0113B8:
    /* Lifted MOV.L @(92,PC),R1  ! 0x8C011418 */
    b19_t0 = sh4_read32(cpu, 0x8C011418u);
    cpu->r[1] = b19_t0;
    /* Lifted CMP/HI */
    b19_t1 = cpu->r[6];
    b19_t2 = cpu->r[1];
    b19_t3 = (b19_t1 > b19_t2);
    cpu->sr_t = b19_t3;
    /* Lifted BT */
    b19_t4 = cpu->sr_t;
    if (b19_t4) goto L_8C0113C2;
    goto L_8C0113BE;
L_8C011234:
    /* Lifted MOV R2,R0 */
    b20_t0 = cpu->r[2];
    cpu->r[0] = b20_t0;
    /* Lifted MOV.L @(376,PC),R7  ! 0x8C0113B0 */
    b20_t1 = sh4_read32(cpu, 0x8C0113B0u);
    cpu->r[7] = b20_t1;
    /* Lifted MOV R9,R5 */
    b20_t2 = cpu->r[9];
    cpu->r[5] = b20_t2;
    /* Lifted SWAP.W R8,R4 */
    b20_t3 = cpu->r[8];
    b20_t4 = b20_t3 >> 16u;
    b20_t5 = (uint32_t)(b20_t3 << 16u);
    b20_t6 = b20_t5 | b20_t4;
    cpu->r[4] = b20_t6;
    /* Lifted SWAP.W R5,R6 */
    b20_t7 = cpu->r[5];
    b20_t8 = b20_t7 >> 16u;
    b20_t9 = (uint32_t)(b20_t7 << 16u);
    b20_t10 = b20_t9 | b20_t8;
    cpu->r[6] = b20_t10;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C011242u;
    b20_t11 = cpu->r[7];
    /* Lifted SHLL16 R6 */
    b20_t12 = cpu->r[6];
    b20_t13 = (uint32_t)(b20_t12 << 16u);
    cpu->r[6] = b20_t13;
    sh4_call(cpu, b20_t11);
    sh4_check_return(cpu, 0x8C011242u);
    goto L_8C011242;
L_8C011224:
    /* Lifted SHLD R3,R5 */
    b21_t0 = cpu->r[5];
    b21_t1 = cpu->r[3];
    b21_t2 = sh4_shld(cpu, b21_t0, b21_t1);
    cpu->r[5] = b21_t2;
    /* Lifted MOV R4,R2 */
    b21_t3 = cpu->r[4];
    cpu->r[2] = b21_t3;
    /* Lifted SHLD R0,R2 */
    b21_t4 = cpu->r[2];
    b21_t5 = cpu->r[0];
    b21_t6 = sh4_shld(cpu, b21_t4, b21_t5);
    cpu->r[2] = b21_t6;
    /* Lifted MOV R6,R9 */
    b21_t7 = cpu->r[6];
    cpu->r[9] = b21_t7;
    /* Lifted MOV R4,R8 */
    b21_t8 = cpu->r[4];
    cpu->r[8] = b21_t8;
    /* Lifted SHLD R3,R9 */
    b21_t9 = cpu->r[9];
    b21_t10 = cpu->r[3];
    b21_t11 = sh4_shld(cpu, b21_t9, b21_t10);
    cpu->r[9] = b21_t11;
    /* Lifted OR R5,R2 */
    b21_t12 = cpu->r[2];
    b21_t13 = cpu->r[5];
    b21_t14 = b21_t12 | b21_t13;
    cpu->r[2] = b21_t14;
    /* Lifted SHLD R3,R8 */
    b21_t15 = cpu->r[8];
    b21_t16 = cpu->r[3];
    b21_t17 = sh4_shld(cpu, b21_t15, b21_t16);
    cpu->r[8] = b21_t17;
    /* Lifted MOV R2,R0 */
    b21_t18 = cpu->r[2];
    cpu->r[0] = b21_t18;
    /* Lifted MOV.L @(376,PC),R7  ! 0x8C0113B0 */
    b21_t19 = sh4_read32(cpu, 0x8C0113B0u);
    cpu->r[7] = b21_t19;
    /* Lifted MOV R9,R5 */
    b21_t20 = cpu->r[9];
    cpu->r[5] = b21_t20;
    /* Lifted SWAP.W R8,R4 */
    b21_t21 = cpu->r[8];
    b21_t22 = b21_t21 >> 16u;
    b21_t23 = (uint32_t)(b21_t21 << 16u);
    b21_t24 = b21_t23 | b21_t22;
    cpu->r[4] = b21_t24;
    /* Lifted SWAP.W R5,R6 */
    b21_t25 = cpu->r[5];
    b21_t26 = b21_t25 >> 16u;
    b21_t27 = (uint32_t)(b21_t25 << 16u);
    b21_t28 = b21_t27 | b21_t26;
    cpu->r[6] = b21_t28;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C011242u;
    b21_t29 = cpu->r[7];
    /* Lifted SHLL16 R6 */
    b21_t30 = cpu->r[6];
    b21_t31 = (uint32_t)(b21_t30 << 16u);
    cpu->r[6] = b21_t31;
    sh4_call(cpu, b21_t29);
    sh4_check_return(cpu, 0x8C011242u);
    goto L_8C011242;
L_8C0113D0:
    /* Lifted MOV.L @(72,PC),R1  ! 0x8C01141C */
    b22_t0 = sh4_read32(cpu, 0x8C01141Cu);
    cpu->r[1] = b22_t0;
    /* Lifted CMP/HI */
    b22_t1 = cpu->r[6];
    b22_t2 = cpu->r[1];
    b22_t3 = (b22_t1 > b22_t2);
    cpu->sr_t = b22_t3;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    /* Lifted BT */
    b22_t4 = cpu->sr_t;
    if (b22_t4) goto L_8C0113DA;
    goto L_8C0113D8;
L_8C011296:
    /* Lifted BRA 0x8C0113DE */
    /* Lifted MOV R5,R10 */
    b23_t0 = cpu->r[5];
    cpu->r[10] = b23_t0;
    goto L_8C0113DE;
L_8C011292:
    /* Lifted CMP/HS */
    b24_t0 = cpu->r[4];
    b24_t1 = cpu->r[6];
    b24_t2 = (b24_t0 >= b24_t1);
    cpu->sr_t = b24_t2;
    /* Lifted BF */
    b24_t3 = cpu->sr_t;
    b24_t4 = !(b24_t3);
    if (b24_t4) goto L_8C01129A;
    goto L_8C011296;
L_8C011356:
    /* Lifted SWAP.W R4,R4 */
    b25_t0 = cpu->r[4];
    b25_t1 = b25_t0 >> 16u;
    b25_t2 = (uint32_t)(b25_t0 << 16u);
    b25_t3 = b25_t2 | b25_t1;
    cpu->r[4] = b25_t3;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C01135Cu;
    b25_t4 = cpu->r[12];
    /* Lifted SWAP.W R1,R11 */
    b25_t5 = cpu->r[1];
    b25_t6 = b25_t5 >> 16u;
    b25_t7 = (uint32_t)(b25_t5 << 16u);
    b25_t8 = b25_t7 | b25_t6;
    cpu->r[11] = b25_t8;
    sh4_call(cpu, b25_t4);
    sh4_check_return(cpu, 0x8C01135Cu);
    goto L_8C01135C;
L_8C0112EC:
    /* Lifted SWAP.W R4,R4 */
    b26_t0 = cpu->r[4];
    b26_t1 = b26_t0 >> 16u;
    b26_t2 = (uint32_t)(b26_t0 << 16u);
    b26_t3 = b26_t2 | b26_t1;
    cpu->r[4] = b26_t3;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C0112F2u;
    b26_t4 = cpu->r[7];
    /* Lifted SWAP.W R1,R8 */
    b26_t5 = cpu->r[1];
    b26_t6 = b26_t5 >> 16u;
    b26_t7 = (uint32_t)(b26_t5 << 16u);
    b26_t8 = b26_t7 | b26_t6;
    cpu->r[8] = b26_t8;
    sh4_call(cpu, b26_t4);
    sh4_check_return(cpu, 0x8C0112F2u);
    goto L_8C0112F2;
L_8C0113EC:
    /* Lifted MOV R4,R10 */
    b27_t0 = cpu->r[4];
    cpu->r[10] = b27_t0;
    /* Lifted SHLD R0,R2 */
    b27_t1 = cpu->r[2];
    b27_t2 = cpu->r[0];
    b27_t3 = sh4_shld(cpu, b27_t1, b27_t2);
    cpu->r[2] = b27_t3;
    /* Lifted MOV R6,R9 */
    b27_t4 = cpu->r[6];
    cpu->r[9] = b27_t4;
    /* Lifted SHLD R3,R5 */
    b27_t5 = cpu->r[5];
    b27_t6 = cpu->r[3];
    b27_t7 = sh4_shld(cpu, b27_t5, b27_t6);
    cpu->r[5] = b27_t7;
    /* Lifted MOV R4,R8 */
    b27_t8 = cpu->r[4];
    cpu->r[8] = b27_t8;
    /* Lifted SHLD R0,R10 */
    b27_t9 = cpu->r[10];
    b27_t10 = cpu->r[0];
    b27_t11 = sh4_shld(cpu, b27_t9, b27_t10);
    cpu->r[10] = b27_t11;
    /* Lifted MOV.L @(36,PC),R7  ! 0x8C011420 */
    b27_t12 = sh4_read32(cpu, 0x8C011420u);
    cpu->r[7] = b27_t12;
    /* Lifted MOV R2,R0 */
    b27_t13 = cpu->r[2];
    cpu->r[0] = b27_t13;
    /* Lifted SHLD R3,R9 */
    b27_t14 = cpu->r[9];
    b27_t15 = cpu->r[3];
    b27_t16 = sh4_shld(cpu, b27_t14, b27_t15);
    cpu->r[9] = b27_t16;
    /* Lifted OR R5,R10 */
    b27_t17 = cpu->r[10];
    b27_t18 = cpu->r[5];
    b27_t19 = b27_t17 | b27_t18;
    cpu->r[10] = b27_t19;
    /* Lifted SHLD R3,R8 */
    b27_t20 = cpu->r[8];
    b27_t21 = cpu->r[3];
    b27_t22 = sh4_shld(cpu, b27_t20, b27_t21);
    cpu->r[8] = b27_t22;
    /* Lifted MOV R9,R5 */
    b27_t23 = cpu->r[9];
    cpu->r[5] = b27_t23;
    /* Lifted SWAP.W R10,R4 */
    b27_t24 = cpu->r[10];
    b27_t25 = b27_t24 >> 16u;
    b27_t26 = (uint32_t)(b27_t24 << 16u);
    b27_t27 = b27_t26 | b27_t25;
    cpu->r[4] = b27_t27;
    /* Lifted SWAP.W R5,R6 */
    b27_t28 = cpu->r[5];
    b27_t29 = b27_t28 >> 16u;
    b27_t30 = (uint32_t)(b27_t28 << 16u);
    b27_t31 = b27_t30 | b27_t29;
    cpu->r[6] = b27_t31;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C01140Cu;
    b27_t32 = cpu->r[7];
    /* Lifted SHLL16 R6 */
    b27_t33 = cpu->r[6];
    b27_t34 = (uint32_t)(b27_t33 << 16u);
    cpu->r[6] = b27_t34;
    sh4_call(cpu, b27_t32);
    sh4_check_return(cpu, 0x8C01140Cu);
    goto L_8C01140C;
L_8C0113C2:
    /* Lifted MOV.L @(88,PC),R1  ! 0x8C01141C */
    b28_t0 = sh4_read32(cpu, 0x8C01141Cu);
    cpu->r[1] = b28_t0;
    /* Lifted CMP/HI */
    b28_t1 = cpu->r[6];
    b28_t2 = cpu->r[1];
    b28_t3 = (b28_t1 > b28_t2);
    cpu->sr_t = b28_t3;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    /* Lifted BT */
    b28_t4 = cpu->sr_t;
    if (b28_t4) goto L_8C0113CC;
    goto L_8C0113CA;
L_8C0113BE:
    /* Lifted BRA 0x8C0112B4 */
    /* Lifted NOP */
    ;
    goto L_8C0112B4;
L_8C011242:
    /* Lifted SWAP.W R4,R4 */
    b30_t0 = cpu->r[4];
    b30_t1 = b30_t0 >> 16u;
    b30_t2 = (uint32_t)(b30_t0 << 16u);
    b30_t3 = b30_t2 | b30_t1;
    cpu->r[4] = b30_t3;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C011248u;
    b30_t4 = cpu->r[7];
    /* Lifted SWAP.W R1,R7 */
    b30_t5 = cpu->r[1];
    b30_t6 = b30_t5 >> 16u;
    b30_t7 = (uint32_t)(b30_t5 << 16u);
    b30_t8 = b30_t7 | b30_t6;
    cpu->r[7] = b30_t8;
    sh4_call(cpu, b30_t4);
    sh4_check_return(cpu, 0x8C011248u);
    goto L_8C011248;
L_8C0113DA:
    /* Lifted BRA 0x8C01120E */
    /* Lifted NEG R1,R3 */
    b31_t0 = cpu->r[1];
    b31_t1 = 0x00000000u - b31_t0;
    cpu->r[3] = b31_t1;
    goto L_8C01120E;
L_8C0113D8:
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    /* Lifted BRA 0x8C01120E */
    /* Lifted NEG R1,R3 */
    b32_t0 = cpu->r[1];
    b32_t1 = 0x00000000u - b32_t0;
    cpu->r[3] = b32_t1;
    goto L_8C01120E;
L_8C0113DE:
    /* Lifted MOV R4,R2 */
    b33_t0 = cpu->r[4];
    cpu->r[2] = b33_t0;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SUBC R6,R2 */
    b33_t1 = cpu->r[2];
    b33_t2 = cpu->r[6];
    b33_t3 = cpu->sr_t;
    b33_t4 = (uint32_t)(b33_t3 & 1u);
    b33_t5 = b33_t1 - b33_t2;
    b33_t6 = (b33_t2 > b33_t1);
    b33_t7 = b33_t5 - b33_t4;
    b33_t8 = (b33_t4 > b33_t5);
    cpu->r[2] = b33_t7;
    b33_t9 = (uint8_t)(b33_t6 | b33_t8);
    cpu->sr_t = b33_t9;
    /* Lifted SUBC R7,R10 */
    b33_t10 = cpu->r[10];
    b33_t11 = cpu->r[7];
    b33_t12 = cpu->sr_t;
    b33_t13 = (uint32_t)(b33_t12 & 1u);
    b33_t14 = b33_t10 - b33_t11;
    b33_t15 = (b33_t11 > b33_t10);
    b33_t16 = b33_t14 - b33_t13;
    b33_t17 = (b33_t13 > b33_t14);
    cpu->r[10] = b33_t16;
    b33_t18 = (uint8_t)(b33_t15 | b33_t17);
    cpu->sr_t = b33_t18;
    /* Lifted MOV R2,R0 */
    b33_t19 = cpu->r[2];
    cpu->r[0] = b33_t19;
    /* Lifted BRA 0x8C01129E */
    /* Lifted MOV R10,R1 */
    b33_t20 = cpu->r[10];
    cpu->r[1] = b33_t20;
    goto L_8C01129E;
L_8C01129A:
    /* Lifted MOV R2,R0 */
    b34_t0 = cpu->r[2];
    cpu->r[0] = b34_t0;
    /* Lifted MOV R10,R1 */
    b34_t1 = cpu->r[10];
    cpu->r[1] = b34_t1;
    /* Lifted LDS.L @R15+,PR */
    b34_t2 = cpu->r[15];
    b34_t3 = sh4_read32(cpu, b34_t2);
    cpu->pr = b34_t3;
    b34_t4 = b34_t2 + 0x00000004u;
    cpu->r[15] = b34_t4;
    /* Lifted MOV.L @R15+,R12 */
    b34_t5 = cpu->r[15];
    b34_t6 = sh4_read32(cpu, b34_t5);
    cpu->r[12] = b34_t6;
    b34_t7 = b34_t5 + 0x00000004u;
    cpu->r[15] = b34_t7;
    /* Lifted MOV.L @R15+,R11 */
    b34_t8 = cpu->r[15];
    b34_t9 = sh4_read32(cpu, b34_t8);
    cpu->r[11] = b34_t9;
    b34_t10 = b34_t8 + 0x00000004u;
    cpu->r[15] = b34_t10;
    /* Lifted MOV.L @R15+,R10 */
    b34_t11 = cpu->r[15];
    b34_t12 = sh4_read32(cpu, b34_t11);
    cpu->r[10] = b34_t12;
    b34_t13 = b34_t11 + 0x00000004u;
    cpu->r[15] = b34_t13;
    /* Lifted MOV.L @R15+,R9 */
    b34_t14 = cpu->r[15];
    b34_t15 = sh4_read32(cpu, b34_t14);
    cpu->r[9] = b34_t15;
    b34_t16 = b34_t14 + 0x00000004u;
    cpu->r[15] = b34_t16;
    /* Lifted RTS */
    b34_t17 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b34_t18 = cpu->r[15];
    b34_t19 = sh4_read32(cpu, b34_t18);
    cpu->r[8] = b34_t19;
    b34_t20 = b34_t18 + 0x00000004u;
    cpu->r[15] = b34_t20;
    cpu->pc = b34_t17;
    return;
L_8C01135C:
    /* Lifted OR R1,R11 */
    b35_t0 = cpu->r[11];
    b35_t1 = cpu->r[1];
    b35_t2 = b35_t0 | b35_t1;
    cpu->r[11] = b35_t2;
    /* Lifted DMULU.L R11,R9 */
    b35_t3 = cpu->r[9];
    b35_t4 = cpu->r[11];
    b35_t5 = (uint32_t)(((uint64_t)b35_t3 * b35_t4) >> 32);
    b35_t6 = (uint32_t)((uint64_t)b35_t3 * b35_t4);
    cpu->mach = b35_t5;
    cpu->macl = b35_t6;
    /* Lifted STS MACL,R2 */
    b35_t7 = cpu->macl;
    cpu->r[2] = b35_t7;
    /* Lifted STS MACH,R1 */
    b35_t8 = cpu->mach;
    cpu->r[1] = b35_t8;
    /* Lifted CMP/HS */
    b35_t9 = cpu->r[0];
    b35_t10 = cpu->r[1];
    b35_t11 = (b35_t9 >= b35_t10);
    cpu->sr_t = b35_t11;
    /* Lifted SHLD R8,R10 */
    b35_t12 = cpu->r[10];
    b35_t13 = cpu->r[8];
    b35_t14 = sh4_shld(cpu, b35_t12, b35_t13);
    cpu->r[10] = b35_t14;
    /* Lifted MOV R1,R6 */
    b35_t15 = cpu->r[1];
    cpu->r[6] = b35_t15;
    /* Lifted BF/S 0x8C011376 */
    b35_t16 = cpu->sr_t;
    b35_t17 = !(b35_t16);
    /* Lifted MOV R2,R5 */
    b35_t18 = cpu->r[2];
    cpu->r[5] = b35_t18;
    if (b35_t17) goto L_8C011376;
    goto L_8C01136E;
L_8C0112F2:
    /* Lifted OR R1,R8 */
    b36_t0 = cpu->r[8];
    b36_t1 = cpu->r[1];
    b36_t2 = b36_t0 | b36_t1;
    cpu->r[8] = b36_t2;
    /* Lifted MOV R0,R2 */
    b36_t3 = cpu->r[0];
    cpu->r[2] = b36_t3;
    /* Lifted NEG R3,R3 */
    b36_t4 = cpu->r[3];
    b36_t5 = 0x00000000u - b36_t4;
    cpu->r[3] = b36_t5;
    /* Lifted MOV R2,R0 */
    b36_t6 = cpu->r[2];
    cpu->r[0] = b36_t6;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted SHLD R3,R0 */
    b36_t7 = cpu->r[0];
    b36_t8 = cpu->r[3];
    b36_t9 = sh4_shld(cpu, b36_t7, b36_t8);
    cpu->r[0] = b36_t9;
    /* Lifted LDS.L @R15+,PR */
    b36_t10 = cpu->r[15];
    b36_t11 = sh4_read32(cpu, b36_t10);
    cpu->pr = b36_t11;
    b36_t12 = b36_t10 + 0x00000004u;
    cpu->r[15] = b36_t12;
    /* Lifted MOV.L @R15+,R12 */
    b36_t13 = cpu->r[15];
    b36_t14 = sh4_read32(cpu, b36_t13);
    cpu->r[12] = b36_t14;
    b36_t15 = b36_t13 + 0x00000004u;
    cpu->r[15] = b36_t15;
    /* Lifted MOV.L @R15+,R11 */
    b36_t16 = cpu->r[15];
    b36_t17 = sh4_read32(cpu, b36_t16);
    cpu->r[11] = b36_t17;
    b36_t18 = b36_t16 + 0x00000004u;
    cpu->r[15] = b36_t18;
    /* Lifted MOV.L @R15+,R10 */
    b36_t19 = cpu->r[15];
    b36_t20 = sh4_read32(cpu, b36_t19);
    cpu->r[10] = b36_t20;
    b36_t21 = b36_t19 + 0x00000004u;
    cpu->r[15] = b36_t21;
    /* Lifted MOV.L @R15+,R9 */
    b36_t22 = cpu->r[15];
    b36_t23 = sh4_read32(cpu, b36_t22);
    cpu->r[9] = b36_t23;
    b36_t24 = b36_t22 + 0x00000004u;
    cpu->r[15] = b36_t24;
    /* Lifted RTS */
    b36_t25 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b36_t26 = cpu->r[15];
    b36_t27 = sh4_read32(cpu, b36_t26);
    cpu->r[8] = b36_t27;
    b36_t28 = b36_t26 + 0x00000004u;
    cpu->r[15] = b36_t28;
    cpu->pc = b36_t25;
    return;
L_8C01140C:
    /* Lifted SWAP.W R4,R4 */
    b37_t0 = cpu->r[4];
    b37_t1 = b37_t0 >> 16u;
    b37_t2 = (uint32_t)(b37_t0 << 16u);
    b37_t3 = b37_t2 | b37_t1;
    cpu->r[4] = b37_t3;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C011412u;
    b37_t4 = cpu->r[7];
    /* Lifted SWAP.W R1,R10 */
    b37_t5 = cpu->r[1];
    b37_t6 = b37_t5 >> 16u;
    b37_t7 = (uint32_t)(b37_t5 << 16u);
    b37_t8 = b37_t7 | b37_t6;
    cpu->r[10] = b37_t8;
    sh4_call(cpu, b37_t4);
    sh4_check_return(cpu, 0x8C011412u);
    goto L_8C011412;
L_8C0113CC:
    /* Lifted BRA 0x8C0112C0 */
    /* Lifted NEG R1,R2 */
    b38_t0 = cpu->r[1];
    b38_t1 = 0x00000000u - b38_t0;
    cpu->r[2] = b38_t1;
    goto L_8C0112C0;
L_8C0113CA:
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    /* Lifted BRA 0x8C0112C0 */
    /* Lifted NEG R1,R2 */
    b39_t0 = cpu->r[1];
    b39_t1 = 0x00000000u - b39_t0;
    cpu->r[2] = b39_t1;
    goto L_8C0112C0;
L_8C011248:
    /* Lifted OR R1,R7 */
    b40_t0 = cpu->r[7];
    b40_t1 = cpu->r[1];
    b40_t2 = b40_t0 | b40_t1;
    cpu->r[7] = b40_t2;
    /* Lifted BRA 0x8C0112F6 */
    /* Lifted MOV R0,R2 */
    b40_t3 = cpu->r[0];
    cpu->r[2] = b40_t3;
    goto L_8C0112F6;
L_8C01120E:
    /* Lifted MOV R6,R0 */
    b41_t0 = cpu->r[6];
    cpu->r[0] = b41_t0;
    /* Lifted SHLD R3,R0 */
    b41_t1 = cpu->r[0];
    b41_t2 = cpu->r[3];
    b41_t3 = sh4_shld(cpu, b41_t1, b41_t2);
    cpu->r[0] = b41_t3;
    /* Lifted MOV.L @(408,PC),R3  ! 0x8C0113AC */
    b41_t4 = sh4_read32(cpu, 0x8C0113ACu);
    cpu->r[3] = b41_t4;
    /* Lifted MOV.B @(R0,R3),R0 */
    b41_t5 = cpu->r[3];
    b41_t6 = cpu->r[0];
    b41_t7 = b41_t6 + b41_t5;
    b41_t8 = sh4_read8(cpu, b41_t7);
    b41_t9 = ((b41_t8 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b41_t9;
    /* Lifted EXTU.B R0,R0 */
    b41_t10 = cpu->r[0];
    b41_t11 = b41_t10 & 0x000000FFu;
    cpu->r[0] = b41_t11;
    /* Lifted ADD */
    b41_t12 = cpu->r[0];
    b41_t13 = cpu->r[1];
    b41_t14 = b41_t12 + b41_t13;
    cpu->r[0] = b41_t14;
    /* Lifted NEG R0,R0 */
    b41_t15 = cpu->r[0];
    b41_t16 = 0x00000000u - b41_t15;
    cpu->r[0] = b41_t16;
    /* Lifted CMP/EQ #imm */
    b41_t17 = cpu->r[0];
    b41_t18 = (b41_t17 == 0xFFFFFFE0u);
    cpu->sr_t = b41_t18;
    /* Lifted MOV R0,R3 */
    b41_t19 = cpu->r[0];
    cpu->r[3] = b41_t19;
    /* Lifted BT/S 0x8C011234 */
    b41_t20 = cpu->sr_t;
    /* Lifted ADD #32,R3 */
    b41_t21 = cpu->r[3];
    b41_t22 = b41_t21 + 0x00000020u;
    cpu->r[3] = b41_t22;
    if (b41_t20) goto L_8C011234;
    goto L_8C011224;
L_8C01129E:
    /* Lifted LDS.L @R15+,PR */
    b42_t0 = cpu->r[15];
    b42_t1 = sh4_read32(cpu, b42_t0);
    cpu->pr = b42_t1;
    b42_t2 = b42_t0 + 0x00000004u;
    cpu->r[15] = b42_t2;
    /* Lifted MOV.L @R15+,R12 */
    b42_t3 = cpu->r[15];
    b42_t4 = sh4_read32(cpu, b42_t3);
    cpu->r[12] = b42_t4;
    b42_t5 = b42_t3 + 0x00000004u;
    cpu->r[15] = b42_t5;
    /* Lifted MOV.L @R15+,R11 */
    b42_t6 = cpu->r[15];
    b42_t7 = sh4_read32(cpu, b42_t6);
    cpu->r[11] = b42_t7;
    b42_t8 = b42_t6 + 0x00000004u;
    cpu->r[15] = b42_t8;
    /* Lifted MOV.L @R15+,R10 */
    b42_t9 = cpu->r[15];
    b42_t10 = sh4_read32(cpu, b42_t9);
    cpu->r[10] = b42_t10;
    b42_t11 = b42_t9 + 0x00000004u;
    cpu->r[15] = b42_t11;
    /* Lifted MOV.L @R15+,R9 */
    b42_t12 = cpu->r[15];
    b42_t13 = sh4_read32(cpu, b42_t12);
    cpu->r[9] = b42_t13;
    b42_t14 = b42_t12 + 0x00000004u;
    cpu->r[15] = b42_t14;
    /* Lifted RTS */
    b42_t15 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b42_t16 = cpu->r[15];
    b42_t17 = sh4_read32(cpu, b42_t16);
    cpu->r[8] = b42_t17;
    b42_t18 = b42_t16 + 0x00000004u;
    cpu->r[15] = b42_t18;
    cpu->pc = b42_t15;
    return;
L_8C011376:
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SUBC R9,R2 */
    b43_t0 = cpu->r[2];
    b43_t1 = cpu->r[9];
    b43_t2 = cpu->sr_t;
    b43_t3 = (uint32_t)(b43_t2 & 1u);
    b43_t4 = b43_t0 - b43_t1;
    b43_t5 = (b43_t1 > b43_t0);
    b43_t6 = b43_t4 - b43_t3;
    b43_t7 = (b43_t3 > b43_t4);
    cpu->r[2] = b43_t6;
    b43_t8 = (uint8_t)(b43_t5 | b43_t7);
    cpu->sr_t = b43_t8;
    /* Lifted SUBC R7,R1 */
    b43_t9 = cpu->r[1];
    b43_t10 = cpu->r[7];
    b43_t11 = cpu->sr_t;
    b43_t12 = (uint32_t)(b43_t11 & 1u);
    b43_t13 = b43_t9 - b43_t10;
    b43_t14 = (b43_t10 > b43_t9);
    b43_t15 = b43_t13 - b43_t12;
    b43_t16 = (b43_t12 > b43_t13);
    cpu->r[1] = b43_t15;
    b43_t17 = (uint8_t)(b43_t14 | b43_t16);
    cpu->sr_t = b43_t17;
    /* Lifted MOV R1,R6 */
    b43_t18 = cpu->r[1];
    cpu->r[6] = b43_t18;
    /* Lifted MOV R2,R5 */
    b43_t19 = cpu->r[2];
    cpu->r[5] = b43_t19;
    /* Lifted NEG R8,R8 */
    b43_t20 = cpu->r[8];
    b43_t21 = 0x00000000u - b43_t20;
    cpu->r[8] = b43_t21;
    /* Lifted MOV R0,R1 */
    b43_t22 = cpu->r[0];
    cpu->r[1] = b43_t22;
    /* Lifted MOV R10,R4 */
    b43_t23 = cpu->r[10];
    cpu->r[4] = b43_t23;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SUBC R5,R4 */
    b43_t24 = cpu->r[4];
    b43_t25 = cpu->r[5];
    b43_t26 = cpu->sr_t;
    b43_t27 = (uint32_t)(b43_t26 & 1u);
    b43_t28 = b43_t24 - b43_t25;
    b43_t29 = (b43_t25 > b43_t24);
    b43_t30 = b43_t28 - b43_t27;
    b43_t31 = (b43_t27 > b43_t28);
    cpu->r[4] = b43_t30;
    b43_t32 = (uint8_t)(b43_t29 | b43_t31);
    cpu->sr_t = b43_t32;
    /* Lifted SUBC R6,R1 */
    b43_t33 = cpu->r[1];
    b43_t34 = cpu->r[6];
    b43_t35 = cpu->sr_t;
    b43_t36 = (uint32_t)(b43_t35 & 1u);
    b43_t37 = b43_t33 - b43_t34;
    b43_t38 = (b43_t34 > b43_t33);
    b43_t39 = b43_t37 - b43_t36;
    b43_t40 = (b43_t36 > b43_t37);
    cpu->r[1] = b43_t39;
    b43_t41 = (uint8_t)(b43_t38 | b43_t40);
    cpu->sr_t = b43_t41;
    /* Lifted SHLD R8,R4 */
    b43_t42 = cpu->r[4];
    b43_t43 = cpu->r[8];
    b43_t44 = sh4_shld(cpu, b43_t42, b43_t43);
    cpu->r[4] = b43_t44;
    /* Lifted MOV R1,R0 */
    b43_t45 = cpu->r[1];
    cpu->r[0] = b43_t45;
    /* Lifted SHLD R3,R0 */
    b43_t46 = cpu->r[0];
    b43_t47 = cpu->r[3];
    b43_t48 = sh4_shld(cpu, b43_t46, b43_t47);
    cpu->r[0] = b43_t48;
    /* Lifted OR R4,R0 */
    b43_t49 = cpu->r[0];
    b43_t50 = cpu->r[4];
    b43_t51 = b43_t49 | b43_t50;
    cpu->r[0] = b43_t51;
    /* Lifted SHLD R8,R1 */
    b43_t52 = cpu->r[1];
    b43_t53 = cpu->r[8];
    b43_t54 = sh4_shld(cpu, b43_t52, b43_t53);
    cpu->r[1] = b43_t54;
    /* Lifted LDS.L @R15+,PR */
    b43_t55 = cpu->r[15];
    b43_t56 = sh4_read32(cpu, b43_t55);
    cpu->pr = b43_t56;
    b43_t57 = b43_t55 + 0x00000004u;
    cpu->r[15] = b43_t57;
    /* Lifted MOV.L @R15+,R12 */
    b43_t58 = cpu->r[15];
    b43_t59 = sh4_read32(cpu, b43_t58);
    cpu->r[12] = b43_t59;
    b43_t60 = b43_t58 + 0x00000004u;
    cpu->r[15] = b43_t60;
    /* Lifted MOV.L @R15+,R11 */
    b43_t61 = cpu->r[15];
    b43_t62 = sh4_read32(cpu, b43_t61);
    cpu->r[11] = b43_t62;
    b43_t63 = b43_t61 + 0x00000004u;
    cpu->r[15] = b43_t63;
    /* Lifted MOV.L @R15+,R10 */
    b43_t64 = cpu->r[15];
    b43_t65 = sh4_read32(cpu, b43_t64);
    cpu->r[10] = b43_t65;
    b43_t66 = b43_t64 + 0x00000004u;
    cpu->r[15] = b43_t66;
    /* Lifted MOV.L @R15+,R9 */
    b43_t67 = cpu->r[15];
    b43_t68 = sh4_read32(cpu, b43_t67);
    cpu->r[9] = b43_t68;
    b43_t69 = b43_t67 + 0x00000004u;
    cpu->r[15] = b43_t69;
    /* Lifted RTS */
    b43_t70 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b43_t71 = cpu->r[15];
    b43_t72 = sh4_read32(cpu, b43_t71);
    cpu->r[8] = b43_t72;
    b43_t73 = b43_t71 + 0x00000004u;
    cpu->r[15] = b43_t73;
    cpu->pc = b43_t70;
    return;
L_8C01136E:
    /* Lifted CMP/EQ */
    b44_t0 = cpu->r[0];
    b44_t1 = cpu->r[1];
    b44_t2 = (b44_t0 == b44_t1);
    cpu->sr_t = b44_t2;
    /* Lifted BF/S 0x8C011380 */
    b44_t3 = cpu->sr_t;
    b44_t4 = !(b44_t3);
    /* Lifted CMP/HI */
    b44_t5 = cpu->r[2];
    b44_t6 = cpu->r[10];
    b44_t7 = (b44_t5 > b44_t6);
    cpu->sr_t = b44_t7;
    if (b44_t4) goto L_8C011380;
    goto L_8C011374;
L_8C011412:
    /* Lifted OR R1,R10 */
    b45_t0 = cpu->r[10];
    b45_t1 = cpu->r[1];
    b45_t2 = b45_t0 | b45_t1;
    cpu->r[10] = b45_t2;
    /* Lifted BRA 0x8C0112E0 */
    /* Lifted MOV R0,R2 */
    b45_t3 = cpu->r[0];
    cpu->r[2] = b45_t3;
    goto L_8C0112E0;
L_8C0112C0:
    /* Lifted MOV R6,R0 */
    b46_t0 = cpu->r[6];
    cpu->r[0] = b46_t0;
    /* Lifted SHLD R2,R0 */
    b46_t1 = cpu->r[0];
    b46_t2 = cpu->r[2];
    b46_t3 = sh4_shld(cpu, b46_t1, b46_t2);
    cpu->r[0] = b46_t3;
    /* Lifted MOV.L @(228,PC),R2  ! 0x8C0113AC */
    b46_t4 = sh4_read32(cpu, 0x8C0113ACu);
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
    /* Lifted MOV R0,R3 */
    b46_t19 = cpu->r[0];
    cpu->r[3] = b46_t19;
    /* Lifted BT/S 0x8C0112DA */
    b46_t20 = cpu->sr_t;
    /* Lifted ADD #32,R3 */
    b46_t21 = cpu->r[3];
    b46_t22 = b46_t21 + 0x00000020u;
    cpu->r[3] = b46_t22;
    if (b46_t20) goto L_8C0112DA;
    goto L_8C0112D6;
L_8C0112F6:
    /* Lifted NEG R3,R3 */
    b47_t0 = cpu->r[3];
    b47_t1 = 0x00000000u - b47_t0;
    cpu->r[3] = b47_t1;
    /* Lifted MOV R2,R0 */
    b47_t2 = cpu->r[2];
    cpu->r[0] = b47_t2;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted SHLD R3,R0 */
    b47_t3 = cpu->r[0];
    b47_t4 = cpu->r[3];
    b47_t5 = sh4_shld(cpu, b47_t3, b47_t4);
    cpu->r[0] = b47_t5;
    /* Lifted LDS.L @R15+,PR */
    b47_t6 = cpu->r[15];
    b47_t7 = sh4_read32(cpu, b47_t6);
    cpu->pr = b47_t7;
    b47_t8 = b47_t6 + 0x00000004u;
    cpu->r[15] = b47_t8;
    /* Lifted MOV.L @R15+,R12 */
    b47_t9 = cpu->r[15];
    b47_t10 = sh4_read32(cpu, b47_t9);
    cpu->r[12] = b47_t10;
    b47_t11 = b47_t9 + 0x00000004u;
    cpu->r[15] = b47_t11;
    /* Lifted MOV.L @R15+,R11 */
    b47_t12 = cpu->r[15];
    b47_t13 = sh4_read32(cpu, b47_t12);
    cpu->r[11] = b47_t13;
    b47_t14 = b47_t12 + 0x00000004u;
    cpu->r[15] = b47_t14;
    /* Lifted MOV.L @R15+,R10 */
    b47_t15 = cpu->r[15];
    b47_t16 = sh4_read32(cpu, b47_t15);
    cpu->r[10] = b47_t16;
    b47_t17 = b47_t15 + 0x00000004u;
    cpu->r[15] = b47_t17;
    /* Lifted MOV.L @R15+,R9 */
    b47_t18 = cpu->r[15];
    b47_t19 = sh4_read32(cpu, b47_t18);
    cpu->r[9] = b47_t19;
    b47_t20 = b47_t18 + 0x00000004u;
    cpu->r[15] = b47_t20;
    /* Lifted RTS */
    b47_t21 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b47_t22 = cpu->r[15];
    b47_t23 = sh4_read32(cpu, b47_t22);
    cpu->r[8] = b47_t23;
    b47_t24 = b47_t22 + 0x00000004u;
    cpu->r[15] = b47_t24;
    cpu->pc = b47_t21;
    return;
L_8C011380:
    /* Lifted NEG R8,R8 */
    b48_t0 = cpu->r[8];
    b48_t1 = 0x00000000u - b48_t0;
    cpu->r[8] = b48_t1;
    /* Lifted MOV R0,R1 */
    b48_t2 = cpu->r[0];
    cpu->r[1] = b48_t2;
    /* Lifted MOV R10,R4 */
    b48_t3 = cpu->r[10];
    cpu->r[4] = b48_t3;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SUBC R5,R4 */
    b48_t4 = cpu->r[4];
    b48_t5 = cpu->r[5];
    b48_t6 = cpu->sr_t;
    b48_t7 = (uint32_t)(b48_t6 & 1u);
    b48_t8 = b48_t4 - b48_t5;
    b48_t9 = (b48_t5 > b48_t4);
    b48_t10 = b48_t8 - b48_t7;
    b48_t11 = (b48_t7 > b48_t8);
    cpu->r[4] = b48_t10;
    b48_t12 = (uint8_t)(b48_t9 | b48_t11);
    cpu->sr_t = b48_t12;
    /* Lifted SUBC R6,R1 */
    b48_t13 = cpu->r[1];
    b48_t14 = cpu->r[6];
    b48_t15 = cpu->sr_t;
    b48_t16 = (uint32_t)(b48_t15 & 1u);
    b48_t17 = b48_t13 - b48_t14;
    b48_t18 = (b48_t14 > b48_t13);
    b48_t19 = b48_t17 - b48_t16;
    b48_t20 = (b48_t16 > b48_t17);
    cpu->r[1] = b48_t19;
    b48_t21 = (uint8_t)(b48_t18 | b48_t20);
    cpu->sr_t = b48_t21;
    /* Lifted SHLD R8,R4 */
    b48_t22 = cpu->r[4];
    b48_t23 = cpu->r[8];
    b48_t24 = sh4_shld(cpu, b48_t22, b48_t23);
    cpu->r[4] = b48_t24;
    /* Lifted MOV R1,R0 */
    b48_t25 = cpu->r[1];
    cpu->r[0] = b48_t25;
    /* Lifted SHLD R3,R0 */
    b48_t26 = cpu->r[0];
    b48_t27 = cpu->r[3];
    b48_t28 = sh4_shld(cpu, b48_t26, b48_t27);
    cpu->r[0] = b48_t28;
    /* Lifted OR R4,R0 */
    b48_t29 = cpu->r[0];
    b48_t30 = cpu->r[4];
    b48_t31 = b48_t29 | b48_t30;
    cpu->r[0] = b48_t31;
    /* Lifted SHLD R8,R1 */
    b48_t32 = cpu->r[1];
    b48_t33 = cpu->r[8];
    b48_t34 = sh4_shld(cpu, b48_t32, b48_t33);
    cpu->r[1] = b48_t34;
    /* Lifted LDS.L @R15+,PR */
    b48_t35 = cpu->r[15];
    b48_t36 = sh4_read32(cpu, b48_t35);
    cpu->pr = b48_t36;
    b48_t37 = b48_t35 + 0x00000004u;
    cpu->r[15] = b48_t37;
    /* Lifted MOV.L @R15+,R12 */
    b48_t38 = cpu->r[15];
    b48_t39 = sh4_read32(cpu, b48_t38);
    cpu->r[12] = b48_t39;
    b48_t40 = b48_t38 + 0x00000004u;
    cpu->r[15] = b48_t40;
    /* Lifted MOV.L @R15+,R11 */
    b48_t41 = cpu->r[15];
    b48_t42 = sh4_read32(cpu, b48_t41);
    cpu->r[11] = b48_t42;
    b48_t43 = b48_t41 + 0x00000004u;
    cpu->r[15] = b48_t43;
    /* Lifted MOV.L @R15+,R10 */
    b48_t44 = cpu->r[15];
    b48_t45 = sh4_read32(cpu, b48_t44);
    cpu->r[10] = b48_t45;
    b48_t46 = b48_t44 + 0x00000004u;
    cpu->r[15] = b48_t46;
    /* Lifted MOV.L @R15+,R9 */
    b48_t47 = cpu->r[15];
    b48_t48 = sh4_read32(cpu, b48_t47);
    cpu->r[9] = b48_t48;
    b48_t49 = b48_t47 + 0x00000004u;
    cpu->r[15] = b48_t49;
    /* Lifted RTS */
    b48_t50 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b48_t51 = cpu->r[15];
    b48_t52 = sh4_read32(cpu, b48_t51);
    cpu->r[8] = b48_t52;
    b48_t53 = b48_t51 + 0x00000004u;
    cpu->r[15] = b48_t53;
    cpu->pc = b48_t50;
    return;
L_8C011374:
    /* Lifted BF */
    b49_t0 = cpu->sr_t;
    b49_t1 = !(b49_t0);
    if (b49_t1) goto L_8C011380;
    goto L_8C011376;
L_8C0112E0:
    /* Lifted MOV R2,R0 */
    b50_t0 = cpu->r[2];
    cpu->r[0] = b50_t0;
    /* Lifted MOV R9,R5 */
    b50_t1 = cpu->r[9];
    cpu->r[5] = b50_t1;
    /* Lifted SWAP.W R8,R4 */
    b50_t2 = cpu->r[8];
    b50_t3 = b50_t2 >> 16u;
    b50_t4 = (uint32_t)(b50_t2 << 16u);
    b50_t5 = b50_t4 | b50_t3;
    cpu->r[4] = b50_t5;
    /* Lifted SWAP.W R5,R6 */
    b50_t6 = cpu->r[5];
    b50_t7 = b50_t6 >> 16u;
    b50_t8 = (uint32_t)(b50_t6 << 16u);
    b50_t9 = b50_t8 | b50_t7;
    cpu->r[6] = b50_t9;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C0112ECu;
    b50_t10 = cpu->r[7];
    /* Lifted SHLL16 R6 */
    b50_t11 = cpu->r[6];
    b50_t12 = (uint32_t)(b50_t11 << 16u);
    cpu->r[6] = b50_t12;
    sh4_call(cpu, b50_t10);
    sh4_check_return(cpu, 0x8C0112ECu);
    goto L_8C0112EC;
}
