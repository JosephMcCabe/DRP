/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010542 fntest_original
/* sh4_fn_8C010542 - _fill_triangle - 0x8C010542..0x8C010756 (266 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010542(CPUState* cpu) {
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
    uint32_t b0_t53;
    uint32_t b0_t54;
    uint32_t b0_t55;
    uint32_t b0_t56;
    uint32_t b0_t57;
    uint32_t b0_t58;
    uint32_t b0_t59;
    uint32_t b0_t60;
    uint32_t b0_t61;
    uint32_t b0_t62;
    uint32_t b0_t63;
    uint32_t b0_t64;
    uint32_t b0_t65;
    uint32_t b0_t66;
    uint32_t b0_t67;
    uint32_t b0_t68;
    uint32_t b0_t69;
    uint32_t b0_t70;
    uint32_t b0_t71;
    uint32_t b0_t72;
    uint32_t b0_t73;
    uint32_t b0_t74;
    uint32_t b0_t75;
    uint32_t b0_t76;
    uint32_t b0_t77;
    uint32_t b0_t78;
    uint32_t b0_t79;
    uint32_t b0_t80;
    uint32_t b0_t81;
    uint32_t b0_t82;
    uint32_t b0_t83;
    uint32_t b0_t84;
    uint32_t b0_t85;
    uint32_t b0_t86;
    uint32_t b0_t87;
    uint32_t b0_t88;
    uint32_t b0_t89;
    uint32_t b0_t90;
    uint32_t b0_t91;
    uint32_t b0_t92;
    uint32_t b0_t93;
    uint32_t b0_t94;
    uint32_t b0_t95;
    uint32_t b0_t96;
    uint32_t b0_t97;
    uint32_t b0_t98;
    uint32_t b0_t99;
    uint32_t b0_t100;
    uint32_t b0_t101;
    uint32_t b0_t102;
    uint32_t b0_t103;
    uint32_t b0_t104;
    uint32_t b0_t105;
    uint32_t b0_t106;
    uint32_t b0_t107;
    uint32_t b0_t108;
    uint32_t b0_t109;
    uint32_t b0_t110;
    uint32_t b0_t111;
    uint32_t b0_t112;
    uint32_t b0_t113;
    uint32_t b0_t114;
    uint32_t b0_t115;
    uint32_t b0_t116;
    uint32_t b0_t117;
    uint32_t b0_t118;
    uint32_t b0_t119;
    uint32_t b0_t120;
    uint32_t b0_t121;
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
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint8_t b2_t4;
    uint8_t b2_t5;
    uint8_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint8_t b2_t13;
    uint8_t b2_t14;
    uint8_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint8_t b3_t6;
    uint8_t b3_t7;
    uint8_t b3_t8;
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
    uint8_t b3_t19;
    uint8_t b3_t20;
    uint8_t b3_t21;
    uint32_t b3_t22;
    uint32_t b3_t23;
    uint32_t b3_t24;
    uint32_t b3_t25;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint8_t b5_t4;
    uint32_t b5_t5;
    uint8_t b5_t6;
    uint32_t b5_t7;
    uint32_t b5_t8;
    uint32_t b5_t9;
    uint32_t b5_t10;
    uint32_t b5_t11;
    uint32_t b5_t12;
    uint8_t b5_t13;
    uint32_t b5_t14;
    uint32_t b5_t15;
    uint8_t b5_t16;
    uint32_t b5_t17;
    uint32_t b5_t18;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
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
    uint32_t b7_t32;
    uint32_t b7_t33;
    uint32_t b7_t34;
    uint32_t b7_t35;
    uint32_t b7_t36;
    uint32_t b7_t37;
    uint32_t b7_t38;
    uint32_t b7_t39;
    uint32_t b7_t40;
    uint32_t b7_t41;
    uint32_t b7_t42;
    uint32_t b7_t43;
    uint32_t b7_t44;
    uint32_t b7_t45;
    uint32_t b7_t46;
    uint32_t b7_t47;
    uint32_t b7_t48;
    uint32_t b7_t49;
    uint32_t b7_t50;
    uint32_t b7_t51;
    uint32_t b7_t52;
    uint32_t b7_t53;
    uint32_t b7_t54;
    uint32_t b7_t55;
    uint32_t b7_t56;
    uint32_t b7_t57;
    uint32_t b7_t58;
    uint32_t b7_t59;
    uint32_t b7_t60;
    uint32_t b7_t61;
    uint32_t b7_t62;
    uint32_t b7_t63;
    uint32_t b7_t64;
    uint32_t b7_t65;
    uint32_t b7_t66;
    uint32_t b7_t67;
    uint32_t b7_t68;
    uint32_t b7_t69;
    uint32_t b7_t70;
    uint32_t b7_t71;
    uint32_t b7_t72;
    uint32_t b7_t73;
    uint32_t b7_t74;
    uint32_t b7_t75;
    uint32_t b7_t76;
    uint32_t b7_t77;
    uint32_t b7_t78;
    uint32_t b7_t79;
    uint32_t b7_t80;
    uint32_t b7_t81;
    uint32_t b7_t82;
    uint32_t b7_t83;
    uint32_t b7_t84;
    uint32_t b7_t85;
    uint32_t b7_t86;
    uint32_t b7_t87;
    uint32_t b7_t88;
    uint32_t b7_t89;
    uint32_t b7_t90;
    uint32_t b7_t91;
    uint32_t b7_t92;
    uint32_t b7_t93;
    uint32_t b7_t94;
    uint32_t b7_t95;
    uint32_t b7_t96;
    uint32_t b7_t97;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint8_t b8_t2;
    uint8_t b8_t3;
    uint8_t b8_t4;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint8_t b9_t3;
    uint8_t b9_t4;
    uint8_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint32_t b9_t8;
    uint32_t b9_t9;
    uint8_t b9_t10;
    uint8_t b9_t11;
    uint8_t b9_t12;
    uint32_t b9_t13;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint8_t b10_t2;
    uint32_t b10_t3;
    uint8_t b10_t4;
    uint32_t b10_t5;
    uint32_t b10_t6;
    uint8_t b10_t7;
    uint32_t b10_t8;
    uint32_t b10_t9;
    uint8_t b10_t10;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint8_t b11_t2;
    uint8_t b11_t3;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint8_t b12_t3;
    uint8_t b12_t4;
    uint32_t b12_t5;
    uint32_t b12_t6;
    uint32_t b12_t7;
    uint32_t b12_t8;
    uint8_t b12_t9;
    uint8_t b12_t10;
    uint32_t b12_t11;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint8_t b13_t2;
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint32_t b14_t2;
    uint8_t b14_t3;
    uint32_t b14_t4;
    uint32_t b14_t5;
    uint32_t b14_t6;
    uint32_t b14_t7;
    uint8_t b14_t8;
    uint32_t b14_t9;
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
    uint8_t b15_t12;
    uint8_t b15_t13;
    uint8_t b15_t14;
    uint32_t b15_t15;
    uint32_t b15_t16;
    uint32_t b15_t17;
    uint32_t b15_t18;
    uint32_t b15_t19;
    uint32_t b15_t20;
    uint32_t b15_t21;
    uint32_t b15_t22;
    uint32_t b15_t23;
    uint32_t b15_t24;
    uint32_t b15_t25;
    uint32_t b15_t26;
    uint32_t b15_t27;
    uint32_t b15_t28;
    uint32_t b15_t29;
    uint32_t b15_t30;
    uint8_t b15_t31;
    uint8_t b15_t32;
    uint8_t b15_t33;
    uint32_t b15_t34;
    uint32_t b15_t35;
    uint32_t b15_t36;
    uint32_t b15_t37;
    uint32_t b15_t38;
    uint32_t b15_t39;
    uint32_t b15_t40;
    uint32_t b15_t41;
    uint32_t b15_t42;
    uint32_t b15_t43;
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
    uint8_t b16_t13;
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
    uint8_t b16_t34;
    uint8_t b16_t35;
    uint8_t b16_t36;
    uint32_t b16_t37;
    uint32_t b16_t38;
    uint32_t b16_t39;
    uint32_t b16_t40;
    uint32_t b16_t41;
    uint32_t b16_t42;
    uint32_t b16_t43;
    uint32_t b16_t44;
    uint32_t b16_t45;
    uint32_t b16_t46;
    uint32_t b16_t47;
    uint8_t b17_t0;
    uint32_t b18_t0;
    uint32_t b18_t1;
    uint32_t b18_t2;
    uint32_t b18_t3;
    uint32_t b18_t4;
    uint32_t b18_t5;
    uint32_t b18_t6;
    uint8_t b18_t7;
    uint8_t b18_t8;
    uint8_t b18_t9;
    uint32_t b18_t10;
    uint32_t b18_t11;
    uint32_t b18_t12;
    uint32_t b18_t13;
    uint32_t b18_t14;
    uint32_t b18_t15;
    uint32_t b18_t16;
    uint32_t b18_t17;
    uint32_t b18_t18;
    uint8_t b18_t19;
    uint8_t b18_t20;
    uint8_t b18_t21;
    uint32_t b18_t22;
    uint32_t b18_t23;
    uint32_t b18_t24;
    uint32_t b18_t25;
    uint32_t b18_t26;
    uint32_t b19_t0;
    uint32_t b20_t0;
    uint32_t b20_t1;
    uint8_t b20_t2;
    uint8_t b20_t3;
    uint8_t b20_t4;
    uint32_t b21_t0;
    uint32_t b21_t1;
    uint8_t b21_t2;
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint32_t b22_t3;
    uint32_t b22_t4;
    uint32_t b22_t5;
    uint8_t b22_t6;
    uint8_t b22_t7;
    uint8_t b22_t8;
    uint32_t b22_t9;
    uint32_t b22_t10;
    uint32_t b22_t11;
    uint32_t b22_t12;
    uint32_t b22_t13;
    uint32_t b22_t14;
    uint32_t b22_t15;
    uint32_t b22_t16;
    uint8_t b22_t17;
    uint8_t b22_t18;
    uint8_t b22_t19;
    uint32_t b22_t20;
    uint32_t b22_t21;
    uint32_t b22_t22;
    uint32_t b22_t23;
    uint8_t b22_t24;
    uint8_t b22_t25;
    uint8_t b22_t26;
    uint32_t b23_t0;
    uint32_t b23_t1;
    uint32_t b23_t2;
    uint8_t b23_t3;
    uint32_t b23_t4;
    uint32_t b23_t5;
    uint32_t b23_t6;
    uint32_t b23_t7;
    uint8_t b23_t8;
    uint32_t b23_t9;
    uint32_t b24_t0;
    uint32_t b24_t1;
    uint32_t b24_t2;
    uint32_t b24_t3;
    uint32_t b24_t4;
    uint8_t b24_t5;
    uint8_t b24_t6;
    uint32_t b24_t7;
    uint32_t b24_t8;
    uint32_t b24_t9;
    uint32_t b24_t10;
    uint32_t b24_t11;
    uint32_t b24_t12;
    uint32_t b24_t13;
    uint32_t b24_t14;
    uint8_t b24_t15;
    uint8_t b24_t16;
    uint32_t b24_t17;
    uint32_t b24_t18;
    uint32_t b24_t19;
    uint8_t b25_t0;
    uint8_t b25_t1;
    uint32_t b26_t0;
    uint32_t b26_t1;
    uint8_t b26_t2;
    uint32_t b27_t0;
    uint32_t b27_t1;
    uint32_t b27_t2;
    uint8_t b28_t0;
    uint32_t b29_t0;
    uint32_t b29_t1;
    uint32_t b29_t2;
    uint32_t b29_t3;
    uint32_t b29_t4;
    uint32_t b29_t5;
    uint32_t b29_t6;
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
    uint32_t b30_t16;
    uint32_t b30_t17;
    uint32_t b31_t0;
    uint32_t b31_t1;
    uint32_t b31_t2;
    uint32_t b31_t3;
    uint32_t b31_t4;
    uint32_t b31_t5;
    uint32_t b32_t0;
    uint32_t b32_t1;
    uint32_t b32_t2;
    uint32_t b33_t0;
    uint32_t b33_t1;
    uint8_t b33_t2;
    uint8_t b33_t3;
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
    uint32_t b37_t0;
    uint32_t b37_t1;
    uint32_t b37_t2;
    uint32_t b37_t3;
    uint32_t b37_t4;
    uint32_t b37_t5;
    uint32_t b37_t6;
    uint32_t b37_t7;
    uint8_t b37_t8;
    uint8_t b37_t9;
    uint8_t b37_t10;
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
    uint32_t b38_t14;
    uint32_t b38_t15;
    uint32_t b38_t16;
    uint32_t b38_t17;
    uint32_t b38_t18;
    uint32_t b38_t19;
    uint32_t b38_t20;
    uint32_t b38_t21;
    uint32_t b38_t22;
    uint32_t b38_t23;
    uint32_t b38_t24;
    uint32_t b38_t25;
    uint32_t b38_t26;
    uint32_t b38_t27;
    uint32_t b38_t28;
    uint32_t b38_t29;
    uint32_t b38_t30;
    uint32_t b38_t31;
    uint32_t b38_t32;
    uint32_t b38_t33;
    uint32_t b38_t34;
    uint32_t b38_t35;
    uint32_t b38_t36;
    uint32_t b38_t37;
    uint32_t b38_t38;
    uint32_t b38_t39;
    uint32_t b38_t40;
    uint32_t b38_t41;
    uint32_t b38_t42;
    uint32_t b38_t43;
    uint32_t b38_t44;
    uint32_t b40_t0;
    uint32_t b40_t1;
    uint32_t b40_t2;
    uint32_t b40_t3;
    uint32_t b40_t4;
    uint8_t b40_t5;
    uint32_t b40_t6;
    uint32_t b40_t7;
    uint32_t b40_t8;
    uint8_t b40_t9;
    uint32_t b40_t10;
    uint32_t b41_t0;
    uint32_t b41_t1;
    uint32_t b41_t2;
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
    uint32_t b42_t19;
    uint32_t b42_t20;
    uint32_t b42_t21;
    uint32_t b42_t22;
    uint32_t b42_t23;
    uint32_t b42_t24;
    uint32_t b42_t25;
    uint32_t b42_t26;
    uint32_t b42_t27;
    uint32_t b42_t28;
    uint32_t b42_t29;
    uint32_t b42_t30;
    uint32_t b42_t31;
    uint32_t b42_t32;
    uint32_t b42_t33;
    uint32_t b42_t34;
    uint8_t b42_t35;
    uint8_t b42_t36;
    uint8_t b42_t37;
    uint32_t b42_t38;
    uint32_t b42_t39;
    uint32_t b42_t40;
    uint32_t b43_t0;
    uint32_t b43_t1;
    uint32_t b43_t2;
    uint32_t b43_t3;
    uint32_t b43_t4;
    uint32_t b43_t5;
    uint32_t b43_t6;
    uint32_t b43_t7;
    uint32_t b43_t8;
    uint32_t b43_t9;
    uint32_t b43_t10;
    uint32_t b43_t11;
    uint32_t b43_t12;
    uint32_t b43_t13;
    uint32_t b43_t14;
    uint32_t b43_t15;
    uint32_t b43_t16;
    uint32_t b43_t17;
    uint32_t b43_t18;
    uint32_t b43_t19;
    uint32_t b43_t20;
    uint32_t b43_t21;
    uint32_t b43_t22;
    uint32_t b43_t23;
    uint32_t b43_t24;
    uint32_t b43_t25;
    uint32_t b43_t26;
    uint32_t b43_t27;
    uint32_t b43_t28;
    uint32_t b43_t29;
    uint32_t b43_t30;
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
    uint32_t b44_t24;
    uint32_t b44_t25;
    uint32_t b44_t26;
    uint32_t b44_t27;
    uint32_t b44_t28;
    uint32_t b44_t29;
    uint32_t b44_t30;
    uint32_t b44_t31;
    uint32_t b44_t32;
    uint32_t b44_t33;
    uint32_t b44_t34;
    uint32_t b44_t35;
    uint32_t b44_t36;
    uint32_t b44_t37;
    uint32_t b44_t38;
    uint32_t b44_t39;
    uint32_t b44_t40;
    uint32_t b44_t41;
    uint32_t b44_t42;
    uint32_t b44_t43;
    uint32_t b44_t44;
    uint32_t b44_t45;
    uint32_t b44_t46;
    uint32_t b44_t47;
    uint32_t b44_t48;
    uint32_t b44_t49;
    uint32_t b44_t50;
    uint32_t b44_t51;
    uint32_t b44_t52;
    uint32_t b44_t53;
    uint32_t b44_t54;
    uint32_t b44_t55;
    uint32_t b44_t56;
    uint32_t b44_t57;
    uint32_t b44_t58;
    uint32_t b44_t59;
    uint32_t b44_t60;
    uint32_t b44_t61;
    uint32_t b44_t62;
    uint32_t b44_t63;
    uint32_t b44_t64;
    uint32_t b44_t65;
    uint32_t b44_t66;
    uint32_t b44_t67;
    uint32_t b44_t68;
    uint32_t b44_t69;
    uint32_t b44_t70;
    uint32_t b44_t71;
    uint32_t b44_t72;
    uint32_t b44_t73;
    uint32_t b44_t74;
    uint32_t b44_t75;
    uint32_t b44_t76;
    uint32_t b44_t77;
    uint32_t b44_t78;
    uint32_t b44_t79;
    uint32_t b44_t80;
    uint32_t b44_t81;
    uint32_t b44_t82;
    uint32_t b44_t83;
    uint32_t b44_t84;
    uint32_t b44_t85;
    uint32_t b44_t86;
    uint32_t b44_t87;
    uint32_t b44_t88;
    uint32_t b44_t89;
    uint32_t b44_t90;
    uint32_t b44_t91;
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
    uint32_t b45_t25;
    uint32_t b45_t26;
    uint32_t b45_t27;
    uint32_t b45_t28;
    uint32_t b45_t29;
    uint32_t b45_t30;
    uint32_t b45_t31;
    uint32_t b45_t32;
    uint32_t b45_t33;
    uint32_t b45_t34;
    uint32_t b45_t35;
    uint32_t b45_t36;
    uint32_t b45_t37;
    uint32_t b45_t38;
    uint32_t b45_t39;
    uint32_t b45_t40;
    uint32_t b45_t41;
    uint32_t b45_t42;
    uint32_t b45_t43;
    uint32_t b45_t44;
    uint32_t b45_t45;
    uint32_t b45_t46;
    uint32_t b45_t47;
    uint32_t b45_t48;
    uint32_t b45_t49;
    uint32_t b45_t50;
    uint32_t b45_t51;
    uint32_t b45_t52;
    uint32_t b45_t53;
    uint32_t b45_t54;
    uint32_t b45_t55;
    uint32_t b45_t56;
    uint32_t b45_t57;
    uint32_t b45_t58;
    uint32_t b45_t59;
    uint32_t b45_t60;
    uint32_t b45_t61;
    uint32_t b45_t62;
    uint32_t b45_t63;
    uint32_t b45_t64;
    uint32_t b45_t65;
    uint32_t b45_t66;
    uint32_t b45_t67;
    uint32_t b45_t68;
    uint32_t b45_t69;
    uint32_t b45_t70;
    uint32_t b45_t71;
    uint32_t b45_t72;
    uint32_t b45_t73;
    uint32_t b45_t74;
    uint32_t b45_t75;
    uint32_t b45_t76;
    uint32_t b45_t77;
    uint32_t b45_t78;
    uint32_t b45_t79;
    uint32_t b45_t80;
    uint32_t b45_t81;
    uint32_t b45_t82;
    uint32_t b45_t83;
    uint32_t b45_t84;
    uint32_t b45_t85;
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
    uint32_t b46_t18;
    uint32_t b46_t19;
    uint32_t b46_t20;
    uint32_t b46_t21;
    uint32_t b46_t22;
    uint32_t b46_t23;
    uint32_t b46_t24;
    uint32_t b46_t25;
    uint32_t b46_t26;
    uint32_t b46_t27;
    uint32_t b46_t28;
    uint32_t b46_t29;
    uint32_t b46_t30;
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
    uint32_t b48_t16;
    uint32_t b48_t17;
    uint32_t b49_t0;
    uint32_t b49_t1;
    uint8_t b49_t2;
    uint8_t b49_t3;
    uint8_t b50_t0;
    uint8_t b50_t1;
    uint32_t b50_t2;
    uint32_t b50_t3;
    uint8_t b50_t4;
    uint8_t b50_t5;
    uint32_t b50_t6;
    uint32_t b50_t7;
    uint32_t b50_t8;
    uint32_t b50_t9;
    uint32_t b51_t0;
    uint32_t b51_t1;
    uint8_t b51_t2;
    uint8_t b51_t3;
    uint8_t b51_t4;
    uint32_t b51_t5;
    uint32_t b51_t6;
    uint32_t b51_t7;
    uint32_t b51_t8;
    uint8_t b51_t9;
    uint8_t b51_t10;
    uint8_t b51_t11;
    uint32_t b51_t12;
    uint32_t b51_t13;
    uint32_t b51_t14;
    uint32_t b51_t15;
    uint32_t b52_t0;
    uint32_t b52_t1;
    uint32_t b52_t2;
    uint32_t b52_t3;
    uint8_t b52_t4;
    uint8_t b52_t5;
    uint8_t b52_t6;
    uint32_t b52_t7;
    uint32_t b52_t8;
    uint32_t b53_t0;
    uint32_t b53_t1;
    uint32_t b53_t2;
    uint32_t b53_t3;
    uint32_t b53_t4;
    uint8_t b53_t5;
    uint8_t b53_t6;
    uint32_t b54_t0;
    uint32_t b54_t1;
    uint32_t b54_t2;
    uint32_t b54_t3;
    uint32_t b54_t4;
    uint8_t b54_t5;
    uint8_t b54_t6;
    uint32_t b55_t0;
    uint32_t b55_t1;
    uint8_t b55_t2;
    uint8_t b55_t3;
    uint8_t b55_t4;
    uint8_t b56_t0;
    uint8_t b56_t1;
    uint32_t b56_t2;
    uint32_t b56_t3;
    uint32_t b56_t4;
    uint32_t b57_t0;
    uint32_t b57_t1;
    uint8_t b57_t2;
    uint8_t b57_t3;
    uint8_t b57_t4;
    uint32_t b57_t5;
    uint32_t b57_t6;
    uint32_t b57_t7;
    uint8_t b57_t8;
    uint8_t b57_t9;
    uint8_t b57_t10;
    uint32_t b57_t11;
    uint32_t b57_t12;
    uint32_t b57_t13;
    uint32_t b58_t0;
    uint32_t b58_t1;
    uint32_t b58_t2;
    uint32_t b58_t3;
    uint32_t b58_t4;
    uint32_t b58_t5;
    uint32_t b58_t6;
    uint32_t b58_t7;
    uint32_t b58_t8;
    uint32_t b58_t9;
    uint32_t b58_t10;
    uint32_t b58_t11;
    uint32_t b58_t12;
    uint32_t b58_t13;
    uint32_t b58_t14;
    uint32_t b58_t15;
    uint32_t b58_t16;
    uint32_t b58_t17;
    uint32_t b58_t18;
    uint32_t b58_t19;
    uint32_t b58_t20;
    uint32_t b58_t21;
    uint32_t b58_t22;
    uint32_t b58_t23;
    uint32_t b58_t24;
    uint32_t b58_t25;
    uint32_t b58_t26;
    uint32_t b58_t27;
    uint32_t b58_t28;
    uint32_t b58_t29;
    uint32_t b58_t30;
    uint8_t b58_t31;
    uint8_t b58_t32;
    uint8_t b58_t33;
    uint32_t b58_t34;
    uint32_t b58_t35;
    uint32_t b58_t36;
    uint32_t b58_t37;
    uint32_t b58_t38;
    uint32_t b58_t39;
    uint32_t b58_t40;
    uint32_t b58_t41;
    uint32_t b58_t42;
    uint32_t b58_t43;
    uint32_t b58_t44;
    uint32_t b58_t45;
    uint32_t b58_t46;
    uint32_t b58_t47;
    uint32_t b58_t48;
    uint32_t b58_t49;
    uint32_t b58_t50;
    uint32_t b58_t51;
    uint32_t b58_t52;
    uint32_t b58_t53;
    uint32_t b58_t54;
    uint32_t b58_t55;
    uint32_t b58_t56;
    uint32_t b58_t57;
    uint32_t b58_t58;
    uint32_t b58_t59;
    uint32_t b58_t60;
    uint32_t b58_t61;
    uint32_t b58_t62;
    uint32_t b58_t63;
    uint32_t b58_t64;
    uint32_t b58_t65;
    uint32_t b58_t66;
    uint32_t b58_t67;
    uint32_t b58_t68;
    uint32_t b58_t69;
    uint32_t b58_t70;
    uint32_t b58_t71;
    uint32_t b58_t72;
    uint8_t b58_t73;
    uint8_t b58_t74;
    uint8_t b58_t75;
    uint32_t b58_t76;
    uint32_t b58_t77;
    uint32_t b58_t78;
    uint32_t b58_t79;
    uint32_t b58_t80;
    uint32_t b58_t81;
    uint32_t b58_t82;
    uint32_t b59_t0;
    uint32_t b59_t1;
    uint32_t b59_t2;
    uint32_t b59_t3;
    uint32_t b59_t4;
    uint32_t b59_t5;
    uint32_t b59_t6;
    uint32_t b59_t7;
    uint32_t b59_t8;
    uint32_t b59_t9;
    uint32_t b59_t10;
    uint32_t b59_t11;
    uint32_t b59_t12;
    uint32_t b59_t13;
    uint32_t b59_t14;
    uint32_t b59_t15;
    uint32_t b59_t16;
    uint32_t b59_t17;
    uint32_t b59_t18;
    uint32_t b59_t19;
    uint32_t b59_t20;
    uint32_t b59_t21;
    uint32_t b59_t22;
    uint32_t b59_t23;
    uint32_t b59_t24;
    uint32_t b59_t25;
    uint32_t b59_t26;
    uint32_t b59_t27;
    uint32_t b59_t28;
    uint32_t b59_t29;
    uint32_t b59_t30;
    uint32_t b59_t31;
    uint32_t b59_t32;
    uint32_t b59_t33;
    uint32_t b59_t34;
    uint32_t b59_t35;
    uint32_t b59_t36;
    uint32_t b59_t37;
    uint32_t b59_t38;
    uint32_t b59_t39;
    uint32_t b59_t40;
    uint32_t b59_t41;

    sh4_check_fpu_enabled(cpu, 0x8C010542u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000001u);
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
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t21 = cpu->r[15];
    b0_t22 = b0_t21 - 0x00000004u;
    b0_t23 = cpu->fr[12];
    sh4_write32(cpu, b0_t22, b0_t23);
    cpu->r[15] = b0_t22;
    /* Lifted FMOV.S FR13,@-R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 - 0x00000004u;
    b0_t26 = cpu->fr[13];
    sh4_write32(cpu, b0_t25, b0_t26);
    cpu->r[15] = b0_t25;
    /* Lifted FMOV.S FR14,@-R15 */
    b0_t27 = cpu->r[15];
    b0_t28 = b0_t27 - 0x00000004u;
    b0_t29 = cpu->fr[14];
    sh4_write32(cpu, b0_t28, b0_t29);
    cpu->r[15] = b0_t28;
    /* Lifted FMOV.S FR15,@-R15 */
    b0_t30 = cpu->r[15];
    b0_t31 = b0_t30 - 0x00000004u;
    b0_t32 = cpu->fr[15];
    sh4_write32(cpu, b0_t31, b0_t32);
    cpu->r[15] = b0_t31;
    /* Lifted STS.L PR,@-R15 */
    b0_t33 = cpu->r[15];
    b0_t34 = b0_t33 - 0x00000004u;
    b0_t35 = cpu->pr;
    sh4_write32(cpu, b0_t34, b0_t35);
    cpu->r[15] = b0_t34;
    /* Lifted ADD #-40,R15 */
    b0_t36 = cpu->r[15];
    b0_t37 = b0_t36 + 0xFFFFFFD8u;
    cpu->r[15] = b0_t37;
    /* Lifted MOV R4,R12 */
    b0_t38 = cpu->r[4];
    cpu->r[12] = b0_t38;
    /* Lifted MOV R5,R13 */
    b0_t39 = cpu->r[5];
    cpu->r[13] = b0_t39;
    /* Lifted MOV R6,R11 */
    b0_t40 = cpu->r[6];
    cpu->r[11] = b0_t40;
    /* Lifted EXTS.B R7,R7 */
    b0_t41 = cpu->r[7];
    b0_t42 = ((b0_t41 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b0_t42;
    /* Lifted MOV.L R7,@(36,R15) */
    b0_t43 = cpu->r[15];
    b0_t44 = b0_t43 + 0x00000024u;
    b0_t45 = cpu->r[7];
    sh4_write32(cpu, b0_t44, b0_t45);
    /* Lifted MOV R6,R1 */
    b0_t46 = cpu->r[6];
    cpu->r[1] = b0_t46;
    /* Lifted ADD #4,R1 */
    b0_t47 = cpu->r[1];
    b0_t48 = b0_t47 + 0x00000004u;
    cpu->r[1] = b0_t48;
    /* Lifted FMOV.S @R1,FR5 */
    b0_t49 = cpu->r[1];
    b0_t50 = sh4_read32(cpu, b0_t49);
    cpu->fr[5] = b0_t50;
    /* Lifted MOV.L @(488,PC),R1  ! 0x8C010758 */
    b0_t51 = sh4_read32(cpu, 0x8C010758u);
    cpu->r[1] = b0_t51;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010572u;
    b0_t52 = cpu->r[1];
    /* Lifted FMOV.S @R6,FR4 */
    b0_t53 = cpu->r[6];
    b0_t54 = sh4_read32(cpu, b0_t53);
    cpu->fr[4] = b0_t54;
    sh4_call(cpu, b0_t52);
    sh4_check_return(cpu, 0x8C010572u);
    goto L_8C010572;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000002u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t55 = cpu->r[15];
    b0_t56 = b0_t55 - 0x00000004u;
    b0_t57 = cpu->r[8];
    sh4_write32(cpu, b0_t56, b0_t57);
    cpu->r[15] = b0_t56;
    /* Lifted MOV.L R9,@-R15 */
    b0_t58 = cpu->r[15];
    b0_t59 = b0_t58 - 0x00000004u;
    b0_t60 = cpu->r[9];
    sh4_write32(cpu, b0_t59, b0_t60);
    cpu->r[15] = b0_t59;
    /* Lifted MOV.L R10,@-R15 */
    b0_t61 = cpu->r[15];
    b0_t62 = b0_t61 - 0x00000004u;
    b0_t63 = cpu->r[10];
    sh4_write32(cpu, b0_t62, b0_t63);
    cpu->r[15] = b0_t62;
    /* Lifted MOV.L R11,@-R15 */
    b0_t64 = cpu->r[15];
    b0_t65 = b0_t64 - 0x00000004u;
    b0_t66 = cpu->r[11];
    sh4_write32(cpu, b0_t65, b0_t66);
    cpu->r[15] = b0_t65;
    /* Lifted MOV.L R12,@-R15 */
    b0_t67 = cpu->r[15];
    b0_t68 = b0_t67 - 0x00000004u;
    b0_t69 = cpu->r[12];
    sh4_write32(cpu, b0_t68, b0_t69);
    cpu->r[15] = b0_t68;
    /* Lifted MOV.L R13,@-R15 */
    b0_t70 = cpu->r[15];
    b0_t71 = b0_t70 - 0x00000004u;
    b0_t72 = cpu->r[13];
    sh4_write32(cpu, b0_t71, b0_t72);
    cpu->r[15] = b0_t71;
    /* Lifted MOV.L R14,@-R15 */
    b0_t73 = cpu->r[15];
    b0_t74 = b0_t73 - 0x00000004u;
    b0_t75 = cpu->r[14];
    sh4_write32(cpu, b0_t74, b0_t75);
    cpu->r[15] = b0_t74;
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t76 = cpu->r[15];
    b0_t77 = b0_t76 - 0x00000008u;
    sh4_check_align8(cpu, b0_t77);
    b0_t78 = cpu->fr[12];
    sh4_write32(cpu, b0_t77, b0_t78);
    b0_t79 = cpu->fr[13];
    b0_t80 = b0_t77 + 0x00000004u;
    sh4_write32(cpu, b0_t80, b0_t79);
    cpu->r[15] = b0_t77;
    /* Lifted FMOV.S FR13,@-R15 */
    b0_t81 = cpu->r[15];
    b0_t82 = b0_t81 - 0x00000008u;
    sh4_check_align8(cpu, b0_t82);
    b0_t83 = cpu->xf[12];
    sh4_write32(cpu, b0_t82, b0_t83);
    b0_t84 = cpu->xf[13];
    b0_t85 = b0_t82 + 0x00000004u;
    sh4_write32(cpu, b0_t85, b0_t84);
    cpu->r[15] = b0_t82;
    /* Lifted FMOV.S FR14,@-R15 */
    b0_t86 = cpu->r[15];
    b0_t87 = b0_t86 - 0x00000008u;
    sh4_check_align8(cpu, b0_t87);
    b0_t88 = cpu->fr[14];
    sh4_write32(cpu, b0_t87, b0_t88);
    b0_t89 = cpu->fr[15];
    b0_t90 = b0_t87 + 0x00000004u;
    sh4_write32(cpu, b0_t90, b0_t89);
    cpu->r[15] = b0_t87;
    /* Lifted FMOV.S FR15,@-R15 */
    b0_t91 = cpu->r[15];
    b0_t92 = b0_t91 - 0x00000008u;
    sh4_check_align8(cpu, b0_t92);
    b0_t93 = cpu->xf[14];
    sh4_write32(cpu, b0_t92, b0_t93);
    b0_t94 = cpu->xf[15];
    b0_t95 = b0_t92 + 0x00000004u;
    sh4_write32(cpu, b0_t95, b0_t94);
    cpu->r[15] = b0_t92;
    /* Lifted STS.L PR,@-R15 */
    b0_t96 = cpu->r[15];
    b0_t97 = b0_t96 - 0x00000004u;
    b0_t98 = cpu->pr;
    sh4_write32(cpu, b0_t97, b0_t98);
    cpu->r[15] = b0_t97;
    /* Lifted ADD #-40,R15 */
    b0_t99 = cpu->r[15];
    b0_t100 = b0_t99 + 0xFFFFFFD8u;
    cpu->r[15] = b0_t100;
    /* Lifted MOV R4,R12 */
    b0_t101 = cpu->r[4];
    cpu->r[12] = b0_t101;
    /* Lifted MOV R5,R13 */
    b0_t102 = cpu->r[5];
    cpu->r[13] = b0_t102;
    /* Lifted MOV R6,R11 */
    b0_t103 = cpu->r[6];
    cpu->r[11] = b0_t103;
    /* Lifted EXTS.B R7,R7 */
    b0_t104 = cpu->r[7];
    b0_t105 = ((b0_t104 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b0_t105;
    /* Lifted MOV.L R7,@(36,R15) */
    b0_t106 = cpu->r[15];
    b0_t107 = b0_t106 + 0x00000024u;
    b0_t108 = cpu->r[7];
    sh4_write32(cpu, b0_t107, b0_t108);
    /* Lifted MOV R6,R1 */
    b0_t109 = cpu->r[6];
    cpu->r[1] = b0_t109;
    /* Lifted ADD #4,R1 */
    b0_t110 = cpu->r[1];
    b0_t111 = b0_t110 + 0x00000004u;
    cpu->r[1] = b0_t111;
    /* Lifted FMOV.S @R1,FR5 */
    b0_t112 = cpu->r[1];
    sh4_check_align8(cpu, b0_t112);
    b0_t113 = sh4_read32(cpu, b0_t112);
    b0_t114 = b0_t112 + 0x00000004u;
    b0_t115 = sh4_read32(cpu, b0_t114);
    cpu->xf[4] = b0_t113;
    cpu->xf[5] = b0_t115;
    /* Lifted MOV.L @(488,PC),R1  ! 0x8C010758 */
    b0_t116 = sh4_read32(cpu, 0x8C010758u);
    cpu->r[1] = b0_t116;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010572u;
    b0_t117 = cpu->r[1];
    /* Lifted FMOV.S @R6,FR4 */
    b0_t118 = cpu->r[6];
    sh4_check_align8(cpu, b0_t118);
    b0_t119 = sh4_read32(cpu, b0_t118);
    b0_t120 = b0_t118 + 0x00000004u;
    b0_t121 = sh4_read32(cpu, b0_t120);
    cpu->fr[4] = b0_t119;
    cpu->fr[5] = b0_t121;
    sh4_call(cpu, b0_t117);
    sh4_check_return(cpu, 0x8C010572u);
    goto L_8C010572;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010542u, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010572: fntest_mark(0x8C010572u);
    sh4_check_fpu_enabled(cpu, 0x8C010572u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000005u);
    /* Lifted FMOV FR0,FR15 */
    b1_t0 = cpu->fr[0];
    cpu->fr[15] = b1_t0;
    /* Lifted MOV.L @(484,PC),R1  ! 0x8C01075C */
    b1_t1 = sh4_read32(cpu, 0x8C01075Cu);
    cpu->r[1] = b1_t1;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01057Au;
    b1_t2 = cpu->r[1];
    /* Lifted FMOV FR0,FR4 */
    b1_t3 = cpu->fr[0];
    cpu->fr[4] = b1_t3;
    sh4_call(cpu, b1_t2);
    sh4_check_return(cpu, 0x8C01057Au);
    goto L_8C01057A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000006u);
    /* Lifted FMOV FR0,FR15 */
    b1_t4 = cpu->fr[0];
    b1_t5 = cpu->fr[1];
    cpu->xf[14] = b1_t4;
    cpu->xf[15] = b1_t5;
    /* Lifted MOV.L @(484,PC),R1  ! 0x8C01075C */
    b1_t6 = sh4_read32(cpu, 0x8C01075Cu);
    cpu->r[1] = b1_t6;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01057Au;
    b1_t7 = cpu->r[1];
    /* Lifted FMOV FR0,FR4 */
    b1_t8 = cpu->fr[0];
    b1_t9 = cpu->fr[1];
    cpu->fr[4] = b1_t8;
    cpu->fr[5] = b1_t9;
    sh4_call(cpu, b1_t7);
    sh4_check_return(cpu, 0x8C01057Au);
    goto L_8C01057A;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C010572u, 0x0000FF0Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01057A: fntest_mark(0x8C01057Au);
    sh4_check_fpu_enabled(cpu, 0x8C01057Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    /* Lifted MOVA @(484,PC),R0  ! 0x8C010760 */
    cpu->r[0] = 0x8C010760u;
    /* Lifted FMOV.S @R0,FR1 */
    b2_t0 = cpu->r[0];
    b2_t1 = sh4_read32(cpu, b2_t0);
    cpu->fr[1] = b2_t1;
    /* Lifted FCMP/GT FR0,FR1 */
    b2_t2 = cpu->fr[1];
    b2_t3 = cpu->fr[0];
    b2_t4 = sh4_fcmp_gt_s(cpu, b2_t2, b2_t3);
    cpu->sr_t = b2_t4;
    /* Lifted BF */
    b2_t5 = cpu->sr_t;
    b2_t6 = !(b2_t5);
    if (b2_t6) goto L_8C010586;
    goto L_8C010582;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000009u);
    /* Lifted MOVA @(484,PC),R0  ! 0x8C010760 */
    cpu->r[0] = 0x8C010760u;
    /* Lifted FMOV.S @R0,FR1 */
    b2_t7 = cpu->r[0];
    sh4_check_align8(cpu, b2_t7);
    b2_t8 = sh4_read32(cpu, b2_t7);
    b2_t9 = b2_t7 + 0x00000004u;
    b2_t10 = sh4_read32(cpu, b2_t9);
    cpu->xf[0] = b2_t8;
    cpu->xf[1] = b2_t10;
    /* Lifted FCMP/GT FR0,FR1 */
    b2_t11 = cpu->fr[1];
    b2_t12 = cpu->fr[0];
    b2_t13 = sh4_fcmp_gt_s(cpu, b2_t11, b2_t12);
    cpu->sr_t = b2_t13;
    /* Lifted BF */
    b2_t14 = cpu->sr_t;
    b2_t15 = !(b2_t14);
    if (b2_t15) goto L_8C010586;
    goto L_8C010582;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Au);
    /* Lifted MOVA @(484,PC),R0  ! 0x8C010760 */
    cpu->r[0] = 0x8C010760u;
    /* Lifted FMOV.S @R0,FR1 */
    b2_t16 = cpu->r[0];
    b2_t17 = sh4_read32(cpu, b2_t16);
    cpu->fr[1] = b2_t17;
    /* Lifted FCMP/GT FR0,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C01057Eu, 0x0000F105u, "FCMP/GT FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01057Au, 0x0000C779u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010586: fntest_mark(0x8C010586u);
    sh4_check_fpu_enabled(cpu, 0x8C010586u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    /* Lifted FMOV.S @R12,FR2 */
    b3_t0 = cpu->r[12];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->fr[2] = b3_t1;
    /* Lifted FMOV.S @R13,FR1 */
    b3_t2 = cpu->r[13];
    b3_t3 = sh4_read32(cpu, b3_t2);
    cpu->fr[1] = b3_t3;
    /* Lifted FCMP/GT FR2,FR1 */
    b3_t4 = cpu->fr[1];
    b3_t5 = cpu->fr[2];
    b3_t6 = sh4_fcmp_gt_s(cpu, b3_t4, b3_t5);
    cpu->sr_t = b3_t6;
    /* Lifted BF */
    b3_t7 = cpu->sr_t;
    b3_t8 = !(b3_t7);
    if (b3_t8) goto L_8C010592;
    goto L_8C01058E;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted FMOV.S @R12,FR2 */
    b3_t9 = cpu->r[12];
    sh4_check_align8(cpu, b3_t9);
    b3_t10 = sh4_read32(cpu, b3_t9);
    b3_t11 = b3_t9 + 0x00000004u;
    b3_t12 = sh4_read32(cpu, b3_t11);
    cpu->fr[2] = b3_t10;
    cpu->fr[3] = b3_t12;
    /* Lifted FMOV.S @R13,FR1 */
    b3_t13 = cpu->r[13];
    sh4_check_align8(cpu, b3_t13);
    b3_t14 = sh4_read32(cpu, b3_t13);
    b3_t15 = b3_t13 + 0x00000004u;
    b3_t16 = sh4_read32(cpu, b3_t15);
    cpu->xf[0] = b3_t14;
    cpu->xf[1] = b3_t16;
    /* Lifted FCMP/GT FR2,FR1 */
    b3_t17 = cpu->fr[1];
    b3_t18 = cpu->fr[2];
    b3_t19 = sh4_fcmp_gt_s(cpu, b3_t17, b3_t18);
    cpu->sr_t = b3_t19;
    /* Lifted BF */
    b3_t20 = cpu->sr_t;
    b3_t21 = !(b3_t20);
    if (b3_t21) goto L_8C010592;
    goto L_8C01058E;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted FMOV.S @R12,FR2 */
    b3_t22 = cpu->r[12];
    b3_t23 = sh4_read32(cpu, b3_t22);
    cpu->fr[2] = b3_t23;
    /* Lifted FMOV.S @R13,FR1 */
    b3_t24 = cpu->r[13];
    b3_t25 = sh4_read32(cpu, b3_t24);
    cpu->fr[1] = b3_t25;
    /* Lifted FCMP/GT FR2,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C01058Au, 0x0000F125u, "FCMP/GT FR2,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010586u, 0x0000F2C8u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010582: fntest_mark(0x8C010582u);
    /* Lifted BRA 0x8C01070E */
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    goto L_8C01070E;
L_8C010592: fntest_mark(0x8C010592u);
    sh4_check_fpu_enabled(cpu, 0x8C010592u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000010u);
    /* Lifted FMOV.S @R11,FR13 */
    b5_t0 = cpu->r[11];
    b5_t1 = sh4_read32(cpu, b5_t0);
    cpu->fr[13] = b5_t1;
    /* Lifted FCMP/GT FR13,FR1 */
    b5_t2 = cpu->fr[1];
    b5_t3 = cpu->fr[13];
    b5_t4 = sh4_fcmp_gt_s(cpu, b5_t2, b5_t3);
    cpu->sr_t = b5_t4;
    /* Lifted FMOV FR13,FR3 */
    b5_t5 = cpu->fr[13];
    cpu->fr[3] = b5_t5;
    /* Lifted BT */
    b5_t6 = cpu->sr_t;
    if (b5_t6) goto L_8C01059C;
    goto L_8C01059A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000011u);
    /* Lifted FMOV.S @R11,FR13 */
    b5_t7 = cpu->r[11];
    sh4_check_align8(cpu, b5_t7);
    b5_t8 = sh4_read32(cpu, b5_t7);
    b5_t9 = b5_t7 + 0x00000004u;
    b5_t10 = sh4_read32(cpu, b5_t9);
    cpu->xf[12] = b5_t8;
    cpu->xf[13] = b5_t10;
    /* Lifted FCMP/GT FR13,FR1 */
    b5_t11 = cpu->fr[1];
    b5_t12 = cpu->fr[13];
    b5_t13 = sh4_fcmp_gt_s(cpu, b5_t11, b5_t12);
    cpu->sr_t = b5_t13;
    /* Lifted FMOV FR13,FR3 */
    b5_t14 = cpu->xf[12];
    b5_t15 = cpu->xf[13];
    cpu->xf[2] = b5_t14;
    cpu->xf[3] = b5_t15;
    /* Lifted BT */
    b5_t16 = cpu->sr_t;
    if (b5_t16) goto L_8C01059C;
    goto L_8C01059A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000012u);
    /* Lifted FMOV.S @R11,FR13 */
    b5_t17 = cpu->r[11];
    b5_t18 = sh4_read32(cpu, b5_t17);
    cpu->fr[13] = b5_t18;
    /* Lifted FCMP/GT FR13,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010594u, 0x0000F1D5u, "FCMP/GT FR13,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000013u);
    sh4_fpu_mode_stop(cpu, 0x8C010592u, 0x0000FDB8u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01058E: fntest_mark(0x8C01058Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01058Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000014u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000015u);
    /* Lifted BRA 0x8C01073E */
    /* Lifted FMOV.S @R11,FR13 */
    b6_t0 = cpu->r[11];
    b6_t1 = sh4_read32(cpu, b6_t0);
    cpu->fr[13] = b6_t1;
    goto L_8C01073E;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000016u);
    /* Lifted BRA 0x8C01073E */
    /* Lifted FMOV.S @R11,FR13 */
    b6_t2 = cpu->r[11];
    sh4_check_align8(cpu, b6_t2);
    b6_t3 = sh4_read32(cpu, b6_t2);
    b6_t4 = b6_t2 + 0x00000004u;
    b6_t5 = sh4_read32(cpu, b6_t4);
    cpu->xf[12] = b6_t3;
    cpu->xf[13] = b6_t5;
    goto L_8C01073E;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000017u);
    sh4_fpu_mode_stop(cpu, 0x8C01058Eu, 0x0000A0D6u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01070E: fntest_mark(0x8C01070Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01070Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000018u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000019u);
    /* Lifted MOV.L R0,@(20,R15) */
    b7_t0 = cpu->r[15];
    b7_t1 = b7_t0 + 0x00000014u;
    b7_t2 = cpu->r[0];
    sh4_write32(cpu, b7_t1, b7_t2);
    /* Lifted MOV.L @(20,R15),R0 */
    b7_t3 = cpu->r[15];
    b7_t4 = b7_t3 + 0x00000014u;
    b7_t5 = sh4_read32(cpu, b7_t4);
    cpu->r[0] = b7_t5;
    /* Lifted ADD #40,R15 */
    b7_t6 = cpu->r[15];
    b7_t7 = b7_t6 + 0x00000028u;
    cpu->r[15] = b7_t7;
    /* Lifted LDS.L @R15+,PR */
    b7_t8 = cpu->r[15];
    b7_t9 = sh4_read32(cpu, b7_t8);
    cpu->pr = b7_t9;
    b7_t10 = b7_t8 + 0x00000004u;
    cpu->r[15] = b7_t10;
    /* Lifted FMOV.S @R15+,FR15 */
    b7_t11 = cpu->r[15];
    b7_t12 = sh4_read32(cpu, b7_t11);
    cpu->fr[15] = b7_t12;
    b7_t13 = b7_t11 + 0x00000004u;
    cpu->r[15] = b7_t13;
    /* Lifted FMOV.S @R15+,FR14 */
    b7_t14 = cpu->r[15];
    b7_t15 = sh4_read32(cpu, b7_t14);
    cpu->fr[14] = b7_t15;
    b7_t16 = b7_t14 + 0x00000004u;
    cpu->r[15] = b7_t16;
    /* Lifted FMOV.S @R15+,FR13 */
    b7_t17 = cpu->r[15];
    b7_t18 = sh4_read32(cpu, b7_t17);
    cpu->fr[13] = b7_t18;
    b7_t19 = b7_t17 + 0x00000004u;
    cpu->r[15] = b7_t19;
    /* Lifted FMOV.S @R15+,FR12 */
    b7_t20 = cpu->r[15];
    b7_t21 = sh4_read32(cpu, b7_t20);
    cpu->fr[12] = b7_t21;
    b7_t22 = b7_t20 + 0x00000004u;
    cpu->r[15] = b7_t22;
    /* Lifted MOV.L @R15+,R14 */
    b7_t23 = cpu->r[15];
    b7_t24 = sh4_read32(cpu, b7_t23);
    cpu->r[14] = b7_t24;
    b7_t25 = b7_t23 + 0x00000004u;
    cpu->r[15] = b7_t25;
    /* Lifted MOV.L @R15+,R13 */
    b7_t26 = cpu->r[15];
    b7_t27 = sh4_read32(cpu, b7_t26);
    cpu->r[13] = b7_t27;
    b7_t28 = b7_t26 + 0x00000004u;
    cpu->r[15] = b7_t28;
    /* Lifted MOV.L @R15+,R12 */
    b7_t29 = cpu->r[15];
    b7_t30 = sh4_read32(cpu, b7_t29);
    cpu->r[12] = b7_t30;
    b7_t31 = b7_t29 + 0x00000004u;
    cpu->r[15] = b7_t31;
    /* Lifted MOV.L @R15+,R11 */
    b7_t32 = cpu->r[15];
    b7_t33 = sh4_read32(cpu, b7_t32);
    cpu->r[11] = b7_t33;
    b7_t34 = b7_t32 + 0x00000004u;
    cpu->r[15] = b7_t34;
    /* Lifted MOV.L @R15+,R10 */
    b7_t35 = cpu->r[15];
    b7_t36 = sh4_read32(cpu, b7_t35);
    cpu->r[10] = b7_t36;
    b7_t37 = b7_t35 + 0x00000004u;
    cpu->r[15] = b7_t37;
    /* Lifted MOV.L @R15+,R9 */
    b7_t38 = cpu->r[15];
    b7_t39 = sh4_read32(cpu, b7_t38);
    cpu->r[9] = b7_t39;
    b7_t40 = b7_t38 + 0x00000004u;
    cpu->r[15] = b7_t40;
    /* Lifted RTS */
    b7_t41 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b7_t42 = cpu->r[15];
    b7_t43 = sh4_read32(cpu, b7_t42);
    cpu->r[8] = b7_t43;
    b7_t44 = b7_t42 + 0x00000004u;
    cpu->r[15] = b7_t44;
    cpu->pc = b7_t41;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00001Au);
    /* Lifted MOV.L R0,@(20,R15) */
    b7_t45 = cpu->r[15];
    b7_t46 = b7_t45 + 0x00000014u;
    b7_t47 = cpu->r[0];
    sh4_write32(cpu, b7_t46, b7_t47);
    /* Lifted MOV.L @(20,R15),R0 */
    b7_t48 = cpu->r[15];
    b7_t49 = b7_t48 + 0x00000014u;
    b7_t50 = sh4_read32(cpu, b7_t49);
    cpu->r[0] = b7_t50;
    /* Lifted ADD #40,R15 */
    b7_t51 = cpu->r[15];
    b7_t52 = b7_t51 + 0x00000028u;
    cpu->r[15] = b7_t52;
    /* Lifted LDS.L @R15+,PR */
    b7_t53 = cpu->r[15];
    b7_t54 = sh4_read32(cpu, b7_t53);
    cpu->pr = b7_t54;
    b7_t55 = b7_t53 + 0x00000004u;
    cpu->r[15] = b7_t55;
    /* Lifted FMOV.S @R15+,FR15 */
    b7_t56 = cpu->r[15];
    sh4_check_align8(cpu, b7_t56);
    b7_t57 = sh4_read32(cpu, b7_t56);
    b7_t58 = b7_t56 + 0x00000004u;
    b7_t59 = sh4_read32(cpu, b7_t58);
    cpu->xf[14] = b7_t57;
    cpu->xf[15] = b7_t59;
    b7_t60 = b7_t56 + 0x00000008u;
    cpu->r[15] = b7_t60;
    /* Lifted FMOV.S @R15+,FR14 */
    b7_t61 = cpu->r[15];
    sh4_check_align8(cpu, b7_t61);
    b7_t62 = sh4_read32(cpu, b7_t61);
    b7_t63 = b7_t61 + 0x00000004u;
    b7_t64 = sh4_read32(cpu, b7_t63);
    cpu->fr[14] = b7_t62;
    cpu->fr[15] = b7_t64;
    b7_t65 = b7_t61 + 0x00000008u;
    cpu->r[15] = b7_t65;
    /* Lifted FMOV.S @R15+,FR13 */
    b7_t66 = cpu->r[15];
    sh4_check_align8(cpu, b7_t66);
    b7_t67 = sh4_read32(cpu, b7_t66);
    b7_t68 = b7_t66 + 0x00000004u;
    b7_t69 = sh4_read32(cpu, b7_t68);
    cpu->xf[12] = b7_t67;
    cpu->xf[13] = b7_t69;
    b7_t70 = b7_t66 + 0x00000008u;
    cpu->r[15] = b7_t70;
    /* Lifted FMOV.S @R15+,FR12 */
    b7_t71 = cpu->r[15];
    sh4_check_align8(cpu, b7_t71);
    b7_t72 = sh4_read32(cpu, b7_t71);
    b7_t73 = b7_t71 + 0x00000004u;
    b7_t74 = sh4_read32(cpu, b7_t73);
    cpu->fr[12] = b7_t72;
    cpu->fr[13] = b7_t74;
    b7_t75 = b7_t71 + 0x00000008u;
    cpu->r[15] = b7_t75;
    /* Lifted MOV.L @R15+,R14 */
    b7_t76 = cpu->r[15];
    b7_t77 = sh4_read32(cpu, b7_t76);
    cpu->r[14] = b7_t77;
    b7_t78 = b7_t76 + 0x00000004u;
    cpu->r[15] = b7_t78;
    /* Lifted MOV.L @R15+,R13 */
    b7_t79 = cpu->r[15];
    b7_t80 = sh4_read32(cpu, b7_t79);
    cpu->r[13] = b7_t80;
    b7_t81 = b7_t79 + 0x00000004u;
    cpu->r[15] = b7_t81;
    /* Lifted MOV.L @R15+,R12 */
    b7_t82 = cpu->r[15];
    b7_t83 = sh4_read32(cpu, b7_t82);
    cpu->r[12] = b7_t83;
    b7_t84 = b7_t82 + 0x00000004u;
    cpu->r[15] = b7_t84;
    /* Lifted MOV.L @R15+,R11 */
    b7_t85 = cpu->r[15];
    b7_t86 = sh4_read32(cpu, b7_t85);
    cpu->r[11] = b7_t86;
    b7_t87 = b7_t85 + 0x00000004u;
    cpu->r[15] = b7_t87;
    /* Lifted MOV.L @R15+,R10 */
    b7_t88 = cpu->r[15];
    b7_t89 = sh4_read32(cpu, b7_t88);
    cpu->r[10] = b7_t89;
    b7_t90 = b7_t88 + 0x00000004u;
    cpu->r[15] = b7_t90;
    /* Lifted MOV.L @R15+,R9 */
    b7_t91 = cpu->r[15];
    b7_t92 = sh4_read32(cpu, b7_t91);
    cpu->r[9] = b7_t92;
    b7_t93 = b7_t91 + 0x00000004u;
    cpu->r[15] = b7_t93;
    /* Lifted RTS */
    b7_t94 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b7_t95 = cpu->r[15];
    b7_t96 = sh4_read32(cpu, b7_t95);
    cpu->r[8] = b7_t96;
    b7_t97 = b7_t95 + 0x00000004u;
    cpu->r[15] = b7_t97;
    cpu->pc = b7_t94;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01070Eu, 0x00001F05u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01059C: fntest_mark(0x8C01059Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01059Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00001Cu);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00001Du);
    /* Lifted FCMP/GT FR1,FR2 */
    b8_t0 = cpu->fr[2];
    b8_t1 = cpu->fr[1];
    b8_t2 = sh4_fcmp_gt_s(cpu, b8_t0, b8_t1);
    cpu->sr_t = b8_t2;
    /* Lifted BF */
    b8_t3 = cpu->sr_t;
    b8_t4 = !(b8_t3);
    if (b8_t4) goto L_8C0105A2;
    goto L_8C0105A0;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00001Eu);
    /* Lifted FCMP/GT FR1,FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C01059Cu, 0x0000F215u, "FCMP/GT FR1,FR2: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Fu);
    sh4_fpu_mode_stop(cpu, 0x8C01059Cu, 0x0000F215u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01059A: fntest_mark(0x8C01059Au);
    sh4_check_fpu_enabled(cpu, 0x8C01059Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000020u);
    /* Lifted FMOV FR1,FR3 */
    b9_t0 = cpu->fr[1];
    cpu->fr[3] = b9_t0;
    /* Lifted FCMP/GT FR1,FR2 */
    b9_t1 = cpu->fr[2];
    b9_t2 = cpu->fr[1];
    b9_t3 = sh4_fcmp_gt_s(cpu, b9_t1, b9_t2);
    cpu->sr_t = b9_t3;
    /* Lifted BF */
    b9_t4 = cpu->sr_t;
    b9_t5 = !(b9_t4);
    if (b9_t5) goto L_8C0105A2;
    goto L_8C0105A0;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000021u);
    /* Lifted FMOV FR1,FR3 */
    b9_t6 = cpu->xf[0];
    b9_t7 = cpu->xf[1];
    cpu->xf[2] = b9_t6;
    cpu->xf[3] = b9_t7;
    /* Lifted FCMP/GT FR1,FR2 */
    b9_t8 = cpu->fr[2];
    b9_t9 = cpu->fr[1];
    b9_t10 = sh4_fcmp_gt_s(cpu, b9_t8, b9_t9);
    cpu->sr_t = b9_t10;
    /* Lifted BF */
    b9_t11 = cpu->sr_t;
    b9_t12 = !(b9_t11);
    if (b9_t12) goto L_8C0105A2;
    goto L_8C0105A0;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000022u);
    /* Lifted FMOV FR1,FR3 */
    b9_t13 = cpu->fr[1];
    cpu->fr[3] = b9_t13;
    /* Lifted FCMP/GT FR1,FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C01059Cu, 0x0000F215u, "FCMP/GT FR1,FR2: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000023u);
    sh4_fpu_mode_stop(cpu, 0x8C01059Au, 0x0000F31Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01073E: fntest_mark(0x8C01073Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01073Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000024u);
    /* Lifted FCMP/GT FR13,FR2 */
    b10_t0 = cpu->fr[2];
    b10_t1 = cpu->fr[13];
    b10_t2 = sh4_fcmp_gt_s(cpu, b10_t0, b10_t1);
    cpu->sr_t = b10_t2;
    /* Lifted FMOV FR13,FR3 */
    b10_t3 = cpu->fr[13];
    cpu->fr[3] = b10_t3;
    /* Lifted BT */
    b10_t4 = cpu->sr_t;
    if (b10_t4) goto L_8C010746;
    goto L_8C010744;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000025u);
    /* Lifted FCMP/GT FR13,FR2 */
    b10_t5 = cpu->fr[2];
    b10_t6 = cpu->fr[13];
    b10_t7 = sh4_fcmp_gt_s(cpu, b10_t5, b10_t6);
    cpu->sr_t = b10_t7;
    /* Lifted FMOV FR13,FR3 */
    b10_t8 = cpu->xf[12];
    b10_t9 = cpu->xf[13];
    cpu->xf[2] = b10_t8;
    cpu->xf[3] = b10_t9;
    /* Lifted BT */
    b10_t10 = cpu->sr_t;
    if (b10_t10) goto L_8C010746;
    goto L_8C010744;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000026u);
    /* Lifted FCMP/GT FR13,FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C01073Eu, 0x0000F2D5u, "FCMP/GT FR13,FR2: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000027u);
    sh4_fpu_mode_stop(cpu, 0x8C01073Eu, 0x0000F2D5u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105A2: fntest_mark(0x8C0105A2u);
    sh4_check_fpu_enabled(cpu, 0x8C0105A2u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000028u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000029u);
    /* Lifted FCMP/GT FR1,FR13 */
    b11_t0 = cpu->fr[13];
    b11_t1 = cpu->fr[1];
    b11_t2 = sh4_fcmp_gt_s(cpu, b11_t0, b11_t1);
    cpu->sr_t = b11_t2;
    /* Lifted BT */
    b11_t3 = cpu->sr_t;
    if (b11_t3) goto L_8C0105A8;
    goto L_8C0105A6;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00002Au);
    /* Lifted FCMP/GT FR1,FR13 */
    sh4_fpu_mode_stop(cpu, 0x8C0105A2u, 0x0000FD15u, "FCMP/GT FR1,FR13: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00002Bu);
    sh4_fpu_mode_stop(cpu, 0x8C0105A2u, 0x0000FD15u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105A0: fntest_mark(0x8C0105A0u);
    sh4_check_fpu_enabled(cpu, 0x8C0105A0u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00002Cu);
    /* Lifted FMOV FR2,FR1 */
    b12_t0 = cpu->fr[2];
    cpu->fr[1] = b12_t0;
    /* Lifted FCMP/GT FR1,FR13 */
    b12_t1 = cpu->fr[13];
    b12_t2 = cpu->fr[1];
    b12_t3 = sh4_fcmp_gt_s(cpu, b12_t1, b12_t2);
    cpu->sr_t = b12_t3;
    /* Lifted BT */
    b12_t4 = cpu->sr_t;
    if (b12_t4) goto L_8C0105A8;
    goto L_8C0105A6;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00002Du);
    /* Lifted FMOV FR2,FR1 */
    b12_t5 = cpu->fr[2];
    b12_t6 = cpu->fr[3];
    cpu->xf[0] = b12_t5;
    cpu->xf[1] = b12_t6;
    /* Lifted FCMP/GT FR1,FR13 */
    b12_t7 = cpu->fr[13];
    b12_t8 = cpu->fr[1];
    b12_t9 = sh4_fcmp_gt_s(cpu, b12_t7, b12_t8);
    cpu->sr_t = b12_t9;
    /* Lifted BT */
    b12_t10 = cpu->sr_t;
    if (b12_t10) goto L_8C0105A8;
    goto L_8C0105A6;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00002Eu);
    /* Lifted FMOV FR2,FR1 */
    b12_t11 = cpu->fr[2];
    cpu->fr[1] = b12_t11;
    /* Lifted FCMP/GT FR1,FR13 */
    sh4_fpu_mode_stop(cpu, 0x8C0105A2u, 0x0000FD15u, "FCMP/GT FR1,FR13: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00002Fu);
    sh4_fpu_mode_stop(cpu, 0x8C0105A0u, 0x0000F12Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010746: fntest_mark(0x8C010746u);
    sh4_check_fpu_enabled(cpu, 0x8C010746u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000030u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000031u);
    /* Lifted BRA 0x8C0105A4 */
    /* Lifted FCMP/GT FR1,FR13 */
    b13_t0 = cpu->fr[13];
    b13_t1 = cpu->fr[1];
    b13_t2 = sh4_fcmp_gt_s(cpu, b13_t0, b13_t1);
    cpu->sr_t = b13_t2;
    goto L_8C0105A4;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000032u);
    /* Lifted BRA 0x8C0105A4 */
    /* Lifted FCMP/GT FR1,FR13 */
    sh4_fpu_mode_stop(cpu, 0x8C010748u, 0x0000FD15u, "FCMP/GT FR1,FR13: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    goto L_8C0105A4;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000033u);
    sh4_fpu_mode_stop(cpu, 0x8C010746u, 0x0000AF2Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010744: fntest_mark(0x8C010744u);
    sh4_check_fpu_enabled(cpu, 0x8C010744u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000034u);
    /* Lifted FMOV FR2,FR3 */
    b14_t0 = cpu->fr[2];
    cpu->fr[3] = b14_t0;
    /* Lifted BRA 0x8C0105A4 */
    /* Lifted FCMP/GT FR1,FR13 */
    b14_t1 = cpu->fr[13];
    b14_t2 = cpu->fr[1];
    b14_t3 = sh4_fcmp_gt_s(cpu, b14_t1, b14_t2);
    cpu->sr_t = b14_t3;
    goto L_8C0105A4;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000035u);
    /* Lifted FMOV FR2,FR3 */
    b14_t4 = cpu->fr[2];
    b14_t5 = cpu->fr[3];
    cpu->xf[2] = b14_t4;
    cpu->xf[3] = b14_t5;
    /* Lifted BRA 0x8C0105A4 */
    /* Lifted FCMP/GT FR1,FR13 */
    b14_t6 = cpu->fr[13];
    b14_t7 = cpu->fr[1];
    b14_t8 = sh4_fcmp_gt_s(cpu, b14_t6, b14_t7);
    cpu->sr_t = b14_t8;
    goto L_8C0105A4;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000036u);
    /* Lifted FMOV FR2,FR3 */
    b14_t9 = cpu->fr[2];
    cpu->fr[3] = b14_t9;
    /* Lifted BRA 0x8C0105A4 */
    /* Lifted FCMP/GT FR1,FR13 */
    sh4_fpu_mode_stop(cpu, 0x8C010748u, 0x0000FD15u, "FCMP/GT FR1,FR13: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    goto L_8C0105A4;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000037u);
    sh4_fpu_mode_stop(cpu, 0x8C010744u, 0x0000F32Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105A8: fntest_mark(0x8C0105A8u);
    sh4_check_fpu_enabled(cpu, 0x8C0105A8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000038u);
    /* Lifted MOV R12,R1 */
    b15_t0 = cpu->r[12];
    cpu->r[1] = b15_t0;
    /* Lifted ADD #4,R1 */
    b15_t1 = cpu->r[1];
    b15_t2 = b15_t1 + 0x00000004u;
    cpu->r[1] = b15_t2;
    /* Lifted FMOV.S @R1,FR12 */
    b15_t3 = cpu->r[1];
    b15_t4 = sh4_read32(cpu, b15_t3);
    cpu->fr[12] = b15_t4;
    /* Lifted MOV R13,R1 */
    b15_t5 = cpu->r[13];
    cpu->r[1] = b15_t5;
    /* Lifted ADD #4,R1 */
    b15_t6 = cpu->r[1];
    b15_t7 = b15_t6 + 0x00000004u;
    cpu->r[1] = b15_t7;
    /* Lifted FMOV.S @R1,FR1 */
    b15_t8 = cpu->r[1];
    b15_t9 = sh4_read32(cpu, b15_t8);
    cpu->fr[1] = b15_t9;
    /* Lifted FCMP/GT FR12,FR1 */
    b15_t10 = cpu->fr[1];
    b15_t11 = cpu->fr[12];
    b15_t12 = sh4_fcmp_gt_s(cpu, b15_t10, b15_t11);
    cpu->sr_t = b15_t12;
    /* Lifted BF */
    b15_t13 = cpu->sr_t;
    b15_t14 = !(b15_t13);
    if (b15_t14) goto L_8C0105BC;
    goto L_8C0105B8;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000039u);
    /* Lifted MOV R12,R1 */
    b15_t15 = cpu->r[12];
    cpu->r[1] = b15_t15;
    /* Lifted ADD #4,R1 */
    b15_t16 = cpu->r[1];
    b15_t17 = b15_t16 + 0x00000004u;
    cpu->r[1] = b15_t17;
    /* Lifted FMOV.S @R1,FR12 */
    b15_t18 = cpu->r[1];
    sh4_check_align8(cpu, b15_t18);
    b15_t19 = sh4_read32(cpu, b15_t18);
    b15_t20 = b15_t18 + 0x00000004u;
    b15_t21 = sh4_read32(cpu, b15_t20);
    cpu->fr[12] = b15_t19;
    cpu->fr[13] = b15_t21;
    /* Lifted MOV R13,R1 */
    b15_t22 = cpu->r[13];
    cpu->r[1] = b15_t22;
    /* Lifted ADD #4,R1 */
    b15_t23 = cpu->r[1];
    b15_t24 = b15_t23 + 0x00000004u;
    cpu->r[1] = b15_t24;
    /* Lifted FMOV.S @R1,FR1 */
    b15_t25 = cpu->r[1];
    sh4_check_align8(cpu, b15_t25);
    b15_t26 = sh4_read32(cpu, b15_t25);
    b15_t27 = b15_t25 + 0x00000004u;
    b15_t28 = sh4_read32(cpu, b15_t27);
    cpu->xf[0] = b15_t26;
    cpu->xf[1] = b15_t28;
    /* Lifted FCMP/GT FR12,FR1 */
    b15_t29 = cpu->fr[1];
    b15_t30 = cpu->fr[12];
    b15_t31 = sh4_fcmp_gt_s(cpu, b15_t29, b15_t30);
    cpu->sr_t = b15_t31;
    /* Lifted BF */
    b15_t32 = cpu->sr_t;
    b15_t33 = !(b15_t32);
    if (b15_t33) goto L_8C0105BC;
    goto L_8C0105B8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00003Au);
    /* Lifted MOV R12,R1 */
    b15_t34 = cpu->r[12];
    cpu->r[1] = b15_t34;
    /* Lifted ADD #4,R1 */
    b15_t35 = cpu->r[1];
    b15_t36 = b15_t35 + 0x00000004u;
    cpu->r[1] = b15_t36;
    /* Lifted FMOV.S @R1,FR12 */
    b15_t37 = cpu->r[1];
    b15_t38 = sh4_read32(cpu, b15_t37);
    cpu->fr[12] = b15_t38;
    /* Lifted MOV R13,R1 */
    b15_t39 = cpu->r[13];
    cpu->r[1] = b15_t39;
    /* Lifted ADD #4,R1 */
    b15_t40 = cpu->r[1];
    b15_t41 = b15_t40 + 0x00000004u;
    cpu->r[1] = b15_t41;
    /* Lifted FMOV.S @R1,FR1 */
    b15_t42 = cpu->r[1];
    b15_t43 = sh4_read32(cpu, b15_t42);
    cpu->fr[1] = b15_t43;
    /* Lifted FCMP/GT FR12,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0105B4u, 0x0000F1C5u, "FCMP/GT FR12,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00003Bu);
    sh4_fpu_mode_stop(cpu, 0x8C0105A8u, 0x000061C3u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105A6: fntest_mark(0x8C0105A6u);
    sh4_check_fpu_enabled(cpu, 0x8C0105A6u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00003Cu);
    /* Lifted FMOV FR1,FR13 */
    b16_t0 = cpu->fr[1];
    cpu->fr[13] = b16_t0;
    /* Lifted MOV R12,R1 */
    b16_t1 = cpu->r[12];
    cpu->r[1] = b16_t1;
    /* Lifted ADD #4,R1 */
    b16_t2 = cpu->r[1];
    b16_t3 = b16_t2 + 0x00000004u;
    cpu->r[1] = b16_t3;
    /* Lifted FMOV.S @R1,FR12 */
    b16_t4 = cpu->r[1];
    b16_t5 = sh4_read32(cpu, b16_t4);
    cpu->fr[12] = b16_t5;
    /* Lifted MOV R13,R1 */
    b16_t6 = cpu->r[13];
    cpu->r[1] = b16_t6;
    /* Lifted ADD #4,R1 */
    b16_t7 = cpu->r[1];
    b16_t8 = b16_t7 + 0x00000004u;
    cpu->r[1] = b16_t8;
    /* Lifted FMOV.S @R1,FR1 */
    b16_t9 = cpu->r[1];
    b16_t10 = sh4_read32(cpu, b16_t9);
    cpu->fr[1] = b16_t10;
    /* Lifted FCMP/GT FR12,FR1 */
    b16_t11 = cpu->fr[1];
    b16_t12 = cpu->fr[12];
    b16_t13 = sh4_fcmp_gt_s(cpu, b16_t11, b16_t12);
    cpu->sr_t = b16_t13;
    /* Lifted BF */
    b16_t14 = cpu->sr_t;
    b16_t15 = !(b16_t14);
    if (b16_t15) goto L_8C0105BC;
    goto L_8C0105B8;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00003Du);
    /* Lifted FMOV FR1,FR13 */
    b16_t16 = cpu->xf[0];
    b16_t17 = cpu->xf[1];
    cpu->xf[12] = b16_t16;
    cpu->xf[13] = b16_t17;
    /* Lifted MOV R12,R1 */
    b16_t18 = cpu->r[12];
    cpu->r[1] = b16_t18;
    /* Lifted ADD #4,R1 */
    b16_t19 = cpu->r[1];
    b16_t20 = b16_t19 + 0x00000004u;
    cpu->r[1] = b16_t20;
    /* Lifted FMOV.S @R1,FR12 */
    b16_t21 = cpu->r[1];
    sh4_check_align8(cpu, b16_t21);
    b16_t22 = sh4_read32(cpu, b16_t21);
    b16_t23 = b16_t21 + 0x00000004u;
    b16_t24 = sh4_read32(cpu, b16_t23);
    cpu->fr[12] = b16_t22;
    cpu->fr[13] = b16_t24;
    /* Lifted MOV R13,R1 */
    b16_t25 = cpu->r[13];
    cpu->r[1] = b16_t25;
    /* Lifted ADD #4,R1 */
    b16_t26 = cpu->r[1];
    b16_t27 = b16_t26 + 0x00000004u;
    cpu->r[1] = b16_t27;
    /* Lifted FMOV.S @R1,FR1 */
    b16_t28 = cpu->r[1];
    sh4_check_align8(cpu, b16_t28);
    b16_t29 = sh4_read32(cpu, b16_t28);
    b16_t30 = b16_t28 + 0x00000004u;
    b16_t31 = sh4_read32(cpu, b16_t30);
    cpu->xf[0] = b16_t29;
    cpu->xf[1] = b16_t31;
    /* Lifted FCMP/GT FR12,FR1 */
    b16_t32 = cpu->fr[1];
    b16_t33 = cpu->fr[12];
    b16_t34 = sh4_fcmp_gt_s(cpu, b16_t32, b16_t33);
    cpu->sr_t = b16_t34;
    /* Lifted BF */
    b16_t35 = cpu->sr_t;
    b16_t36 = !(b16_t35);
    if (b16_t36) goto L_8C0105BC;
    goto L_8C0105B8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00003Eu);
    /* Lifted FMOV FR1,FR13 */
    b16_t37 = cpu->fr[1];
    cpu->fr[13] = b16_t37;
    /* Lifted MOV R12,R1 */
    b16_t38 = cpu->r[12];
    cpu->r[1] = b16_t38;
    /* Lifted ADD #4,R1 */
    b16_t39 = cpu->r[1];
    b16_t40 = b16_t39 + 0x00000004u;
    cpu->r[1] = b16_t40;
    /* Lifted FMOV.S @R1,FR12 */
    b16_t41 = cpu->r[1];
    b16_t42 = sh4_read32(cpu, b16_t41);
    cpu->fr[12] = b16_t42;
    /* Lifted MOV R13,R1 */
    b16_t43 = cpu->r[13];
    cpu->r[1] = b16_t43;
    /* Lifted ADD #4,R1 */
    b16_t44 = cpu->r[1];
    b16_t45 = b16_t44 + 0x00000004u;
    cpu->r[1] = b16_t45;
    /* Lifted FMOV.S @R1,FR1 */
    b16_t46 = cpu->r[1];
    b16_t47 = sh4_read32(cpu, b16_t46);
    cpu->fr[1] = b16_t47;
    /* Lifted FCMP/GT FR12,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0105B4u, 0x0000F1C5u, "FCMP/GT FR12,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00003Fu);
    sh4_fpu_mode_stop(cpu, 0x8C0105A6u, 0x0000FD1Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105A4: fntest_mark(0x8C0105A4u);
    /* Lifted BT */
    b17_t0 = cpu->sr_t;
    if (b17_t0) goto L_8C0105A8;
    goto L_8C0105A6;
L_8C0105BC: fntest_mark(0x8C0105BCu);
    sh4_check_fpu_enabled(cpu, 0x8C0105BCu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000040u);
    /* Lifted MOV R11,R1 */
    b18_t0 = cpu->r[11];
    cpu->r[1] = b18_t0;
    /* Lifted ADD #4,R1 */
    b18_t1 = cpu->r[1];
    b18_t2 = b18_t1 + 0x00000004u;
    cpu->r[1] = b18_t2;
    /* Lifted FMOV.S @R1,FR14 */
    b18_t3 = cpu->r[1];
    b18_t4 = sh4_read32(cpu, b18_t3);
    cpu->fr[14] = b18_t4;
    /* Lifted FCMP/GT FR14,FR1 */
    b18_t5 = cpu->fr[1];
    b18_t6 = cpu->fr[14];
    b18_t7 = sh4_fcmp_gt_s(cpu, b18_t5, b18_t6);
    cpu->sr_t = b18_t7;
    /* Lifted BF */
    b18_t8 = cpu->sr_t;
    b18_t9 = !(b18_t8);
    if (b18_t9) goto L_8C0105CA;
    goto L_8C0105C6;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000041u);
    /* Lifted MOV R11,R1 */
    b18_t10 = cpu->r[11];
    cpu->r[1] = b18_t10;
    /* Lifted ADD #4,R1 */
    b18_t11 = cpu->r[1];
    b18_t12 = b18_t11 + 0x00000004u;
    cpu->r[1] = b18_t12;
    /* Lifted FMOV.S @R1,FR14 */
    b18_t13 = cpu->r[1];
    sh4_check_align8(cpu, b18_t13);
    b18_t14 = sh4_read32(cpu, b18_t13);
    b18_t15 = b18_t13 + 0x00000004u;
    b18_t16 = sh4_read32(cpu, b18_t15);
    cpu->fr[14] = b18_t14;
    cpu->fr[15] = b18_t16;
    /* Lifted FCMP/GT FR14,FR1 */
    b18_t17 = cpu->fr[1];
    b18_t18 = cpu->fr[14];
    b18_t19 = sh4_fcmp_gt_s(cpu, b18_t17, b18_t18);
    cpu->sr_t = b18_t19;
    /* Lifted BF */
    b18_t20 = cpu->sr_t;
    b18_t21 = !(b18_t20);
    if (b18_t21) goto L_8C0105CA;
    goto L_8C0105C6;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000042u);
    /* Lifted MOV R11,R1 */
    b18_t22 = cpu->r[11];
    cpu->r[1] = b18_t22;
    /* Lifted ADD #4,R1 */
    b18_t23 = cpu->r[1];
    b18_t24 = b18_t23 + 0x00000004u;
    cpu->r[1] = b18_t24;
    /* Lifted FMOV.S @R1,FR14 */
    b18_t25 = cpu->r[1];
    b18_t26 = sh4_read32(cpu, b18_t25);
    cpu->fr[14] = b18_t26;
    /* Lifted FCMP/GT FR14,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0105C2u, 0x0000F1E5u, "FCMP/GT FR14,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000043u);
    sh4_fpu_mode_stop(cpu, 0x8C0105BCu, 0x000061B3u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105B8: fntest_mark(0x8C0105B8u);
    /* Lifted BRA 0x8C010732 */
    /* Lifted MOV R11,R1 */
    b19_t0 = cpu->r[11];
    cpu->r[1] = b19_t0;
    goto L_8C010732;
L_8C0105CA: fntest_mark(0x8C0105CAu);
    sh4_check_fpu_enabled(cpu, 0x8C0105CAu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000044u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000045u);
    /* Lifted FCMP/GT FR1,FR12 */
    b20_t0 = cpu->fr[12];
    b20_t1 = cpu->fr[1];
    b20_t2 = sh4_fcmp_gt_s(cpu, b20_t0, b20_t1);
    cpu->sr_t = b20_t2;
    /* Lifted BF */
    b20_t3 = cpu->sr_t;
    b20_t4 = !(b20_t3);
    if (b20_t4) goto L_8C01064C;
    goto L_8C0105CE;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000046u);
    /* Lifted FCMP/GT FR1,FR12 */
    sh4_fpu_mode_stop(cpu, 0x8C0105CAu, 0x0000FC15u, "FCMP/GT FR1,FR12: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000047u);
    sh4_fpu_mode_stop(cpu, 0x8C0105CAu, 0x0000FC15u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105C6: fntest_mark(0x8C0105C6u);
    sh4_check_fpu_enabled(cpu, 0x8C0105C6u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000048u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000049u);
    /* Lifted BRA 0x8C01074A */
    /* Lifted FCMP/GT FR1,FR12 */
    b21_t0 = cpu->fr[12];
    b21_t1 = cpu->fr[1];
    b21_t2 = sh4_fcmp_gt_s(cpu, b21_t0, b21_t1);
    cpu->sr_t = b21_t2;
    goto L_8C01074A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00004Au);
    /* Lifted BRA 0x8C01074A */
    /* Lifted FCMP/GT FR1,FR12 */
    sh4_fpu_mode_stop(cpu, 0x8C0105C8u, 0x0000FC15u, "FCMP/GT FR1,FR12: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    goto L_8C01074A;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00004Bu);
    sh4_fpu_mode_stop(cpu, 0x8C0105C6u, 0x0000A0C0u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010732: fntest_mark(0x8C010732u);
    sh4_check_fpu_enabled(cpu, 0x8C010732u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00004Cu);
    /* Lifted ADD #4,R1 */
    b22_t0 = cpu->r[1];
    b22_t1 = b22_t0 + 0x00000004u;
    cpu->r[1] = b22_t1;
    /* Lifted FMOV.S @R1,FR14 */
    b22_t2 = cpu->r[1];
    b22_t3 = sh4_read32(cpu, b22_t2);
    cpu->fr[14] = b22_t3;
    /* Lifted FCMP/GT FR14,FR12 */
    b22_t4 = cpu->fr[12];
    b22_t5 = cpu->fr[14];
    b22_t6 = sh4_fcmp_gt_s(cpu, b22_t4, b22_t5);
    cpu->sr_t = b22_t6;
    /* Lifted BF */
    b22_t7 = cpu->sr_t;
    b22_t8 = !(b22_t7);
    if (b22_t8) goto L_8C01064E;
    goto L_8C01073A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00004Du);
    /* Lifted ADD #4,R1 */
    b22_t9 = cpu->r[1];
    b22_t10 = b22_t9 + 0x00000004u;
    cpu->r[1] = b22_t10;
    /* Lifted FMOV.S @R1,FR14 */
    b22_t11 = cpu->r[1];
    sh4_check_align8(cpu, b22_t11);
    b22_t12 = sh4_read32(cpu, b22_t11);
    b22_t13 = b22_t11 + 0x00000004u;
    b22_t14 = sh4_read32(cpu, b22_t13);
    cpu->fr[14] = b22_t12;
    cpu->fr[15] = b22_t14;
    /* Lifted FCMP/GT FR14,FR12 */
    b22_t15 = cpu->fr[12];
    b22_t16 = cpu->fr[14];
    b22_t17 = sh4_fcmp_gt_s(cpu, b22_t15, b22_t16);
    cpu->sr_t = b22_t17;
    /* Lifted BF */
    b22_t18 = cpu->sr_t;
    b22_t19 = !(b22_t18);
    if (b22_t19) goto L_8C01064E;
    goto L_8C01073A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00004Eu);
    /* Lifted ADD #4,R1 */
    b22_t20 = cpu->r[1];
    b22_t21 = b22_t20 + 0x00000004u;
    cpu->r[1] = b22_t21;
    /* Lifted FMOV.S @R1,FR14 */
    b22_t22 = cpu->r[1];
    b22_t23 = sh4_read32(cpu, b22_t22);
    cpu->fr[14] = b22_t23;
    /* Lifted FCMP/GT FR14,FR12 */
    b22_t24 = sh4_fcmp_gt_d(cpu, 0x0000000Cu, 0x0000000Eu);
    cpu->sr_t = b22_t24;
    /* Lifted BF */
    b22_t25 = cpu->sr_t;
    b22_t26 = !(b22_t25);
    if (b22_t26) goto L_8C01064E;
    goto L_8C01073A;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00004Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010732u, 0x00007104u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01064C: fntest_mark(0x8C01064Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01064Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000050u);
    /* Lifted FMOV FR1,FR12 */
    b23_t0 = cpu->fr[1];
    cpu->fr[12] = b23_t0;
    /* Lifted BRA 0x8C0105D6 */
    /* Lifted FCMP/GT FR1,FR14 */
    b23_t1 = cpu->fr[14];
    b23_t2 = cpu->fr[1];
    b23_t3 = sh4_fcmp_gt_s(cpu, b23_t1, b23_t2);
    cpu->sr_t = b23_t3;
    goto L_8C0105D6;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000051u);
    /* Lifted FMOV FR1,FR12 */
    b23_t4 = cpu->xf[0];
    b23_t5 = cpu->xf[1];
    cpu->fr[12] = b23_t4;
    cpu->fr[13] = b23_t5;
    /* Lifted BRA 0x8C0105D6 */
    /* Lifted FCMP/GT FR1,FR14 */
    b23_t6 = cpu->fr[14];
    b23_t7 = cpu->fr[1];
    b23_t8 = sh4_fcmp_gt_s(cpu, b23_t6, b23_t7);
    cpu->sr_t = b23_t8;
    goto L_8C0105D6;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000052u);
    /* Lifted FMOV FR1,FR12 */
    b23_t9 = cpu->fr[1];
    cpu->fr[12] = b23_t9;
    /* Lifted BRA 0x8C0105D6 */
    /* Lifted FCMP/GT FR1,FR14 */
    sh4_fpu_mode_stop(cpu, 0x8C010650u, 0x0000FE15u, "FCMP/GT FR1,FR14: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    goto L_8C0105D6;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000053u);
    sh4_fpu_mode_stop(cpu, 0x8C01064Cu, 0x0000FC1Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105CE: fntest_mark(0x8C0105CEu);
    sh4_check_fpu_enabled(cpu, 0x8C0105CEu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000054u);
    /* Lifted FMOV FR1,FR2 */
    b24_t0 = cpu->fr[1];
    cpu->fr[2] = b24_t0;
    /* Lifted FMOV FR12,FR1 */
    b24_t1 = cpu->fr[12];
    cpu->fr[1] = b24_t1;
    /* Lifted FMOV FR2,FR12 */
    b24_t2 = cpu->fr[2];
    cpu->fr[12] = b24_t2;
    /* Lifted FCMP/GT FR1,FR14 */
    b24_t3 = cpu->fr[14];
    b24_t4 = cpu->fr[1];
    b24_t5 = sh4_fcmp_gt_s(cpu, b24_t3, b24_t4);
    cpu->sr_t = b24_t5;
    /* Lifted BT */
    b24_t6 = cpu->sr_t;
    if (b24_t6) goto L_8C0105DA;
    goto L_8C0105D8;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000055u);
    /* Lifted FMOV FR1,FR2 */
    b24_t7 = cpu->xf[0];
    b24_t8 = cpu->xf[1];
    cpu->fr[2] = b24_t7;
    cpu->fr[3] = b24_t8;
    /* Lifted FMOV FR12,FR1 */
    b24_t9 = cpu->fr[12];
    b24_t10 = cpu->fr[13];
    cpu->xf[0] = b24_t9;
    cpu->xf[1] = b24_t10;
    /* Lifted FMOV FR2,FR12 */
    b24_t11 = cpu->fr[2];
    b24_t12 = cpu->fr[3];
    cpu->fr[12] = b24_t11;
    cpu->fr[13] = b24_t12;
    /* Lifted FCMP/GT FR1,FR14 */
    b24_t13 = cpu->fr[14];
    b24_t14 = cpu->fr[1];
    b24_t15 = sh4_fcmp_gt_s(cpu, b24_t13, b24_t14);
    cpu->sr_t = b24_t15;
    /* Lifted BT */
    b24_t16 = cpu->sr_t;
    if (b24_t16) goto L_8C0105DA;
    goto L_8C0105D8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000056u);
    /* Lifted FMOV FR1,FR2 */
    b24_t17 = cpu->fr[1];
    cpu->fr[2] = b24_t17;
    /* Lifted FMOV FR12,FR1 */
    b24_t18 = cpu->fr[12];
    cpu->fr[1] = b24_t18;
    /* Lifted FMOV FR2,FR12 */
    b24_t19 = cpu->fr[2];
    cpu->fr[12] = b24_t19;
    /* Lifted FCMP/GT FR1,FR14 */
    sh4_fpu_mode_stop(cpu, 0x8C0105D4u, 0x0000FE15u, "FCMP/GT FR1,FR14: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000057u);
    sh4_fpu_mode_stop(cpu, 0x8C0105CEu, 0x0000F21Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01074A: fntest_mark(0x8C01074Au);
    /* Lifted BF */
    b25_t0 = cpu->sr_t;
    b25_t1 = !(b25_t0);
    if (b25_t1) goto L_8C010750;
    goto L_8C01074C;
L_8C01064E: fntest_mark(0x8C01064Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01064Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000058u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000059u);
    /* Lifted BRA 0x8C0105D6 */
    /* Lifted FCMP/GT FR1,FR14 */
    b26_t0 = cpu->fr[14];
    b26_t1 = cpu->fr[1];
    b26_t2 = sh4_fcmp_gt_s(cpu, b26_t0, b26_t1);
    cpu->sr_t = b26_t2;
    goto L_8C0105D6;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00005Au);
    /* Lifted BRA 0x8C0105D6 */
    /* Lifted FCMP/GT FR1,FR14 */
    sh4_fpu_mode_stop(cpu, 0x8C010650u, 0x0000FE15u, "FCMP/GT FR1,FR14: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    goto L_8C0105D6;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00005Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01064Eu, 0x0000AFC2u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01073A: fntest_mark(0x8C01073Au);
    sh4_check_fpu_enabled(cpu, 0x8C01073Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00005Cu);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00005Du);
    /* Lifted BRA 0x8C0105D4 */
    /* Lifted FMOV FR14,FR12 */
    b27_t0 = cpu->fr[14];
    cpu->fr[12] = b27_t0;
    goto L_8C0105D4;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00005Eu);
    /* Lifted BRA 0x8C0105D4 */
    /* Lifted FMOV FR14,FR12 */
    b27_t1 = cpu->fr[14];
    b27_t2 = cpu->fr[15];
    cpu->fr[12] = b27_t1;
    cpu->fr[13] = b27_t2;
    goto L_8C0105D4;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00005Fu);
    sh4_fpu_mode_stop(cpu, 0x8C01073Au, 0x0000AF4Bu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105D6: fntest_mark(0x8C0105D6u);
    /* Lifted BT */
    b28_t0 = cpu->sr_t;
    if (b28_t0) goto L_8C0105DA;
    goto L_8C0105D8;
L_8C0105DA: fntest_mark(0x8C0105DAu);
    sh4_check_fpu_enabled(cpu, 0x8C0105DAu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000060u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000061u);
    /* Lifted FTRC FR3,FPUL */
    b29_t0 = cpu->fr[3];
    b29_t1 = sh4_ftrc_s(cpu, b29_t0);
    cpu->fpul = b29_t1;
    /* Lifted STS FPUL,R4 */
    b29_t2 = cpu->fpul;
    cpu->r[4] = b29_t2;
    /* Lifted MOV.L @(388,PC),R8  ! 0x8C010764 */
    b29_t3 = sh4_read32(cpu, 0x8C010764u);
    cpu->r[8] = b29_t3;
    /* Lifted MOV #47,R6 */
    cpu->r[6] = 0x0000002Fu;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C0105E8u;
    b29_t4 = cpu->r[8];
    /* Lifted ADD #-1,R4 */
    b29_t5 = cpu->r[4];
    b29_t6 = b29_t5 + 0xFFFFFFFFu;
    cpu->r[4] = b29_t6;
    sh4_call(cpu, b29_t4);
    sh4_check_return(cpu, 0x8C0105E8u);
    goto L_8C0105E8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000062u);
    /* Lifted FTRC FR3,FPUL */
    sh4_fpu_mode_stop(cpu, 0x8C0105DAu, 0x0000F33Du, "FTRC FR3,FPUL: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000063u);
    sh4_fpu_mode_stop(cpu, 0x8C0105DAu, 0x0000F33Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105D8: fntest_mark(0x8C0105D8u);
    sh4_check_fpu_enabled(cpu, 0x8C0105D8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000064u);
    /* Lifted FMOV FR1,FR14 */
    b30_t0 = cpu->fr[1];
    cpu->fr[14] = b30_t0;
    /* Lifted FTRC FR3,FPUL */
    b30_t1 = cpu->fr[3];
    b30_t2 = sh4_ftrc_s(cpu, b30_t1);
    cpu->fpul = b30_t2;
    /* Lifted STS FPUL,R4 */
    b30_t3 = cpu->fpul;
    cpu->r[4] = b30_t3;
    /* Lifted MOV.L @(388,PC),R8  ! 0x8C010764 */
    b30_t4 = sh4_read32(cpu, 0x8C010764u);
    cpu->r[8] = b30_t4;
    /* Lifted MOV #47,R6 */
    cpu->r[6] = 0x0000002Fu;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C0105E8u;
    b30_t5 = cpu->r[8];
    /* Lifted ADD #-1,R4 */
    b30_t6 = cpu->r[4];
    b30_t7 = b30_t6 + 0xFFFFFFFFu;
    cpu->r[4] = b30_t7;
    sh4_call(cpu, b30_t5);
    sh4_check_return(cpu, 0x8C0105E8u);
    goto L_8C0105E8;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000065u);
    /* Lifted FMOV FR1,FR14 */
    b30_t8 = cpu->xf[0];
    b30_t9 = cpu->xf[1];
    cpu->fr[14] = b30_t8;
    cpu->fr[15] = b30_t9;
    /* Lifted FTRC FR3,FPUL */
    b30_t10 = cpu->fr[3];
    b30_t11 = sh4_ftrc_s(cpu, b30_t10);
    cpu->fpul = b30_t11;
    /* Lifted STS FPUL,R4 */
    b30_t12 = cpu->fpul;
    cpu->r[4] = b30_t12;
    /* Lifted MOV.L @(388,PC),R8  ! 0x8C010764 */
    b30_t13 = sh4_read32(cpu, 0x8C010764u);
    cpu->r[8] = b30_t13;
    /* Lifted MOV #47,R6 */
    cpu->r[6] = 0x0000002Fu;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C0105E8u;
    b30_t14 = cpu->r[8];
    /* Lifted ADD #-1,R4 */
    b30_t15 = cpu->r[4];
    b30_t16 = b30_t15 + 0xFFFFFFFFu;
    cpu->r[4] = b30_t16;
    sh4_call(cpu, b30_t14);
    sh4_check_return(cpu, 0x8C0105E8u);
    goto L_8C0105E8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000066u);
    /* Lifted FMOV FR1,FR14 */
    b30_t17 = cpu->fr[1];
    cpu->fr[14] = b30_t17;
    /* Lifted FTRC FR3,FPUL */
    sh4_fpu_mode_stop(cpu, 0x8C0105DAu, 0x0000F33Du, "FTRC FR3,FPUL: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000067u);
    sh4_fpu_mode_stop(cpu, 0x8C0105D8u, 0x0000FE1Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010750: fntest_mark(0x8C010750u);
    sh4_check_fpu_enabled(cpu, 0x8C010750u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000068u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000069u);
    /* Lifted FMOV FR14,FR12 */
    b31_t0 = cpu->fr[14];
    cpu->fr[12] = b31_t0;
    /* Lifted BRA 0x8C0105DA */
    /* Lifted FMOV FR1,FR14 */
    b31_t1 = cpu->fr[1];
    cpu->fr[14] = b31_t1;
    goto L_8C0105DA;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00006Au);
    /* Lifted FMOV FR14,FR12 */
    b31_t2 = cpu->fr[14];
    b31_t3 = cpu->fr[15];
    cpu->fr[12] = b31_t2;
    cpu->fr[13] = b31_t3;
    /* Lifted BRA 0x8C0105DA */
    /* Lifted FMOV FR1,FR14 */
    b31_t4 = cpu->xf[0];
    b31_t5 = cpu->xf[1];
    cpu->fr[14] = b31_t4;
    cpu->fr[15] = b31_t5;
    goto L_8C0105DA;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00006Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010750u, 0x0000FCECu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01074C: fntest_mark(0x8C01074Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01074Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00006Cu);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00006Du);
    /* Lifted BRA 0x8C0105CE */
    /* Lifted FMOV FR14,FR1 */
    b32_t0 = cpu->fr[14];
    cpu->fr[1] = b32_t0;
    goto L_8C0105CE;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00006Eu);
    /* Lifted BRA 0x8C0105CE */
    /* Lifted FMOV FR14,FR1 */
    b32_t1 = cpu->fr[14];
    b32_t2 = cpu->fr[15];
    cpu->xf[0] = b32_t1;
    cpu->xf[1] = b32_t2;
    goto L_8C0105CE;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00006Fu);
    sh4_fpu_mode_stop(cpu, 0x8C01074Cu, 0x0000AF3Fu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105D4: fntest_mark(0x8C0105D4u);
    sh4_check_fpu_enabled(cpu, 0x8C0105D4u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000070u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000071u);
    /* Lifted FCMP/GT FR1,FR14 */
    b33_t0 = cpu->fr[14];
    b33_t1 = cpu->fr[1];
    b33_t2 = sh4_fcmp_gt_s(cpu, b33_t0, b33_t1);
    cpu->sr_t = b33_t2;
    /* Lifted BT */
    b33_t3 = cpu->sr_t;
    if (b33_t3) goto L_8C0105DA;
    goto L_8C0105D8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000072u);
    /* Lifted FCMP/GT FR1,FR14 */
    sh4_fpu_mode_stop(cpu, 0x8C0105D4u, 0x0000FE15u, "FCMP/GT FR1,FR14: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000073u);
    sh4_fpu_mode_stop(cpu, 0x8C0105D4u, 0x0000FE15u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105E8: fntest_mark(0x8C0105E8u);
    sh4_check_fpu_enabled(cpu, 0x8C0105E8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000074u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000075u);
    /* Lifted MOV.L R0,@(16,R15) */
    b34_t0 = cpu->r[15];
    b34_t1 = b34_t0 + 0x00000010u;
    b34_t2 = cpu->r[0];
    sh4_write32(cpu, b34_t1, b34_t2);
    /* Lifted FTRC FR13,FPUL */
    b34_t3 = cpu->fr[13];
    b34_t4 = sh4_ftrc_s(cpu, b34_t3);
    cpu->fpul = b34_t4;
    /* Lifted STS FPUL,R4 */
    b34_t5 = cpu->fpul;
    cpu->r[4] = b34_t5;
    /* Lifted MOV #47,R6 */
    cpu->r[6] = 0x0000002Fu;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C0105F6u;
    b34_t6 = cpu->r[8];
    /* Lifted ADD #1,R4 */
    b34_t7 = cpu->r[4];
    b34_t8 = b34_t7 + 0x00000001u;
    cpu->r[4] = b34_t8;
    sh4_call(cpu, b34_t6);
    sh4_check_return(cpu, 0x8C0105F6u);
    goto L_8C0105F6;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000076u);
    /* Lifted MOV.L R0,@(16,R15) */
    b34_t9 = cpu->r[15];
    b34_t10 = b34_t9 + 0x00000010u;
    b34_t11 = cpu->r[0];
    sh4_write32(cpu, b34_t10, b34_t11);
    /* Lifted FTRC FR13,FPUL */
    sh4_fpu_mode_stop(cpu, 0x8C0105EAu, 0x0000FD3Du, "FTRC FR13,FPUL: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000077u);
    sh4_fpu_mode_stop(cpu, 0x8C0105E8u, 0x00001F04u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0105F6: fntest_mark(0x8C0105F6u);
    sh4_check_fpu_enabled(cpu, 0x8C0105F6u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000078u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000079u);
    /* Lifted MOV R0,R14 */
    b35_t0 = cpu->r[0];
    cpu->r[14] = b35_t0;
    /* Lifted FTRC FR12,FPUL */
    b35_t1 = cpu->fr[12];
    b35_t2 = sh4_ftrc_s(cpu, b35_t1);
    cpu->fpul = b35_t2;
    /* Lifted STS FPUL,R4 */
    b35_t3 = cpu->fpul;
    cpu->r[4] = b35_t3;
    /* Lifted MOV #23,R6 */
    cpu->r[6] = 0x00000017u;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C010604u;
    b35_t4 = cpu->r[8];
    /* Lifted ADD #-1,R4 */
    b35_t5 = cpu->r[4];
    b35_t6 = b35_t5 + 0xFFFFFFFFu;
    cpu->r[4] = b35_t6;
    sh4_call(cpu, b35_t4);
    sh4_check_return(cpu, 0x8C010604u);
    goto L_8C010604;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00007Au);
    /* Lifted MOV R0,R14 */
    b35_t7 = cpu->r[0];
    cpu->r[14] = b35_t7;
    /* Lifted FTRC FR12,FPUL */
    b35_t8 = sh4_ftrc_d(cpu, 0x0000000Cu);
    cpu->fpul = b35_t8;
    /* Lifted STS FPUL,R4 */
    b35_t9 = cpu->fpul;
    cpu->r[4] = b35_t9;
    /* Lifted MOV #23,R6 */
    cpu->r[6] = 0x00000017u;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C010604u;
    b35_t10 = cpu->r[8];
    /* Lifted ADD #-1,R4 */
    b35_t11 = cpu->r[4];
    b35_t12 = b35_t11 + 0xFFFFFFFFu;
    cpu->r[4] = b35_t12;
    sh4_call(cpu, b35_t10);
    sh4_check_return(cpu, 0x8C010604u);
    goto L_8C010604;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00007Bu);
    sh4_fpu_mode_stop(cpu, 0x8C0105F6u, 0x00006E03u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010604: fntest_mark(0x8C010604u);
    sh4_check_fpu_enabled(cpu, 0x8C010604u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00007Cu);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00007Du);
    /* Lifted MOV.L R0,@(4,R15) */
    b36_t0 = cpu->r[15];
    b36_t1 = b36_t0 + 0x00000004u;
    b36_t2 = cpu->r[0];
    sh4_write32(cpu, b36_t1, b36_t2);
    /* Lifted FTRC FR14,FPUL */
    b36_t3 = cpu->fr[14];
    b36_t4 = sh4_ftrc_s(cpu, b36_t3);
    cpu->fpul = b36_t4;
    /* Lifted STS FPUL,R4 */
    b36_t5 = cpu->fpul;
    cpu->r[4] = b36_t5;
    /* Lifted MOV #23,R6 */
    cpu->r[6] = 0x00000017u;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C010612u;
    b36_t6 = cpu->r[8];
    /* Lifted ADD #1,R4 */
    b36_t7 = cpu->r[4];
    b36_t8 = b36_t7 + 0x00000001u;
    cpu->r[4] = b36_t8;
    sh4_call(cpu, b36_t6);
    sh4_check_return(cpu, 0x8C010612u);
    goto L_8C010612;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00007Eu);
    /* Lifted MOV.L R0,@(4,R15) */
    b36_t9 = cpu->r[15];
    b36_t10 = b36_t9 + 0x00000004u;
    b36_t11 = cpu->r[0];
    sh4_write32(cpu, b36_t10, b36_t11);
    /* Lifted FTRC FR14,FPUL */
    b36_t12 = sh4_ftrc_d(cpu, 0x0000000Eu);
    cpu->fpul = b36_t12;
    /* Lifted STS FPUL,R4 */
    b36_t13 = cpu->fpul;
    cpu->r[4] = b36_t13;
    /* Lifted MOV #23,R6 */
    cpu->r[6] = 0x00000017u;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted JSR @R8 */
    cpu->pr = 0x8C010612u;
    b36_t14 = cpu->r[8];
    /* Lifted ADD #1,R4 */
    b36_t15 = cpu->r[4];
    b36_t16 = b36_t15 + 0x00000001u;
    cpu->r[4] = b36_t16;
    sh4_call(cpu, b36_t14);
    sh4_check_return(cpu, 0x8C010612u);
    goto L_8C010612;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00007Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010604u, 0x00001F01u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010612: fntest_mark(0x8C010612u);
    /* Lifted MOV.L R0,@(32,R15) */
    b37_t0 = cpu->r[15];
    b37_t1 = b37_t0 + 0x00000020u;
    b37_t2 = cpu->r[0];
    sh4_write32(cpu, b37_t1, b37_t2);
    /* Lifted MOV.L @(4,R15),R1 */
    b37_t3 = cpu->r[15];
    b37_t4 = b37_t3 + 0x00000004u;
    b37_t5 = sh4_read32(cpu, b37_t4);
    cpu->r[1] = b37_t5;
    /* Lifted CMP/GT */
    b37_t6 = cpu->r[1];
    b37_t7 = cpu->r[0];
    b37_t8 = ((int32_t)b37_t6 > (int32_t)b37_t7);
    cpu->sr_t = b37_t8;
    /* Lifted BF */
    b37_t9 = cpu->sr_t;
    b37_t10 = !(b37_t9);
    if (b37_t10) goto L_8C01061E;
    goto L_8C01061A;
L_8C01061E: fntest_mark(0x8C01061Eu);
    /* Lifted MOV #48,R1 */
    cpu->r[1] = 0x00000030u;
    /* Lifted MOV.L @(4,R15),R2 */
    b38_t0 = cpu->r[15];
    b38_t1 = b38_t0 + 0x00000004u;
    b38_t2 = sh4_read32(cpu, b38_t1);
    cpu->r[2] = b38_t2;
    /* Lifted MUL.L R1,R2 */
    b38_t3 = cpu->r[2];
    b38_t4 = cpu->r[1];
    b38_t5 = (uint32_t)((uint64_t)b38_t3 * b38_t4);
    cpu->macl = b38_t5;
    /* Lifted STS MACL,R1 */
    b38_t6 = cpu->macl;
    cpu->r[1] = b38_t6;
    /* Lifted MOV.L @(320,PC),R2  ! 0x8C010768 */
    b38_t7 = sh4_read32(cpu, 0x8C010768u);
    cpu->r[2] = b38_t7;
    /* Lifted ADD */
    b38_t8 = cpu->r[2];
    b38_t9 = cpu->r[1];
    b38_t10 = b38_t8 + b38_t9;
    cpu->r[2] = b38_t10;
    /* Lifted MOV.L R2,@(12,R15) */
    b38_t11 = cpu->r[15];
    b38_t12 = b38_t11 + 0x0000000Cu;
    b38_t13 = cpu->r[2];
    sh4_write32(cpu, b38_t12, b38_t13);
    /* Lifted MOV.L @(16,R15),R3 */
    b38_t14 = cpu->r[15];
    b38_t15 = b38_t14 + 0x00000010u;
    b38_t16 = sh4_read32(cpu, b38_t15);
    cpu->r[3] = b38_t16;
    /* Lifted ADD */
    b38_t17 = cpu->r[1];
    b38_t18 = cpu->r[3];
    b38_t19 = b38_t17 + b38_t18;
    cpu->r[1] = b38_t19;
    /* Lifted SHLL2 R1 */
    b38_t20 = cpu->r[1];
    b38_t21 = (uint32_t)(b38_t20 << 2u);
    cpu->r[1] = b38_t21;
    /* Lifted MOV.L @(312,PC),R2  ! 0x8C01076C */
    b38_t22 = sh4_read32(cpu, 0x8C01076Cu);
    cpu->r[2] = b38_t22;
    /* Lifted ADD */
    b38_t23 = cpu->r[1];
    b38_t24 = cpu->r[2];
    b38_t25 = b38_t23 + b38_t24;
    cpu->r[1] = b38_t25;
    /* Lifted MOV.L R1,@(8,R15) */
    b38_t26 = cpu->r[15];
    b38_t27 = b38_t26 + 0x00000008u;
    b38_t28 = cpu->r[1];
    sh4_write32(cpu, b38_t27, b38_t28);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV.L R0,@(20,R15) */
    b38_t29 = cpu->r[15];
    b38_t30 = b38_t29 + 0x00000014u;
    b38_t31 = cpu->r[0];
    sh4_write32(cpu, b38_t30, b38_t31);
    /* Lifted MOV.L @(280,PC),R9  ! 0x8C010758 */
    b38_t32 = sh4_read32(cpu, 0x8C010758u);
    cpu->r[9] = b38_t32;
    /* Lifted MOV R12,R1 */
    b38_t33 = cpu->r[12];
    cpu->r[1] = b38_t33;
    /* Lifted ADD #8,R1 */
    b38_t34 = cpu->r[1];
    b38_t35 = b38_t34 + 0x00000008u;
    cpu->r[1] = b38_t35;
    /* Lifted MOV.L R1,@(24,R15) */
    b38_t36 = cpu->r[15];
    b38_t37 = b38_t36 + 0x00000018u;
    b38_t38 = cpu->r[1];
    sh4_write32(cpu, b38_t37, b38_t38);
    /* Lifted MOV R13,R3 */
    b38_t39 = cpu->r[13];
    cpu->r[3] = b38_t39;
    /* Lifted ADD #8,R3 */
    b38_t40 = cpu->r[3];
    b38_t41 = b38_t40 + 0x00000008u;
    cpu->r[3] = b38_t41;
    /* Lifted BRA 0x8C0106F6 */
    /* Lifted MOV.L R3,@(28,R15) */
    b38_t42 = cpu->r[15];
    b38_t43 = b38_t42 + 0x0000001Cu;
    b38_t44 = cpu->r[3];
    sh4_write32(cpu, b38_t43, b38_t44);
    goto L_8C0106F6;
L_8C01061A: fntest_mark(0x8C01061Au);
    /* Lifted BRA 0x8C01072E */
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    goto L_8C01072E;
L_8C0106F6: fntest_mark(0x8C0106F6u);
    /* Lifted MOV.L @(16,R15),R2 */
    b40_t0 = cpu->r[15];
    b40_t1 = b40_t0 + 0x00000010u;
    b40_t2 = sh4_read32(cpu, b40_t1);
    cpu->r[2] = b40_t2;
    /* Lifted CMP/GT */
    b40_t3 = cpu->r[2];
    b40_t4 = cpu->r[14];
    b40_t5 = ((int32_t)b40_t3 > (int32_t)b40_t4);
    cpu->sr_t = b40_t5;
    /* Lifted MOV.L @(8,R15),R10 */
    b40_t6 = cpu->r[15];
    b40_t7 = b40_t6 + 0x00000008u;
    b40_t8 = sh4_read32(cpu, b40_t7);
    cpu->r[10] = b40_t8;
    /* Lifted BT/S 0x8C0106D8 */
    b40_t9 = cpu->sr_t;
    /* Lifted MOV R2,R8 */
    b40_t10 = cpu->r[2];
    cpu->r[8] = b40_t10;
    if (b40_t9) goto L_8C0106D8;
    goto L_8C010700;
L_8C01072E: fntest_mark(0x8C01072Eu);
    /* Lifted BRA 0x8C010710 */
    /* Lifted MOV.L R0,@(20,R15) */
    b41_t0 = cpu->r[15];
    b41_t1 = b41_t0 + 0x00000014u;
    b41_t2 = cpu->r[0];
    sh4_write32(cpu, b41_t1, b41_t2);
    goto L_8C010710;
L_8C0106D8: fntest_mark(0x8C0106D8u);
    /* Lifted MOV.L @(4,R15),R1 */
    b42_t0 = cpu->r[15];
    b42_t1 = b42_t0 + 0x00000004u;
    b42_t2 = sh4_read32(cpu, b42_t1);
    cpu->r[1] = b42_t2;
    /* Lifted ADD #1,R1 */
    b42_t3 = cpu->r[1];
    b42_t4 = b42_t3 + 0x00000001u;
    cpu->r[1] = b42_t4;
    /* Lifted MOV.L R1,@(4,R15) */
    b42_t5 = cpu->r[15];
    b42_t6 = b42_t5 + 0x00000004u;
    b42_t7 = cpu->r[1];
    sh4_write32(cpu, b42_t6, b42_t7);
    /* Lifted MOV.L @(12,R15),R0 */
    b42_t8 = cpu->r[15];
    b42_t9 = b42_t8 + 0x0000000Cu;
    b42_t10 = sh4_read32(cpu, b42_t9);
    cpu->r[0] = b42_t10;
    /* Lifted ADD #48,R0 */
    b42_t11 = cpu->r[0];
    b42_t12 = b42_t11 + 0x00000030u;
    cpu->r[0] = b42_t12;
    /* Lifted MOV.L R0,@(12,R15) */
    b42_t13 = cpu->r[15];
    b42_t14 = b42_t13 + 0x0000000Cu;
    b42_t15 = cpu->r[0];
    sh4_write32(cpu, b42_t14, b42_t15);
    /* Lifted MOV.L @(8,R15),R3 */
    b42_t16 = cpu->r[15];
    b42_t17 = b42_t16 + 0x00000008u;
    b42_t18 = sh4_read32(cpu, b42_t17);
    cpu->r[3] = b42_t18;
    /* Lifted MOV.W @(108,PC),R1  ! 0x8C010756 */
    b42_t19 = sh4_read16(cpu, 0x8C010756u);
    b42_t20 = ((b42_t19 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b42_t20;
    /* Lifted ADD */
    b42_t21 = cpu->r[1];
    b42_t22 = cpu->r[3];
    b42_t23 = b42_t21 + b42_t22;
    cpu->r[1] = b42_t23;
    /* Lifted MOV.L R1,@(8,R15) */
    b42_t24 = cpu->r[15];
    b42_t25 = b42_t24 + 0x00000008u;
    b42_t26 = cpu->r[1];
    sh4_write32(cpu, b42_t25, b42_t26);
    /* Lifted MOV.L @(32,R15),R0 */
    b42_t27 = cpu->r[15];
    b42_t28 = b42_t27 + 0x00000020u;
    b42_t29 = sh4_read32(cpu, b42_t28);
    cpu->r[0] = b42_t29;
    /* Lifted MOV.L @(4,R15),R1 */
    b42_t30 = cpu->r[15];
    b42_t31 = b42_t30 + 0x00000004u;
    b42_t32 = sh4_read32(cpu, b42_t31);
    cpu->r[1] = b42_t32;
    /* Lifted CMP/GE */
    b42_t33 = cpu->r[0];
    b42_t34 = cpu->r[1];
    b42_t35 = ((int32_t)b42_t33 >= (int32_t)b42_t34);
    cpu->sr_t = b42_t35;
    /* Lifted BF/S 0x8C010712 */
    b42_t36 = cpu->sr_t;
    b42_t37 = !(b42_t36);
    /* Lifted MOV.L @(20,R15),R0 */
    b42_t38 = cpu->r[15];
    b42_t39 = b42_t38 + 0x00000014u;
    b42_t40 = sh4_read32(cpu, b42_t39);
    cpu->r[0] = b42_t40;
    if (b42_t37) goto L_8C010712;
    goto L_8C0106F6;
L_8C010700: fntest_mark(0x8C010700u);
    sh4_check_fpu_enabled(cpu, 0x8C010700u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000080u);
    /* Lifted MOV.L @(4,R15),R0 */
    b43_t0 = cpu->r[15];
    b43_t1 = b43_t0 + 0x00000004u;
    b43_t2 = sh4_read32(cpu, b43_t1);
    cpu->r[0] = b43_t2;
    /* Lifted LDS R0,FPUL */
    b43_t3 = cpu->r[0];
    cpu->fpul = b43_t3;
    /* Lifted FLOAT FPUL,FR14 */
    b43_t4 = cpu->fpul;
    b43_t5 = sh4_float_s(cpu, b43_t4);
    cpu->fr[14] = b43_t5;
    /* Lifted MOVA @(104,PC),R0  ! 0x8C010770 */
    cpu->r[0] = 0x8C010770u;
    /* Lifted FMOV.S @R0,FR1 */
    b43_t6 = cpu->r[0];
    b43_t7 = sh4_read32(cpu, b43_t6);
    cpu->fr[1] = b43_t7;
    /* Lifted BRA 0x8C01065A */
    /* Lifted FADD FR1,FR14 */
    b43_t8 = cpu->fr[14];
    b43_t9 = cpu->fr[1];
    b43_t10 = sh4_fadd_s(cpu, b43_t8, b43_t9);
    cpu->fr[14] = b43_t10;
    goto L_8C01065A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000081u);
    /* Lifted MOV.L @(4,R15),R0 */
    b43_t11 = cpu->r[15];
    b43_t12 = b43_t11 + 0x00000004u;
    b43_t13 = sh4_read32(cpu, b43_t12);
    cpu->r[0] = b43_t13;
    /* Lifted LDS R0,FPUL */
    b43_t14 = cpu->r[0];
    cpu->fpul = b43_t14;
    /* Lifted FLOAT FPUL,FR14 */
    b43_t15 = cpu->fpul;
    b43_t16 = sh4_float_s(cpu, b43_t15);
    cpu->fr[14] = b43_t16;
    /* Lifted MOVA @(104,PC),R0  ! 0x8C010770 */
    cpu->r[0] = 0x8C010770u;
    /* Lifted FMOV.S @R0,FR1 */
    b43_t17 = cpu->r[0];
    sh4_check_align8(cpu, b43_t17);
    b43_t18 = sh4_read32(cpu, b43_t17);
    b43_t19 = b43_t17 + 0x00000004u;
    b43_t20 = sh4_read32(cpu, b43_t19);
    cpu->xf[0] = b43_t18;
    cpu->xf[1] = b43_t20;
    /* Lifted BRA 0x8C01065A */
    /* Lifted FADD FR1,FR14 */
    b43_t21 = cpu->fr[14];
    b43_t22 = cpu->fr[1];
    b43_t23 = sh4_fadd_s(cpu, b43_t21, b43_t22);
    cpu->fr[14] = b43_t23;
    goto L_8C01065A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000082u);
    /* Lifted MOV.L @(4,R15),R0 */
    b43_t24 = cpu->r[15];
    b43_t25 = b43_t24 + 0x00000004u;
    b43_t26 = sh4_read32(cpu, b43_t25);
    cpu->r[0] = b43_t26;
    /* Lifted LDS R0,FPUL */
    b43_t27 = cpu->r[0];
    cpu->fpul = b43_t27;
    /* Lifted FLOAT FPUL,FR14 */
    b43_t28 = cpu->fpul;
    sh4_float_d(cpu, 0x0000000Eu, b43_t28);
    /* Lifted MOVA @(104,PC),R0  ! 0x8C010770 */
    cpu->r[0] = 0x8C010770u;
    /* Lifted FMOV.S @R0,FR1 */
    b43_t29 = cpu->r[0];
    b43_t30 = sh4_read32(cpu, b43_t29);
    cpu->fr[1] = b43_t30;
    /* Lifted BRA 0x8C01065A */
    /* Lifted FADD FR1,FR14 */
    sh4_fpu_mode_stop(cpu, 0x8C01070Cu, 0x0000FE10u, "FADD FR1,FR14: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    goto L_8C01065A;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000083u);
    sh4_fpu_mode_stop(cpu, 0x8C010700u, 0x000050F1u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010710: fntest_mark(0x8C010710u);
    sh4_check_fpu_enabled(cpu, 0x8C010710u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000084u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000085u);
    /* Lifted MOV.L @(20,R15),R0 */
    b44_t0 = cpu->r[15];
    b44_t1 = b44_t0 + 0x00000014u;
    b44_t2 = sh4_read32(cpu, b44_t1);
    cpu->r[0] = b44_t2;
    /* Lifted ADD #40,R15 */
    b44_t3 = cpu->r[15];
    b44_t4 = b44_t3 + 0x00000028u;
    cpu->r[15] = b44_t4;
    /* Lifted LDS.L @R15+,PR */
    b44_t5 = cpu->r[15];
    b44_t6 = sh4_read32(cpu, b44_t5);
    cpu->pr = b44_t6;
    b44_t7 = b44_t5 + 0x00000004u;
    cpu->r[15] = b44_t7;
    /* Lifted FMOV.S @R15+,FR15 */
    b44_t8 = cpu->r[15];
    b44_t9 = sh4_read32(cpu, b44_t8);
    cpu->fr[15] = b44_t9;
    b44_t10 = b44_t8 + 0x00000004u;
    cpu->r[15] = b44_t10;
    /* Lifted FMOV.S @R15+,FR14 */
    b44_t11 = cpu->r[15];
    b44_t12 = sh4_read32(cpu, b44_t11);
    cpu->fr[14] = b44_t12;
    b44_t13 = b44_t11 + 0x00000004u;
    cpu->r[15] = b44_t13;
    /* Lifted FMOV.S @R15+,FR13 */
    b44_t14 = cpu->r[15];
    b44_t15 = sh4_read32(cpu, b44_t14);
    cpu->fr[13] = b44_t15;
    b44_t16 = b44_t14 + 0x00000004u;
    cpu->r[15] = b44_t16;
    /* Lifted FMOV.S @R15+,FR12 */
    b44_t17 = cpu->r[15];
    b44_t18 = sh4_read32(cpu, b44_t17);
    cpu->fr[12] = b44_t18;
    b44_t19 = b44_t17 + 0x00000004u;
    cpu->r[15] = b44_t19;
    /* Lifted MOV.L @R15+,R14 */
    b44_t20 = cpu->r[15];
    b44_t21 = sh4_read32(cpu, b44_t20);
    cpu->r[14] = b44_t21;
    b44_t22 = b44_t20 + 0x00000004u;
    cpu->r[15] = b44_t22;
    /* Lifted MOV.L @R15+,R13 */
    b44_t23 = cpu->r[15];
    b44_t24 = sh4_read32(cpu, b44_t23);
    cpu->r[13] = b44_t24;
    b44_t25 = b44_t23 + 0x00000004u;
    cpu->r[15] = b44_t25;
    /* Lifted MOV.L @R15+,R12 */
    b44_t26 = cpu->r[15];
    b44_t27 = sh4_read32(cpu, b44_t26);
    cpu->r[12] = b44_t27;
    b44_t28 = b44_t26 + 0x00000004u;
    cpu->r[15] = b44_t28;
    /* Lifted MOV.L @R15+,R11 */
    b44_t29 = cpu->r[15];
    b44_t30 = sh4_read32(cpu, b44_t29);
    cpu->r[11] = b44_t30;
    b44_t31 = b44_t29 + 0x00000004u;
    cpu->r[15] = b44_t31;
    /* Lifted MOV.L @R15+,R10 */
    b44_t32 = cpu->r[15];
    b44_t33 = sh4_read32(cpu, b44_t32);
    cpu->r[10] = b44_t33;
    b44_t34 = b44_t32 + 0x00000004u;
    cpu->r[15] = b44_t34;
    /* Lifted MOV.L @R15+,R9 */
    b44_t35 = cpu->r[15];
    b44_t36 = sh4_read32(cpu, b44_t35);
    cpu->r[9] = b44_t36;
    b44_t37 = b44_t35 + 0x00000004u;
    cpu->r[15] = b44_t37;
    /* Lifted RTS */
    b44_t38 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b44_t39 = cpu->r[15];
    b44_t40 = sh4_read32(cpu, b44_t39);
    cpu->r[8] = b44_t40;
    b44_t41 = b44_t39 + 0x00000004u;
    cpu->r[15] = b44_t41;
    cpu->pc = b44_t38;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000086u);
    /* Lifted MOV.L @(20,R15),R0 */
    b44_t42 = cpu->r[15];
    b44_t43 = b44_t42 + 0x00000014u;
    b44_t44 = sh4_read32(cpu, b44_t43);
    cpu->r[0] = b44_t44;
    /* Lifted ADD #40,R15 */
    b44_t45 = cpu->r[15];
    b44_t46 = b44_t45 + 0x00000028u;
    cpu->r[15] = b44_t46;
    /* Lifted LDS.L @R15+,PR */
    b44_t47 = cpu->r[15];
    b44_t48 = sh4_read32(cpu, b44_t47);
    cpu->pr = b44_t48;
    b44_t49 = b44_t47 + 0x00000004u;
    cpu->r[15] = b44_t49;
    /* Lifted FMOV.S @R15+,FR15 */
    b44_t50 = cpu->r[15];
    sh4_check_align8(cpu, b44_t50);
    b44_t51 = sh4_read32(cpu, b44_t50);
    b44_t52 = b44_t50 + 0x00000004u;
    b44_t53 = sh4_read32(cpu, b44_t52);
    cpu->xf[14] = b44_t51;
    cpu->xf[15] = b44_t53;
    b44_t54 = b44_t50 + 0x00000008u;
    cpu->r[15] = b44_t54;
    /* Lifted FMOV.S @R15+,FR14 */
    b44_t55 = cpu->r[15];
    sh4_check_align8(cpu, b44_t55);
    b44_t56 = sh4_read32(cpu, b44_t55);
    b44_t57 = b44_t55 + 0x00000004u;
    b44_t58 = sh4_read32(cpu, b44_t57);
    cpu->fr[14] = b44_t56;
    cpu->fr[15] = b44_t58;
    b44_t59 = b44_t55 + 0x00000008u;
    cpu->r[15] = b44_t59;
    /* Lifted FMOV.S @R15+,FR13 */
    b44_t60 = cpu->r[15];
    sh4_check_align8(cpu, b44_t60);
    b44_t61 = sh4_read32(cpu, b44_t60);
    b44_t62 = b44_t60 + 0x00000004u;
    b44_t63 = sh4_read32(cpu, b44_t62);
    cpu->xf[12] = b44_t61;
    cpu->xf[13] = b44_t63;
    b44_t64 = b44_t60 + 0x00000008u;
    cpu->r[15] = b44_t64;
    /* Lifted FMOV.S @R15+,FR12 */
    b44_t65 = cpu->r[15];
    sh4_check_align8(cpu, b44_t65);
    b44_t66 = sh4_read32(cpu, b44_t65);
    b44_t67 = b44_t65 + 0x00000004u;
    b44_t68 = sh4_read32(cpu, b44_t67);
    cpu->fr[12] = b44_t66;
    cpu->fr[13] = b44_t68;
    b44_t69 = b44_t65 + 0x00000008u;
    cpu->r[15] = b44_t69;
    /* Lifted MOV.L @R15+,R14 */
    b44_t70 = cpu->r[15];
    b44_t71 = sh4_read32(cpu, b44_t70);
    cpu->r[14] = b44_t71;
    b44_t72 = b44_t70 + 0x00000004u;
    cpu->r[15] = b44_t72;
    /* Lifted MOV.L @R15+,R13 */
    b44_t73 = cpu->r[15];
    b44_t74 = sh4_read32(cpu, b44_t73);
    cpu->r[13] = b44_t74;
    b44_t75 = b44_t73 + 0x00000004u;
    cpu->r[15] = b44_t75;
    /* Lifted MOV.L @R15+,R12 */
    b44_t76 = cpu->r[15];
    b44_t77 = sh4_read32(cpu, b44_t76);
    cpu->r[12] = b44_t77;
    b44_t78 = b44_t76 + 0x00000004u;
    cpu->r[15] = b44_t78;
    /* Lifted MOV.L @R15+,R11 */
    b44_t79 = cpu->r[15];
    b44_t80 = sh4_read32(cpu, b44_t79);
    cpu->r[11] = b44_t80;
    b44_t81 = b44_t79 + 0x00000004u;
    cpu->r[15] = b44_t81;
    /* Lifted MOV.L @R15+,R10 */
    b44_t82 = cpu->r[15];
    b44_t83 = sh4_read32(cpu, b44_t82);
    cpu->r[10] = b44_t83;
    b44_t84 = b44_t82 + 0x00000004u;
    cpu->r[15] = b44_t84;
    /* Lifted MOV.L @R15+,R9 */
    b44_t85 = cpu->r[15];
    b44_t86 = sh4_read32(cpu, b44_t85);
    cpu->r[9] = b44_t86;
    b44_t87 = b44_t85 + 0x00000004u;
    cpu->r[15] = b44_t87;
    /* Lifted RTS */
    b44_t88 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b44_t89 = cpu->r[15];
    b44_t90 = sh4_read32(cpu, b44_t89);
    cpu->r[8] = b44_t90;
    b44_t91 = b44_t89 + 0x00000004u;
    cpu->r[15] = b44_t91;
    cpu->pc = b44_t88;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000087u);
    sh4_fpu_mode_stop(cpu, 0x8C010710u, 0x000050F5u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010712: fntest_mark(0x8C010712u);
    sh4_check_fpu_enabled(cpu, 0x8C010712u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000088u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000089u);
    /* Lifted ADD #40,R15 */
    b45_t0 = cpu->r[15];
    b45_t1 = b45_t0 + 0x00000028u;
    cpu->r[15] = b45_t1;
    /* Lifted LDS.L @R15+,PR */
    b45_t2 = cpu->r[15];
    b45_t3 = sh4_read32(cpu, b45_t2);
    cpu->pr = b45_t3;
    b45_t4 = b45_t2 + 0x00000004u;
    cpu->r[15] = b45_t4;
    /* Lifted FMOV.S @R15+,FR15 */
    b45_t5 = cpu->r[15];
    b45_t6 = sh4_read32(cpu, b45_t5);
    cpu->fr[15] = b45_t6;
    b45_t7 = b45_t5 + 0x00000004u;
    cpu->r[15] = b45_t7;
    /* Lifted FMOV.S @R15+,FR14 */
    b45_t8 = cpu->r[15];
    b45_t9 = sh4_read32(cpu, b45_t8);
    cpu->fr[14] = b45_t9;
    b45_t10 = b45_t8 + 0x00000004u;
    cpu->r[15] = b45_t10;
    /* Lifted FMOV.S @R15+,FR13 */
    b45_t11 = cpu->r[15];
    b45_t12 = sh4_read32(cpu, b45_t11);
    cpu->fr[13] = b45_t12;
    b45_t13 = b45_t11 + 0x00000004u;
    cpu->r[15] = b45_t13;
    /* Lifted FMOV.S @R15+,FR12 */
    b45_t14 = cpu->r[15];
    b45_t15 = sh4_read32(cpu, b45_t14);
    cpu->fr[12] = b45_t15;
    b45_t16 = b45_t14 + 0x00000004u;
    cpu->r[15] = b45_t16;
    /* Lifted MOV.L @R15+,R14 */
    b45_t17 = cpu->r[15];
    b45_t18 = sh4_read32(cpu, b45_t17);
    cpu->r[14] = b45_t18;
    b45_t19 = b45_t17 + 0x00000004u;
    cpu->r[15] = b45_t19;
    /* Lifted MOV.L @R15+,R13 */
    b45_t20 = cpu->r[15];
    b45_t21 = sh4_read32(cpu, b45_t20);
    cpu->r[13] = b45_t21;
    b45_t22 = b45_t20 + 0x00000004u;
    cpu->r[15] = b45_t22;
    /* Lifted MOV.L @R15+,R12 */
    b45_t23 = cpu->r[15];
    b45_t24 = sh4_read32(cpu, b45_t23);
    cpu->r[12] = b45_t24;
    b45_t25 = b45_t23 + 0x00000004u;
    cpu->r[15] = b45_t25;
    /* Lifted MOV.L @R15+,R11 */
    b45_t26 = cpu->r[15];
    b45_t27 = sh4_read32(cpu, b45_t26);
    cpu->r[11] = b45_t27;
    b45_t28 = b45_t26 + 0x00000004u;
    cpu->r[15] = b45_t28;
    /* Lifted MOV.L @R15+,R10 */
    b45_t29 = cpu->r[15];
    b45_t30 = sh4_read32(cpu, b45_t29);
    cpu->r[10] = b45_t30;
    b45_t31 = b45_t29 + 0x00000004u;
    cpu->r[15] = b45_t31;
    /* Lifted MOV.L @R15+,R9 */
    b45_t32 = cpu->r[15];
    b45_t33 = sh4_read32(cpu, b45_t32);
    cpu->r[9] = b45_t33;
    b45_t34 = b45_t32 + 0x00000004u;
    cpu->r[15] = b45_t34;
    /* Lifted RTS */
    b45_t35 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b45_t36 = cpu->r[15];
    b45_t37 = sh4_read32(cpu, b45_t36);
    cpu->r[8] = b45_t37;
    b45_t38 = b45_t36 + 0x00000004u;
    cpu->r[15] = b45_t38;
    cpu->pc = b45_t35;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00008Au);
    /* Lifted ADD #40,R15 */
    b45_t39 = cpu->r[15];
    b45_t40 = b45_t39 + 0x00000028u;
    cpu->r[15] = b45_t40;
    /* Lifted LDS.L @R15+,PR */
    b45_t41 = cpu->r[15];
    b45_t42 = sh4_read32(cpu, b45_t41);
    cpu->pr = b45_t42;
    b45_t43 = b45_t41 + 0x00000004u;
    cpu->r[15] = b45_t43;
    /* Lifted FMOV.S @R15+,FR15 */
    b45_t44 = cpu->r[15];
    sh4_check_align8(cpu, b45_t44);
    b45_t45 = sh4_read32(cpu, b45_t44);
    b45_t46 = b45_t44 + 0x00000004u;
    b45_t47 = sh4_read32(cpu, b45_t46);
    cpu->xf[14] = b45_t45;
    cpu->xf[15] = b45_t47;
    b45_t48 = b45_t44 + 0x00000008u;
    cpu->r[15] = b45_t48;
    /* Lifted FMOV.S @R15+,FR14 */
    b45_t49 = cpu->r[15];
    sh4_check_align8(cpu, b45_t49);
    b45_t50 = sh4_read32(cpu, b45_t49);
    b45_t51 = b45_t49 + 0x00000004u;
    b45_t52 = sh4_read32(cpu, b45_t51);
    cpu->fr[14] = b45_t50;
    cpu->fr[15] = b45_t52;
    b45_t53 = b45_t49 + 0x00000008u;
    cpu->r[15] = b45_t53;
    /* Lifted FMOV.S @R15+,FR13 */
    b45_t54 = cpu->r[15];
    sh4_check_align8(cpu, b45_t54);
    b45_t55 = sh4_read32(cpu, b45_t54);
    b45_t56 = b45_t54 + 0x00000004u;
    b45_t57 = sh4_read32(cpu, b45_t56);
    cpu->xf[12] = b45_t55;
    cpu->xf[13] = b45_t57;
    b45_t58 = b45_t54 + 0x00000008u;
    cpu->r[15] = b45_t58;
    /* Lifted FMOV.S @R15+,FR12 */
    b45_t59 = cpu->r[15];
    sh4_check_align8(cpu, b45_t59);
    b45_t60 = sh4_read32(cpu, b45_t59);
    b45_t61 = b45_t59 + 0x00000004u;
    b45_t62 = sh4_read32(cpu, b45_t61);
    cpu->fr[12] = b45_t60;
    cpu->fr[13] = b45_t62;
    b45_t63 = b45_t59 + 0x00000008u;
    cpu->r[15] = b45_t63;
    /* Lifted MOV.L @R15+,R14 */
    b45_t64 = cpu->r[15];
    b45_t65 = sh4_read32(cpu, b45_t64);
    cpu->r[14] = b45_t65;
    b45_t66 = b45_t64 + 0x00000004u;
    cpu->r[15] = b45_t66;
    /* Lifted MOV.L @R15+,R13 */
    b45_t67 = cpu->r[15];
    b45_t68 = sh4_read32(cpu, b45_t67);
    cpu->r[13] = b45_t68;
    b45_t69 = b45_t67 + 0x00000004u;
    cpu->r[15] = b45_t69;
    /* Lifted MOV.L @R15+,R12 */
    b45_t70 = cpu->r[15];
    b45_t71 = sh4_read32(cpu, b45_t70);
    cpu->r[12] = b45_t71;
    b45_t72 = b45_t70 + 0x00000004u;
    cpu->r[15] = b45_t72;
    /* Lifted MOV.L @R15+,R11 */
    b45_t73 = cpu->r[15];
    b45_t74 = sh4_read32(cpu, b45_t73);
    cpu->r[11] = b45_t74;
    b45_t75 = b45_t73 + 0x00000004u;
    cpu->r[15] = b45_t75;
    /* Lifted MOV.L @R15+,R10 */
    b45_t76 = cpu->r[15];
    b45_t77 = sh4_read32(cpu, b45_t76);
    cpu->r[10] = b45_t77;
    b45_t78 = b45_t76 + 0x00000004u;
    cpu->r[15] = b45_t78;
    /* Lifted MOV.L @R15+,R9 */
    b45_t79 = cpu->r[15];
    b45_t80 = sh4_read32(cpu, b45_t79);
    cpu->r[9] = b45_t80;
    b45_t81 = b45_t79 + 0x00000004u;
    cpu->r[15] = b45_t81;
    /* Lifted RTS */
    b45_t82 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b45_t83 = cpu->r[15];
    b45_t84 = sh4_read32(cpu, b45_t83);
    cpu->r[8] = b45_t84;
    b45_t85 = b45_t83 + 0x00000004u;
    cpu->r[15] = b45_t85;
    cpu->pc = b45_t82;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00008Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010712u, 0x00007F28u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01065A: fntest_mark(0x8C01065Au);
    sh4_check_fpu_enabled(cpu, 0x8C01065Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00008Cu);
    /* Lifted LDS R8,FPUL */
    b46_t0 = cpu->r[8];
    cpu->fpul = b46_t0;
    /* Lifted FLOAT FPUL,FR13 */
    b46_t1 = cpu->fpul;
    b46_t2 = sh4_float_s(cpu, b46_t1);
    cpu->fr[13] = b46_t2;
    /* Lifted MOVA @(272,PC),R0  ! 0x8C010770 */
    cpu->r[0] = 0x8C010770u;
    /* Lifted FMOV.S @R0,FR1 */
    b46_t3 = cpu->r[0];
    b46_t4 = sh4_read32(cpu, b46_t3);
    cpu->fr[1] = b46_t4;
    /* Lifted FADD FR1,FR13 */
    b46_t5 = cpu->fr[13];
    b46_t6 = cpu->fr[1];
    b46_t7 = sh4_fadd_s(cpu, b46_t5, b46_t6);
    cpu->fr[13] = b46_t7;
    /* Lifted FMOV FR14,FR5 */
    b46_t8 = cpu->fr[14];
    cpu->fr[5] = b46_t8;
    /* Lifted FMOV FR13,FR4 */
    b46_t9 = cpu->fr[13];
    cpu->fr[4] = b46_t9;
    /* Lifted MOV R11,R5 */
    b46_t10 = cpu->r[11];
    cpu->r[5] = b46_t10;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C01066Eu;
    b46_t11 = cpu->r[9];
    /* Lifted MOV R13,R4 */
    b46_t12 = cpu->r[13];
    cpu->r[4] = b46_t12;
    sh4_call(cpu, b46_t11);
    sh4_check_return(cpu, 0x8C01066Eu);
    goto L_8C01066E;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00008Du);
    /* Lifted LDS R8,FPUL */
    b46_t13 = cpu->r[8];
    cpu->fpul = b46_t13;
    /* Lifted FLOAT FPUL,FR13 */
    b46_t14 = cpu->fpul;
    b46_t15 = sh4_float_s(cpu, b46_t14);
    cpu->fr[13] = b46_t15;
    /* Lifted MOVA @(272,PC),R0  ! 0x8C010770 */
    cpu->r[0] = 0x8C010770u;
    /* Lifted FMOV.S @R0,FR1 */
    b46_t16 = cpu->r[0];
    sh4_check_align8(cpu, b46_t16);
    b46_t17 = sh4_read32(cpu, b46_t16);
    b46_t18 = b46_t16 + 0x00000004u;
    b46_t19 = sh4_read32(cpu, b46_t18);
    cpu->xf[0] = b46_t17;
    cpu->xf[1] = b46_t19;
    /* Lifted FADD FR1,FR13 */
    b46_t20 = cpu->fr[13];
    b46_t21 = cpu->fr[1];
    b46_t22 = sh4_fadd_s(cpu, b46_t20, b46_t21);
    cpu->fr[13] = b46_t22;
    /* Lifted FMOV FR14,FR5 */
    b46_t23 = cpu->fr[14];
    b46_t24 = cpu->fr[15];
    cpu->xf[4] = b46_t23;
    cpu->xf[5] = b46_t24;
    /* Lifted FMOV FR13,FR4 */
    b46_t25 = cpu->xf[12];
    b46_t26 = cpu->xf[13];
    cpu->fr[4] = b46_t25;
    cpu->fr[5] = b46_t26;
    /* Lifted MOV R11,R5 */
    b46_t27 = cpu->r[11];
    cpu->r[5] = b46_t27;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C01066Eu;
    b46_t28 = cpu->r[9];
    /* Lifted MOV R13,R4 */
    b46_t29 = cpu->r[13];
    cpu->r[4] = b46_t29;
    sh4_call(cpu, b46_t28);
    sh4_check_return(cpu, 0x8C01066Eu);
    goto L_8C01066E;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00008Eu);
    /* Lifted LDS R8,FPUL */
    b46_t30 = cpu->r[8];
    cpu->fpul = b46_t30;
    /* Lifted FLOAT FPUL,FR13 */
    sh4_fpu_mode_stop(cpu, 0x8C01065Cu, 0x0000FD2Du, "FLOAT FPUL,FR13: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00008Fu);
    sh4_fpu_mode_stop(cpu, 0x8C01065Au, 0x0000485Au, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01066E: fntest_mark(0x8C01066Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01066Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000090u);
    /* Lifted FMOV FR0,FR12 */
    b47_t0 = cpu->fr[0];
    cpu->fr[12] = b47_t0;
    /* Lifted FDIV FR15,FR12 */
    b47_t1 = cpu->fr[12];
    b47_t2 = cpu->fr[15];
    b47_t3 = sh4_fdiv_s(cpu, b47_t1, b47_t2);
    cpu->fr[12] = b47_t3;
    /* Lifted FMOV FR14,FR5 */
    b47_t4 = cpu->fr[14];
    cpu->fr[5] = b47_t4;
    /* Lifted FMOV FR13,FR4 */
    b47_t5 = cpu->fr[13];
    cpu->fr[4] = b47_t5;
    /* Lifted MOV R12,R5 */
    b47_t6 = cpu->r[12];
    cpu->r[5] = b47_t6;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C01067Cu;
    b47_t7 = cpu->r[9];
    /* Lifted MOV R11,R4 */
    b47_t8 = cpu->r[11];
    cpu->r[4] = b47_t8;
    sh4_call(cpu, b47_t7);
    sh4_check_return(cpu, 0x8C01067Cu);
    goto L_8C01067C;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000091u);
    /* Lifted FMOV FR0,FR12 */
    b47_t9 = cpu->fr[0];
    b47_t10 = cpu->fr[1];
    cpu->fr[12] = b47_t9;
    cpu->fr[13] = b47_t10;
    /* Lifted FDIV FR15,FR12 */
    b47_t11 = cpu->fr[12];
    b47_t12 = cpu->fr[15];
    b47_t13 = sh4_fdiv_s(cpu, b47_t11, b47_t12);
    cpu->fr[12] = b47_t13;
    /* Lifted FMOV FR14,FR5 */
    b47_t14 = cpu->fr[14];
    b47_t15 = cpu->fr[15];
    cpu->xf[4] = b47_t14;
    cpu->xf[5] = b47_t15;
    /* Lifted FMOV FR13,FR4 */
    b47_t16 = cpu->xf[12];
    b47_t17 = cpu->xf[13];
    cpu->fr[4] = b47_t16;
    cpu->fr[5] = b47_t17;
    /* Lifted MOV R12,R5 */
    b47_t18 = cpu->r[12];
    cpu->r[5] = b47_t18;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C01067Cu;
    b47_t19 = cpu->r[9];
    /* Lifted MOV R11,R4 */
    b47_t20 = cpu->r[11];
    cpu->r[4] = b47_t20;
    sh4_call(cpu, b47_t19);
    sh4_check_return(cpu, 0x8C01067Cu);
    goto L_8C01067C;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000092u);
    /* Lifted FMOV FR0,FR12 */
    b47_t21 = cpu->fr[0];
    cpu->fr[12] = b47_t21;
    /* Lifted FDIV FR15,FR12 */
    sh4_fpu_mode_stop(cpu, 0x8C010670u, 0x0000FCF3u, "FDIV FR15,FR12: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000093u);
    sh4_fpu_mode_stop(cpu, 0x8C01066Eu, 0x0000FC0Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01067C: fntest_mark(0x8C01067Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01067Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000094u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000095u);
    /* Lifted FMOV.S FR0,@R15 */
    b48_t0 = cpu->r[15];
    b48_t1 = cpu->fr[0];
    sh4_write32(cpu, b48_t0, b48_t1);
    /* Lifted FMOV FR14,FR5 */
    b48_t2 = cpu->fr[14];
    cpu->fr[5] = b48_t2;
    /* Lifted FMOV FR13,FR4 */
    b48_t3 = cpu->fr[13];
    cpu->fr[4] = b48_t3;
    /* Lifted MOV R13,R5 */
    b48_t4 = cpu->r[13];
    cpu->r[5] = b48_t4;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010688u;
    b48_t5 = cpu->r[9];
    /* Lifted MOV R12,R4 */
    b48_t6 = cpu->r[12];
    cpu->r[4] = b48_t6;
    sh4_call(cpu, b48_t5);
    sh4_check_return(cpu, 0x8C010688u);
    goto L_8C010688;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000096u);
    /* Lifted FMOV.S FR0,@R15 */
    b48_t7 = cpu->r[15];
    sh4_check_align8(cpu, b48_t7);
    b48_t8 = cpu->fr[0];
    sh4_write32(cpu, b48_t7, b48_t8);
    b48_t9 = cpu->fr[1];
    b48_t10 = b48_t7 + 0x00000004u;
    sh4_write32(cpu, b48_t10, b48_t9);
    /* Lifted FMOV FR14,FR5 */
    b48_t11 = cpu->fr[14];
    b48_t12 = cpu->fr[15];
    cpu->xf[4] = b48_t11;
    cpu->xf[5] = b48_t12;
    /* Lifted FMOV FR13,FR4 */
    b48_t13 = cpu->xf[12];
    b48_t14 = cpu->xf[13];
    cpu->fr[4] = b48_t13;
    cpu->fr[5] = b48_t14;
    /* Lifted MOV R13,R5 */
    b48_t15 = cpu->r[13];
    cpu->r[5] = b48_t15;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010688u;
    b48_t16 = cpu->r[9];
    /* Lifted MOV R12,R4 */
    b48_t17 = cpu->r[12];
    cpu->r[4] = b48_t17;
    sh4_call(cpu, b48_t16);
    sh4_check_return(cpu, 0x8C010688u);
    goto L_8C010688;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000097u);
    sh4_fpu_mode_stop(cpu, 0x8C01067Cu, 0x0000FF0Au, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010688: fntest_mark(0x8C010688u);
    sh4_check_fpu_enabled(cpu, 0x8C010688u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000098u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000099u);
    /* Lifted FLDI0 FR1 */
    cpu->fr[1] = 0x00000000u;
    /* Lifted FCMP/GT FR1,FR12 */
    b49_t0 = cpu->fr[12];
    b49_t1 = cpu->fr[1];
    b49_t2 = sh4_fcmp_gt_s(cpu, b49_t0, b49_t1);
    cpu->sr_t = b49_t2;
    /* Lifted BT */
    b49_t3 = cpu->sr_t;
    if (b49_t3) goto L_8C010690;
    goto L_8C01068E;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00009Au);
    /* Lifted FLDI0 FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010688u, 0x0000F18Du, "FLDI0 FR1: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00009Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010688u, 0x0000F18Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010690: fntest_mark(0x8C010690u);
    sh4_check_fpu_enabled(cpu, 0x8C010690u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00009Cu);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00009Du);
    /* Lifted BF/S 0x8C010652 */
    b50_t0 = cpu->sr_t;
    b50_t1 = !(b50_t0);
    /* Lifted FMOV.S @R15,FR1 */
    b50_t2 = cpu->r[15];
    b50_t3 = sh4_read32(cpu, b50_t2);
    cpu->fr[1] = b50_t3;
    if (b50_t1) goto L_8C010652;
    goto L_8C010694;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00009Eu);
    /* Lifted BF/S 0x8C010652 */
    b50_t4 = cpu->sr_t;
    b50_t5 = !(b50_t4);
    /* Lifted FMOV.S @R15,FR1 */
    b50_t6 = cpu->r[15];
    sh4_check_align8(cpu, b50_t6);
    b50_t7 = sh4_read32(cpu, b50_t6);
    b50_t8 = b50_t6 + 0x00000004u;
    b50_t9 = sh4_read32(cpu, b50_t8);
    cpu->xf[0] = b50_t7;
    cpu->xf[1] = b50_t9;
    if (b50_t5) goto L_8C010652;
    goto L_8C010694;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00009Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010690u, 0x00008FDFu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01068E: fntest_mark(0x8C01068Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01068Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC0000A0u);
    /* Lifted FCMP/EQ FR1,FR12 */
    b51_t0 = cpu->fr[12];
    b51_t1 = cpu->fr[1];
    b51_t2 = sh4_fcmp_eq_s(cpu, b51_t0, b51_t1);
    cpu->sr_t = b51_t2;
    /* Lifted BF/S 0x8C010652 */
    b51_t3 = cpu->sr_t;
    b51_t4 = !(b51_t3);
    /* Lifted FMOV.S @R15,FR1 */
    b51_t5 = cpu->r[15];
    b51_t6 = sh4_read32(cpu, b51_t5);
    cpu->fr[1] = b51_t6;
    if (b51_t4) goto L_8C010652;
    goto L_8C010694;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC0000A1u);
    /* Lifted FCMP/EQ FR1,FR12 */
    b51_t7 = cpu->fr[12];
    b51_t8 = cpu->fr[1];
    b51_t9 = sh4_fcmp_eq_s(cpu, b51_t7, b51_t8);
    cpu->sr_t = b51_t9;
    /* Lifted BF/S 0x8C010652 */
    b51_t10 = cpu->sr_t;
    b51_t11 = !(b51_t10);
    /* Lifted FMOV.S @R15,FR1 */
    b51_t12 = cpu->r[15];
    sh4_check_align8(cpu, b51_t12);
    b51_t13 = sh4_read32(cpu, b51_t12);
    b51_t14 = b51_t12 + 0x00000004u;
    b51_t15 = sh4_read32(cpu, b51_t14);
    cpu->xf[0] = b51_t13;
    cpu->xf[1] = b51_t15;
    if (b51_t11) goto L_8C010652;
    goto L_8C010694;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC0000A2u);
    /* Lifted FCMP/EQ FR1,FR12 */
    sh4_fpu_mode_stop(cpu, 0x8C01068Eu, 0x0000FC14u, "FCMP/EQ FR1,FR12: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC0000A3u);
    sh4_fpu_mode_stop(cpu, 0x8C01068Eu, 0x0000FC14u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010652: fntest_mark(0x8C010652u);
    /* Lifted ADD #1,R8 */
    b52_t0 = cpu->r[8];
    b52_t1 = b52_t0 + 0x00000001u;
    cpu->r[8] = b52_t1;
    /* Lifted CMP/GE */
    b52_t2 = cpu->r[14];
    b52_t3 = cpu->r[8];
    b52_t4 = ((int32_t)b52_t2 >= (int32_t)b52_t3);
    cpu->sr_t = b52_t4;
    /* Lifted BF/S 0x8C0106D8 */
    b52_t5 = cpu->sr_t;
    b52_t6 = !(b52_t5);
    /* Lifted ADD #4,R10 */
    b52_t7 = cpu->r[10];
    b52_t8 = b52_t7 + 0x00000004u;
    cpu->r[10] = b52_t8;
    if (b52_t6) goto L_8C0106D8;
    goto L_8C01065A;
L_8C010694: fntest_mark(0x8C010694u);
    sh4_check_fpu_enabled(cpu, 0x8C010694u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC0000A4u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC0000A5u);
    /* Lifted FDIV FR15,FR1 */
    b53_t0 = cpu->fr[1];
    b53_t1 = cpu->fr[15];
    b53_t2 = sh4_fdiv_s(cpu, b53_t0, b53_t1);
    cpu->fr[1] = b53_t2;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted FCMP/GT FR2,FR1 */
    b53_t3 = cpu->fr[1];
    b53_t4 = cpu->fr[2];
    b53_t5 = sh4_fcmp_gt_s(cpu, b53_t3, b53_t4);
    cpu->sr_t = b53_t5;
    /* Lifted BT */
    b53_t6 = cpu->sr_t;
    if (b53_t6) goto L_8C0106A0;
    goto L_8C01069C;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC0000A6u);
    /* Lifted FDIV FR15,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010694u, 0x0000F1F3u, "FDIV FR15,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC0000A7u);
    sh4_fpu_mode_stop(cpu, 0x8C010694u, 0x0000F1F3u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0106A0: fntest_mark(0x8C0106A0u);
    sh4_check_fpu_enabled(cpu, 0x8C0106A0u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC0000A8u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC0000A9u);
    /* Lifted FDIV FR15,FR0 */
    b54_t0 = cpu->fr[0];
    b54_t1 = cpu->fr[15];
    b54_t2 = sh4_fdiv_s(cpu, b54_t0, b54_t1);
    cpu->fr[0] = b54_t2;
    /* Lifted FCMP/GT FR2,FR0 */
    b54_t3 = cpu->fr[0];
    b54_t4 = cpu->fr[2];
    b54_t5 = sh4_fcmp_gt_s(cpu, b54_t3, b54_t4);
    cpu->sr_t = b54_t5;
    /* Lifted BT */
    b54_t6 = cpu->sr_t;
    if (b54_t6) goto L_8C0106A8;
    goto L_8C0106A6;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC0000AAu);
    /* Lifted FDIV FR15,FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C0106A0u, 0x0000F0F3u, "FDIV FR15,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC0000ABu);
    sh4_fpu_mode_stop(cpu, 0x8C0106A0u, 0x0000F0F3u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01069C: fntest_mark(0x8C01069Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01069Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC0000ACu);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC0000ADu);
    /* Lifted FCMP/EQ FR2,FR1 */
    b55_t0 = cpu->fr[1];
    b55_t1 = cpu->fr[2];
    b55_t2 = sh4_fcmp_eq_s(cpu, b55_t0, b55_t1);
    cpu->sr_t = b55_t2;
    /* Lifted BF */
    b55_t3 = cpu->sr_t;
    b55_t4 = !(b55_t3);
    if (b55_t4) goto L_8C010652;
    goto L_8C0106A0;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC0000AEu);
    /* Lifted FCMP/EQ FR2,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C01069Cu, 0x0000F124u, "FCMP/EQ FR2,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC0000AFu);
    sh4_fpu_mode_stop(cpu, 0x8C01069Cu, 0x0000F124u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0106A8: fntest_mark(0x8C0106A8u);
    /* Lifted BF/S 0x8C010652 */
    b56_t0 = cpu->sr_t;
    b56_t1 = !(b56_t0);
    /* Lifted MOV.L @(24,R15),R0 */
    b56_t2 = cpu->r[15];
    b56_t3 = b56_t2 + 0x00000018u;
    b56_t4 = sh4_read32(cpu, b56_t3);
    cpu->r[0] = b56_t4;
    if (b56_t1) goto L_8C010652;
    goto L_8C0106AC;
L_8C0106A6: fntest_mark(0x8C0106A6u);
    sh4_check_fpu_enabled(cpu, 0x8C0106A6u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC0000B0u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC0000B1u);
    /* Lifted FCMP/EQ FR2,FR0 */
    b57_t0 = cpu->fr[0];
    b57_t1 = cpu->fr[2];
    b57_t2 = sh4_fcmp_eq_s(cpu, b57_t0, b57_t1);
    cpu->sr_t = b57_t2;
    /* Lifted BF/S 0x8C010652 */
    b57_t3 = cpu->sr_t;
    b57_t4 = !(b57_t3);
    /* Lifted MOV.L @(24,R15),R0 */
    b57_t5 = cpu->r[15];
    b57_t6 = b57_t5 + 0x00000018u;
    b57_t7 = sh4_read32(cpu, b57_t6);
    cpu->r[0] = b57_t7;
    if (b57_t4) goto L_8C010652;
    goto L_8C0106AC;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC0000B2u);
    /* Lifted FCMP/EQ FR2,FR0 */
    b57_t8 = sh4_fcmp_eq_d(cpu, 0x00000000u, 0x00000002u);
    cpu->sr_t = b57_t8;
    /* Lifted BF/S 0x8C010652 */
    b57_t9 = cpu->sr_t;
    b57_t10 = !(b57_t9);
    /* Lifted MOV.L @(24,R15),R0 */
    b57_t11 = cpu->r[15];
    b57_t12 = b57_t11 + 0x00000018u;
    b57_t13 = sh4_read32(cpu, b57_t12);
    cpu->r[0] = b57_t13;
    if (b57_t10) goto L_8C010652;
    goto L_8C0106AC;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC0000B3u);
    sh4_fpu_mode_stop(cpu, 0x8C0106A6u, 0x0000F024u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0106AC: fntest_mark(0x8C0106ACu);
    sh4_check_fpu_enabled(cpu, 0x8C0106ACu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC0000B4u);
    /* Lifted FMOV.S @R0,FR2 */
    b58_t0 = cpu->r[0];
    b58_t1 = sh4_read32(cpu, b58_t0);
    cpu->fr[2] = b58_t1;
    /* Lifted FMUL FR2,FR12 */
    b58_t2 = cpu->fr[12];
    b58_t3 = cpu->fr[2];
    b58_t4 = sh4_fmul_s(cpu, b58_t2, b58_t3);
    cpu->fr[12] = b58_t4;
    /* Lifted MOV.L @(28,R15),R1 */
    b58_t5 = cpu->r[15];
    b58_t6 = b58_t5 + 0x0000001Cu;
    b58_t7 = sh4_read32(cpu, b58_t6);
    cpu->r[1] = b58_t7;
    /* Lifted FMOV.S @R1,FR2 */
    b58_t8 = cpu->r[1];
    b58_t9 = sh4_read32(cpu, b58_t8);
    cpu->fr[2] = b58_t9;
    /* Lifted FMUL FR2,FR1 */
    b58_t10 = cpu->fr[1];
    b58_t11 = cpu->fr[2];
    b58_t12 = sh4_fmul_s(cpu, b58_t10, b58_t11);
    cpu->fr[1] = b58_t12;
    /* Lifted FADD FR1,FR12 */
    b58_t13 = cpu->fr[12];
    b58_t14 = cpu->fr[1];
    b58_t15 = sh4_fadd_s(cpu, b58_t13, b58_t14);
    cpu->fr[12] = b58_t15;
    /* Lifted MOV R11,R1 */
    b58_t16 = cpu->r[11];
    cpu->r[1] = b58_t16;
    /* Lifted ADD #8,R1 */
    b58_t17 = cpu->r[1];
    b58_t18 = b58_t17 + 0x00000008u;
    cpu->r[1] = b58_t18;
    /* Lifted FMOV.S @R1,FR1 */
    b58_t19 = cpu->r[1];
    b58_t20 = sh4_read32(cpu, b58_t19);
    cpu->fr[1] = b58_t20;
    /* Lifted FMUL FR1,FR0 */
    b58_t21 = cpu->fr[0];
    b58_t22 = cpu->fr[1];
    b58_t23 = sh4_fmul_s(cpu, b58_t21, b58_t22);
    cpu->fr[0] = b58_t23;
    /* Lifted FADD FR0,FR12 */
    b58_t24 = cpu->fr[12];
    b58_t25 = cpu->fr[0];
    b58_t26 = sh4_fadd_s(cpu, b58_t24, b58_t25);
    cpu->fr[12] = b58_t26;
    /* Lifted FMOV.S @R10,FR1 */
    b58_t27 = cpu->r[10];
    b58_t28 = sh4_read32(cpu, b58_t27);
    cpu->fr[1] = b58_t28;
    /* Lifted FCMP/GT FR12,FR1 */
    b58_t29 = cpu->fr[1];
    b58_t30 = cpu->fr[12];
    b58_t31 = sh4_fcmp_gt_s(cpu, b58_t29, b58_t30);
    cpu->sr_t = b58_t31;
    /* Lifted BF */
    b58_t32 = cpu->sr_t;
    b58_t33 = !(b58_t32);
    if (b58_t33) goto L_8C010652;
    goto L_8C0106C8;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC0000B5u);
    /* Lifted FMOV.S @R0,FR2 */
    b58_t34 = cpu->r[0];
    sh4_check_align8(cpu, b58_t34);
    b58_t35 = sh4_read32(cpu, b58_t34);
    b58_t36 = b58_t34 + 0x00000004u;
    b58_t37 = sh4_read32(cpu, b58_t36);
    cpu->fr[2] = b58_t35;
    cpu->fr[3] = b58_t37;
    /* Lifted FMUL FR2,FR12 */
    b58_t38 = cpu->fr[12];
    b58_t39 = cpu->fr[2];
    b58_t40 = sh4_fmul_s(cpu, b58_t38, b58_t39);
    cpu->fr[12] = b58_t40;
    /* Lifted MOV.L @(28,R15),R1 */
    b58_t41 = cpu->r[15];
    b58_t42 = b58_t41 + 0x0000001Cu;
    b58_t43 = sh4_read32(cpu, b58_t42);
    cpu->r[1] = b58_t43;
    /* Lifted FMOV.S @R1,FR2 */
    b58_t44 = cpu->r[1];
    sh4_check_align8(cpu, b58_t44);
    b58_t45 = sh4_read32(cpu, b58_t44);
    b58_t46 = b58_t44 + 0x00000004u;
    b58_t47 = sh4_read32(cpu, b58_t46);
    cpu->fr[2] = b58_t45;
    cpu->fr[3] = b58_t47;
    /* Lifted FMUL FR2,FR1 */
    b58_t48 = cpu->fr[1];
    b58_t49 = cpu->fr[2];
    b58_t50 = sh4_fmul_s(cpu, b58_t48, b58_t49);
    cpu->fr[1] = b58_t50;
    /* Lifted FADD FR1,FR12 */
    b58_t51 = cpu->fr[12];
    b58_t52 = cpu->fr[1];
    b58_t53 = sh4_fadd_s(cpu, b58_t51, b58_t52);
    cpu->fr[12] = b58_t53;
    /* Lifted MOV R11,R1 */
    b58_t54 = cpu->r[11];
    cpu->r[1] = b58_t54;
    /* Lifted ADD #8,R1 */
    b58_t55 = cpu->r[1];
    b58_t56 = b58_t55 + 0x00000008u;
    cpu->r[1] = b58_t56;
    /* Lifted FMOV.S @R1,FR1 */
    b58_t57 = cpu->r[1];
    sh4_check_align8(cpu, b58_t57);
    b58_t58 = sh4_read32(cpu, b58_t57);
    b58_t59 = b58_t57 + 0x00000004u;
    b58_t60 = sh4_read32(cpu, b58_t59);
    cpu->xf[0] = b58_t58;
    cpu->xf[1] = b58_t60;
    /* Lifted FMUL FR1,FR0 */
    b58_t61 = cpu->fr[0];
    b58_t62 = cpu->fr[1];
    b58_t63 = sh4_fmul_s(cpu, b58_t61, b58_t62);
    cpu->fr[0] = b58_t63;
    /* Lifted FADD FR0,FR12 */
    b58_t64 = cpu->fr[12];
    b58_t65 = cpu->fr[0];
    b58_t66 = sh4_fadd_s(cpu, b58_t64, b58_t65);
    cpu->fr[12] = b58_t66;
    /* Lifted FMOV.S @R10,FR1 */
    b58_t67 = cpu->r[10];
    sh4_check_align8(cpu, b58_t67);
    b58_t68 = sh4_read32(cpu, b58_t67);
    b58_t69 = b58_t67 + 0x00000004u;
    b58_t70 = sh4_read32(cpu, b58_t69);
    cpu->xf[0] = b58_t68;
    cpu->xf[1] = b58_t70;
    /* Lifted FCMP/GT FR12,FR1 */
    b58_t71 = cpu->fr[1];
    b58_t72 = cpu->fr[12];
    b58_t73 = sh4_fcmp_gt_s(cpu, b58_t71, b58_t72);
    cpu->sr_t = b58_t73;
    /* Lifted BF */
    b58_t74 = cpu->sr_t;
    b58_t75 = !(b58_t74);
    if (b58_t75) goto L_8C010652;
    goto L_8C0106C8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC0000B6u);
    /* Lifted FMOV.S @R0,FR2 */
    b58_t76 = cpu->r[0];
    b58_t77 = sh4_read32(cpu, b58_t76);
    cpu->fr[2] = b58_t77;
    /* Lifted FMUL FR2,FR12 */
    sh4_fmul_d(cpu, 0x0000000Cu, 0x00000002u);
    /* Lifted MOV.L @(28,R15),R1 */
    b58_t78 = cpu->r[15];
    b58_t79 = b58_t78 + 0x0000001Cu;
    b58_t80 = sh4_read32(cpu, b58_t79);
    cpu->r[1] = b58_t80;
    /* Lifted FMOV.S @R1,FR2 */
    b58_t81 = cpu->r[1];
    b58_t82 = sh4_read32(cpu, b58_t81);
    cpu->fr[2] = b58_t82;
    /* Lifted FMUL FR2,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0106B4u, 0x0000F122u, "FMUL FR2,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC0000B7u);
    sh4_fpu_mode_stop(cpu, 0x8C0106ACu, 0x0000F208u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0106C8: fntest_mark(0x8C0106C8u);
    sh4_check_fpu_enabled(cpu, 0x8C0106C8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC0000B8u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC0000B9u);
    /* Lifted FMOV.S FR12,@R10 */
    b59_t0 = cpu->r[10];
    b59_t1 = cpu->fr[12];
    sh4_write32(cpu, b59_t0, b59_t1);
    /* Lifted MOV.L @(36,R15),R1 */
    b59_t2 = cpu->r[15];
    b59_t3 = b59_t2 + 0x00000024u;
    b59_t4 = sh4_read32(cpu, b59_t3);
    cpu->r[1] = b59_t4;
    /* Lifted MOV.L @(12,R15),R0 */
    b59_t5 = cpu->r[15];
    b59_t6 = b59_t5 + 0x0000000Cu;
    b59_t7 = sh4_read32(cpu, b59_t6);
    cpu->r[0] = b59_t7;
    /* Lifted MOV.B R1,@(R0,R8) */
    b59_t8 = cpu->r[8];
    b59_t9 = cpu->r[0];
    b59_t10 = b59_t9 + b59_t8;
    b59_t11 = cpu->r[1];
    sh4_write8(cpu, b59_t10, b59_t11);
    /* Lifted MOV.L @(20,R15),R0 */
    b59_t12 = cpu->r[15];
    b59_t13 = b59_t12 + 0x00000014u;
    b59_t14 = sh4_read32(cpu, b59_t13);
    cpu->r[0] = b59_t14;
    /* Lifted ADD #1,R0 */
    b59_t15 = cpu->r[0];
    b59_t16 = b59_t15 + 0x00000001u;
    cpu->r[0] = b59_t16;
    /* Lifted BRA 0x8C010652 */
    /* Lifted MOV.L R0,@(20,R15) */
    b59_t17 = cpu->r[15];
    b59_t18 = b59_t17 + 0x00000014u;
    b59_t19 = cpu->r[0];
    sh4_write32(cpu, b59_t18, b59_t19);
    goto L_8C010652;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC0000BAu);
    /* Lifted FMOV.S FR12,@R10 */
    b59_t20 = cpu->r[10];
    sh4_check_align8(cpu, b59_t20);
    b59_t21 = cpu->fr[12];
    sh4_write32(cpu, b59_t20, b59_t21);
    b59_t22 = cpu->fr[13];
    b59_t23 = b59_t20 + 0x00000004u;
    sh4_write32(cpu, b59_t23, b59_t22);
    /* Lifted MOV.L @(36,R15),R1 */
    b59_t24 = cpu->r[15];
    b59_t25 = b59_t24 + 0x00000024u;
    b59_t26 = sh4_read32(cpu, b59_t25);
    cpu->r[1] = b59_t26;
    /* Lifted MOV.L @(12,R15),R0 */
    b59_t27 = cpu->r[15];
    b59_t28 = b59_t27 + 0x0000000Cu;
    b59_t29 = sh4_read32(cpu, b59_t28);
    cpu->r[0] = b59_t29;
    /* Lifted MOV.B R1,@(R0,R8) */
    b59_t30 = cpu->r[8];
    b59_t31 = cpu->r[0];
    b59_t32 = b59_t31 + b59_t30;
    b59_t33 = cpu->r[1];
    sh4_write8(cpu, b59_t32, b59_t33);
    /* Lifted MOV.L @(20,R15),R0 */
    b59_t34 = cpu->r[15];
    b59_t35 = b59_t34 + 0x00000014u;
    b59_t36 = sh4_read32(cpu, b59_t35);
    cpu->r[0] = b59_t36;
    /* Lifted ADD #1,R0 */
    b59_t37 = cpu->r[0];
    b59_t38 = b59_t37 + 0x00000001u;
    cpu->r[0] = b59_t38;
    /* Lifted BRA 0x8C010652 */
    /* Lifted MOV.L R0,@(20,R15) */
    b59_t39 = cpu->r[15];
    b59_t40 = b59_t39 + 0x00000014u;
    b59_t41 = cpu->r[0];
    sh4_write32(cpu, b59_t40, b59_t41);
    goto L_8C010652;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC0000BBu);
    sh4_fpu_mode_stop(cpu, 0x8C0106C8u, 0x0000FACAu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
