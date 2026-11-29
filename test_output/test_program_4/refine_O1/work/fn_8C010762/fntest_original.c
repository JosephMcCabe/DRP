/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010762 fntest_original
/* sh4_fn_8C010762 - _run_tests - 0x8C010762..0x8C010B24 (428 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010762(CPUState* cpu) {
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
    uint32_t b0_t34;
    uint32_t b0_t35;
    uint32_t b0_t36;
    uint32_t b0_t37;
    uint32_t b0_t38;
    uint32_t b0_t39;
    uint32_t b0_t40;
    uint32_t b0_t41;
    uint32_t b0_t42;
    uint32_t b0_t43;
    uint32_t b0_t44;
    uint32_t b0_t45;
    uint32_t b0_t46;
    uint32_t b0_t47;
    uint32_t b0_t48;
    uint32_t b0_t49;
    uint32_t b0_t50;
    uint32_t b0_t51;
    uint32_t b0_t52;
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
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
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
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint32_t b6_t6;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint32_t b8_t7;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint32_t b9_t3;
    uint32_t b9_t4;
    uint32_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint32_t b9_t8;
    uint32_t b9_t9;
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
    uint32_t b10_t32;
    uint32_t b10_t33;
    uint32_t b10_t34;
    uint32_t b10_t35;
    uint32_t b10_t36;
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
    uint32_t b11_t11;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint32_t b12_t3;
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
    uint8_t b14_t10;
    uint8_t b14_t11;
    uint8_t b14_t12;
    uint32_t b14_t13;
    uint32_t b14_t14;
    uint32_t b14_t15;
    uint32_t b15_t0;
    uint32_t b15_t1;
    uint32_t b15_t2;
    uint32_t b15_t3;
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
    uint32_t b16_t20;
    uint32_t b16_t21;
    uint32_t b17_t0;
    uint32_t b17_t1;
    uint32_t b17_t2;
    uint32_t b17_t3;
    uint32_t b17_t4;
    uint32_t b17_t5;
    uint32_t b17_t6;
    uint32_t b17_t7;
    uint32_t b17_t8;
    uint8_t b17_t9;
    uint8_t b17_t10;
    uint8_t b17_t11;
    uint32_t b17_t12;
    uint32_t b18_t0;
    uint32_t b18_t1;
    uint32_t b18_t2;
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
    uint32_t b19_t24;
    uint32_t b19_t25;
    uint32_t b19_t26;
    uint32_t b19_t27;
    uint32_t b19_t28;
    uint32_t b19_t29;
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
    uint32_t b20_t20;
    uint32_t b20_t21;
    uint32_t b20_t22;
    uint32_t b20_t23;
    uint32_t b20_t24;
    uint32_t b20_t25;
    uint32_t b20_t26;
    uint32_t b20_t27;
    uint32_t b20_t28;
    uint32_t b20_t29;
    uint32_t b20_t30;
    uint32_t b20_t31;
    uint32_t b20_t32;
    uint32_t b20_t33;
    uint32_t b20_t34;
    uint32_t b20_t35;
    uint32_t b20_t36;
    uint32_t b20_t37;
    uint32_t b20_t38;
    uint32_t b20_t39;
    uint32_t b20_t40;
    uint32_t b20_t41;
    uint32_t b20_t42;
    uint32_t b20_t43;
    uint32_t b20_t44;
    uint32_t b20_t45;
    uint32_t b20_t46;
    uint32_t b20_t47;
    uint32_t b20_t48;
    uint32_t b20_t49;
    uint32_t b20_t50;
    uint32_t b20_t51;
    uint32_t b20_t52;
    uint32_t b20_t53;
    uint32_t b20_t54;
    uint32_t b20_t55;
    uint32_t b20_t56;
    uint32_t b20_t57;
    uint32_t b20_t58;
    uint32_t b20_t59;
    uint32_t b20_t60;
    uint32_t b20_t61;
    uint32_t b20_t62;
    uint32_t b20_t63;
    uint32_t b20_t64;
    uint32_t b20_t65;
    uint32_t b20_t66;
    uint32_t b20_t67;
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
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint32_t b22_t3;
    uint32_t b22_t4;
    uint32_t b22_t5;
    uint32_t b22_t6;
    uint32_t b22_t7;
    uint32_t b22_t8;
    uint8_t b22_t9;
    uint32_t b22_t10;
    uint32_t b22_t11;
    uint8_t b22_t12;
    uint8_t b22_t13;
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
    uint8_t b22_t34;
    uint32_t b22_t35;
    uint32_t b22_t36;
    uint8_t b22_t37;
    uint32_t b22_t38;
    uint8_t b22_t39;
    uint8_t b22_t40;
    uint32_t b22_t41;
    uint32_t b22_t42;
    uint32_t b22_t43;
    uint8_t b22_t44;
    uint32_t b22_t45;
    uint32_t b22_t46;
    uint8_t b22_t47;
    uint32_t b22_t48;
    uint8_t b22_t49;
    uint8_t b22_t50;
    uint32_t b22_t51;
    uint8_t b22_t52;
    uint32_t b22_t53;
    uint32_t b22_t54;
    uint8_t b22_t55;
    uint8_t b22_t56;
    uint32_t b22_t57;
    uint32_t b22_t58;
    uint32_t b22_t59;
    uint32_t b22_t60;
    uint32_t b22_t61;
    uint32_t b22_t62;
    uint32_t b22_t63;
    uint32_t b22_t64;
    uint32_t b22_t65;
    uint32_t b22_t66;
    uint32_t b22_t67;
    uint32_t b22_t68;
    uint32_t b22_t69;
    uint32_t b22_t70;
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
    uint32_t b24_t22;
    uint32_t b24_t23;
    uint32_t b24_t24;
    uint32_t b24_t25;
    uint32_t b24_t26;
    uint32_t b24_t27;
    uint32_t b24_t28;
    uint32_t b24_t29;
    uint32_t b24_t30;
    uint32_t b24_t31;
    uint32_t b24_t32;
    uint32_t b24_t33;
    uint32_t b24_t34;
    uint32_t b24_t35;
    uint32_t b24_t36;
    uint32_t b24_t37;
    uint32_t b24_t38;
    uint32_t b24_t39;
    uint32_t b24_t40;
    uint8_t b24_t41;
    uint8_t b24_t42;
    uint8_t b24_t43;
    uint32_t b24_t44;
    uint32_t b24_t45;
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
    uint32_t b25_t10;
    uint32_t b25_t11;
    uint32_t b25_t12;
    uint32_t b25_t13;
    uint32_t b25_t14;
    uint32_t b25_t15;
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
    uint32_t b25_t38;
    uint32_t b25_t39;
    uint32_t b25_t40;
    uint32_t b25_t41;
    uint32_t b25_t42;
    uint32_t b25_t43;
    uint32_t b25_t44;
    uint32_t b25_t45;
    uint32_t b25_t46;
    uint32_t b25_t47;
    uint32_t b25_t48;
    uint32_t b25_t49;
    uint32_t b26_t0;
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
    uint8_t b27_t17;
    uint8_t b27_t18;
    uint32_t b27_t19;
    uint32_t b27_t20;
    uint32_t b27_t21;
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
    uint32_t b28_t26;
    uint32_t b28_t27;
    uint32_t b28_t28;
    uint32_t b28_t29;
    uint32_t b28_t30;
    uint32_t b28_t31;
    uint32_t b28_t32;
    uint32_t b28_t33;
    uint32_t b28_t34;
    uint32_t b28_t35;
    uint32_t b28_t36;
    uint32_t b28_t37;
    uint32_t b28_t38;
    uint32_t b28_t39;
    uint32_t b28_t40;
    uint32_t b28_t41;
    uint32_t b28_t42;
    uint32_t b28_t43;
    uint32_t b28_t44;
    uint32_t b28_t45;
    uint32_t b28_t46;
    uint32_t b28_t47;
    uint32_t b28_t48;
    uint32_t b28_t49;
    uint32_t b28_t50;
    uint32_t b28_t51;
    uint32_t b28_t52;
    uint32_t b28_t53;
    uint32_t b28_t54;
    uint32_t b28_t55;
    uint32_t b28_t56;
    uint32_t b28_t57;
    uint32_t b28_t58;
    uint32_t b28_t59;
    uint32_t b28_t60;
    uint32_t b28_t61;
    uint32_t b28_t62;
    uint32_t b28_t63;
    uint32_t b28_t64;
    uint32_t b28_t65;
    uint32_t b28_t66;
    uint32_t b28_t67;
    uint32_t b29_t0;
    uint32_t b29_t1;
    uint32_t b29_t2;
    uint32_t b29_t3;
    uint32_t b29_t4;
    uint32_t b29_t5;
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
    uint32_t b31_t0;
    uint32_t b31_t1;
    uint32_t b31_t2;
    uint32_t b31_t3;
    uint32_t b31_t4;
    uint32_t b31_t5;
    uint32_t b32_t0;
    uint32_t b32_t1;
    uint32_t b32_t2;
    uint32_t b32_t3;
    uint32_t b32_t4;
    uint32_t b32_t5;
    uint32_t b32_t6;
    uint32_t b32_t7;
    uint32_t b32_t8;
    uint32_t b33_t0;
    uint32_t b33_t1;
    uint32_t b33_t2;
    uint32_t b33_t3;
    uint32_t b33_t4;
    uint8_t b33_t5;
    uint8_t b33_t6;
    uint8_t b33_t7;
    uint32_t b33_t8;
    uint32_t b33_t9;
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
    uint32_t b35_t21;
    uint32_t b35_t22;
    uint32_t b35_t23;
    uint32_t b35_t24;
    uint32_t b35_t25;
    uint32_t b35_t26;
    uint32_t b35_t27;
    uint32_t b35_t28;
    uint32_t b35_t29;
    uint32_t b35_t30;
    uint32_t b35_t31;
    uint32_t b35_t32;
    uint32_t b35_t33;
    uint32_t b35_t34;
    uint32_t b35_t35;
    uint32_t b35_t36;
    uint32_t b35_t37;
    uint32_t b35_t38;
    uint32_t b35_t39;
    uint32_t b35_t40;
    uint32_t b35_t41;
    uint32_t b35_t42;
    uint32_t b35_t43;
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
    uint32_t b37_t6;
    uint32_t b37_t7;
    uint32_t b37_t8;
    uint32_t b37_t9;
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
    uint8_t b38_t10;
    uint8_t b38_t11;
    uint8_t b38_t12;
    uint32_t b38_t13;
    uint32_t b38_t14;
    uint32_t b39_t0;
    uint32_t b39_t1;
    uint32_t b39_t2;
    uint32_t b39_t3;
    uint32_t b39_t4;
    uint32_t b39_t5;
    uint32_t b39_t6;
    uint32_t b39_t7;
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
    uint32_t b40_t21;
    uint32_t b41_t0;
    uint32_t b41_t1;
    uint32_t b41_t2;
    uint32_t b41_t3;
    uint32_t b41_t4;
    uint32_t b41_t5;
    uint32_t b42_t0;
    uint32_t b42_t1;
    uint32_t b42_t2;
    uint32_t b42_t3;
    uint8_t b42_t4;
    uint8_t b42_t5;
    uint8_t b42_t6;
    uint32_t b42_t7;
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
    uint32_t b44_t9;
    uint32_t b44_t10;
    uint32_t b44_t11;
    uint32_t b44_t12;
    uint32_t b44_t13;
    uint32_t b44_t14;
    uint32_t b44_t15;
    uint32_t b44_t16;
    uint32_t b44_t17;
    uint32_t b44_t18;
    uint32_t b44_t19;
    uint32_t b44_t20;
    uint32_t b44_t21;
    uint32_t b44_t22;
    uint32_t b44_t23;
    uint8_t b44_t24;
    uint8_t b44_t25;
    uint8_t b44_t26;
    uint32_t b44_t27;
    uint32_t b44_t28;
    uint32_t b45_t0;
    uint32_t b45_t1;
    uint32_t b45_t2;
    uint32_t b45_t3;
    uint32_t b45_t4;
    uint32_t b45_t5;
    uint32_t b45_t6;
    uint8_t b45_t7;
    uint8_t b45_t8;
    uint8_t b45_t9;
    uint32_t b45_t10;
    uint32_t b45_t11;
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
    uint32_t b49_t11;
    uint32_t b49_t12;
    uint32_t b49_t13;
    uint32_t b49_t14;
    uint32_t b49_t15;
    uint32_t b49_t16;
    uint32_t b49_t17;
    uint32_t b49_t18;
    uint32_t b49_t19;
    uint32_t b49_t20;
    uint32_t b49_t21;
    uint32_t b49_t22;
    uint32_t b49_t23;
    uint32_t b49_t24;
    uint32_t b49_t25;
    uint32_t b49_t26;
    uint32_t b49_t27;
    uint32_t b49_t28;
    uint32_t b49_t29;
    uint32_t b49_t30;
    uint32_t b49_t31;
    uint32_t b49_t32;
    uint32_t b49_t33;
    uint32_t b49_t34;
    uint32_t b49_t35;
    uint32_t b49_t36;
    uint32_t b49_t37;
    uint32_t b49_t38;
    uint32_t b49_t39;
    uint32_t b49_t40;
    uint32_t b49_t41;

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
    /* Lifted ADD #-92,R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 + 0xFFFFFFA4u;
    cpu->r[15] = b0_t25;
    /* Lifted MOV.L R4,@(28,R15) */
    b0_t26 = cpu->r[15];
    b0_t27 = b0_t26 + 0x0000001Cu;
    b0_t28 = cpu->r[4];
    sh4_write32(cpu, b0_t27, b0_t28);
    /* Lifted MOV.L @(288,PC),R1  ! 0x8C010898 */
    b0_t29 = sh4_read32(cpu, 0x8C010898u);
    cpu->r[1] = b0_t29;
    /* Lifted MOV #64,R0 */
    cpu->r[0] = 0x00000040u;
    /* Lifted ADD */
    b0_t30 = cpu->r[0];
    b0_t31 = cpu->r[15];
    b0_t32 = b0_t30 + b0_t31;
    cpu->r[0] = b0_t32;
    /* Lifted MOV.L R1,@(24,R0) */
    b0_t33 = cpu->r[0];
    b0_t34 = b0_t33 + 0x00000018u;
    b0_t35 = cpu->r[1];
    sh4_write32(cpu, b0_t34, b0_t35);
    /* Lifted MOV.L @(284,PC),R2  ! 0x8C01089C */
    b0_t36 = sh4_read32(cpu, 0x8C01089Cu);
    cpu->r[2] = b0_t36;
    /* Lifted MOV.L @(284,PC),R3  ! 0x8C0108A0 */
    b0_t37 = sh4_read32(cpu, 0x8C0108A0u);
    cpu->r[3] = b0_t37;
    /* Lifted MOV.L R2,@(0,R0) */
    b0_t38 = cpu->r[0];
    b0_t39 = b0_t38 + 0x00000000u;
    b0_t40 = cpu->r[2];
    sh4_write32(cpu, b0_t39, b0_t40);
    /* Lifted MOV.L R3,@(4,R0) */
    b0_t41 = cpu->r[0];
    b0_t42 = b0_t41 + 0x00000004u;
    b0_t43 = cpu->r[3];
    sh4_write32(cpu, b0_t42, b0_t43);
    /* Lifted MOV #1,R2 */
    cpu->r[2] = 0x00000001u;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted MOV.L R2,@(56,R15) */
    b0_t44 = cpu->r[15];
    b0_t45 = b0_t44 + 0x00000038u;
    b0_t46 = cpu->r[2];
    sh4_write32(cpu, b0_t45, b0_t46);
    /* Lifted MOV.L @(276,PC),R5  ! 0x8C0108A4 */
    b0_t47 = sh4_read32(cpu, 0x8C0108A4u);
    cpu->r[5] = b0_t47;
    /* Lifted MOV.L @(280,PC),R1  ! 0x8C0108A8 */
    b0_t48 = sh4_read32(cpu, 0x8C0108A8u);
    cpu->r[1] = b0_t48;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010794u;
    b0_t49 = cpu->r[1];
    /* Lifted MOV.L R3,@(60,R15) */
    b0_t50 = cpu->r[15];
    b0_t51 = b0_t50 + 0x0000003Cu;
    b0_t52 = cpu->r[3];
    sh4_write32(cpu, b0_t51, b0_t52);
    sh4_call(cpu, b0_t49);
    sh4_check_return(cpu, 0x8C010794u);
    goto L_8C010794;
L_8C010794: fntest_mark(0x8C010794u);
    /* Lifted MOV.L @(28,R15),R8 */
    b1_t0 = cpu->r[15];
    b1_t1 = b1_t0 + 0x0000001Cu;
    b1_t2 = sh4_read32(cpu, b1_t1);
    cpu->r[8] = b1_t2;
    /* Lifted ADD #64,R8 */
    b1_t3 = cpu->r[8];
    b1_t4 = b1_t3 + 0x00000040u;
    cpu->r[8] = b1_t4;
    /* Lifted MOV.L @(272,PC),R1  ! 0x8C0108AC */
    b1_t5 = sh4_read32(cpu, 0x8C0108ACu);
    cpu->r[1] = b1_t5;
    /* Lifted MOV.L R1,@(0,R8) */
    b1_t6 = cpu->r[8];
    b1_t7 = b1_t6 + 0x00000000u;
    b1_t8 = cpu->r[1];
    sh4_write32(cpu, b1_t7, b1_t8);
    /* Lifted MOV.W @(242,PC),R10  ! 0x8C010892 */
    b1_t9 = sh4_read16(cpu, 0x8C010892u);
    b1_t10 = ((b1_t9 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[10] = b1_t10;
    /* Lifted MOV.L @(272,PC),R9  ! 0x8C0108B0 */
    b1_t11 = sh4_read32(cpu, 0x8C0108B0u);
    cpu->r[9] = b1_t11;
    /* Lifted MOV.W @(240,PC),R6  ! 0x8C010894 */
    b1_t12 = sh4_read16(cpu, 0x8C010894u);
    b1_t13 = ((b1_t12 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[6] = b1_t13;
    /* Lifted MOV R10,R5 */
    b1_t14 = cpu->r[10];
    cpu->r[5] = b1_t14;
    /* Lifted MOV.L @(268,PC),R1  ! 0x8C0108B4 */
    b1_t15 = sh4_read32(cpu, 0x8C0108B4u);
    cpu->r[1] = b1_t15;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0107AAu;
    b1_t16 = cpu->r[1];
    /* Lifted MOV R9,R4 */
    b1_t17 = cpu->r[9];
    cpu->r[4] = b1_t17;
    sh4_call(cpu, b1_t16);
    sh4_check_return(cpu, 0x8C0107AAu);
    goto L_8C0107AA;
L_8C0107AA: fntest_mark(0x8C0107AAu);
    /* Lifted MOV R10,R5 */
    b2_t0 = cpu->r[10];
    cpu->r[5] = b2_t0;
    /* Lifted MOV.L @(264,PC),R0  ! 0x8C0108B8 */
    b2_t1 = sh4_read32(cpu, 0x8C0108B8u);
    cpu->r[0] = b2_t1;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0107B2u;
    b2_t2 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b2_t3 = cpu->r[9];
    cpu->r[4] = b2_t3;
    sh4_call(cpu, b2_t2);
    sh4_check_return(cpu, 0x8C0107B2u);
    goto L_8C0107B2;
L_8C0107B2: fntest_mark(0x8C0107B2u);
    /* Lifted MOV.L R0,@(4,R8) */
    b3_t0 = cpu->r[8];
    b3_t1 = b3_t0 + 0x00000004u;
    b3_t2 = cpu->r[0];
    sh4_write32(cpu, b3_t1, b3_t2);
    /* Lifted MOV.L @(260,PC),R11  ! 0x8C0108BC */
    b3_t3 = sh4_read32(cpu, 0x8C0108BCu);
    cpu->r[11] = b3_t3;
    /* Lifted MOV.L @(264,PC),R1  ! 0x8C0108C0 */
    b3_t4 = sh4_read32(cpu, 0x8C0108C0u);
    cpu->r[1] = b3_t4;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0107BCu;
    b3_t5 = cpu->r[1];
    /* Lifted MOV R11,R4 */
    b3_t6 = cpu->r[11];
    cpu->r[4] = b3_t6;
    sh4_call(cpu, b3_t5);
    sh4_check_return(cpu, 0x8C0107BCu);
    goto L_8C0107BC;
L_8C0107BC: fntest_mark(0x8C0107BCu);
    /* Lifted MOV.L @(4,R11),R1 */
    b4_t0 = cpu->r[11];
    b4_t1 = b4_t0 + 0x00000004u;
    b4_t2 = sh4_read32(cpu, b4_t1);
    cpu->r[1] = b4_t2;
    /* Lifted MOV.L R1,@(8,R8) */
    b4_t3 = cpu->r[8];
    b4_t4 = b4_t3 + 0x00000008u;
    b4_t5 = cpu->r[1];
    sh4_write32(cpu, b4_t4, b4_t5);
    /* Lifted MOV.L @(256,PC),R1  ! 0x8C0108C4 */
    b4_t6 = sh4_read32(cpu, 0x8C0108C4u);
    cpu->r[1] = b4_t6;
    /* Lifted MOV.L @(0,R1),R1 */
    b4_t7 = cpu->r[1];
    b4_t8 = b4_t7 + 0x00000000u;
    b4_t9 = sh4_read32(cpu, b4_t8);
    cpu->r[1] = b4_t9;
    /* Lifted MOV.L R1,@(12,R8) */
    b4_t10 = cpu->r[8];
    b4_t11 = b4_t10 + 0x0000000Cu;
    b4_t12 = cpu->r[1];
    sh4_write32(cpu, b4_t11, b4_t12);
    /* Lifted MOV.L @(256,PC),R12  ! 0x8C0108C8 */
    b4_t13 = sh4_read32(cpu, 0x8C0108C8u);
    cpu->r[12] = b4_t13;
    /* Lifted MOV R10,R6 */
    b4_t14 = cpu->r[10];
    cpu->r[6] = b4_t14;
    /* Lifted MOV R9,R5 */
    b4_t15 = cpu->r[9];
    cpu->r[5] = b4_t15;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C0107D0u;
    b4_t16 = cpu->r[12];
    /* Lifted MOV R11,R4 */
    b4_t17 = cpu->r[11];
    cpu->r[4] = b4_t17;
    sh4_call(cpu, b4_t16);
    sh4_check_return(cpu, 0x8C0107D0u);
    goto L_8C0107D0;
L_8C0107D0: fntest_mark(0x8C0107D0u);
    /* Lifted MOV.L R0,@(16,R8) */
    b5_t0 = cpu->r[8];
    b5_t1 = b5_t0 + 0x00000010u;
    b5_t2 = cpu->r[0];
    sh4_write32(cpu, b5_t1, b5_t2);
    /* Lifted MOV #9,R6 */
    cpu->r[6] = 0x00000009u;
    /* Lifted MOV.L @(244,PC),R5  ! 0x8C0108CC */
    b5_t3 = sh4_read32(cpu, 0x8C0108CCu);
    cpu->r[5] = b5_t3;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C0107DAu;
    b5_t4 = cpu->r[12];
    /* Lifted MOV R11,R4 */
    b5_t5 = cpu->r[11];
    cpu->r[4] = b5_t5;
    sh4_call(cpu, b5_t4);
    sh4_check_return(cpu, 0x8C0107DAu);
    goto L_8C0107DA;
L_8C0107DA: fntest_mark(0x8C0107DAu);
    /* Lifted MOV.L R0,@(20,R8) */
    b6_t0 = cpu->r[8];
    b6_t1 = b6_t0 + 0x00000014u;
    b6_t2 = cpu->r[0];
    sh4_write32(cpu, b6_t1, b6_t2);
    /* Lifted MOV.L @(240,PC),R11  ! 0x8C0108D0 */
    b6_t3 = sh4_read32(cpu, 0x8C0108D0u);
    cpu->r[11] = b6_t3;
    /* Lifted MOV R10,R5 */
    b6_t4 = cpu->r[10];
    cpu->r[5] = b6_t4;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C0107E4u;
    b6_t5 = cpu->r[11];
    /* Lifted MOV R9,R4 */
    b6_t6 = cpu->r[9];
    cpu->r[4] = b6_t6;
    sh4_call(cpu, b6_t5);
    sh4_check_return(cpu, 0x8C0107E4u);
    goto L_8C0107E4;
L_8C0107E4: fntest_mark(0x8C0107E4u);
    /* Lifted MOV.L R0,@(24,R8) */
    b7_t0 = cpu->r[8];
    b7_t1 = b7_t0 + 0x00000018u;
    b7_t2 = cpu->r[0];
    sh4_write32(cpu, b7_t1, b7_t2);
    /* Lifted MOV.L @(236,PC),R4  ! 0x8C0108D4 */
    b7_t3 = sh4_read32(cpu, 0x8C0108D4u);
    cpu->r[4] = b7_t3;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C0107ECu;
    b7_t4 = cpu->r[11];
    /* Lifted MOV #9,R5 */
    cpu->r[5] = 0x00000009u;
    sh4_call(cpu, b7_t4);
    sh4_check_return(cpu, 0x8C0107ECu);
    goto L_8C0107EC;
L_8C0107EC: fntest_mark(0x8C0107ECu);
    /* Lifted MOV.L R0,@(28,R8) */
    b8_t0 = cpu->r[8];
    b8_t1 = b8_t0 + 0x0000001Cu;
    b8_t2 = cpu->r[0];
    sh4_write32(cpu, b8_t1, b8_t2);
    /* Lifted MOV.L @(232,PC),R10  ! 0x8C0108D8 */
    b8_t3 = sh4_read32(cpu, 0x8C0108D8u);
    cpu->r[10] = b8_t3;
    /* Lifted MOV R10,R6 */
    b8_t4 = cpu->r[10];
    cpu->r[6] = b8_t4;
    /* Lifted MOV #100,R5 */
    cpu->r[5] = 0x00000064u;
    /* Lifted MOV.L @(228,PC),R0  ! 0x8C0108DC */
    b8_t5 = sh4_read32(cpu, 0x8C0108DCu);
    cpu->r[0] = b8_t5;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0107FAu;
    b8_t6 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b8_t7 = cpu->r[9];
    cpu->r[4] = b8_t7;
    sh4_call(cpu, b8_t6);
    sh4_check_return(cpu, 0x8C0107FAu);
    goto L_8C0107FA;
L_8C0107FA: fntest_mark(0x8C0107FAu);
    /* Lifted MOV R0,R7 */
    b9_t0 = cpu->r[0];
    cpu->r[7] = b9_t0;
    /* Lifted MOV.L R0,@(32,R8) */
    b9_t1 = cpu->r[8];
    b9_t2 = b9_t1 + 0x00000020u;
    b9_t3 = cpu->r[0];
    sh4_write32(cpu, b9_t2, b9_t3);
    /* Lifted MOV R10,R6 */
    b9_t4 = cpu->r[10];
    cpu->r[6] = b9_t4;
    /* Lifted MOV #25,R5 */
    cpu->r[5] = 0x00000019u;
    /* Lifted MOV.L @(220,PC),R0  ! 0x8C0108E0 */
    b9_t5 = sh4_read32(cpu, 0x8C0108E0u);
    cpu->r[0] = b9_t5;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010808u;
    b9_t6 = cpu->r[0];
    /* Lifted MOV.L @(28,R15),R4 */
    b9_t7 = cpu->r[15];
    b9_t8 = b9_t7 + 0x0000001Cu;
    b9_t9 = sh4_read32(cpu, b9_t8);
    cpu->r[4] = b9_t9;
    sh4_call(cpu, b9_t6);
    sh4_check_return(cpu, 0x8C010808u);
    goto L_8C010808;
L_8C010808: fntest_mark(0x8C010808u);
    /* Lifted MOV.L R0,@(40,R15) */
    b10_t0 = cpu->r[15];
    b10_t1 = b10_t0 + 0x00000028u;
    b10_t2 = cpu->r[0];
    sh4_write32(cpu, b10_t1, b10_t2);
    /* Lifted SHLL2 R0 */
    b10_t3 = cpu->r[0];
    b10_t4 = (uint32_t)(b10_t3 << 2u);
    cpu->r[0] = b10_t4;
    /* Lifted MOV.L R0,@(36,R15) */
    b10_t5 = cpu->r[15];
    b10_t6 = b10_t5 + 0x00000024u;
    b10_t7 = cpu->r[0];
    sh4_write32(cpu, b10_t6, b10_t7);
    /* Lifted MOV.L @(28,R15),R9 */
    b10_t8 = cpu->r[15];
    b10_t9 = b10_t8 + 0x0000001Cu;
    b10_t10 = sh4_read32(cpu, b10_t9);
    cpu->r[9] = b10_t10;
    /* Lifted ADD */
    b10_t11 = cpu->r[9];
    b10_t12 = cpu->r[0];
    b10_t13 = b10_t11 + b10_t12;
    cpu->r[9] = b10_t13;
    /* Lifted MOV.L @(208,PC),R1  ! 0x8C0108E4 */
    b10_t14 = sh4_read32(cpu, 0x8C0108E4u);
    cpu->r[1] = b10_t14;
    /* Lifted MOV.L R1,@R9 */
    b10_t15 = cpu->r[9];
    b10_t16 = cpu->r[1];
    sh4_write32(cpu, b10_t15, b10_t16);
    /* Lifted MOV R0,R8 */
    b10_t17 = cpu->r[0];
    cpu->r[8] = b10_t17;
    /* Lifted ADD #4,R8 */
    b10_t18 = cpu->r[8];
    b10_t19 = b10_t18 + 0x00000004u;
    cpu->r[8] = b10_t19;
    /* Lifted MOV.L @(28,R15),R1 */
    b10_t20 = cpu->r[15];
    b10_t21 = b10_t20 + 0x0000001Cu;
    b10_t22 = sh4_read32(cpu, b10_t21);
    cpu->r[1] = b10_t22;
    /* Lifted ADD */
    b10_t23 = cpu->r[8];
    b10_t24 = cpu->r[1];
    b10_t25 = b10_t23 + b10_t24;
    cpu->r[8] = b10_t25;
    /* Lifted MOV R1,R10 */
    b10_t26 = cpu->r[1];
    cpu->r[10] = b10_t26;
    /* Lifted ADD #28,R10 */
    b10_t27 = cpu->r[10];
    b10_t28 = b10_t27 + 0x0000001Cu;
    cpu->r[10] = b10_t28;
    /* Lifted ADD */
    b10_t29 = cpu->r[10];
    b10_t30 = cpu->r[0];
    b10_t31 = b10_t29 + b10_t30;
    cpu->r[10] = b10_t31;
    /* Lifted MOV.L @(192,PC),R11  ! 0x8C0108E8 */
    b10_t32 = sh4_read32(cpu, 0x8C0108E8u);
    cpu->r[11] = b10_t32;
    /* Lifted MOV R15,R4 */
    b10_t33 = cpu->r[15];
    cpu->r[4] = b10_t33;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C01082Cu;
    b10_t34 = cpu->r[11];
    /* Lifted ADD #88,R4 */
    b10_t35 = cpu->r[4];
    b10_t36 = b10_t35 + 0x00000058u;
    cpu->r[4] = b10_t36;
    sh4_call(cpu, b10_t34);
    sh4_check_return(cpu, 0x8C01082Cu);
    goto L_8C01082C;
L_8C01082C: fntest_mark(0x8C01082Cu);
    /* Lifted MOV.L R0,@R8 */
    b11_t0 = cpu->r[8];
    b11_t1 = cpu->r[0];
    sh4_write32(cpu, b11_t0, b11_t1);
    /* Lifted ADD #4,R8 */
    b11_t2 = cpu->r[8];
    b11_t3 = b11_t2 + 0x00000004u;
    cpu->r[8] = b11_t3;
    /* Lifted CMP/EQ */
    b11_t4 = cpu->r[8];
    b11_t5 = cpu->r[10];
    b11_t6 = (b11_t4 == b11_t5);
    cpu->sr_t = b11_t6;
    /* Lifted BF/S 0x8C010826 */
    b11_t7 = cpu->sr_t;
    b11_t8 = !(b11_t7);
    /* Lifted MOV.L @(36,R15),R2 */
    b11_t9 = cpu->r[15];
    b11_t10 = b11_t9 + 0x00000024u;
    b11_t11 = sh4_read32(cpu, b11_t10);
    cpu->r[2] = b11_t11;
    if (b11_t8) goto L_8C010826;
    goto L_8C010836;
L_8C010826: fntest_mark(0x8C010826u);
    /* Lifted MOV R15,R4 */
    b12_t0 = cpu->r[15];
    cpu->r[4] = b12_t0;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C01082Cu;
    b12_t1 = cpu->r[11];
    /* Lifted ADD #88,R4 */
    b12_t2 = cpu->r[4];
    b12_t3 = b12_t2 + 0x00000058u;
    cpu->r[4] = b12_t3;
    sh4_call(cpu, b12_t1);
    sh4_check_return(cpu, 0x8C01082Cu);
    goto L_8C01082C;
L_8C010836: fntest_mark(0x8C010836u);
    /* Lifted MOV R9,R8 */
    b13_t0 = cpu->r[9];
    cpu->r[8] = b13_t0;
    /* Lifted MOV.L @(28,R15),R9 */
    b13_t1 = cpu->r[15];
    b13_t2 = b13_t1 + 0x0000001Cu;
    b13_t3 = sh4_read32(cpu, b13_t2);
    cpu->r[9] = b13_t3;
    /* Lifted ADD #32,R9 */
    b13_t4 = cpu->r[9];
    b13_t5 = b13_t4 + 0x00000020u;
    cpu->r[9] = b13_t5;
    /* Lifted ADD */
    b13_t6 = cpu->r[9];
    b13_t7 = cpu->r[2];
    b13_t8 = b13_t6 + b13_t7;
    cpu->r[9] = b13_t8;
    /* Lifted MOV.L @(172,PC),R10  ! 0x8C0108EC */
    b13_t9 = sh4_read32(cpu, 0x8C0108ECu);
    cpu->r[10] = b13_t9;
    /* Lifted MOV R15,R4 */
    b13_t10 = cpu->r[15];
    cpu->r[4] = b13_t10;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010846u;
    b13_t11 = cpu->r[10];
    /* Lifted ADD #64,R4 */
    b13_t12 = cpu->r[4];
    b13_t13 = b13_t12 + 0x00000040u;
    cpu->r[4] = b13_t13;
    sh4_call(cpu, b13_t11);
    sh4_check_return(cpu, 0x8C010846u);
    goto L_8C010846;
L_8C010846: fntest_mark(0x8C010846u);
    /* Lifted MOV.L R0,@(28,R8) */
    b14_t0 = cpu->r[8];
    b14_t1 = b14_t0 + 0x0000001Cu;
    b14_t2 = cpu->r[0];
    sh4_write32(cpu, b14_t1, b14_t2);
    /* Lifted MOV.L R1,@(32,R8) */
    b14_t3 = cpu->r[8];
    b14_t4 = b14_t3 + 0x00000020u;
    b14_t5 = cpu->r[1];
    sh4_write32(cpu, b14_t4, b14_t5);
    /* Lifted ADD #8,R8 */
    b14_t6 = cpu->r[8];
    b14_t7 = b14_t6 + 0x00000008u;
    cpu->r[8] = b14_t7;
    /* Lifted CMP/EQ */
    b14_t8 = cpu->r[8];
    b14_t9 = cpu->r[9];
    b14_t10 = (b14_t8 == b14_t9);
    cpu->sr_t = b14_t10;
    /* Lifted BF/S 0x8C010840 */
    b14_t11 = cpu->sr_t;
    b14_t12 = !(b14_t11);
    /* Lifted MOV.L @(28,R15),R7 */
    b14_t13 = cpu->r[15];
    b14_t14 = b14_t13 + 0x0000001Cu;
    b14_t15 = sh4_read32(cpu, b14_t14);
    cpu->r[7] = b14_t15;
    if (b14_t12) goto L_8C010840;
    goto L_8C010852;
L_8C010840: fntest_mark(0x8C010840u);
    /* Lifted MOV R15,R4 */
    b15_t0 = cpu->r[15];
    cpu->r[4] = b15_t0;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010846u;
    b15_t1 = cpu->r[10];
    /* Lifted ADD #64,R4 */
    b15_t2 = cpu->r[4];
    b15_t3 = b15_t2 + 0x00000040u;
    cpu->r[4] = b15_t3;
    sh4_call(cpu, b15_t1);
    sh4_check_return(cpu, 0x8C010846u);
    goto L_8C010846;
L_8C010852: fntest_mark(0x8C010852u);
    /* Lifted MOV.L @(36,R15),R8 */
    b16_t0 = cpu->r[15];
    b16_t1 = b16_t0 + 0x00000024u;
    b16_t2 = sh4_read32(cpu, b16_t1);
    cpu->r[8] = b16_t2;
    /* Lifted ADD #60,R8 */
    b16_t3 = cpu->r[8];
    b16_t4 = b16_t3 + 0x0000003Cu;
    cpu->r[8] = b16_t4;
    /* Lifted ADD */
    b16_t5 = cpu->r[8];
    b16_t6 = cpu->r[7];
    b16_t7 = b16_t5 + b16_t6;
    cpu->r[8] = b16_t7;
    /* Lifted MOV R7,R9 */
    b16_t8 = cpu->r[7];
    cpu->r[9] = b16_t8;
    /* Lifted ADD #92,R9 */
    b16_t9 = cpu->r[9];
    b16_t10 = b16_t9 + 0x0000005Cu;
    cpu->r[9] = b16_t10;
    /* Lifted MOV.L @(36,R15),R0 */
    b16_t11 = cpu->r[15];
    b16_t12 = b16_t11 + 0x00000024u;
    b16_t13 = sh4_read32(cpu, b16_t12);
    cpu->r[0] = b16_t13;
    /* Lifted ADD */
    b16_t14 = cpu->r[9];
    b16_t15 = cpu->r[0];
    b16_t16 = b16_t14 + b16_t15;
    cpu->r[9] = b16_t16;
    /* Lifted MOV.L @(140,PC),R10  ! 0x8C0108F0 */
    b16_t17 = sh4_read32(cpu, 0x8C0108F0u);
    cpu->r[10] = b16_t17;
    /* Lifted MOV R15,R4 */
    b16_t18 = cpu->r[15];
    cpu->r[4] = b16_t18;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010868u;
    b16_t19 = cpu->r[10];
    /* Lifted ADD #56,R4 */
    b16_t20 = cpu->r[4];
    b16_t21 = b16_t20 + 0x00000038u;
    cpu->r[4] = b16_t21;
    sh4_call(cpu, b16_t19);
    sh4_check_return(cpu, 0x8C010868u);
    goto L_8C010868;
L_8C010868: fntest_mark(0x8C010868u);
    /* Lifted MOV.L R0,@R8 */
    b17_t0 = cpu->r[8];
    b17_t1 = cpu->r[0];
    sh4_write32(cpu, b17_t0, b17_t1);
    /* Lifted MOV.L R1,@(4,R8) */
    b17_t2 = cpu->r[8];
    b17_t3 = b17_t2 + 0x00000004u;
    b17_t4 = cpu->r[1];
    sh4_write32(cpu, b17_t3, b17_t4);
    /* Lifted ADD #8,R8 */
    b17_t5 = cpu->r[8];
    b17_t6 = b17_t5 + 0x00000008u;
    cpu->r[8] = b17_t6;
    /* Lifted CMP/EQ */
    b17_t7 = cpu->r[8];
    b17_t8 = cpu->r[9];
    b17_t9 = (b17_t7 == b17_t8);
    cpu->sr_t = b17_t9;
    /* Lifted BF/S 0x8C010864 */
    b17_t10 = cpu->sr_t;
    b17_t11 = !(b17_t10);
    /* Lifted MOV R15,R4 */
    b17_t12 = cpu->r[15];
    cpu->r[4] = b17_t12;
    if (b17_t11) goto L_8C010864;
    goto L_8C010874;
L_8C010864: fntest_mark(0x8C010864u);
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010868u;
    b18_t0 = cpu->r[10];
    /* Lifted ADD #56,R4 */
    b18_t1 = cpu->r[4];
    b18_t2 = b18_t1 + 0x00000038u;
    cpu->r[4] = b18_t2;
    sh4_call(cpu, b18_t0);
    sh4_check_return(cpu, 0x8C010868u);
    goto L_8C010868;
L_8C010874: fntest_mark(0x8C010874u);
    /* Lifted MOV.L @(40,R15),R1 */
    b19_t0 = cpu->r[15];
    b19_t1 = b19_t0 + 0x00000028u;
    b19_t2 = sh4_read32(cpu, b19_t1);
    cpu->r[1] = b19_t2;
    /* Lifted ADD #24,R1 */
    b19_t3 = cpu->r[1];
    b19_t4 = b19_t3 + 0x00000018u;
    cpu->r[1] = b19_t4;
    /* Lifted MOV.L R1,@(32,R15) */
    b19_t5 = cpu->r[15];
    b19_t6 = b19_t5 + 0x00000020u;
    b19_t7 = cpu->r[1];
    sh4_write32(cpu, b19_t6, b19_t7);
    /* Lifted MOV.L @(28,R15),R1 */
    b19_t8 = cpu->r[15];
    b19_t9 = b19_t8 + 0x0000001Cu;
    b19_t10 = sh4_read32(cpu, b19_t9);
    cpu->r[1] = b19_t10;
    /* Lifted MOV.L @(36,R15),R2 */
    b19_t11 = cpu->r[15];
    b19_t12 = b19_t11 + 0x00000024u;
    b19_t13 = sh4_read32(cpu, b19_t12);
    cpu->r[2] = b19_t13;
    /* Lifted ADD */
    b19_t14 = cpu->r[1];
    b19_t15 = cpu->r[2];
    b19_t16 = b19_t14 + b19_t15;
    cpu->r[1] = b19_t16;
    /* Lifted ADD #92,R1 */
    b19_t17 = cpu->r[1];
    b19_t18 = b19_t17 + 0x0000005Cu;
    cpu->r[1] = b19_t18;
    /* Lifted MOV.L @(112,PC),R2  ! 0x8C0108F4 */
    b19_t19 = sh4_read32(cpu, 0x8C0108F4u);
    cpu->r[2] = b19_t19;
    /* Lifted MOV.L R2,@R1 */
    b19_t20 = cpu->r[1];
    b19_t21 = cpu->r[2];
    sh4_write32(cpu, b19_t20, b19_t21);
    /* Lifted MOV.L @(112,PC),R7  ! 0x8C0108F8 */
    b19_t22 = sh4_read32(cpu, 0x8C0108F8u);
    cpu->r[7] = b19_t22;
    /* Lifted MOV.L R7,@(44,R15) */
    b19_t23 = cpu->r[15];
    b19_t24 = b19_t23 + 0x0000002Cu;
    b19_t25 = cpu->r[7];
    sh4_write32(cpu, b19_t24, b19_t25);
    /* Lifted MOV.L R7,@(20,R15) */
    b19_t26 = cpu->r[15];
    b19_t27 = b19_t26 + 0x00000014u;
    b19_t28 = cpu->r[7];
    sh4_write32(cpu, b19_t27, b19_t28);
    /* Lifted MOV #6,R14 */
    cpu->r[14] = 0x00000006u;
    /* Lifted BRA 0x8C010910 */
    /* Lifted MOV R14,R12 */
    b19_t29 = cpu->r[14];
    cpu->r[12] = b19_t29;
    goto L_8C010910;
L_8C010910: fntest_mark(0x8C010910u);
    /* Lifted MOV R12,R14 */
    b20_t0 = cpu->r[12];
    cpu->r[14] = b20_t0;
    /* Lifted ADD #-6,R14 */
    b20_t1 = cpu->r[14];
    b20_t2 = b20_t1 + 0xFFFFFFFAu;
    cpu->r[14] = b20_t2;
    /* Lifted MOV.L @(32,R15),R1 */
    b20_t3 = cpu->r[15];
    b20_t4 = b20_t3 + 0x00000020u;
    b20_t5 = sh4_read32(cpu, b20_t4);
    cpu->r[1] = b20_t5;
    /* Lifted SHLL2 R1 */
    b20_t6 = cpu->r[1];
    b20_t7 = (uint32_t)(b20_t6 << 2u);
    cpu->r[1] = b20_t7;
    /* Lifted MOV.L @(28,R15),R13 */
    b20_t8 = cpu->r[15];
    b20_t9 = b20_t8 + 0x0000001Cu;
    b20_t10 = sh4_read32(cpu, b20_t9);
    cpu->r[13] = b20_t10;
    /* Lifted ADD */
    b20_t11 = cpu->r[13];
    b20_t12 = cpu->r[1];
    b20_t13 = b20_t11 + b20_t12;
    cpu->r[13] = b20_t13;
    /* Lifted MOV.L R12,@(24,R15) */
    b20_t14 = cpu->r[15];
    b20_t15 = b20_t14 + 0x00000018u;
    b20_t16 = cpu->r[12];
    sh4_write32(cpu, b20_t15, b20_t16);
    /* Lifted MOV R14,R12 */
    b20_t17 = cpu->r[14];
    cpu->r[12] = b20_t17;
    /* Lifted MOV.L @(20,R15),R0 */
    b20_t18 = cpu->r[15];
    b20_t19 = b20_t18 + 0x00000014u;
    b20_t20 = sh4_read32(cpu, b20_t19);
    cpu->r[0] = b20_t20;
    /* Lifted MOV.L @R0,R10 */
    b20_t21 = cpu->r[0];
    b20_t22 = sh4_read32(cpu, b20_t21);
    cpu->r[10] = b20_t22;
    /* Lifted MOV.L @(4,R0),R11 */
    b20_t23 = cpu->r[0];
    b20_t24 = b20_t23 + 0x00000004u;
    b20_t25 = sh4_read32(cpu, b20_t24);
    cpu->r[11] = b20_t25;
    /* Lifted MOV.L @(524,PC),R1  ! 0x8C010B34 */
    b20_t26 = sh4_read32(cpu, 0x8C010B34u);
    cpu->r[1] = b20_t26;
    /* Lifted DMULU.L R1,R12 */
    b20_t27 = cpu->r[12];
    b20_t28 = cpu->r[1];
    b20_t29 = (uint32_t)(((uint64_t)b20_t27 * b20_t28) >> 32);
    b20_t30 = (uint32_t)((uint64_t)b20_t27 * b20_t28);
    cpu->mach = b20_t29;
    cpu->macl = b20_t30;
    /* Lifted STS MACH,R1 */
    b20_t31 = cpu->mach;
    cpu->r[1] = b20_t31;
    /* Lifted SHLR2 R1 */
    b20_t32 = cpu->r[1];
    b20_t33 = b20_t32 >> 2u;
    cpu->r[1] = b20_t33;
    /* Lifted MOV R1,R2 */
    b20_t34 = cpu->r[1];
    cpu->r[2] = b20_t34;
    /* Lifted ADD */
    b20_t35 = cpu->r[2];
    b20_t36 = cpu->r[2];
    b20_t37 = b20_t35 + b20_t36;
    cpu->r[2] = b20_t37;
    /* Lifted ADD */
    b20_t38 = cpu->r[2];
    b20_t39 = cpu->r[1];
    b20_t40 = b20_t38 + b20_t39;
    cpu->r[2] = b20_t40;
    /* Lifted ADD */
    b20_t41 = cpu->r[2];
    b20_t42 = cpu->r[2];
    b20_t43 = b20_t41 + b20_t42;
    cpu->r[2] = b20_t43;
    /* Lifted MOV R12,R1 */
    b20_t44 = cpu->r[12];
    cpu->r[1] = b20_t44;
    /* Lifted SUB */
    b20_t45 = cpu->r[1];
    b20_t46 = cpu->r[2];
    b20_t47 = b20_t45 - b20_t46;
    cpu->r[1] = b20_t47;
    /* Lifted SHLL2 R1 */
    b20_t48 = cpu->r[1];
    b20_t49 = (uint32_t)(b20_t48 << 2u);
    cpu->r[1] = b20_t49;
    /* Lifted ADD */
    b20_t50 = cpu->r[1];
    b20_t51 = cpu->r[1];
    b20_t52 = b20_t50 + b20_t51;
    cpu->r[1] = b20_t52;
    /* Lifted MOV.L @(504,PC),R2  ! 0x8C010B38 */
    b20_t53 = sh4_read32(cpu, 0x8C010B38u);
    cpu->r[2] = b20_t53;
    /* Lifted ADD */
    b20_t54 = cpu->r[1];
    b20_t55 = cpu->r[2];
    b20_t56 = b20_t54 + b20_t55;
    cpu->r[1] = b20_t56;
    /* Lifted MOV.L @R1,R8 */
    b20_t57 = cpu->r[1];
    b20_t58 = sh4_read32(cpu, b20_t57);
    cpu->r[8] = b20_t58;
    /* Lifted MOV.L @(4,R1),R9 */
    b20_t59 = cpu->r[1];
    b20_t60 = b20_t59 + 0x00000004u;
    b20_t61 = sh4_read32(cpu, b20_t60);
    cpu->r[9] = b20_t61;
    /* Lifted MOV R8,R6 */
    b20_t62 = cpu->r[8];
    cpu->r[6] = b20_t62;
    /* Lifted MOV R9,R7 */
    b20_t63 = cpu->r[9];
    cpu->r[7] = b20_t63;
    /* Lifted MOV R10,R4 */
    b20_t64 = cpu->r[10];
    cpu->r[4] = b20_t64;
    /* Lifted MOV.L @(492,PC),R2  ! 0x8C010B3C */
    b20_t65 = sh4_read32(cpu, 0x8C010B3Cu);
    cpu->r[2] = b20_t65;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C010952u;
    b20_t66 = cpu->r[2];
    /* Lifted MOV R11,R5 */
    b20_t67 = cpu->r[11];
    cpu->r[5] = b20_t67;
    sh4_call(cpu, b20_t66);
    sh4_check_return(cpu, 0x8C010952u);
    goto L_8C010952;
L_8C010952: fntest_mark(0x8C010952u);
    /* Lifted MOV.L R0,@R15 */
    b21_t0 = cpu->r[15];
    b21_t1 = cpu->r[0];
    sh4_write32(cpu, b21_t0, b21_t1);
    /* Lifted MOV.L R1,@(4,R15) */
    b21_t2 = cpu->r[15];
    b21_t3 = b21_t2 + 0x00000004u;
    b21_t4 = cpu->r[1];
    sh4_write32(cpu, b21_t3, b21_t4);
    /* Lifted MOV R8,R6 */
    b21_t5 = cpu->r[8];
    cpu->r[6] = b21_t5;
    /* Lifted MOV R9,R7 */
    b21_t6 = cpu->r[9];
    cpu->r[7] = b21_t6;
    /* Lifted MOV R10,R4 */
    b21_t7 = cpu->r[10];
    cpu->r[4] = b21_t7;
    /* Lifted MOV.L @(480,PC),R2  ! 0x8C010B40 */
    b21_t8 = sh4_read32(cpu, 0x8C010B40u);
    cpu->r[2] = b21_t8;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C010962u;
    b21_t9 = cpu->r[2];
    /* Lifted MOV R11,R5 */
    b21_t10 = cpu->r[11];
    cpu->r[5] = b21_t10;
    sh4_call(cpu, b21_t9);
    sh4_check_return(cpu, 0x8C010962u);
    goto L_8C010962;
L_8C010962: fntest_mark(0x8C010962u);
    /* Lifted MOV.L R0,@(8,R15) */
    b22_t0 = cpu->r[15];
    b22_t1 = b22_t0 + 0x00000008u;
    b22_t2 = cpu->r[0];
    sh4_write32(cpu, b22_t1, b22_t2);
    /* Lifted MOV.L R1,@(12,R15) */
    b22_t3 = cpu->r[15];
    b22_t4 = b22_t3 + 0x0000000Cu;
    b22_t5 = cpu->r[1];
    sh4_write32(cpu, b22_t4, b22_t5);
    /* Lifted MOV R10,R2 */
    b22_t6 = cpu->r[10];
    cpu->r[2] = b22_t6;
    /* Lifted MOV R11,R3 */
    b22_t7 = cpu->r[11];
    cpu->r[3] = b22_t7;
    /* Lifted SHLR R3 */
    b22_t8 = cpu->r[3];
    b22_t9 = (uint8_t)(b22_t8 & 1u);
    b22_t10 = b22_t8 >> 1u;
    cpu->r[3] = b22_t10;
    cpu->sr_t = b22_t9;
    /* Lifted ROTCR R2 */
    b22_t11 = cpu->r[2];
    b22_t12 = cpu->sr_t;
    b22_t13 = (uint8_t)(b22_t11 & 1u);
    b22_t14 = (uint32_t)(b22_t12 & 1u);
    b22_t15 = (uint32_t)(b22_t14 << 31u);
    b22_t16 = b22_t11 >> 1u;
    b22_t17 = b22_t16 | b22_t15;
    cpu->r[2] = b22_t17;
    cpu->sr_t = b22_t13;
    /* Lifted MOV R9,R7 */
    b22_t18 = cpu->r[9];
    cpu->r[7] = b22_t18;
    /* Lifted MOV #30,R0 */
    cpu->r[0] = 0x0000001Eu;
    /* Lifted SHLD R0,R7 */
    b22_t19 = cpu->r[7];
    b22_t20 = cpu->r[0];
    b22_t21 = sh4_shld(cpu, b22_t19, b22_t20);
    cpu->r[7] = b22_t21;
    /* Lifted MOV R8,R1 */
    b22_t22 = cpu->r[8];
    cpu->r[1] = b22_t22;
    /* Lifted SHLR2 R1 */
    b22_t23 = cpu->r[1];
    b22_t24 = b22_t23 >> 2u;
    cpu->r[1] = b22_t24;
    /* Lifted OR R7,R1 */
    b22_t25 = cpu->r[1];
    b22_t26 = cpu->r[7];
    b22_t27 = b22_t25 | b22_t26;
    cpu->r[1] = b22_t27;
    /* Lifted MOV R9,R7 */
    b22_t28 = cpu->r[9];
    cpu->r[7] = b22_t28;
    /* Lifted SHLR2 R7 */
    b22_t29 = cpu->r[7];
    b22_t30 = b22_t29 >> 2u;
    cpu->r[7] = b22_t30;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted MOV R2,R11 */
    b22_t31 = cpu->r[2];
    cpu->r[11] = b22_t31;
    /* Lifted SUBC R1,R11 */
    b22_t32 = cpu->r[11];
    b22_t33 = cpu->r[1];
    b22_t34 = cpu->sr_t;
    b22_t35 = (uint32_t)(b22_t34 & 1u);
    b22_t36 = b22_t32 - b22_t33;
    b22_t37 = (b22_t33 > b22_t32);
    b22_t38 = b22_t36 - b22_t35;
    b22_t39 = (b22_t35 > b22_t36);
    cpu->r[11] = b22_t38;
    b22_t40 = (uint8_t)(b22_t37 | b22_t39);
    cpu->sr_t = b22_t40;
    /* Lifted MOV R3,R10 */
    b22_t41 = cpu->r[3];
    cpu->r[10] = b22_t41;
    /* Lifted SUBC R7,R10 */
    b22_t42 = cpu->r[10];
    b22_t43 = cpu->r[7];
    b22_t44 = cpu->sr_t;
    b22_t45 = (uint32_t)(b22_t44 & 1u);
    b22_t46 = b22_t42 - b22_t43;
    b22_t47 = (b22_t43 > b22_t42);
    b22_t48 = b22_t46 - b22_t45;
    b22_t49 = (b22_t45 > b22_t46);
    cpu->r[10] = b22_t48;
    b22_t50 = (uint8_t)(b22_t47 | b22_t49);
    cpu->sr_t = b22_t50;
    /* Lifted SHLR R9 */
    b22_t51 = cpu->r[9];
    b22_t52 = (uint8_t)(b22_t51 & 1u);
    b22_t53 = b22_t51 >> 1u;
    cpu->r[9] = b22_t53;
    cpu->sr_t = b22_t52;
    /* Lifted ROTCR R8 */
    b22_t54 = cpu->r[8];
    b22_t55 = cpu->sr_t;
    b22_t56 = (uint8_t)(b22_t54 & 1u);
    b22_t57 = (uint32_t)(b22_t55 & 1u);
    b22_t58 = (uint32_t)(b22_t57 << 31u);
    b22_t59 = b22_t54 >> 1u;
    b22_t60 = b22_t59 | b22_t58;
    cpu->r[8] = b22_t60;
    cpu->sr_t = b22_t56;
    /* Lifted NOT R8,R14 */
    b22_t61 = cpu->r[8];
    b22_t62 = b22_t61 ^ 0xFFFFFFFFu;
    cpu->r[14] = b22_t62;
    /* Lifted NOT R9,R8 */
    b22_t63 = cpu->r[9];
    b22_t64 = b22_t63 ^ 0xFFFFFFFFu;
    cpu->r[8] = b22_t64;
    /* Lifted MOV R14,R6 */
    b22_t65 = cpu->r[14];
    cpu->r[6] = b22_t65;
    /* Lifted MOV R8,R7 */
    b22_t66 = cpu->r[8];
    cpu->r[7] = b22_t66;
    /* Lifted MOV R11,R4 */
    b22_t67 = cpu->r[11];
    cpu->r[4] = b22_t67;
    /* Lifted MOV.L @(428,PC),R2  ! 0x8C010B44 */
    b22_t68 = sh4_read32(cpu, 0x8C010B44u);
    cpu->r[2] = b22_t68;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C01099Cu;
    b22_t69 = cpu->r[2];
    /* Lifted MOV R10,R5 */
    b22_t70 = cpu->r[10];
    cpu->r[5] = b22_t70;
    sh4_call(cpu, b22_t69);
    sh4_check_return(cpu, 0x8C01099Cu);
    goto L_8C01099C;
L_8C01099C: fntest_mark(0x8C01099Cu);
    /* Lifted MOV R0,R9 */
    b23_t0 = cpu->r[0];
    cpu->r[9] = b23_t0;
    /* Lifted MOV.L R1,@(16,R15) */
    b23_t1 = cpu->r[15];
    b23_t2 = b23_t1 + 0x00000010u;
    b23_t3 = cpu->r[1];
    sh4_write32(cpu, b23_t2, b23_t3);
    /* Lifted MOV R14,R6 */
    b23_t4 = cpu->r[14];
    cpu->r[6] = b23_t4;
    /* Lifted MOV R8,R7 */
    b23_t5 = cpu->r[8];
    cpu->r[7] = b23_t5;
    /* Lifted MOV R11,R4 */
    b23_t6 = cpu->r[11];
    cpu->r[4] = b23_t6;
    /* Lifted MOV.L @(416,PC),R0  ! 0x8C010B48 */
    b23_t7 = sh4_read32(cpu, 0x8C010B48u);
    cpu->r[0] = b23_t7;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0109ACu;
    b23_t8 = cpu->r[0];
    /* Lifted MOV R10,R5 */
    b23_t9 = cpu->r[10];
    cpu->r[5] = b23_t9;
    sh4_call(cpu, b23_t8);
    sh4_check_return(cpu, 0x8C0109ACu);
    goto L_8C0109AC;
L_8C0109AC: fntest_mark(0x8C0109ACu);
    /* Lifted MOV.L @R15,R7 */
    b24_t0 = cpu->r[15];
    b24_t1 = sh4_read32(cpu, b24_t0);
    cpu->r[7] = b24_t1;
    /* Lifted MOV.L R7,@R13 */
    b24_t2 = cpu->r[13];
    b24_t3 = cpu->r[7];
    sh4_write32(cpu, b24_t2, b24_t3);
    /* Lifted MOV.L @(4,R15),R1 */
    b24_t4 = cpu->r[15];
    b24_t5 = b24_t4 + 0x00000004u;
    b24_t6 = sh4_read32(cpu, b24_t5);
    cpu->r[1] = b24_t6;
    /* Lifted MOV.L R1,@(4,R13) */
    b24_t7 = cpu->r[13];
    b24_t8 = b24_t7 + 0x00000004u;
    b24_t9 = cpu->r[1];
    sh4_write32(cpu, b24_t8, b24_t9);
    /* Lifted MOV.L @(8,R15),R2 */
    b24_t10 = cpu->r[15];
    b24_t11 = b24_t10 + 0x00000008u;
    b24_t12 = sh4_read32(cpu, b24_t11);
    cpu->r[2] = b24_t12;
    /* Lifted MOV.L R2,@(8,R13) */
    b24_t13 = cpu->r[13];
    b24_t14 = b24_t13 + 0x00000008u;
    b24_t15 = cpu->r[2];
    sh4_write32(cpu, b24_t14, b24_t15);
    /* Lifted MOV.L @(12,R15),R7 */
    b24_t16 = cpu->r[15];
    b24_t17 = b24_t16 + 0x0000000Cu;
    b24_t18 = sh4_read32(cpu, b24_t17);
    cpu->r[7] = b24_t18;
    /* Lifted MOV.L R7,@(12,R13) */
    b24_t19 = cpu->r[13];
    b24_t20 = b24_t19 + 0x0000000Cu;
    b24_t21 = cpu->r[7];
    sh4_write32(cpu, b24_t20, b24_t21);
    /* Lifted MOV.L R9,@(16,R13) */
    b24_t22 = cpu->r[13];
    b24_t23 = b24_t22 + 0x00000010u;
    b24_t24 = cpu->r[9];
    sh4_write32(cpu, b24_t23, b24_t24);
    /* Lifted MOV.L @(16,R15),R1 */
    b24_t25 = cpu->r[15];
    b24_t26 = b24_t25 + 0x00000010u;
    b24_t27 = sh4_read32(cpu, b24_t26);
    cpu->r[1] = b24_t27;
    /* Lifted MOV.L R1,@(20,R13) */
    b24_t28 = cpu->r[13];
    b24_t29 = b24_t28 + 0x00000014u;
    b24_t30 = cpu->r[1];
    sh4_write32(cpu, b24_t29, b24_t30);
    /* Lifted MOV.L R0,@(24,R13) */
    b24_t31 = cpu->r[13];
    b24_t32 = b24_t31 + 0x00000018u;
    b24_t33 = cpu->r[0];
    sh4_write32(cpu, b24_t32, b24_t33);
    /* Lifted ADD #2,R12 */
    b24_t34 = cpu->r[12];
    b24_t35 = b24_t34 + 0x00000002u;
    cpu->r[12] = b24_t35;
    /* Lifted MOV.L @(24,R15),R0 */
    b24_t36 = cpu->r[15];
    b24_t37 = b24_t36 + 0x00000018u;
    b24_t38 = sh4_read32(cpu, b24_t37);
    cpu->r[0] = b24_t38;
    /* Lifted CMP/EQ */
    b24_t39 = cpu->r[12];
    b24_t40 = cpu->r[0];
    b24_t41 = (b24_t39 == b24_t40);
    cpu->sr_t = b24_t41;
    /* Lifted BF/S 0x8C010920 */
    b24_t42 = cpu->sr_t;
    b24_t43 = !(b24_t42);
    /* Lifted ADD #28,R13 */
    b24_t44 = cpu->r[13];
    b24_t45 = b24_t44 + 0x0000001Cu;
    cpu->r[13] = b24_t45;
    if (b24_t43) goto L_8C010920;
    goto L_8C0109CE;
L_8C010920: fntest_mark(0x8C010920u);
    /* Lifted MOV.L @(20,R15),R0 */
    b25_t0 = cpu->r[15];
    b25_t1 = b25_t0 + 0x00000014u;
    b25_t2 = sh4_read32(cpu, b25_t1);
    cpu->r[0] = b25_t2;
    /* Lifted MOV.L @R0,R10 */
    b25_t3 = cpu->r[0];
    b25_t4 = sh4_read32(cpu, b25_t3);
    cpu->r[10] = b25_t4;
    /* Lifted MOV.L @(4,R0),R11 */
    b25_t5 = cpu->r[0];
    b25_t6 = b25_t5 + 0x00000004u;
    b25_t7 = sh4_read32(cpu, b25_t6);
    cpu->r[11] = b25_t7;
    /* Lifted MOV.L @(524,PC),R1  ! 0x8C010B34 */
    b25_t8 = sh4_read32(cpu, 0x8C010B34u);
    cpu->r[1] = b25_t8;
    /* Lifted DMULU.L R1,R12 */
    b25_t9 = cpu->r[12];
    b25_t10 = cpu->r[1];
    b25_t11 = (uint32_t)(((uint64_t)b25_t9 * b25_t10) >> 32);
    b25_t12 = (uint32_t)((uint64_t)b25_t9 * b25_t10);
    cpu->mach = b25_t11;
    cpu->macl = b25_t12;
    /* Lifted STS MACH,R1 */
    b25_t13 = cpu->mach;
    cpu->r[1] = b25_t13;
    /* Lifted SHLR2 R1 */
    b25_t14 = cpu->r[1];
    b25_t15 = b25_t14 >> 2u;
    cpu->r[1] = b25_t15;
    /* Lifted MOV R1,R2 */
    b25_t16 = cpu->r[1];
    cpu->r[2] = b25_t16;
    /* Lifted ADD */
    b25_t17 = cpu->r[2];
    b25_t18 = cpu->r[2];
    b25_t19 = b25_t17 + b25_t18;
    cpu->r[2] = b25_t19;
    /* Lifted ADD */
    b25_t20 = cpu->r[2];
    b25_t21 = cpu->r[1];
    b25_t22 = b25_t20 + b25_t21;
    cpu->r[2] = b25_t22;
    /* Lifted ADD */
    b25_t23 = cpu->r[2];
    b25_t24 = cpu->r[2];
    b25_t25 = b25_t23 + b25_t24;
    cpu->r[2] = b25_t25;
    /* Lifted MOV R12,R1 */
    b25_t26 = cpu->r[12];
    cpu->r[1] = b25_t26;
    /* Lifted SUB */
    b25_t27 = cpu->r[1];
    b25_t28 = cpu->r[2];
    b25_t29 = b25_t27 - b25_t28;
    cpu->r[1] = b25_t29;
    /* Lifted SHLL2 R1 */
    b25_t30 = cpu->r[1];
    b25_t31 = (uint32_t)(b25_t30 << 2u);
    cpu->r[1] = b25_t31;
    /* Lifted ADD */
    b25_t32 = cpu->r[1];
    b25_t33 = cpu->r[1];
    b25_t34 = b25_t32 + b25_t33;
    cpu->r[1] = b25_t34;
    /* Lifted MOV.L @(504,PC),R2  ! 0x8C010B38 */
    b25_t35 = sh4_read32(cpu, 0x8C010B38u);
    cpu->r[2] = b25_t35;
    /* Lifted ADD */
    b25_t36 = cpu->r[1];
    b25_t37 = cpu->r[2];
    b25_t38 = b25_t36 + b25_t37;
    cpu->r[1] = b25_t38;
    /* Lifted MOV.L @R1,R8 */
    b25_t39 = cpu->r[1];
    b25_t40 = sh4_read32(cpu, b25_t39);
    cpu->r[8] = b25_t40;
    /* Lifted MOV.L @(4,R1),R9 */
    b25_t41 = cpu->r[1];
    b25_t42 = b25_t41 + 0x00000004u;
    b25_t43 = sh4_read32(cpu, b25_t42);
    cpu->r[9] = b25_t43;
    /* Lifted MOV R8,R6 */
    b25_t44 = cpu->r[8];
    cpu->r[6] = b25_t44;
    /* Lifted MOV R9,R7 */
    b25_t45 = cpu->r[9];
    cpu->r[7] = b25_t45;
    /* Lifted MOV R10,R4 */
    b25_t46 = cpu->r[10];
    cpu->r[4] = b25_t46;
    /* Lifted MOV.L @(492,PC),R2  ! 0x8C010B3C */
    b25_t47 = sh4_read32(cpu, 0x8C010B3Cu);
    cpu->r[2] = b25_t47;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C010952u;
    b25_t48 = cpu->r[2];
    /* Lifted MOV R11,R5 */
    b25_t49 = cpu->r[11];
    cpu->r[5] = b25_t49;
    sh4_call(cpu, b25_t48);
    sh4_check_return(cpu, 0x8C010952u);
    goto L_8C010952;
L_8C0109CE: fntest_mark(0x8C0109CEu);
    /* Lifted BRA 0x8C0108FC */
    /* Lifted MOV R0,R12 */
    b26_t0 = cpu->r[0];
    cpu->r[12] = b26_t0;
    goto L_8C0108FC;
L_8C0108FC: fntest_mark(0x8C0108FCu);
    /* Lifted MOV.L @(32,R15),R1 */
    b27_t0 = cpu->r[15];
    b27_t1 = b27_t0 + 0x00000020u;
    b27_t2 = sh4_read32(cpu, b27_t1);
    cpu->r[1] = b27_t2;
    /* Lifted ADD #21,R1 */
    b27_t3 = cpu->r[1];
    b27_t4 = b27_t3 + 0x00000015u;
    cpu->r[1] = b27_t4;
    /* Lifted MOV.L R1,@(32,R15) */
    b27_t5 = cpu->r[15];
    b27_t6 = b27_t5 + 0x00000020u;
    b27_t7 = cpu->r[1];
    sh4_write32(cpu, b27_t6, b27_t7);
    /* Lifted MOV.L @(20,R15),R2 */
    b27_t8 = cpu->r[15];
    b27_t9 = b27_t8 + 0x00000014u;
    b27_t10 = sh4_read32(cpu, b27_t9);
    cpu->r[2] = b27_t10;
    /* Lifted ADD #8,R2 */
    b27_t11 = cpu->r[2];
    b27_t12 = b27_t11 + 0x00000008u;
    cpu->r[2] = b27_t12;
    /* Lifted ADD #1,R12 */
    b27_t13 = cpu->r[12];
    b27_t14 = b27_t13 + 0x00000001u;
    cpu->r[12] = b27_t14;
    /* Lifted MOV R12,R0 */
    b27_t15 = cpu->r[12];
    cpu->r[0] = b27_t15;
    /* Lifted CMP/EQ #imm */
    b27_t16 = cpu->r[0];
    b27_t17 = (b27_t16 == 0x0000000Cu);
    cpu->sr_t = b27_t17;
    /* Lifted BT/S 0x8C0109D2 */
    b27_t18 = cpu->sr_t;
    /* Lifted MOV.L R2,@(20,R15) */
    b27_t19 = cpu->r[15];
    b27_t20 = b27_t19 + 0x00000014u;
    b27_t21 = cpu->r[2];
    sh4_write32(cpu, b27_t20, b27_t21);
    if (b27_t18) goto L_8C0109D2;
    goto L_8C010910;
L_8C0109D2: fntest_mark(0x8C0109D2u);
    /* Lifted MOV.L @(28,R15),R1 */
    b28_t0 = cpu->r[15];
    b28_t1 = b28_t0 + 0x0000001Cu;
    b28_t2 = sh4_read32(cpu, b28_t1);
    cpu->r[1] = b28_t2;
    /* Lifted MOV.L @(36,R15),R2 */
    b28_t3 = cpu->r[15];
    b28_t4 = b28_t3 + 0x00000024u;
    b28_t5 = sh4_read32(cpu, b28_t4);
    cpu->r[2] = b28_t5;
    /* Lifted ADD */
    b28_t6 = cpu->r[1];
    b28_t7 = cpu->r[2];
    b28_t8 = b28_t6 + b28_t7;
    cpu->r[1] = b28_t8;
    /* Lifted MOV.W @(328,PC),R7  ! 0x8C010B24 */
    b28_t9 = sh4_read16(cpu, 0x8C010B24u);
    b28_t10 = ((b28_t9 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[7] = b28_t10;
    /* Lifted ADD */
    b28_t11 = cpu->r[1];
    b28_t12 = cpu->r[7];
    b28_t13 = b28_t11 + b28_t12;
    cpu->r[1] = b28_t13;
    /* Lifted MOV.L @(364,PC),R2  ! 0x8C010B4C */
    b28_t14 = sh4_read32(cpu, 0x8C010B4Cu);
    cpu->r[2] = b28_t14;
    /* Lifted MOV.L R2,@R1 */
    b28_t15 = cpu->r[1];
    b28_t16 = cpu->r[2];
    sh4_write32(cpu, b28_t15, b28_t16);
    /* Lifted MOV.L @(340,PC),R10  ! 0x8C010B38 */
    b28_t17 = sh4_read32(cpu, 0x8C010B38u);
    cpu->r[10] = b28_t17;
    /* Lifted MOV.L @(36,R15),R1 */
    b28_t18 = cpu->r[15];
    b28_t19 = b28_t18 + 0x00000024u;
    b28_t20 = sh4_read32(cpu, b28_t19);
    cpu->r[1] = b28_t20;
    /* Lifted MOV.W @(318,PC),R9  ! 0x8C010B26 */
    b28_t21 = sh4_read16(cpu, 0x8C010B26u);
    b28_t22 = ((b28_t21 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[9] = b28_t22;
    /* Lifted ADD */
    b28_t23 = cpu->r[9];
    b28_t24 = cpu->r[1];
    b28_t25 = b28_t23 + b28_t24;
    cpu->r[9] = b28_t25;
    /* Lifted MOV.L @(28,R15),R2 */
    b28_t26 = cpu->r[15];
    b28_t27 = b28_t26 + 0x0000001Cu;
    b28_t28 = sh4_read32(cpu, b28_t27);
    cpu->r[2] = b28_t28;
    /* Lifted ADD */
    b28_t29 = cpu->r[9];
    b28_t30 = cpu->r[2];
    b28_t31 = b28_t29 + b28_t30;
    cpu->r[9] = b28_t31;
    /* Lifted MOV.L @(44,R15),R14 */
    b28_t32 = cpu->r[15];
    b28_t33 = b28_t32 + 0x0000002Cu;
    b28_t34 = sh4_read32(cpu, b28_t33);
    cpu->r[14] = b28_t34;
    /* Lifted ADD #48,R14 */
    b28_t35 = cpu->r[14];
    b28_t36 = b28_t35 + 0x00000030u;
    cpu->r[14] = b28_t36;
    /* Lifted MOV.L @(348,PC),R13  ! 0x8C010B50 */
    b28_t37 = sh4_read32(cpu, 0x8C010B50u);
    cpu->r[13] = b28_t37;
    /* Lifted MOV.L @(44,R15),R11 */
    b28_t38 = cpu->r[15];
    b28_t39 = b28_t38 + 0x0000002Cu;
    b28_t40 = sh4_read32(cpu, b28_t39);
    cpu->r[11] = b28_t40;
    /* Lifted MOV.L @R11,R4 */
    b28_t41 = cpu->r[11];
    b28_t42 = sh4_read32(cpu, b28_t41);
    cpu->r[4] = b28_t42;
    /* Lifted MOV.L @(4,R11),R5 */
    b28_t43 = cpu->r[11];
    b28_t44 = b28_t43 + 0x00000004u;
    b28_t45 = sh4_read32(cpu, b28_t44);
    cpu->r[5] = b28_t45;
    /* Lifted ADD #8,R11 */
    b28_t46 = cpu->r[11];
    b28_t47 = b28_t46 + 0x00000008u;
    cpu->r[11] = b28_t47;
    /* Lifted MOV.L @R10,R8 */
    b28_t48 = cpu->r[10];
    b28_t49 = sh4_read32(cpu, b28_t48);
    cpu->r[8] = b28_t49;
    /* Lifted MOV.L @(4,R10),R1 */
    b28_t50 = cpu->r[10];
    b28_t51 = b28_t50 + 0x00000004u;
    b28_t52 = sh4_read32(cpu, b28_t51);
    cpu->r[1] = b28_t52;
    /* Lifted ADD #8,R10 */
    b28_t53 = cpu->r[10];
    b28_t54 = b28_t53 + 0x00000008u;
    cpu->r[10] = b28_t54;
    /* Lifted MOV #25,R7 */
    cpu->r[7] = 0x00000019u;
    /* Lifted SHLD R7,R1 */
    b28_t55 = cpu->r[1];
    b28_t56 = cpu->r[7];
    b28_t57 = sh4_shld(cpu, b28_t55, b28_t56);
    cpu->r[1] = b28_t57;
    /* Lifted MOV #-7,R0 */
    cpu->r[0] = 0xFFFFFFF9u;
    /* Lifted SHLD R0,R8 */
    b28_t58 = cpu->r[8];
    b28_t59 = cpu->r[0];
    b28_t60 = sh4_shld(cpu, b28_t58, b28_t59);
    cpu->r[8] = b28_t60;
    /* Lifted OR R1,R8 */
    b28_t61 = cpu->r[8];
    b28_t62 = cpu->r[1];
    b28_t63 = b28_t61 | b28_t62;
    cpu->r[8] = b28_t63;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010A0Eu;
    b28_t64 = cpu->r[13];
    /* Lifted XOR R4,R8 */
    b28_t65 = cpu->r[8];
    b28_t66 = cpu->r[4];
    b28_t67 = b28_t65 ^ b28_t66;
    cpu->r[8] = b28_t67;
    sh4_call(cpu, b28_t64);
    sh4_check_return(cpu, 0x8C010A0Eu);
    goto L_8C010A0E;
L_8C010A0E: fntest_mark(0x8C010A0Eu);
    /* Lifted MOV R0,R12 */
    b29_t0 = cpu->r[0];
    cpu->r[12] = b29_t0;
    /* Lifted MOV.L R1,@R15 */
    b29_t1 = cpu->r[15];
    b29_t2 = cpu->r[1];
    sh4_write32(cpu, b29_t1, b29_t2);
    /* Lifted MOV.L @(320,PC),R1  ! 0x8C010B54 */
    b29_t3 = sh4_read32(cpu, 0x8C010B54u);
    cpu->r[1] = b29_t3;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010A18u;
    b29_t4 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b29_t5 = cpu->r[8];
    cpu->r[4] = b29_t5;
    sh4_call(cpu, b29_t4);
    sh4_check_return(cpu, 0x8C010A18u);
    goto L_8C010A18;
L_8C010A18: fntest_mark(0x8C010A18u);
    /* Lifted MOV.L R0,@R9 */
    b30_t0 = cpu->r[9];
    b30_t1 = cpu->r[0];
    sh4_write32(cpu, b30_t0, b30_t1);
    /* Lifted MOV.L R12,@(4,R9) */
    b30_t2 = cpu->r[9];
    b30_t3 = b30_t2 + 0x00000004u;
    b30_t4 = cpu->r[12];
    sh4_write32(cpu, b30_t3, b30_t4);
    /* Lifted MOV.L @R15,R2 */
    b30_t5 = cpu->r[15];
    b30_t6 = sh4_read32(cpu, b30_t5);
    cpu->r[2] = b30_t6;
    /* Lifted MOV.L R2,@(8,R9) */
    b30_t7 = cpu->r[9];
    b30_t8 = b30_t7 + 0x00000008u;
    b30_t9 = cpu->r[2];
    sh4_write32(cpu, b30_t8, b30_t9);
    /* Lifted MOV.L @(308,PC),R7  ! 0x8C010B58 */
    b30_t10 = sh4_read32(cpu, 0x8C010B58u);
    cpu->r[7] = b30_t10;
    /* Lifted JSR @R7 */
    cpu->pr = 0x8C010A26u;
    b30_t11 = cpu->r[7];
    /* Lifted MOV R8,R4 */
    b30_t12 = cpu->r[8];
    cpu->r[4] = b30_t12;
    sh4_call(cpu, b30_t11);
    sh4_check_return(cpu, 0x8C010A26u);
    goto L_8C010A26;
L_8C010A26: fntest_mark(0x8C010A26u);
    /* Lifted MOV.L R0,@(12,R9) */
    b31_t0 = cpu->r[9];
    b31_t1 = b31_t0 + 0x0000000Cu;
    b31_t2 = cpu->r[0];
    sh4_write32(cpu, b31_t1, b31_t2);
    /* Lifted MOV.L @(304,PC),R1  ! 0x8C010B5C */
    b31_t3 = sh4_read32(cpu, 0x8C010B5Cu);
    cpu->r[1] = b31_t3;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010A2Eu;
    b31_t4 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b31_t5 = cpu->r[8];
    cpu->r[4] = b31_t5;
    sh4_call(cpu, b31_t4);
    sh4_check_return(cpu, 0x8C010A2Eu);
    goto L_8C010A2E;
L_8C010A2E: fntest_mark(0x8C010A2Eu);
    /* Lifted MOV.L R0,@(16,R9) */
    b32_t0 = cpu->r[9];
    b32_t1 = b32_t0 + 0x00000010u;
    b32_t2 = cpu->r[0];
    sh4_write32(cpu, b32_t1, b32_t2);
    /* Lifted MOV.L @(300,PC),R4  ! 0x8C010B60 */
    b32_t3 = sh4_read32(cpu, 0x8C010B60u);
    cpu->r[4] = b32_t3;
    /* Lifted MOV.L @(304,PC),R0  ! 0x8C010B64 */
    b32_t4 = sh4_read32(cpu, 0x8C010B64u);
    cpu->r[0] = b32_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010A38u;
    b32_t5 = cpu->r[0];
    /* Lifted AND */
    b32_t6 = cpu->r[4];
    b32_t7 = cpu->r[8];
    b32_t8 = b32_t6 & b32_t7;
    cpu->r[4] = b32_t8;
    sh4_call(cpu, b32_t5);
    sh4_check_return(cpu, 0x8C010A38u);
    goto L_8C010A38;
L_8C010A38: fntest_mark(0x8C010A38u);
    /* Lifted MOV.L R0,@(20,R9) */
    b33_t0 = cpu->r[9];
    b33_t1 = b33_t0 + 0x00000014u;
    b33_t2 = cpu->r[0];
    sh4_write32(cpu, b33_t1, b33_t2);
    /* Lifted CMP/EQ */
    b33_t3 = cpu->r[11];
    b33_t4 = cpu->r[14];
    b33_t5 = (b33_t3 == b33_t4);
    cpu->sr_t = b33_t5;
    /* Lifted BF/S 0x8C0109F4 */
    b33_t6 = cpu->sr_t;
    b33_t7 = !(b33_t6);
    /* Lifted ADD #24,R9 */
    b33_t8 = cpu->r[9];
    b33_t9 = b33_t8 + 0x00000018u;
    cpu->r[9] = b33_t9;
    if (b33_t7) goto L_8C0109F4;
    goto L_8C010A40;
L_8C0109F4: fntest_mark(0x8C0109F4u);
    /* Lifted MOV.L @R11,R4 */
    b34_t0 = cpu->r[11];
    b34_t1 = sh4_read32(cpu, b34_t0);
    cpu->r[4] = b34_t1;
    /* Lifted MOV.L @(4,R11),R5 */
    b34_t2 = cpu->r[11];
    b34_t3 = b34_t2 + 0x00000004u;
    b34_t4 = sh4_read32(cpu, b34_t3);
    cpu->r[5] = b34_t4;
    /* Lifted ADD #8,R11 */
    b34_t5 = cpu->r[11];
    b34_t6 = b34_t5 + 0x00000008u;
    cpu->r[11] = b34_t6;
    /* Lifted MOV.L @R10,R8 */
    b34_t7 = cpu->r[10];
    b34_t8 = sh4_read32(cpu, b34_t7);
    cpu->r[8] = b34_t8;
    /* Lifted MOV.L @(4,R10),R1 */
    b34_t9 = cpu->r[10];
    b34_t10 = b34_t9 + 0x00000004u;
    b34_t11 = sh4_read32(cpu, b34_t10);
    cpu->r[1] = b34_t11;
    /* Lifted ADD #8,R10 */
    b34_t12 = cpu->r[10];
    b34_t13 = b34_t12 + 0x00000008u;
    cpu->r[10] = b34_t13;
    /* Lifted MOV #25,R7 */
    cpu->r[7] = 0x00000019u;
    /* Lifted SHLD R7,R1 */
    b34_t14 = cpu->r[1];
    b34_t15 = cpu->r[7];
    b34_t16 = sh4_shld(cpu, b34_t14, b34_t15);
    cpu->r[1] = b34_t16;
    /* Lifted MOV #-7,R0 */
    cpu->r[0] = 0xFFFFFFF9u;
    /* Lifted SHLD R0,R8 */
    b34_t17 = cpu->r[8];
    b34_t18 = cpu->r[0];
    b34_t19 = sh4_shld(cpu, b34_t17, b34_t18);
    cpu->r[8] = b34_t19;
    /* Lifted OR R1,R8 */
    b34_t20 = cpu->r[8];
    b34_t21 = cpu->r[1];
    b34_t22 = b34_t20 | b34_t21;
    cpu->r[8] = b34_t22;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010A0Eu;
    b34_t23 = cpu->r[13];
    /* Lifted XOR R4,R8 */
    b34_t24 = cpu->r[8];
    b34_t25 = cpu->r[4];
    b34_t26 = b34_t24 ^ b34_t25;
    cpu->r[8] = b34_t26;
    sh4_call(cpu, b34_t23);
    sh4_check_return(cpu, 0x8C010A0Eu);
    goto L_8C010A0E;
L_8C010A40: fntest_mark(0x8C010A40u);
    /* Lifted MOV.L @(28,R15),R1 */
    b35_t0 = cpu->r[15];
    b35_t1 = b35_t0 + 0x0000001Cu;
    b35_t2 = sh4_read32(cpu, b35_t1);
    cpu->r[1] = b35_t2;
    /* Lifted MOV.L @(36,R15),R2 */
    b35_t3 = cpu->r[15];
    b35_t4 = b35_t3 + 0x00000024u;
    b35_t5 = sh4_read32(cpu, b35_t4);
    cpu->r[2] = b35_t5;
    /* Lifted ADD */
    b35_t6 = cpu->r[1];
    b35_t7 = cpu->r[2];
    b35_t8 = b35_t6 + b35_t7;
    cpu->r[1] = b35_t8;
    /* Lifted MOV.W @(222,PC),R7  ! 0x8C010B28 */
    b35_t9 = sh4_read16(cpu, 0x8C010B28u);
    b35_t10 = ((b35_t9 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[7] = b35_t10;
    /* Lifted ADD */
    b35_t11 = cpu->r[1];
    b35_t12 = cpu->r[7];
    b35_t13 = b35_t11 + b35_t12;
    cpu->r[1] = b35_t13;
    /* Lifted MOV.L @(284,PC),R2  ! 0x8C010B68 */
    b35_t14 = sh4_read32(cpu, 0x8C010B68u);
    cpu->r[2] = b35_t14;
    /* Lifted MOV.L R2,@R1 */
    b35_t15 = cpu->r[1];
    b35_t16 = cpu->r[2];
    sh4_write32(cpu, b35_t15, b35_t16);
    /* Lifted MOV.L @(36,R15),R1 */
    b35_t17 = cpu->r[15];
    b35_t18 = b35_t17 + 0x00000024u;
    b35_t19 = sh4_read32(cpu, b35_t18);
    cpu->r[1] = b35_t19;
    /* Lifted MOV.W @(214,PC),R8  ! 0x8C010B2A */
    b35_t20 = sh4_read16(cpu, 0x8C010B2Au);
    b35_t21 = ((b35_t20 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b35_t21;
    /* Lifted ADD */
    b35_t22 = cpu->r[8];
    b35_t23 = cpu->r[1];
    b35_t24 = b35_t22 + b35_t23;
    cpu->r[8] = b35_t24;
    /* Lifted MOV.L @(28,R15),R2 */
    b35_t25 = cpu->r[15];
    b35_t26 = b35_t25 + 0x0000001Cu;
    b35_t27 = sh4_read32(cpu, b35_t26);
    cpu->r[2] = b35_t27;
    /* Lifted ADD */
    b35_t28 = cpu->r[8];
    b35_t29 = cpu->r[2];
    b35_t30 = b35_t28 + b35_t29;
    cpu->r[8] = b35_t30;
    /* Lifted MOV.L @(272,PC),R9  ! 0x8C010B6C */
    b35_t31 = sh4_read32(cpu, 0x8C010B6Cu);
    cpu->r[9] = b35_t31;
    /* Lifted MOV.L @(276,PC),R13  ! 0x8C010B70 */
    b35_t32 = sh4_read32(cpu, 0x8C010B70u);
    cpu->r[13] = b35_t32;
    /* Lifted MOV.L @(276,PC),R12  ! 0x8C010B74 */
    b35_t33 = sh4_read32(cpu, 0x8C010B74u);
    cpu->r[12] = b35_t33;
    /* Lifted MOV.L @(280,PC),R11  ! 0x8C010B78 */
    b35_t34 = sh4_read32(cpu, 0x8C010B78u);
    cpu->r[11] = b35_t34;
    /* Lifted MOV.L @(280,PC),R10  ! 0x8C010B7C */
    b35_t35 = sh4_read32(cpu, 0x8C010B7Cu);
    cpu->r[10] = b35_t35;
    /* Lifted MOV R15,R6 */
    b35_t36 = cpu->r[15];
    cpu->r[6] = b35_t36;
    /* Lifted ADD #52,R6 */
    b35_t37 = cpu->r[6];
    b35_t38 = b35_t37 + 0x00000034u;
    cpu->r[6] = b35_t38;
    /* Lifted MOV R15,R5 */
    b35_t39 = cpu->r[15];
    cpu->r[5] = b35_t39;
    /* Lifted ADD #48,R5 */
    b35_t40 = cpu->r[5];
    b35_t41 = b35_t40 + 0x00000030u;
    cpu->r[5] = b35_t41;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010A6Eu;
    b35_t42 = cpu->r[13];
    /* Lifted MOV R9,R4 */
    b35_t43 = cpu->r[9];
    cpu->r[4] = b35_t43;
    sh4_call(cpu, b35_t42);
    sh4_check_return(cpu, 0x8C010A6Eu);
    goto L_8C010A6E;
L_8C010A6E: fntest_mark(0x8C010A6Eu);
    /* Lifted MOV.L @(48,R15),R4 */
    b36_t0 = cpu->r[15];
    b36_t1 = b36_t0 + 0x00000030u;
    b36_t2 = sh4_read32(cpu, b36_t1);
    cpu->r[4] = b36_t2;
    /* Lifted MOV.L R4,@R8 */
    b36_t3 = cpu->r[8];
    b36_t4 = cpu->r[4];
    sh4_write32(cpu, b36_t3, b36_t4);
    /* Lifted MOV.L @(52,R15),R5 */
    b36_t5 = cpu->r[15];
    b36_t6 = b36_t5 + 0x00000034u;
    b36_t7 = sh4_read32(cpu, b36_t6);
    cpu->r[5] = b36_t7;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010A78u;
    b36_t8 = cpu->r[12];
    /* Lifted MOV.L R5,@(4,R8) */
    b36_t9 = cpu->r[8];
    b36_t10 = b36_t9 + 0x00000004u;
    b36_t11 = cpu->r[5];
    sh4_write32(cpu, b36_t10, b36_t11);
    sh4_call(cpu, b36_t8);
    sh4_check_return(cpu, 0x8C010A78u);
    goto L_8C010A78;
L_8C010A78: fntest_mark(0x8C010A78u);
    /* Lifted MOV.L R0,@(8,R8) */
    b37_t0 = cpu->r[8];
    b37_t1 = b37_t0 + 0x00000008u;
    b37_t2 = cpu->r[0];
    sh4_write32(cpu, b37_t1, b37_t2);
    /* Lifted MOV.L @(52,R15),R5 */
    b37_t3 = cpu->r[15];
    b37_t4 = b37_t3 + 0x00000034u;
    b37_t5 = sh4_read32(cpu, b37_t4);
    cpu->r[5] = b37_t5;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C010A80u;
    b37_t6 = cpu->r[11];
    /* Lifted MOV.L @(48,R15),R4 */
    b37_t7 = cpu->r[15];
    b37_t8 = b37_t7 + 0x00000030u;
    b37_t9 = sh4_read32(cpu, b37_t8);
    cpu->r[4] = b37_t9;
    sh4_call(cpu, b37_t6);
    sh4_check_return(cpu, 0x8C010A80u);
    goto L_8C010A80;
L_8C010A80: fntest_mark(0x8C010A80u);
    /* Lifted MOV.L R0,@(12,R8) */
    b38_t0 = cpu->r[8];
    b38_t1 = b38_t0 + 0x0000000Cu;
    b38_t2 = cpu->r[0];
    sh4_write32(cpu, b38_t1, b38_t2);
    /* Lifted MOV.W @(166,PC),R0  ! 0x8C010B2C */
    b38_t3 = sh4_read16(cpu, 0x8C010B2Cu);
    b38_t4 = ((b38_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b38_t4;
    /* Lifted ADD */
    b38_t5 = cpu->r[9];
    b38_t6 = cpu->r[0];
    b38_t7 = b38_t5 + b38_t6;
    cpu->r[9] = b38_t7;
    /* Lifted CMP/EQ */
    b38_t8 = cpu->r[9];
    b38_t9 = cpu->r[10];
    b38_t10 = (b38_t8 == b38_t9);
    cpu->sr_t = b38_t10;
    /* Lifted BF/S 0x8C010A62 */
    b38_t11 = cpu->sr_t;
    b38_t12 = !(b38_t11);
    /* Lifted ADD #16,R8 */
    b38_t13 = cpu->r[8];
    b38_t14 = b38_t13 + 0x00000010u;
    cpu->r[8] = b38_t14;
    if (b38_t12) goto L_8C010A62;
    goto L_8C010A8C;
L_8C010A62: fntest_mark(0x8C010A62u);
    /* Lifted MOV R15,R6 */
    b39_t0 = cpu->r[15];
    cpu->r[6] = b39_t0;
    /* Lifted ADD #52,R6 */
    b39_t1 = cpu->r[6];
    b39_t2 = b39_t1 + 0x00000034u;
    cpu->r[6] = b39_t2;
    /* Lifted MOV R15,R5 */
    b39_t3 = cpu->r[15];
    cpu->r[5] = b39_t3;
    /* Lifted ADD #48,R5 */
    b39_t4 = cpu->r[5];
    b39_t5 = b39_t4 + 0x00000030u;
    cpu->r[5] = b39_t5;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010A6Eu;
    b39_t6 = cpu->r[13];
    /* Lifted MOV R9,R4 */
    b39_t7 = cpu->r[9];
    cpu->r[4] = b39_t7;
    sh4_call(cpu, b39_t6);
    sh4_check_return(cpu, 0x8C010A6Eu);
    goto L_8C010A6E;
L_8C010A8C: fntest_mark(0x8C010A8Cu);
    /* Lifted MOV.L @(28,R15),R1 */
    b40_t0 = cpu->r[15];
    b40_t1 = b40_t0 + 0x0000001Cu;
    b40_t2 = sh4_read32(cpu, b40_t1);
    cpu->r[1] = b40_t2;
    /* Lifted MOV.L @(36,R15),R2 */
    b40_t3 = cpu->r[15];
    b40_t4 = b40_t3 + 0x00000024u;
    b40_t5 = sh4_read32(cpu, b40_t4);
    cpu->r[2] = b40_t5;
    /* Lifted ADD */
    b40_t6 = cpu->r[1];
    b40_t7 = cpu->r[2];
    b40_t8 = b40_t6 + b40_t7;
    cpu->r[1] = b40_t8;
    /* Lifted MOV.W @(152,PC),R7  ! 0x8C010B2E */
    b40_t9 = sh4_read16(cpu, 0x8C010B2Eu);
    b40_t10 = ((b40_t9 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[7] = b40_t10;
    /* Lifted ADD */
    b40_t11 = cpu->r[1];
    b40_t12 = cpu->r[7];
    b40_t13 = b40_t11 + b40_t12;
    cpu->r[1] = b40_t13;
    /* Lifted MOV.L @(232,PC),R2  ! 0x8C010B80 */
    b40_t14 = sh4_read32(cpu, 0x8C010B80u);
    cpu->r[2] = b40_t14;
    /* Lifted MOV.L R2,@R1 */
    b40_t15 = cpu->r[1];
    b40_t16 = cpu->r[2];
    sh4_write32(cpu, b40_t15, b40_t16);
    /* Lifted MOV #1,R5 */
    cpu->r[5] = 0x00000001u;
    /* Lifted MOV R15,R4 */
    b40_t17 = cpu->r[15];
    cpu->r[4] = b40_t17;
    /* Lifted MOV.L @(228,PC),R1  ! 0x8C010B84 */
    b40_t18 = sh4_read32(cpu, 0x8C010B84u);
    cpu->r[1] = b40_t18;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010AA4u;
    b40_t19 = cpu->r[1];
    /* Lifted ADD #72,R4 */
    b40_t20 = cpu->r[4];
    b40_t21 = b40_t20 + 0x00000048u;
    cpu->r[4] = b40_t21;
    sh4_call(cpu, b40_t19);
    sh4_check_return(cpu, 0x8C010AA4u);
    goto L_8C010AA4;
L_8C010AA4: fntest_mark(0x8C010AA4u);
    /* Lifted MOV #2,R8 */
    cpu->r[8] = 0x00000002u;
    /* Lifted MOV.L @(224,PC),R9  ! 0x8C010B88 */
    b41_t0 = sh4_read32(cpu, 0x8C010B88u);
    cpu->r[9] = b41_t0;
    /* Lifted MOV R8,R5 */
    b41_t1 = cpu->r[8];
    cpu->r[5] = b41_t1;
    /* Lifted MOV R15,R4 */
    b41_t2 = cpu->r[15];
    cpu->r[4] = b41_t2;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010AB0u;
    b41_t3 = cpu->r[9];
    /* Lifted ADD #72,R4 */
    b41_t4 = cpu->r[4];
    b41_t5 = b41_t4 + 0x00000048u;
    cpu->r[4] = b41_t5;
    sh4_call(cpu, b41_t3);
    sh4_check_return(cpu, 0x8C010AB0u);
    goto L_8C010AB0;
L_8C010AB0: fntest_mark(0x8C010AB0u);
    /* Lifted ADD #1,R8 */
    b42_t0 = cpu->r[8];
    b42_t1 = b42_t0 + 0x00000001u;
    cpu->r[8] = b42_t1;
    /* Lifted MOV R8,R0 */
    b42_t2 = cpu->r[8];
    cpu->r[0] = b42_t2;
    /* Lifted CMP/EQ #imm */
    b42_t3 = cpu->r[0];
    b42_t4 = (b42_t3 == 0x0000001Fu);
    cpu->sr_t = b42_t4;
    /* Lifted BF/S 0x8C010AAA */
    b42_t5 = cpu->sr_t;
    b42_t6 = !(b42_t5);
    /* Lifted MOV R8,R5 */
    b42_t7 = cpu->r[8];
    cpu->r[5] = b42_t7;
    if (b42_t6) goto L_8C010AAA;
    goto L_8C010ABA;
L_8C010AAA: fntest_mark(0x8C010AAAu);
    /* Lifted MOV R15,R4 */
    b43_t0 = cpu->r[15];
    cpu->r[4] = b43_t0;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010AB0u;
    b43_t1 = cpu->r[9];
    /* Lifted ADD #72,R4 */
    b43_t2 = cpu->r[4];
    b43_t3 = b43_t2 + 0x00000048u;
    cpu->r[4] = b43_t3;
    sh4_call(cpu, b43_t1);
    sh4_check_return(cpu, 0x8C010AB0u);
    goto L_8C010AB0;
L_8C010ABA: fntest_mark(0x8C010ABAu);
    /* Lifted MOV R15,R3 */
    b44_t0 = cpu->r[15];
    cpu->r[3] = b44_t0;
    /* Lifted ADD #72,R3 */
    b44_t1 = cpu->r[3];
    b44_t2 = b44_t1 + 0x00000048u;
    cpu->r[3] = b44_t2;
    /* Lifted MOV.L @(36,R15),R7 */
    b44_t3 = cpu->r[15];
    b44_t4 = b44_t3 + 0x00000024u;
    b44_t5 = sh4_read32(cpu, b44_t4);
    cpu->r[7] = b44_t5;
    /* Lifted MOV.W @(108,PC),R1  ! 0x8C010B30 */
    b44_t6 = sh4_read16(cpu, 0x8C010B30u);
    b44_t7 = ((b44_t6 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b44_t7;
    /* Lifted ADD */
    b44_t8 = cpu->r[1];
    b44_t9 = cpu->r[7];
    b44_t10 = b44_t8 + b44_t9;
    cpu->r[1] = b44_t10;
    /* Lifted MOV.L @(28,R15),R0 */
    b44_t11 = cpu->r[15];
    b44_t12 = b44_t11 + 0x0000001Cu;
    b44_t13 = sh4_read32(cpu, b44_t12);
    cpu->r[0] = b44_t13;
    /* Lifted ADD */
    b44_t14 = cpu->r[1];
    b44_t15 = cpu->r[0];
    b44_t16 = b44_t14 + b44_t15;
    cpu->r[1] = b44_t16;
    /* Lifted MOV #4,R2 */
    cpu->r[2] = 0x00000004u;
    /* Lifted MOV.L @R3+,R7 */
    b44_t17 = cpu->r[3];
    b44_t18 = sh4_read32(cpu, b44_t17);
    cpu->r[7] = b44_t18;
    b44_t19 = b44_t17 + 0x00000004u;
    cpu->r[3] = b44_t19;
    /* Lifted MOV.L R7,@R1 */
    b44_t20 = cpu->r[1];
    b44_t21 = cpu->r[7];
    sh4_write32(cpu, b44_t20, b44_t21);
    /* Lifted DT R2 */
    b44_t22 = cpu->r[2];
    b44_t23 = b44_t22 - 0x00000001u;
    cpu->r[2] = b44_t23;
    b44_t24 = (b44_t23 == 0x00000000u);
    cpu->sr_t = b44_t24;
    /* Lifted BF/S 0x8C010ACA */
    b44_t25 = cpu->sr_t;
    b44_t26 = !(b44_t25);
    /* Lifted ADD #4,R1 */
    b44_t27 = cpu->r[1];
    b44_t28 = b44_t27 + 0x00000004u;
    cpu->r[1] = b44_t28;
    if (b44_t26) goto L_8C010ACA;
    goto L_8C010AD4;
L_8C010ACA: fntest_mark(0x8C010ACAu);
    /* Lifted MOV.L @R3+,R7 */
    b45_t0 = cpu->r[3];
    b45_t1 = sh4_read32(cpu, b45_t0);
    cpu->r[7] = b45_t1;
    b45_t2 = b45_t0 + 0x00000004u;
    cpu->r[3] = b45_t2;
    /* Lifted MOV.L R7,@R1 */
    b45_t3 = cpu->r[1];
    b45_t4 = cpu->r[7];
    sh4_write32(cpu, b45_t3, b45_t4);
    /* Lifted DT R2 */
    b45_t5 = cpu->r[2];
    b45_t6 = b45_t5 - 0x00000001u;
    cpu->r[2] = b45_t6;
    b45_t7 = (b45_t6 == 0x00000000u);
    cpu->sr_t = b45_t7;
    /* Lifted BF/S 0x8C010ACA */
    b45_t8 = cpu->sr_t;
    b45_t9 = !(b45_t8);
    /* Lifted ADD #4,R1 */
    b45_t10 = cpu->r[1];
    b45_t11 = b45_t10 + 0x00000004u;
    cpu->r[1] = b45_t11;
    if (b45_t9) goto L_8C010ACA;
    goto L_8C010AD4;
L_8C010AD4: fntest_mark(0x8C010AD4u);
    /* Lifted MOV.L @(40,R15),R2 */
    b46_t0 = cpu->r[15];
    b46_t1 = b46_t0 + 0x00000028u;
    b46_t2 = sh4_read32(cpu, b46_t1);
    cpu->r[2] = b46_t2;
    /* Lifted MOV.W @(88,PC),R10  ! 0x8C010B32 */
    b46_t3 = sh4_read16(cpu, 0x8C010B32u);
    b46_t4 = ((b46_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[10] = b46_t4;
    /* Lifted ADD */
    b46_t5 = cpu->r[10];
    b46_t6 = cpu->r[2];
    b46_t7 = b46_t5 + b46_t6;
    cpu->r[10] = b46_t7;
    /* Lifted MOV.L @(176,PC),R9  ! 0x8C010B8C */
    b46_t8 = sh4_read32(cpu, 0x8C010B8Cu);
    cpu->r[9] = b46_t8;
    /* Lifted MOV.L @(176,PC),R5  ! 0x8C010B90 */
    b46_t9 = sh4_read32(cpu, 0x8C010B90u);
    cpu->r[5] = b46_t9;
    /* Lifted MOV.L @(180,PC),R0  ! 0x8C010B94 */
    b46_t10 = sh4_read32(cpu, 0x8C010B94u);
    cpu->r[0] = b46_t10;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010AE4u;
    b46_t11 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b46_t12 = cpu->r[9];
    cpu->r[4] = b46_t12;
    sh4_call(cpu, b46_t11);
    sh4_check_return(cpu, 0x8C010AE4u);
    goto L_8C010AE4;
L_8C010AE4: fntest_mark(0x8C010AE4u);
    /* Lifted MOV R0,R8 */
    b47_t0 = cpu->r[0];
    cpu->r[8] = b47_t0;
    /* Lifted MOV R9,R5 */
    b47_t1 = cpu->r[9];
    cpu->r[5] = b47_t1;
    /* Lifted ADD */
    b47_t2 = cpu->r[5];
    b47_t3 = cpu->r[0];
    b47_t4 = b47_t2 + b47_t3;
    cpu->r[5] = b47_t4;
    /* Lifted MOV R15,R4 */
    b47_t5 = cpu->r[15];
    cpu->r[4] = b47_t5;
    /* Lifted MOV.L @(168,PC),R0  ! 0x8C010B98 */
    b47_t6 = sh4_read32(cpu, 0x8C010B98u);
    cpu->r[0] = b47_t6;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010AF2u;
    b47_t7 = cpu->r[0];
    /* Lifted ADD #72,R4 */
    b47_t8 = cpu->r[4];
    b47_t9 = b47_t8 + 0x00000048u;
    cpu->r[4] = b47_t9;
    sh4_call(cpu, b47_t7);
    sh4_check_return(cpu, 0x8C010AF2u);
    goto L_8C010AF2;
L_8C010AF2: fntest_mark(0x8C010AF2u);
    /* Lifted MOV R8,R7 */
    b48_t0 = cpu->r[8];
    cpu->r[7] = b48_t0;
    /* Lifted ADD */
    b48_t1 = cpu->r[7];
    b48_t2 = cpu->r[0];
    b48_t3 = b48_t1 + b48_t2;
    cpu->r[7] = b48_t3;
    /* Lifted MOV R9,R6 */
    b48_t4 = cpu->r[9];
    cpu->r[6] = b48_t4;
    /* Lifted MOV R10,R5 */
    b48_t5 = cpu->r[10];
    cpu->r[5] = b48_t5;
    /* Lifted MOV.L @(160,PC),R0  ! 0x8C010B9C */
    b48_t6 = sh4_read32(cpu, 0x8C010B9Cu);
    cpu->r[0] = b48_t6;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010B00u;
    b48_t7 = cpu->r[0];
    /* Lifted MOV.L @(28,R15),R4 */
    b48_t8 = cpu->r[15];
    b48_t9 = b48_t8 + 0x0000001Cu;
    b48_t10 = sh4_read32(cpu, b48_t9);
    cpu->r[4] = b48_t10;
    sh4_call(cpu, b48_t7);
    sh4_check_return(cpu, 0x8C010B00u);
    goto L_8C010B00;
L_8C010B00: fntest_mark(0x8C010B00u);
    /* Lifted MOV R0,R3 */
    b49_t0 = cpu->r[0];
    cpu->r[3] = b49_t0;
    /* Lifted MOV R0,R1 */
    b49_t1 = cpu->r[0];
    cpu->r[1] = b49_t1;
    /* Lifted SHLL2 R1 */
    b49_t2 = cpu->r[1];
    b49_t3 = (uint32_t)(b49_t2 << 2u);
    cpu->r[1] = b49_t3;
    /* Lifted MOV.L @(152,PC),R2  ! 0x8C010BA0 */
    b49_t4 = sh4_read32(cpu, 0x8C010BA0u);
    cpu->r[2] = b49_t4;
    /* Lifted MOV.L @(28,R15),R0 */
    b49_t5 = cpu->r[15];
    b49_t6 = b49_t5 + 0x0000001Cu;
    b49_t7 = sh4_read32(cpu, b49_t6);
    cpu->r[0] = b49_t7;
    /* Lifted MOV.L R2,@(R0,R1) */
    b49_t8 = cpu->r[1];
    b49_t9 = cpu->r[0];
    b49_t10 = b49_t9 + b49_t8;
    b49_t11 = cpu->r[2];
    sh4_write32(cpu, b49_t10, b49_t11);
    /* Lifted MOV R3,R0 */
    b49_t12 = cpu->r[3];
    cpu->r[0] = b49_t12;
    /* Lifted ADD #1,R0 */
    b49_t13 = cpu->r[0];
    b49_t14 = b49_t13 + 0x00000001u;
    cpu->r[0] = b49_t14;
    /* Lifted ADD #92,R15 */
    b49_t15 = cpu->r[15];
    b49_t16 = b49_t15 + 0x0000005Cu;
    cpu->r[15] = b49_t16;
    /* Lifted LDS.L @R15+,PR */
    b49_t17 = cpu->r[15];
    b49_t18 = sh4_read32(cpu, b49_t17);
    cpu->pr = b49_t18;
    b49_t19 = b49_t17 + 0x00000004u;
    cpu->r[15] = b49_t19;
    /* Lifted MOV.L @R15+,R14 */
    b49_t20 = cpu->r[15];
    b49_t21 = sh4_read32(cpu, b49_t20);
    cpu->r[14] = b49_t21;
    b49_t22 = b49_t20 + 0x00000004u;
    cpu->r[15] = b49_t22;
    /* Lifted MOV.L @R15+,R13 */
    b49_t23 = cpu->r[15];
    b49_t24 = sh4_read32(cpu, b49_t23);
    cpu->r[13] = b49_t24;
    b49_t25 = b49_t23 + 0x00000004u;
    cpu->r[15] = b49_t25;
    /* Lifted MOV.L @R15+,R12 */
    b49_t26 = cpu->r[15];
    b49_t27 = sh4_read32(cpu, b49_t26);
    cpu->r[12] = b49_t27;
    b49_t28 = b49_t26 + 0x00000004u;
    cpu->r[15] = b49_t28;
    /* Lifted MOV.L @R15+,R11 */
    b49_t29 = cpu->r[15];
    b49_t30 = sh4_read32(cpu, b49_t29);
    cpu->r[11] = b49_t30;
    b49_t31 = b49_t29 + 0x00000004u;
    cpu->r[15] = b49_t31;
    /* Lifted MOV.L @R15+,R10 */
    b49_t32 = cpu->r[15];
    b49_t33 = sh4_read32(cpu, b49_t32);
    cpu->r[10] = b49_t33;
    b49_t34 = b49_t32 + 0x00000004u;
    cpu->r[15] = b49_t34;
    /* Lifted MOV.L @R15+,R9 */
    b49_t35 = cpu->r[15];
    b49_t36 = sh4_read32(cpu, b49_t35);
    cpu->r[9] = b49_t36;
    b49_t37 = b49_t35 + 0x00000004u;
    cpu->r[15] = b49_t37;
    /* Lifted RTS */
    b49_t38 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b49_t39 = cpu->r[15];
    b49_t40 = sh4_read32(cpu, b49_t39);
    cpu->r[8] = b49_t40;
    b49_t41 = b49_t39 + 0x00000004u;
    cpu->r[15] = b49_t41;
    cpu->pc = b49_t38;
    return;
}
