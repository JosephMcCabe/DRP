/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0104AA fntest_original
/* sh4_fn_8C0104AA - _run_tests - 0x8C0104AA..0x8C0109C0 (547 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0104AA(CPUState* cpu) {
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
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint32_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint32_t b2_t19;
    uint32_t b2_t20;
    uint32_t b2_t21;
    uint32_t b2_t22;
    uint32_t b2_t23;
    uint32_t b2_t24;
    uint32_t b2_t25;
    uint32_t b2_t26;
    uint32_t b2_t27;
    uint32_t b2_t28;
    uint32_t b2_t29;
    uint32_t b2_t30;
    uint32_t b2_t31;
    uint32_t b2_t32;
    uint32_t b2_t33;
    uint32_t b2_t34;
    uint32_t b2_t35;
    uint32_t b2_t36;
    uint32_t b2_t37;
    uint32_t b2_t38;
    uint32_t b2_t39;
    uint32_t b2_t40;
    uint32_t b2_t41;
    uint32_t b2_t42;
    uint32_t b2_t43;
    uint32_t b2_t44;
    uint32_t b2_t45;
    uint32_t b2_t46;
    uint32_t b2_t47;
    uint32_t b2_t48;
    uint32_t b2_t49;
    uint32_t b2_t50;
    uint32_t b2_t51;
    uint32_t b2_t52;
    uint32_t b2_t53;
    uint32_t b2_t54;
    uint32_t b2_t55;
    uint32_t b2_t56;
    uint32_t b2_t57;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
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
    uint32_t b5_t11;
    uint32_t b5_t12;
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
    uint32_t b7_t5;
    uint32_t b7_t6;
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
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint32_t b10_t4;
    uint32_t b10_t5;
    uint32_t b10_t6;
    uint32_t b10_t7;
    uint32_t b10_t8;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint32_t b11_t4;
    uint32_t b11_t5;
    uint32_t b11_t6;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint32_t b12_t3;
    uint32_t b12_t4;
    uint32_t b12_t5;
    uint32_t b12_t6;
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
    uint32_t b13_t17;
    uint32_t b13_t18;
    uint32_t b13_t19;
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint32_t b14_t2;
    uint32_t b14_t3;
    uint32_t b14_t4;
    uint8_t b14_t5;
    uint8_t b14_t6;
    uint8_t b14_t7;
    uint32_t b14_t8;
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
    uint32_t b15_t12;
    uint32_t b15_t13;
    uint32_t b15_t14;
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
    uint32_t b16_t35;
    uint32_t b16_t36;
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
    uint32_t b16_t48;
    uint32_t b16_t49;
    uint32_t b16_t50;
    uint32_t b16_t51;
    uint32_t b16_t52;
    uint32_t b16_t53;
    uint32_t b16_t54;
    uint32_t b16_t55;
    uint32_t b16_t56;
    uint32_t b16_t57;
    uint32_t b16_t58;
    uint32_t b16_t59;
    uint32_t b16_t60;
    uint32_t b16_t61;
    uint32_t b16_t62;
    uint32_t b16_t63;
    uint32_t b16_t64;
    uint32_t b16_t65;
    uint32_t b16_t66;
    uint32_t b16_t67;
    uint32_t b16_t68;
    uint32_t b16_t69;
    uint32_t b16_t70;
    uint32_t b16_t71;
    uint32_t b16_t72;
    uint32_t b16_t73;
    uint32_t b16_t74;
    uint32_t b16_t75;
    uint32_t b16_t76;
    uint32_t b16_t77;
    uint32_t b16_t78;
    uint32_t b16_t79;
    uint32_t b16_t80;
    uint32_t b16_t81;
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
    uint8_t b21_t13;
    uint32_t b21_t14;
    uint32_t b21_t15;
    uint8_t b21_t16;
    uint8_t b21_t17;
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
    uint8_t b21_t28;
    uint32_t b21_t29;
    uint32_t b21_t30;
    uint32_t b21_t31;
    uint32_t b21_t32;
    uint8_t b21_t33;
    uint8_t b21_t34;
    uint32_t b21_t35;
    uint32_t b21_t36;
    uint32_t b21_t37;
    uint32_t b21_t38;
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint32_t b22_t3;
    uint32_t b22_t4;
    uint32_t b22_t5;
    uint32_t b22_t6;
    uint8_t b22_t7;
    uint8_t b22_t8;
    uint8_t b22_t9;
    uint32_t b22_t10;
    uint32_t b22_t11;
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
    uint32_t b23_t20;
    uint32_t b23_t21;
    uint32_t b23_t22;
    uint32_t b23_t23;
    uint32_t b23_t24;
    uint32_t b23_t25;
    uint32_t b23_t26;
    uint32_t b23_t27;
    uint32_t b23_t28;
    uint32_t b23_t29;
    uint32_t b23_t30;
    uint32_t b23_t31;
    uint32_t b23_t32;
    uint32_t b23_t33;
    uint32_t b23_t34;
    uint32_t b23_t35;
    uint32_t b23_t36;
    uint32_t b23_t37;
    uint32_t b23_t38;
    uint32_t b23_t39;
    uint32_t b23_t40;
    uint32_t b23_t41;
    uint32_t b23_t42;
    uint32_t b23_t43;
    uint32_t b23_t44;
    uint32_t b23_t45;
    uint32_t b23_t46;
    uint32_t b23_t47;
    uint32_t b23_t48;
    uint32_t b23_t49;
    uint32_t b23_t50;
    uint32_t b23_t51;
    uint32_t b23_t52;
    uint32_t b23_t53;
    uint32_t b23_t54;
    uint32_t b23_t55;
    uint32_t b23_t56;
    uint32_t b23_t57;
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
    uint32_t b24_t41;
    uint32_t b24_t42;
    uint32_t b24_t43;
    uint32_t b24_t44;
    uint32_t b24_t45;
    uint32_t b24_t46;
    uint32_t b24_t47;
    uint32_t b24_t48;
    uint32_t b24_t49;
    uint32_t b24_t50;
    uint32_t b24_t51;
    uint32_t b24_t52;
    uint32_t b24_t53;
    uint32_t b24_t54;
    uint32_t b24_t55;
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
    uint32_t b26_t0;
    uint32_t b26_t1;
    uint32_t b26_t2;
    uint32_t b26_t3;
    uint32_t b26_t4;
    uint32_t b26_t5;
    uint32_t b26_t6;
    uint32_t b27_t0;
    uint32_t b27_t1;
    uint32_t b27_t2;
    uint32_t b27_t3;
    uint32_t b27_t4;
    uint32_t b27_t5;
    uint32_t b27_t6;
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
    uint32_t b30_t0;
    uint32_t b30_t1;
    uint32_t b30_t2;
    uint32_t b30_t3;
    uint32_t b30_t4;
    uint32_t b30_t5;
    uint32_t b30_t6;
    uint32_t b31_t0;
    uint32_t b31_t1;
    uint32_t b31_t2;
    uint32_t b31_t3;
    uint32_t b31_t4;
    uint32_t b31_t5;
    uint32_t b31_t6;
    uint32_t b32_t0;
    uint32_t b32_t1;
    uint32_t b32_t2;
    uint32_t b32_t3;
    uint32_t b32_t4;
    uint32_t b32_t5;
    uint32_t b32_t6;
    uint32_t b33_t0;
    uint32_t b33_t1;
    uint32_t b33_t2;
    uint32_t b33_t3;
    uint32_t b33_t4;
    uint32_t b33_t5;
    uint32_t b34_t0;
    uint32_t b34_t1;
    uint32_t b34_t2;
    uint32_t b34_t3;
    uint32_t b34_t4;
    uint32_t b34_t5;
    uint32_t b35_t0;
    uint32_t b35_t1;
    uint32_t b35_t2;
    uint32_t b35_t3;
    uint32_t b35_t4;
    uint32_t b35_t5;
    uint32_t b35_t6;
    uint8_t b35_t7;
    uint8_t b35_t8;
    uint8_t b35_t9;
    uint32_t b35_t10;
    uint32_t b35_t11;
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
    uint32_t b36_t29;
    uint32_t b36_t30;
    uint32_t b36_t31;
    uint32_t b36_t32;
    uint32_t b37_t0;
    uint32_t b37_t1;
    uint32_t b37_t2;
    uint32_t b37_t3;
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
    uint32_t b39_t0;
    uint32_t b39_t1;
    uint32_t b39_t2;
    uint32_t b40_t0;
    uint32_t b40_t1;
    uint32_t b40_t2;
    uint32_t b40_t3;
    uint32_t b40_t4;
    uint32_t b40_t5;
    uint32_t b40_t6;
    uint32_t b40_t7;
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
    uint32_t b41_t18;
    uint32_t b41_t19;
    uint32_t b41_t20;
    uint32_t b41_t21;
    uint32_t b41_t22;
    uint32_t b41_t23;
    uint8_t b41_t24;
    uint8_t b41_t25;
    uint8_t b41_t26;
    uint32_t b41_t27;
    uint32_t b41_t28;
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
    uint8_t b42_t18;
    uint8_t b42_t19;
    uint8_t b42_t20;
    uint32_t b42_t21;
    uint32_t b42_t22;
    uint32_t b43_t0;
    uint32_t b43_t1;
    uint32_t b44_t0;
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
    uint8_t b45_t19;
    uint8_t b45_t20;
    uint8_t b45_t21;
    uint32_t b45_t22;
    uint32_t b45_t23;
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
    uint8_t b46_t11;
    uint8_t b46_t12;
    uint8_t b46_t13;
    uint32_t b46_t14;
    uint32_t b46_t15;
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
    uint32_t b49_t0;
    uint32_t b49_t1;
    uint32_t b49_t2;
    uint32_t b49_t3;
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
    uint32_t b50_t36;
    uint32_t b50_t37;
    uint32_t b50_t38;
    uint32_t b50_t39;
    uint32_t b50_t40;
    uint32_t b50_t41;
    uint32_t b50_t42;
    uint32_t b50_t43;
    uint32_t b50_t44;
    uint32_t b50_t45;
    uint32_t b50_t46;
    uint32_t b50_t47;
    uint32_t b50_t48;
    uint32_t b50_t49;
    uint32_t b50_t50;
    uint32_t b50_t51;
    uint32_t b50_t52;
    uint32_t b50_t53;
    uint32_t b50_t54;
    uint32_t b50_t55;
    uint32_t b50_t56;
    uint32_t b50_t57;
    uint32_t b50_t58;
    uint32_t b50_t59;
    uint32_t b50_t60;
    uint32_t b50_t61;
    uint32_t b50_t62;
    uint32_t b50_t63;
    uint32_t b50_t64;
    uint32_t b50_t65;
    uint32_t b50_t66;
    uint32_t b50_t67;
    uint32_t b50_t68;
    uint32_t b50_t69;
    uint32_t b50_t70;
    uint32_t b50_t71;
    uint32_t b50_t72;
    uint32_t b50_t73;
    uint32_t b50_t74;
    uint32_t b50_t75;
    uint32_t b50_t76;
    uint32_t b50_t77;
    uint32_t b50_t78;
    uint32_t b50_t79;
    uint32_t b50_t80;
    uint32_t b50_t81;
    uint32_t b50_t82;
    uint32_t b50_t83;
    uint32_t b50_t84;
    uint32_t b50_t85;
    uint32_t b50_t86;
    uint32_t b50_t87;
    uint32_t b50_t88;
    uint32_t b50_t89;
    uint32_t b50_t90;
    uint32_t b50_t91;
    uint32_t b50_t92;
    uint32_t b50_t93;
    uint32_t b50_t94;
    uint32_t b50_t95;
    uint32_t b50_t96;
    uint32_t b50_t97;
    uint32_t b50_t98;
    uint32_t b50_t99;
    uint32_t b50_t100;
    uint32_t b50_t101;
    uint32_t b50_t102;
    uint32_t b50_t103;
    uint32_t b50_t104;
    uint32_t b50_t105;
    uint32_t b50_t106;
    uint32_t b50_t107;
    uint32_t b50_t108;
    uint32_t b50_t109;
    uint32_t b51_t0;
    uint32_t b51_t1;
    uint32_t b51_t2;
    uint32_t b51_t3;
    uint32_t b51_t4;
    uint32_t b51_t5;
    uint32_t b51_t6;
    uint32_t b51_t7;
    uint32_t b51_t8;
    uint32_t b51_t9;
    uint32_t b51_t10;
    uint32_t b51_t11;
    uint32_t b51_t12;
    uint32_t b51_t13;
    uint32_t b51_t14;
    uint32_t b51_t15;
    uint32_t b52_t0;
    uint32_t b52_t1;
    uint32_t b52_t2;
    uint32_t b52_t3;
    uint32_t b52_t4;
    uint32_t b52_t5;
    uint32_t b52_t6;
    uint32_t b52_t7;
    uint32_t b52_t8;
    uint32_t b52_t9;
    uint32_t b52_t10;
    uint32_t b52_t11;
    uint32_t b52_t12;
    uint32_t b52_t13;
    uint32_t b52_t14;
    uint32_t b52_t15;
    uint32_t b52_t16;
    uint32_t b52_t17;
    uint32_t b52_t18;
    uint32_t b52_t19;
    uint32_t b53_t0;
    uint32_t b53_t1;
    uint32_t b53_t2;
    uint32_t b53_t3;
    uint32_t b53_t4;
    uint32_t b53_t5;
    uint32_t b53_t6;
    uint32_t b53_t7;
    uint32_t b53_t8;
    uint32_t b53_t9;
    uint32_t b53_t10;
    uint32_t b53_t11;
    uint32_t b53_t12;
    uint32_t b53_t13;
    uint32_t b53_t14;
    uint32_t b53_t15;
    uint32_t b53_t16;
    uint32_t b53_t17;
    uint32_t b53_t18;
    uint32_t b53_t19;
    uint32_t b53_t20;
    uint32_t b53_t21;
    uint32_t b53_t22;
    uint32_t b53_t23;
    uint32_t b53_t24;
    uint32_t b53_t25;
    uint32_t b53_t26;
    uint32_t b53_t27;
    uint32_t b53_t28;
    uint32_t b53_t29;
    uint32_t b53_t30;
    uint32_t b53_t31;
    uint32_t b54_t0;
    uint32_t b54_t1;
    uint32_t b54_t2;
    uint32_t b54_t3;
    uint32_t b54_t4;
    uint32_t b54_t5;
    uint32_t b54_t6;
    uint32_t b54_t7;
    uint32_t b54_t8;
    uint32_t b54_t9;
    uint32_t b54_t10;
    uint32_t b54_t11;
    uint32_t b54_t12;
    uint32_t b54_t13;
    uint32_t b54_t14;
    uint32_t b54_t15;
    uint32_t b54_t16;
    uint32_t b54_t17;
    uint32_t b54_t18;
    uint32_t b54_t19;
    uint32_t b54_t20;
    uint32_t b54_t21;
    uint32_t b54_t22;
    uint32_t b55_t0;
    uint32_t b55_t1;
    uint32_t b55_t2;
    uint32_t b55_t3;
    uint32_t b55_t4;
    uint32_t b55_t5;
    uint32_t b55_t6;
    uint32_t b55_t7;
    uint32_t b55_t8;
    uint32_t b55_t9;
    uint32_t b55_t10;
    uint32_t b55_t11;
    uint32_t b55_t12;
    uint32_t b55_t13;
    uint32_t b55_t14;
    uint32_t b55_t15;
    uint32_t b55_t16;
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
    uint32_t b56_t15;
    uint32_t b56_t16;
    uint32_t b57_t0;
    uint32_t b57_t1;
    uint32_t b57_t2;
    uint32_t b57_t3;
    uint32_t b57_t4;
    uint32_t b57_t5;
    uint32_t b57_t6;
    uint32_t b57_t7;
    uint32_t b57_t8;
    uint32_t b57_t9;
    uint32_t b57_t10;
    uint32_t b57_t11;
    uint32_t b57_t12;
    uint32_t b57_t13;
    uint32_t b57_t14;
    uint32_t b57_t15;
    uint32_t b57_t16;
    uint32_t b57_t17;
    uint32_t b57_t18;
    uint32_t b57_t19;
    uint32_t b57_t20;
    uint32_t b57_t21;
    uint32_t b57_t22;
    uint32_t b57_t23;
    uint32_t b57_t24;
    uint32_t b57_t25;
    uint32_t b57_t26;
    uint32_t b57_t27;
    uint32_t b57_t28;
    uint32_t b57_t29;
    uint32_t b57_t30;
    uint32_t b57_t31;
    uint32_t b57_t32;
    uint32_t b57_t33;
    uint32_t b57_t34;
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
    uint32_t b60_t0;
    uint32_t b60_t1;
    uint32_t b60_t2;
    uint32_t b60_t3;
    uint32_t b60_t4;
    uint32_t b60_t5;
    uint32_t b60_t6;
    uint32_t b60_t7;
    uint32_t b60_t8;
    uint32_t b60_t9;
    uint32_t b60_t10;
    uint32_t b60_t11;
    uint32_t b61_t0;
    uint32_t b61_t1;
    uint32_t b61_t2;
    uint32_t b61_t3;
    uint32_t b61_t4;
    uint32_t b61_t5;
    uint32_t b61_t6;
    uint32_t b61_t7;
    uint32_t b61_t8;
    uint32_t b61_t9;
    uint32_t b61_t10;
    uint32_t b61_t11;
    uint32_t b61_t12;
    uint32_t b61_t13;
    uint32_t b61_t14;
    uint32_t b61_t15;
    uint32_t b61_t16;
    uint32_t b61_t17;
    uint32_t b61_t18;
    uint32_t b61_t19;
    uint32_t b61_t20;
    uint32_t b61_t21;
    uint32_t b61_t22;
    uint32_t b61_t23;
    uint32_t b61_t24;
    uint32_t b62_t0;
    uint32_t b62_t1;
    uint32_t b62_t2;
    uint32_t b62_t3;
    uint32_t b62_t4;
    uint32_t b62_t5;
    uint32_t b62_t6;
    uint8_t b62_t7;
    uint8_t b62_t8;
    uint8_t b62_t9;
    uint32_t b62_t10;
    uint32_t b62_t11;
    uint32_t b63_t0;
    uint32_t b63_t1;
    uint32_t b63_t2;
    uint32_t b63_t3;
    uint32_t b63_t4;
    uint32_t b63_t5;
    uint32_t b63_t6;
    uint32_t b63_t7;
    uint32_t b63_t8;
    uint32_t b63_t9;
    uint32_t b63_t10;
    uint32_t b63_t11;
    uint32_t b63_t12;
    uint32_t b63_t13;
    uint32_t b63_t14;
    uint32_t b63_t15;
    uint32_t b63_t16;
    uint32_t b63_t17;
    uint32_t b63_t18;
    uint32_t b63_t19;
    uint32_t b63_t20;
    uint32_t b63_t21;
    uint32_t b63_t22;
    uint32_t b63_t23;
    uint32_t b63_t24;
    uint32_t b63_t25;
    uint32_t b63_t26;
    uint32_t b63_t27;
    uint32_t b63_t28;
    uint32_t b63_t29;
    uint32_t b63_t30;
    uint32_t b63_t31;
    uint32_t b63_t32;
    uint32_t b63_t33;
    uint32_t b63_t34;
    uint32_t b63_t35;
    uint32_t b63_t36;
    uint32_t b63_t37;
    uint32_t b63_t38;
    uint32_t b63_t39;
    uint32_t b63_t40;
    uint32_t b63_t41;
    uint32_t b63_t42;
    uint32_t b63_t43;
    uint32_t b63_t44;
    uint32_t b63_t45;
    uint32_t b63_t46;
    uint32_t b63_t47;
    uint32_t b63_t48;
    uint32_t b63_t49;
    uint32_t b63_t50;
    uint32_t b63_t51;
    uint32_t b63_t52;
    uint32_t b63_t53;
    uint32_t b63_t54;
    uint32_t b63_t55;
    uint32_t b63_t56;
    uint32_t b63_t57;
    uint32_t b63_t58;
    uint32_t b63_t59;
    uint32_t b63_t60;
    uint32_t b63_t61;
    uint32_t b63_t62;
    uint32_t b63_t63;
    uint32_t b63_t64;
    uint32_t b63_t65;
    uint32_t b64_t0;
    uint32_t b64_t1;
    uint32_t b64_t2;
    uint32_t b64_t3;
    uint32_t b64_t4;
    uint32_t b64_t5;
    uint32_t b64_t6;
    uint32_t b65_t0;
    uint32_t b65_t1;
    uint32_t b65_t2;
    uint32_t b65_t3;
    uint32_t b65_t4;
    uint32_t b65_t5;
    uint32_t b65_t6;
    uint32_t b65_t7;
    uint32_t b65_t8;
    uint32_t b65_t9;
    uint32_t b65_t10;
    uint32_t b65_t11;
    uint32_t b65_t12;
    uint32_t b65_t13;
    uint32_t b65_t14;
    uint32_t b65_t15;
    uint32_t b65_t16;
    uint32_t b65_t17;
    uint32_t b65_t18;
    uint32_t b65_t19;
    uint32_t b65_t20;
    uint32_t b65_t21;
    uint32_t b65_t22;
    uint32_t b65_t23;
    uint32_t b65_t24;
    uint32_t b65_t25;
    uint32_t b65_t26;
    uint32_t b65_t27;
    uint32_t b65_t28;
    uint32_t b65_t29;
    uint32_t b65_t30;
    uint32_t b65_t31;
    uint32_t b65_t32;
    uint32_t b65_t33;
    uint32_t b65_t34;
    uint32_t b65_t35;
    uint32_t b65_t36;
    uint32_t b65_t37;
    uint32_t b65_t38;
    uint32_t b65_t39;
    uint32_t b65_t40;
    uint32_t b65_t41;
    uint32_t b65_t42;
    uint32_t b65_t43;
    uint32_t b65_t44;
    uint32_t b65_t45;
    uint32_t b65_t46;
    uint32_t b65_t47;
    uint32_t b65_t48;
    uint32_t b65_t49;
    uint32_t b65_t50;
    uint32_t b65_t51;
    uint32_t b65_t52;
    uint32_t b65_t53;
    uint32_t b65_t54;
    uint32_t b65_t55;
    uint32_t b65_t56;
    uint32_t b65_t57;
    uint32_t b65_t58;
    uint32_t b65_t59;
    uint32_t b65_t60;
    uint32_t b65_t61;
    uint32_t b65_t62;
    uint32_t b65_t63;
    uint32_t b65_t64;
    uint32_t b65_t65;
    uint32_t b65_t66;
    uint32_t b65_t67;
    uint32_t b65_t68;
    uint32_t b65_t69;
    uint32_t b65_t70;
    uint32_t b65_t71;
    uint32_t b65_t72;
    uint32_t b65_t73;
    uint32_t b65_t74;
    uint32_t b65_t75;
    uint32_t b65_t76;
    uint32_t b65_t77;
    uint32_t b65_t78;
    uint32_t b65_t79;
    uint32_t b65_t80;
    uint32_t b65_t81;
    uint32_t b65_t82;
    uint32_t b65_t83;
    uint32_t b65_t84;
    uint32_t b65_t85;
    uint32_t b65_t86;
    uint32_t b65_t87;
    uint32_t b65_t88;
    uint32_t b65_t89;
    uint32_t b65_t90;
    uint32_t b65_t91;
    uint32_t b65_t92;
    uint32_t b65_t93;
    uint32_t b65_t94;
    uint32_t b65_t95;
    uint32_t b65_t96;
    uint32_t b65_t97;
    uint32_t b65_t98;
    uint32_t b65_t99;
    uint32_t b65_t100;
    uint32_t b65_t101;
    uint32_t b66_t0;
    uint32_t b66_t1;
    uint32_t b66_t2;
    uint32_t b66_t3;
    uint32_t b66_t4;
    uint32_t b66_t5;
    uint32_t b66_t6;
    uint32_t b66_t7;
    uint32_t b66_t8;
    uint32_t b66_t9;
    uint32_t b66_t10;
    uint32_t b66_t11;
    uint32_t b66_t12;
    uint32_t b66_t13;
    uint32_t b66_t14;
    uint32_t b66_t15;
    uint32_t b66_t16;
    uint32_t b66_t17;
    uint32_t b66_t18;
    uint32_t b66_t19;
    uint32_t b66_t20;
    uint32_t b66_t21;
    uint32_t b66_t22;
    uint32_t b66_t23;
    uint32_t b66_t24;
    uint32_t b66_t25;
    uint32_t b66_t26;
    uint32_t b67_t0;
    uint32_t b67_t1;
    uint32_t b67_t2;
    uint32_t b67_t3;
    uint32_t b67_t4;
    uint32_t b67_t5;
    uint32_t b67_t6;
    uint32_t b67_t7;
    uint32_t b67_t8;
    uint32_t b67_t9;
    uint32_t b67_t10;
    uint32_t b67_t11;
    uint32_t b67_t12;
    uint32_t b67_t13;
    uint32_t b67_t14;
    uint32_t b67_t15;
    uint32_t b67_t16;
    uint32_t b67_t17;
    uint32_t b67_t18;
    uint32_t b67_t19;
    uint32_t b67_t20;
    uint32_t b67_t21;
    uint32_t b67_t22;
    uint32_t b67_t23;
    uint32_t b67_t24;
    uint32_t b67_t25;
    uint32_t b67_t26;
    uint32_t b67_t27;
    uint32_t b67_t28;
    uint32_t b67_t29;
    uint32_t b67_t30;
    uint32_t b67_t31;
    uint32_t b67_t32;
    uint32_t b67_t33;
    uint32_t b67_t34;
    uint32_t b67_t35;
    uint32_t b67_t36;
    uint32_t b67_t37;
    uint32_t b67_t38;
    uint32_t b67_t39;
    uint32_t b67_t40;
    uint32_t b67_t41;
    uint32_t b67_t42;
    uint32_t b67_t43;
    uint32_t b67_t44;
    uint32_t b67_t45;
    uint32_t b67_t46;
    uint32_t b67_t47;
    uint32_t b67_t48;
    uint32_t b67_t49;
    uint32_t b67_t50;
    uint32_t b67_t51;
    uint32_t b67_t52;
    uint32_t b67_t53;
    uint32_t b67_t54;
    uint32_t b67_t55;
    uint32_t b67_t56;
    uint32_t b67_t57;
    uint32_t b67_t58;
    uint32_t b67_t59;
    uint32_t b67_t60;
    uint32_t b67_t61;
    uint32_t b67_t62;
    uint32_t b67_t63;
    uint32_t b67_t64;
    uint32_t b67_t65;
    uint32_t b67_t66;
    uint32_t b67_t67;
    uint32_t b67_t68;
    uint32_t b67_t69;
    uint32_t b67_t70;
    uint32_t b67_t71;
    uint32_t b67_t72;
    uint32_t b67_t73;
    uint32_t b67_t74;
    uint32_t b67_t75;
    uint32_t b67_t76;
    uint32_t b67_t77;
    uint32_t b67_t78;
    uint32_t b67_t79;
    uint32_t b67_t80;
    uint32_t b67_t81;
    uint32_t b67_t82;
    uint32_t b67_t83;
    uint32_t b67_t84;
    uint32_t b67_t85;
    uint32_t b67_t86;
    uint32_t b67_t87;
    uint32_t b67_t88;
    uint32_t b67_t89;
    uint32_t b67_t90;
    uint32_t b67_t91;
    uint32_t b67_t92;
    uint32_t b67_t93;
    uint32_t b67_t94;
    uint32_t b67_t95;
    uint32_t b67_t96;
    uint32_t b67_t97;
    uint32_t b67_t98;
    uint32_t b67_t99;
    uint32_t b67_t100;
    uint32_t b67_t101;
    uint32_t b67_t102;
    uint32_t b67_t103;
    uint32_t b67_t104;
    uint32_t b67_t105;
    uint32_t b67_t106;
    uint32_t b67_t107;

    sh4_check_fpu_enabled(cpu, 0x8C0104AAu);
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
    /* Lifted ADD #-72,R15 */
    b0_t36 = cpu->r[15];
    b0_t37 = b0_t36 + 0xFFFFFFB8u;
    cpu->r[15] = b0_t37;
    /* Lifted MOV.L R4,@(36,R15) */
    b0_t38 = cpu->r[15];
    b0_t39 = b0_t38 + 0x00000024u;
    b0_t40 = cpu->r[4];
    sh4_write32(cpu, b0_t39, b0_t40);
    /* Lifted MOV.L @(676,PC),R8  ! 0x8C01076C */
    b0_t41 = sh4_read32(cpu, 0x8C01076Cu);
    cpu->r[8] = b0_t41;
    /* Lifted MOV.L @(676,PC),R5  ! 0x8C010770 */
    b0_t42 = sh4_read32(cpu, 0x8C010770u);
    cpu->r[5] = b0_t42;
    /* Lifted MOV.L @(680,PC),R1  ! 0x8C010774 */
    b0_t43 = sh4_read32(cpu, 0x8C010774u);
    cpu->r[1] = b0_t43;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0104D0u;
    b0_t44 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b0_t45 = cpu->r[8];
    cpu->r[4] = b0_t45;
    sh4_call(cpu, b0_t44);
    sh4_check_return(cpu, 0x8C0104D0u);
    goto L_8C0104D0;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000002u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t46 = cpu->r[15];
    b0_t47 = b0_t46 - 0x00000004u;
    b0_t48 = cpu->r[8];
    sh4_write32(cpu, b0_t47, b0_t48);
    cpu->r[15] = b0_t47;
    /* Lifted MOV.L R9,@-R15 */
    b0_t49 = cpu->r[15];
    b0_t50 = b0_t49 - 0x00000004u;
    b0_t51 = cpu->r[9];
    sh4_write32(cpu, b0_t50, b0_t51);
    cpu->r[15] = b0_t50;
    /* Lifted MOV.L R10,@-R15 */
    b0_t52 = cpu->r[15];
    b0_t53 = b0_t52 - 0x00000004u;
    b0_t54 = cpu->r[10];
    sh4_write32(cpu, b0_t53, b0_t54);
    cpu->r[15] = b0_t53;
    /* Lifted MOV.L R11,@-R15 */
    b0_t55 = cpu->r[15];
    b0_t56 = b0_t55 - 0x00000004u;
    b0_t57 = cpu->r[11];
    sh4_write32(cpu, b0_t56, b0_t57);
    cpu->r[15] = b0_t56;
    /* Lifted MOV.L R12,@-R15 */
    b0_t58 = cpu->r[15];
    b0_t59 = b0_t58 - 0x00000004u;
    b0_t60 = cpu->r[12];
    sh4_write32(cpu, b0_t59, b0_t60);
    cpu->r[15] = b0_t59;
    /* Lifted MOV.L R13,@-R15 */
    b0_t61 = cpu->r[15];
    b0_t62 = b0_t61 - 0x00000004u;
    b0_t63 = cpu->r[13];
    sh4_write32(cpu, b0_t62, b0_t63);
    cpu->r[15] = b0_t62;
    /* Lifted MOV.L R14,@-R15 */
    b0_t64 = cpu->r[15];
    b0_t65 = b0_t64 - 0x00000004u;
    b0_t66 = cpu->r[14];
    sh4_write32(cpu, b0_t65, b0_t66);
    cpu->r[15] = b0_t65;
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t67 = cpu->r[15];
    b0_t68 = b0_t67 - 0x00000008u;
    sh4_check_align8(cpu, b0_t68);
    b0_t69 = cpu->fr[12];
    sh4_write32(cpu, b0_t68, b0_t69);
    b0_t70 = cpu->fr[13];
    b0_t71 = b0_t68 + 0x00000004u;
    sh4_write32(cpu, b0_t71, b0_t70);
    cpu->r[15] = b0_t68;
    /* Lifted FMOV.S FR13,@-R15 */
    b0_t72 = cpu->r[15];
    b0_t73 = b0_t72 - 0x00000008u;
    sh4_check_align8(cpu, b0_t73);
    b0_t74 = cpu->xf[12];
    sh4_write32(cpu, b0_t73, b0_t74);
    b0_t75 = cpu->xf[13];
    b0_t76 = b0_t73 + 0x00000004u;
    sh4_write32(cpu, b0_t76, b0_t75);
    cpu->r[15] = b0_t73;
    /* Lifted FMOV.S FR14,@-R15 */
    b0_t77 = cpu->r[15];
    b0_t78 = b0_t77 - 0x00000008u;
    sh4_check_align8(cpu, b0_t78);
    b0_t79 = cpu->fr[14];
    sh4_write32(cpu, b0_t78, b0_t79);
    b0_t80 = cpu->fr[15];
    b0_t81 = b0_t78 + 0x00000004u;
    sh4_write32(cpu, b0_t81, b0_t80);
    cpu->r[15] = b0_t78;
    /* Lifted FMOV.S FR15,@-R15 */
    b0_t82 = cpu->r[15];
    b0_t83 = b0_t82 - 0x00000008u;
    sh4_check_align8(cpu, b0_t83);
    b0_t84 = cpu->xf[14];
    sh4_write32(cpu, b0_t83, b0_t84);
    b0_t85 = cpu->xf[15];
    b0_t86 = b0_t83 + 0x00000004u;
    sh4_write32(cpu, b0_t86, b0_t85);
    cpu->r[15] = b0_t83;
    /* Lifted STS.L PR,@-R15 */
    b0_t87 = cpu->r[15];
    b0_t88 = b0_t87 - 0x00000004u;
    b0_t89 = cpu->pr;
    sh4_write32(cpu, b0_t88, b0_t89);
    cpu->r[15] = b0_t88;
    /* Lifted ADD #-72,R15 */
    b0_t90 = cpu->r[15];
    b0_t91 = b0_t90 + 0xFFFFFFB8u;
    cpu->r[15] = b0_t91;
    /* Lifted MOV.L R4,@(36,R15) */
    b0_t92 = cpu->r[15];
    b0_t93 = b0_t92 + 0x00000024u;
    b0_t94 = cpu->r[4];
    sh4_write32(cpu, b0_t93, b0_t94);
    /* Lifted MOV.L @(676,PC),R8  ! 0x8C01076C */
    b0_t95 = sh4_read32(cpu, 0x8C01076Cu);
    cpu->r[8] = b0_t95;
    /* Lifted MOV.L @(676,PC),R5  ! 0x8C010770 */
    b0_t96 = sh4_read32(cpu, 0x8C010770u);
    cpu->r[5] = b0_t96;
    /* Lifted MOV.L @(680,PC),R1  ! 0x8C010774 */
    b0_t97 = sh4_read32(cpu, 0x8C010774u);
    cpu->r[1] = b0_t97;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0104D0u;
    b0_t98 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b0_t99 = cpu->r[8];
    cpu->r[4] = b0_t99;
    sh4_call(cpu, b0_t98);
    sh4_check_return(cpu, 0x8C0104D0u);
    goto L_8C0104D0;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0104AAu, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0104D0: fntest_mark(0x8C0104D0u);
    /* Lifted MOV #16,R6 */
    cpu->r[6] = 0x00000010u;
    /* Lifted MOV.L @(36,R15),R5 */
    b1_t0 = cpu->r[15];
    b1_t1 = b1_t0 + 0x00000024u;
    b1_t2 = sh4_read32(cpu, b1_t1);
    cpu->r[5] = b1_t2;
    /* Lifted MOV.L @(672,PC),R1  ! 0x8C010778 */
    b1_t3 = sh4_read32(cpu, 0x8C010778u);
    cpu->r[1] = b1_t3;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0104DAu;
    b1_t4 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b1_t5 = cpu->r[8];
    cpu->r[4] = b1_t5;
    sh4_call(cpu, b1_t4);
    sh4_check_return(cpu, 0x8C0104DAu);
    goto L_8C0104DA;
L_8C0104DA: fntest_mark(0x8C0104DAu);
    /* Lifted MOV.L @(36,R15),R1 */
    b2_t0 = cpu->r[15];
    b2_t1 = b2_t0 + 0x00000024u;
    b2_t2 = sh4_read32(cpu, b2_t1);
    cpu->r[1] = b2_t2;
    /* Lifted ADD #64,R1 */
    b2_t3 = cpu->r[1];
    b2_t4 = b2_t3 + 0x00000040u;
    cpu->r[1] = b2_t4;
    /* Lifted MOV.L @(668,PC),R2  ! 0x8C01077C */
    b2_t5 = sh4_read32(cpu, 0x8C01077Cu);
    cpu->r[2] = b2_t5;
    /* Lifted MOV.L R2,@(0,R1) */
    b2_t6 = cpu->r[1];
    b2_t7 = b2_t6 + 0x00000000u;
    b2_t8 = cpu->r[2];
    sh4_write32(cpu, b2_t7, b2_t8);
    /* Lifted MOV.L @(668,PC),R0  ! 0x8C010780 */
    b2_t9 = sh4_read32(cpu, 0x8C010780u);
    cpu->r[0] = b2_t9;
    /* Lifted MOV.L R0,@(24,R15) */
    b2_t10 = cpu->r[15];
    b2_t11 = b2_t10 + 0x00000018u;
    b2_t12 = cpu->r[0];
    sh4_write32(cpu, b2_t11, b2_t12);
    /* Lifted MOV.L @(668,PC),R1  ! 0x8C010784 */
    b2_t13 = sh4_read32(cpu, 0x8C010784u);
    cpu->r[1] = b2_t13;
    /* Lifted MOV.L R1,@(28,R15) */
    b2_t14 = cpu->r[15];
    b2_t15 = b2_t14 + 0x0000001Cu;
    b2_t16 = cpu->r[1];
    sh4_write32(cpu, b2_t15, b2_t16);
    /* Lifted MOV.L @(36,R15),R8 */
    b2_t17 = cpu->r[15];
    b2_t18 = b2_t17 + 0x00000024u;
    b2_t19 = sh4_read32(cpu, b2_t18);
    cpu->r[8] = b2_t19;
    /* Lifted ADD #68,R8 */
    b2_t20 = cpu->r[8];
    b2_t21 = b2_t20 + 0x00000044u;
    cpu->r[8] = b2_t21;
    /* Lifted MOV.L @(664,PC),R2  ! 0x8C010788 */
    b2_t22 = sh4_read32(cpu, 0x8C010788u);
    cpu->r[2] = b2_t22;
    /* Lifted MOV.L R2,@(20,R15) */
    b2_t23 = cpu->r[15];
    b2_t24 = b2_t23 + 0x00000014u;
    b2_t25 = cpu->r[2];
    sh4_write32(cpu, b2_t24, b2_t25);
    /* Lifted MOV R2,R14 */
    b2_t26 = cpu->r[2];
    cpu->r[14] = b2_t26;
    /* Lifted MOV.L R1,@(32,R15) */
    b2_t27 = cpu->r[15];
    b2_t28 = b2_t27 + 0x00000020u;
    b2_t29 = cpu->r[1];
    sh4_write32(cpu, b2_t28, b2_t29);
    /* Lifted MOV R0,R13 */
    b2_t30 = cpu->r[0];
    cpu->r[13] = b2_t30;
    /* Lifted MOV #0,R11 */
    cpu->r[11] = 0x00000000u;
    /* Lifted MOV.L @R13+,R9 */
    b2_t31 = cpu->r[13];
    b2_t32 = sh4_read32(cpu, b2_t31);
    cpu->r[9] = b2_t32;
    b2_t33 = b2_t31 + 0x00000004u;
    cpu->r[13] = b2_t33;
    /* Lifted MOV R11,R0 */
    b2_t34 = cpu->r[11];
    cpu->r[0] = b2_t34;
    /* Lifted ADD #3,R0 */
    b2_t35 = cpu->r[0];
    b2_t36 = b2_t35 + 0x00000003u;
    cpu->r[0] = b2_t36;
    /* Lifted AND #7,R0 */
    b2_t37 = cpu->r[0];
    b2_t38 = b2_t37 & 0x00000007u;
    cpu->r[0] = b2_t38;
    /* Lifted SHLL2 R0 */
    b2_t39 = cpu->r[0];
    b2_t40 = (uint32_t)(b2_t39 << 2u);
    cpu->r[0] = b2_t40;
    /* Lifted MOV.L @(632,PC),R3  ! 0x8C010780 */
    b2_t41 = sh4_read32(cpu, 0x8C010780u);
    cpu->r[3] = b2_t41;
    /* Lifted MOV.L @(R0,R3),R10 */
    b2_t42 = cpu->r[3];
    b2_t43 = cpu->r[0];
    b2_t44 = b2_t43 + b2_t42;
    b2_t45 = sh4_read32(cpu, b2_t44);
    cpu->r[10] = b2_t45;
    /* Lifted MOV.L @(32,R15),R0 */
    b2_t46 = cpu->r[15];
    b2_t47 = b2_t46 + 0x00000020u;
    b2_t48 = sh4_read32(cpu, b2_t47);
    cpu->r[0] = b2_t48;
    /* Lifted MOV.L @R0+,R12 */
    b2_t49 = cpu->r[0];
    b2_t50 = sh4_read32(cpu, b2_t49);
    cpu->r[12] = b2_t50;
    b2_t51 = b2_t49 + 0x00000004u;
    cpu->r[0] = b2_t51;
    /* Lifted MOV.L R0,@(32,R15) */
    b2_t52 = cpu->r[15];
    b2_t53 = b2_t52 + 0x00000020u;
    b2_t54 = cpu->r[0];
    sh4_write32(cpu, b2_t53, b2_t54);
    /* Lifted MOV.L @(636,PC),R1  ! 0x8C01078C */
    b2_t55 = sh4_read32(cpu, 0x8C01078Cu);
    cpu->r[1] = b2_t55;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010514u;
    b2_t56 = cpu->r[1];
    /* Lifted MOV R9,R4 */
    b2_t57 = cpu->r[9];
    cpu->r[4] = b2_t57;
    sh4_call(cpu, b2_t56);
    sh4_check_return(cpu, 0x8C010514u);
    goto L_8C010514;
L_8C010514: fntest_mark(0x8C010514u);
    /* Lifted MOV.L R0,@R8 */
    b3_t0 = cpu->r[8];
    b3_t1 = cpu->r[0];
    sh4_write32(cpu, b3_t0, b3_t1);
    /* Lifted MOV.L @(632,PC),R2  ! 0x8C010790 */
    b3_t2 = sh4_read32(cpu, 0x8C010790u);
    cpu->r[2] = b3_t2;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C01051Cu;
    b3_t3 = cpu->r[2];
    /* Lifted MOV R9,R4 */
    b3_t4 = cpu->r[9];
    cpu->r[4] = b3_t4;
    sh4_call(cpu, b3_t3);
    sh4_check_return(cpu, 0x8C01051Cu);
    goto L_8C01051C;
L_8C01051C: fntest_mark(0x8C01051Cu);
    /* Lifted MOV.L R0,@(4,R8) */
    b4_t0 = cpu->r[8];
    b4_t1 = b4_t0 + 0x00000004u;
    b4_t2 = cpu->r[0];
    sh4_write32(cpu, b4_t1, b4_t2);
    /* Lifted MOV R12,R5 */
    b4_t3 = cpu->r[12];
    cpu->r[5] = b4_t3;
    /* Lifted ADD #1,R5 */
    b4_t4 = cpu->r[5];
    b4_t5 = b4_t4 + 0x00000001u;
    cpu->r[5] = b4_t5;
    /* Lifted MOV R9,R4 */
    b4_t6 = cpu->r[9];
    cpu->r[4] = b4_t6;
    /* Lifted MOV.L @(620,PC),R1  ! 0x8C010794 */
    b4_t7 = sh4_read32(cpu, 0x8C010794u);
    cpu->r[1] = b4_t7;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01052Au;
    b4_t8 = cpu->r[1];
    /* Lifted XOR R10,R4 */
    b4_t9 = cpu->r[4];
    b4_t10 = cpu->r[10];
    b4_t11 = b4_t9 ^ b4_t10;
    cpu->r[4] = b4_t11;
    sh4_call(cpu, b4_t8);
    sh4_check_return(cpu, 0x8C01052Au);
    goto L_8C01052A;
L_8C01052A: fntest_mark(0x8C01052Au);
    /* Lifted MOV.L R0,@(8,R8) */
    b5_t0 = cpu->r[8];
    b5_t1 = b5_t0 + 0x00000008u;
    b5_t2 = cpu->r[0];
    sh4_write32(cpu, b5_t1, b5_t2);
    /* Lifted MOV.L @R14+,R2 */
    b5_t3 = cpu->r[14];
    b5_t4 = sh4_read32(cpu, b5_t3);
    cpu->r[2] = b5_t4;
    b5_t5 = b5_t3 + 0x00000004u;
    cpu->r[14] = b5_t5;
    /* Lifted MOV.L R2,@(16,R15) */
    b5_t6 = cpu->r[15];
    b5_t7 = b5_t6 + 0x00000010u;
    b5_t8 = cpu->r[2];
    sh4_write32(cpu, b5_t7, b5_t8);
    /* Lifted MOV R12,R5 */
    b5_t9 = cpu->r[12];
    cpu->r[5] = b5_t9;
    /* Lifted MOV.L @(612,PC),R0  ! 0x8C010798 */
    b5_t10 = sh4_read32(cpu, 0x8C010798u);
    cpu->r[0] = b5_t10;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010538u;
    b5_t11 = cpu->r[0];
    /* Lifted MOV R2,R4 */
    b5_t12 = cpu->r[2];
    cpu->r[4] = b5_t12;
    sh4_call(cpu, b5_t11);
    sh4_check_return(cpu, 0x8C010538u);
    goto L_8C010538;
L_8C010538: fntest_mark(0x8C010538u);
    /* Lifted MOV.L R0,@(12,R8) */
    b6_t0 = cpu->r[8];
    b6_t1 = b6_t0 + 0x0000000Cu;
    b6_t2 = cpu->r[0];
    sh4_write32(cpu, b6_t1, b6_t2);
    /* Lifted MOV R12,R5 */
    b6_t3 = cpu->r[12];
    cpu->r[5] = b6_t3;
    /* Lifted MOV.L @(604,PC),R0  ! 0x8C01079C */
    b6_t4 = sh4_read32(cpu, 0x8C01079Cu);
    cpu->r[0] = b6_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010542u;
    b6_t5 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b6_t6 = cpu->r[9];
    cpu->r[4] = b6_t6;
    sh4_call(cpu, b6_t5);
    sh4_check_return(cpu, 0x8C010542u);
    goto L_8C010542;
L_8C010542: fntest_mark(0x8C010542u);
    /* Lifted MOV.L R0,@(16,R8) */
    b7_t0 = cpu->r[8];
    b7_t1 = b7_t0 + 0x00000010u;
    b7_t2 = cpu->r[0];
    sh4_write32(cpu, b7_t1, b7_t2);
    /* Lifted MOV R12,R5 */
    b7_t3 = cpu->r[12];
    cpu->r[5] = b7_t3;
    /* Lifted MOV.L @(600,PC),R0  ! 0x8C0107A0 */
    b7_t4 = sh4_read32(cpu, 0x8C0107A0u);
    cpu->r[0] = b7_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01054Cu;
    b7_t5 = cpu->r[0];
    /* Lifted MOV R10,R4 */
    b7_t6 = cpu->r[10];
    cpu->r[4] = b7_t6;
    sh4_call(cpu, b7_t5);
    sh4_check_return(cpu, 0x8C01054Cu);
    goto L_8C01054C;
L_8C01054C: fntest_mark(0x8C01054Cu);
    /* Lifted MOV.L R0,@(20,R8) */
    b8_t0 = cpu->r[8];
    b8_t1 = b8_t0 + 0x00000014u;
    b8_t2 = cpu->r[0];
    sh4_write32(cpu, b8_t1, b8_t2);
    /* Lifted MOV R9,R4 */
    b8_t3 = cpu->r[9];
    cpu->r[4] = b8_t3;
    /* Lifted MOV.L @(592,PC),R0  ! 0x8C0107A4 */
    b8_t4 = sh4_read32(cpu, 0x8C0107A4u);
    cpu->r[0] = b8_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010556u;
    b8_t5 = cpu->r[0];
    /* Lifted ADD #127,R4 */
    b8_t6 = cpu->r[4];
    b8_t7 = b8_t6 + 0x0000007Fu;
    cpu->r[4] = b8_t7;
    sh4_call(cpu, b8_t5);
    sh4_check_return(cpu, 0x8C010556u);
    goto L_8C010556;
L_8C010556: fntest_mark(0x8C010556u);
    /* Lifted MOV.L R0,@(24,R8) */
    b9_t0 = cpu->r[8];
    b9_t1 = b9_t0 + 0x00000018u;
    b9_t2 = cpu->r[0];
    sh4_write32(cpu, b9_t1, b9_t2);
    /* Lifted MOV.L @(588,PC),R4  ! 0x8C0107A8 */
    b9_t3 = sh4_read32(cpu, 0x8C0107A8u);
    cpu->r[4] = b9_t3;
    /* Lifted MOV.L @(592,PC),R0  ! 0x8C0107AC */
    b9_t4 = sh4_read32(cpu, 0x8C0107ACu);
    cpu->r[0] = b9_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010560u;
    b9_t5 = cpu->r[0];
    /* Lifted XOR R10,R4 */
    b9_t6 = cpu->r[4];
    b9_t7 = cpu->r[10];
    b9_t8 = b9_t6 ^ b9_t7;
    cpu->r[4] = b9_t8;
    sh4_call(cpu, b9_t5);
    sh4_check_return(cpu, 0x8C010560u);
    goto L_8C010560;
L_8C010560: fntest_mark(0x8C010560u);
    /* Lifted MOV.L R0,@(28,R8) */
    b10_t0 = cpu->r[8];
    b10_t1 = b10_t0 + 0x0000001Cu;
    b10_t2 = cpu->r[0];
    sh4_write32(cpu, b10_t1, b10_t2);
    /* Lifted MOV R9,R4 */
    b10_t3 = cpu->r[9];
    cpu->r[4] = b10_t3;
    /* Lifted MOV.L @(584,PC),R0  ! 0x8C0107B0 */
    b10_t4 = sh4_read32(cpu, 0x8C0107B0u);
    cpu->r[0] = b10_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01056Au;
    b10_t5 = cpu->r[0];
    /* Lifted SUB */
    b10_t6 = cpu->r[4];
    b10_t7 = cpu->r[10];
    b10_t8 = b10_t6 - b10_t7;
    cpu->r[4] = b10_t8;
    sh4_call(cpu, b10_t5);
    sh4_check_return(cpu, 0x8C01056Au);
    goto L_8C01056A;
L_8C01056A: fntest_mark(0x8C01056Au);
    /* Lifted MOV.L R0,@(32,R8) */
    b11_t0 = cpu->r[8];
    b11_t1 = b11_t0 + 0x00000020u;
    b11_t2 = cpu->r[0];
    sh4_write32(cpu, b11_t1, b11_t2);
    /* Lifted MOV R10,R5 */
    b11_t3 = cpu->r[10];
    cpu->r[5] = b11_t3;
    /* Lifted MOV.L @(580,PC),R0  ! 0x8C0107B4 */
    b11_t4 = sh4_read32(cpu, 0x8C0107B4u);
    cpu->r[0] = b11_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010574u;
    b11_t5 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b11_t6 = cpu->r[9];
    cpu->r[4] = b11_t6;
    sh4_call(cpu, b11_t5);
    sh4_check_return(cpu, 0x8C010574u);
    goto L_8C010574;
L_8C010574: fntest_mark(0x8C010574u);
    /* Lifted MOV.L R0,@(36,R8) */
    b12_t0 = cpu->r[8];
    b12_t1 = b12_t0 + 0x00000024u;
    b12_t2 = cpu->r[0];
    sh4_write32(cpu, b12_t1, b12_t2);
    /* Lifted MOV R10,R5 */
    b12_t3 = cpu->r[10];
    cpu->r[5] = b12_t3;
    /* Lifted MOV.L @(572,PC),R0  ! 0x8C0107B8 */
    b12_t4 = sh4_read32(cpu, 0x8C0107B8u);
    cpu->r[0] = b12_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01057Eu;
    b12_t5 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b12_t6 = cpu->r[9];
    cpu->r[4] = b12_t6;
    sh4_call(cpu, b12_t5);
    sh4_check_return(cpu, 0x8C01057Eu);
    goto L_8C01057E;
L_8C01057E: fntest_mark(0x8C01057Eu);
    /* Lifted MOV.L R0,@(40,R8) */
    b13_t0 = cpu->r[8];
    b13_t1 = b13_t0 + 0x00000028u;
    b13_t2 = cpu->r[0];
    sh4_write32(cpu, b13_t1, b13_t2);
    /* Lifted ADD #1,R11 */
    b13_t3 = cpu->r[11];
    b13_t4 = b13_t3 + 0x00000001u;
    cpu->r[11] = b13_t4;
    /* Lifted MOV R11,R0 */
    b13_t5 = cpu->r[11];
    cpu->r[0] = b13_t5;
    /* Lifted AND #7,R0 */
    b13_t6 = cpu->r[0];
    b13_t7 = b13_t6 & 0x00000007u;
    cpu->r[0] = b13_t7;
    /* Lifted SHLL2 R0 */
    b13_t8 = cpu->r[0];
    b13_t9 = (uint32_t)(b13_t8 << 2u);
    cpu->r[0] = b13_t9;
    /* Lifted MOV.L @(508,PC),R1  ! 0x8C010788 */
    b13_t10 = sh4_read32(cpu, 0x8C010788u);
    cpu->r[1] = b13_t10;
    /* Lifted MOV.L @(R0,R1),R5 */
    b13_t11 = cpu->r[1];
    b13_t12 = cpu->r[0];
    b13_t13 = b13_t12 + b13_t11;
    b13_t14 = sh4_read32(cpu, b13_t13);
    cpu->r[5] = b13_t14;
    /* Lifted MOV.L @(556,PC),R0  ! 0x8C0107BC */
    b13_t15 = sh4_read32(cpu, 0x8C0107BCu);
    cpu->r[0] = b13_t15;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010592u;
    b13_t16 = cpu->r[0];
    /* Lifted MOV.L @(16,R15),R4 */
    b13_t17 = cpu->r[15];
    b13_t18 = b13_t17 + 0x00000010u;
    b13_t19 = sh4_read32(cpu, b13_t18);
    cpu->r[4] = b13_t19;
    sh4_call(cpu, b13_t16);
    sh4_check_return(cpu, 0x8C010592u);
    goto L_8C010592;
L_8C010592: fntest_mark(0x8C010592u);
    /* Lifted MOV.L R0,@(44,R8) */
    b14_t0 = cpu->r[8];
    b14_t1 = b14_t0 + 0x0000002Cu;
    b14_t2 = cpu->r[0];
    sh4_write32(cpu, b14_t1, b14_t2);
    /* Lifted MOV R11,R0 */
    b14_t3 = cpu->r[11];
    cpu->r[0] = b14_t3;
    /* Lifted CMP/EQ #imm */
    b14_t4 = cpu->r[0];
    b14_t5 = (b14_t4 == 0x00000008u);
    cpu->sr_t = b14_t5;
    /* Lifted BF/S 0x8C0104FA */
    b14_t6 = cpu->sr_t;
    b14_t7 = !(b14_t6);
    /* Lifted ADD #48,R8 */
    b14_t8 = cpu->r[8];
    b14_t9 = b14_t8 + 0x00000030u;
    cpu->r[8] = b14_t9;
    if (b14_t7) goto L_8C0104FA;
    goto L_8C01059C;
L_8C0104FA: fntest_mark(0x8C0104FAu);
    /* Lifted MOV.L @R13+,R9 */
    b15_t0 = cpu->r[13];
    b15_t1 = sh4_read32(cpu, b15_t0);
    cpu->r[9] = b15_t1;
    b15_t2 = b15_t0 + 0x00000004u;
    cpu->r[13] = b15_t2;
    /* Lifted MOV R11,R0 */
    b15_t3 = cpu->r[11];
    cpu->r[0] = b15_t3;
    /* Lifted ADD #3,R0 */
    b15_t4 = cpu->r[0];
    b15_t5 = b15_t4 + 0x00000003u;
    cpu->r[0] = b15_t5;
    /* Lifted AND #7,R0 */
    b15_t6 = cpu->r[0];
    b15_t7 = b15_t6 & 0x00000007u;
    cpu->r[0] = b15_t7;
    /* Lifted SHLL2 R0 */
    b15_t8 = cpu->r[0];
    b15_t9 = (uint32_t)(b15_t8 << 2u);
    cpu->r[0] = b15_t9;
    /* Lifted MOV.L @(632,PC),R3  ! 0x8C010780 */
    b15_t10 = sh4_read32(cpu, 0x8C010780u);
    cpu->r[3] = b15_t10;
    /* Lifted MOV.L @(R0,R3),R10 */
    b15_t11 = cpu->r[3];
    b15_t12 = cpu->r[0];
    b15_t13 = b15_t12 + b15_t11;
    b15_t14 = sh4_read32(cpu, b15_t13);
    cpu->r[10] = b15_t14;
    /* Lifted MOV.L @(32,R15),R0 */
    b15_t15 = cpu->r[15];
    b15_t16 = b15_t15 + 0x00000020u;
    b15_t17 = sh4_read32(cpu, b15_t16);
    cpu->r[0] = b15_t17;
    /* Lifted MOV.L @R0+,R12 */
    b15_t18 = cpu->r[0];
    b15_t19 = sh4_read32(cpu, b15_t18);
    cpu->r[12] = b15_t19;
    b15_t20 = b15_t18 + 0x00000004u;
    cpu->r[0] = b15_t20;
    /* Lifted MOV.L R0,@(32,R15) */
    b15_t21 = cpu->r[15];
    b15_t22 = b15_t21 + 0x00000020u;
    b15_t23 = cpu->r[0];
    sh4_write32(cpu, b15_t22, b15_t23);
    /* Lifted MOV.L @(636,PC),R1  ! 0x8C01078C */
    b15_t24 = sh4_read32(cpu, 0x8C01078Cu);
    cpu->r[1] = b15_t24;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010514u;
    b15_t25 = cpu->r[1];
    /* Lifted MOV R9,R4 */
    b15_t26 = cpu->r[9];
    cpu->r[4] = b15_t26;
    sh4_call(cpu, b15_t25);
    sh4_check_return(cpu, 0x8C010514u);
    goto L_8C010514;
L_8C01059C: fntest_mark(0x8C01059Cu);
    /* Lifted MOV.L @(36,R15),R3 */
    b16_t0 = cpu->r[15];
    b16_t1 = b16_t0 + 0x00000024u;
    b16_t2 = sh4_read32(cpu, b16_t1);
    cpu->r[3] = b16_t2;
    /* Lifted MOV.W @(446,PC),R1  ! 0x8C010760 */
    b16_t3 = sh4_read16(cpu, 0x8C010760u);
    b16_t4 = ((b16_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b16_t4;
    /* Lifted ADD */
    b16_t5 = cpu->r[1];
    b16_t6 = cpu->r[3];
    b16_t7 = b16_t5 + b16_t6;
    cpu->r[1] = b16_t7;
    /* Lifted MOV.L @(540,PC),R2  ! 0x8C0107C0 */
    b16_t8 = sh4_read32(cpu, 0x8C0107C0u);
    cpu->r[2] = b16_t8;
    /* Lifted MOV.L R2,@(8,R1) */
    b16_t9 = cpu->r[1];
    b16_t10 = b16_t9 + 0x00000008u;
    b16_t11 = cpu->r[2];
    sh4_write32(cpu, b16_t10, b16_t11);
    /* Lifted MOV.W @(440,PC),R8  ! 0x8C010762 */
    b16_t12 = sh4_read16(cpu, 0x8C010762u);
    b16_t13 = ((b16_t12 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b16_t13;
    /* Lifted ADD */
    b16_t14 = cpu->r[8];
    b16_t15 = cpu->r[3];
    b16_t16 = b16_t14 + b16_t15;
    cpu->r[8] = b16_t16;
    /* Lifted MOV.L @(24,R15),R12 */
    b16_t17 = cpu->r[15];
    b16_t18 = b16_t17 + 0x00000018u;
    b16_t19 = sh4_read32(cpu, b16_t18);
    cpu->r[12] = b16_t19;
    /* Lifted MOV #3,R9 */
    cpu->r[9] = 0x00000003u;
    /* Lifted MOV R12,R11 */
    b16_t20 = cpu->r[12];
    cpu->r[11] = b16_t20;
    /* Lifted MOV.L @(528,PC),R14  ! 0x8C0107C4 */
    b16_t21 = sh4_read32(cpu, 0x8C0107C4u);
    cpu->r[14] = b16_t21;
    /* Lifted MOV.L @(532,PC),R13  ! 0x8C0107C8 */
    b16_t22 = sh4_read32(cpu, 0x8C0107C8u);
    cpu->r[13] = b16_t22;
    /* Lifted MOV R9,R0 */
    b16_t23 = cpu->r[9];
    cpu->r[0] = b16_t23;
    /* Lifted AND #7,R0 */
    b16_t24 = cpu->r[0];
    b16_t25 = b16_t24 & 0x00000007u;
    cpu->r[0] = b16_t25;
    /* Lifted SHLL2 R0 */
    b16_t26 = cpu->r[0];
    b16_t27 = (uint32_t)(b16_t26 << 2u);
    cpu->r[0] = b16_t27;
    /* Lifted MOV.L @(R0,R11),R0 */
    b16_t28 = cpu->r[11];
    b16_t29 = cpu->r[0];
    b16_t30 = b16_t29 + b16_t28;
    b16_t31 = sh4_read32(cpu, b16_t30);
    cpu->r[0] = b16_t31;
    /* Lifted MOV.L R0,@R15 */
    b16_t32 = cpu->r[15];
    b16_t33 = cpu->r[0];
    sh4_write32(cpu, b16_t32, b16_t33);
    /* Lifted MOV.L @R12+,R1 */
    b16_t34 = cpu->r[12];
    b16_t35 = sh4_read32(cpu, b16_t34);
    cpu->r[1] = b16_t35;
    b16_t36 = b16_t34 + 0x00000004u;
    cpu->r[12] = b16_t36;
    /* Lifted MOV.L R1,@(4,R15) */
    b16_t37 = cpu->r[15];
    b16_t38 = b16_t37 + 0x00000004u;
    b16_t39 = cpu->r[1];
    sh4_write32(cpu, b16_t38, b16_t39);
    /* Lifted MOV R9,R0 */
    b16_t40 = cpu->r[9];
    cpu->r[0] = b16_t40;
    /* Lifted ADD #2,R0 */
    b16_t41 = cpu->r[0];
    b16_t42 = b16_t41 + 0x00000002u;
    cpu->r[0] = b16_t42;
    /* Lifted AND #7,R0 */
    b16_t43 = cpu->r[0];
    b16_t44 = b16_t43 & 0x00000007u;
    cpu->r[0] = b16_t44;
    /* Lifted SHLL2 R0 */
    b16_t45 = cpu->r[0];
    b16_t46 = (uint32_t)(b16_t45 << 2u);
    cpu->r[0] = b16_t46;
    /* Lifted MOV R0,R1 */
    b16_t47 = cpu->r[0];
    cpu->r[1] = b16_t47;
    /* Lifted MOV R9,R0 */
    b16_t48 = cpu->r[9];
    cpu->r[0] = b16_t48;
    /* Lifted ADD #3,R0 */
    b16_t49 = cpu->r[0];
    b16_t50 = b16_t49 + 0x00000003u;
    cpu->r[0] = b16_t50;
    /* Lifted AND #7,R0 */
    b16_t51 = cpu->r[0];
    b16_t52 = b16_t51 & 0x00000007u;
    cpu->r[0] = b16_t52;
    /* Lifted SHLL2 R0 */
    b16_t53 = cpu->r[0];
    b16_t54 = (uint32_t)(b16_t53 << 2u);
    cpu->r[0] = b16_t54;
    /* Lifted MOV.L @(R0,R11),R0 */
    b16_t55 = cpu->r[11];
    b16_t56 = cpu->r[0];
    b16_t57 = b16_t56 + b16_t55;
    b16_t58 = sh4_read32(cpu, b16_t57);
    cpu->r[0] = b16_t58;
    /* Lifted MOV.L R0,@(8,R15) */
    b16_t59 = cpu->r[15];
    b16_t60 = b16_t59 + 0x00000008u;
    b16_t61 = cpu->r[0];
    sh4_write32(cpu, b16_t60, b16_t61);
    /* Lifted MOV R1,R0 */
    b16_t62 = cpu->r[1];
    cpu->r[0] = b16_t62;
    /* Lifted MOV.L @(R0,R11),R1 */
    b16_t63 = cpu->r[11];
    b16_t64 = cpu->r[0];
    b16_t65 = b16_t64 + b16_t63;
    b16_t66 = sh4_read32(cpu, b16_t65);
    cpu->r[1] = b16_t66;
    /* Lifted MOV.L R1,@(12,R15) */
    b16_t67 = cpu->r[15];
    b16_t68 = b16_t67 + 0x0000000Cu;
    b16_t69 = cpu->r[1];
    sh4_write32(cpu, b16_t68, b16_t69);
    /* Lifted MOV.L @(8,R15),R6 */
    b16_t70 = cpu->r[15];
    b16_t71 = b16_t70 + 0x00000008u;
    b16_t72 = sh4_read32(cpu, b16_t71);
    cpu->r[6] = b16_t72;
    /* Lifted MOV.L @(12,R15),R7 */
    b16_t73 = cpu->r[15];
    b16_t74 = b16_t73 + 0x0000000Cu;
    b16_t75 = sh4_read32(cpu, b16_t74);
    cpu->r[7] = b16_t75;
    /* Lifted MOV.L @R15,R4 */
    b16_t76 = cpu->r[15];
    b16_t77 = sh4_read32(cpu, b16_t76);
    cpu->r[4] = b16_t77;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C0105E8u;
    b16_t78 = cpu->r[14];
    /* Lifted MOV.L @(4,R15),R5 */
    b16_t79 = cpu->r[15];
    b16_t80 = b16_t79 + 0x00000004u;
    b16_t81 = sh4_read32(cpu, b16_t80);
    cpu->r[5] = b16_t81;
    sh4_call(cpu, b16_t78);
    sh4_check_return(cpu, 0x8C0105E8u);
    goto L_8C0105E8;
L_8C0105E8: fntest_mark(0x8C0105E8u);
    /* Lifted MOV.L R0,@R8 */
    b17_t0 = cpu->r[8];
    b17_t1 = cpu->r[0];
    sh4_write32(cpu, b17_t0, b17_t1);
    /* Lifted MOV.L R1,@(4,R8) */
    b17_t2 = cpu->r[8];
    b17_t3 = b17_t2 + 0x00000004u;
    b17_t4 = cpu->r[1];
    sh4_write32(cpu, b17_t3, b17_t4);
    /* Lifted MOV.L @(8,R15),R6 */
    b17_t5 = cpu->r[15];
    b17_t6 = b17_t5 + 0x00000008u;
    b17_t7 = sh4_read32(cpu, b17_t6);
    cpu->r[6] = b17_t7;
    /* Lifted MOV.L @(12,R15),R7 */
    b17_t8 = cpu->r[15];
    b17_t9 = b17_t8 + 0x0000000Cu;
    b17_t10 = sh4_read32(cpu, b17_t9);
    cpu->r[7] = b17_t10;
    /* Lifted MOV.L @R15,R4 */
    b17_t11 = cpu->r[15];
    b17_t12 = sh4_read32(cpu, b17_t11);
    cpu->r[4] = b17_t12;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C0105F6u;
    b17_t13 = cpu->r[13];
    /* Lifted MOV.L @(4,R15),R5 */
    b17_t14 = cpu->r[15];
    b17_t15 = b17_t14 + 0x00000004u;
    b17_t16 = sh4_read32(cpu, b17_t15);
    cpu->r[5] = b17_t16;
    sh4_call(cpu, b17_t13);
    sh4_check_return(cpu, 0x8C0105F6u);
    goto L_8C0105F6;
L_8C0105F6: fntest_mark(0x8C0105F6u);
    /* Lifted MOV.L R0,@(8,R8) */
    b18_t0 = cpu->r[8];
    b18_t1 = b18_t0 + 0x00000008u;
    b18_t2 = cpu->r[0];
    sh4_write32(cpu, b18_t1, b18_t2);
    /* Lifted MOV.L R1,@(12,R8) */
    b18_t3 = cpu->r[8];
    b18_t4 = b18_t3 + 0x0000000Cu;
    b18_t5 = cpu->r[1];
    sh4_write32(cpu, b18_t4, b18_t5);
    /* Lifted MOV.L @R15,R4 */
    b18_t6 = cpu->r[15];
    b18_t7 = sh4_read32(cpu, b18_t6);
    cpu->r[4] = b18_t7;
    /* Lifted MOV.L @(460,PC),R2  ! 0x8C0107CC */
    b18_t8 = sh4_read32(cpu, 0x8C0107CCu);
    cpu->r[2] = b18_t8;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C010602u;
    b18_t9 = cpu->r[2];
    /* Lifted MOV.L @(4,R15),R5 */
    b18_t10 = cpu->r[15];
    b18_t11 = b18_t10 + 0x00000004u;
    b18_t12 = sh4_read32(cpu, b18_t11);
    cpu->r[5] = b18_t12;
    sh4_call(cpu, b18_t9);
    sh4_check_return(cpu, 0x8C010602u);
    goto L_8C010602;
L_8C010602: fntest_mark(0x8C010602u);
    /* Lifted MOV.L R0,@(16,R8) */
    b19_t0 = cpu->r[8];
    b19_t1 = b19_t0 + 0x00000010u;
    b19_t2 = cpu->r[0];
    sh4_write32(cpu, b19_t1, b19_t2);
    /* Lifted MOV.L R1,@(20,R8) */
    b19_t3 = cpu->r[8];
    b19_t4 = b19_t3 + 0x00000014u;
    b19_t5 = cpu->r[1];
    sh4_write32(cpu, b19_t4, b19_t5);
    /* Lifted MOV.L @(28,R15),R3 */
    b19_t6 = cpu->r[15];
    b19_t7 = b19_t6 + 0x0000001Cu;
    b19_t8 = sh4_read32(cpu, b19_t7);
    cpu->r[3] = b19_t8;
    /* Lifted MOV.L @R3+,R10 */
    b19_t9 = cpu->r[3];
    b19_t10 = sh4_read32(cpu, b19_t9);
    cpu->r[10] = b19_t10;
    b19_t11 = b19_t9 + 0x00000004u;
    cpu->r[3] = b19_t11;
    /* Lifted MOV.L R3,@(28,R15) */
    b19_t12 = cpu->r[15];
    b19_t13 = b19_t12 + 0x0000001Cu;
    b19_t14 = cpu->r[3];
    sh4_write32(cpu, b19_t13, b19_t14);
    /* Lifted ADD */
    b19_t15 = cpu->r[10];
    b19_t16 = cpu->r[10];
    b19_t17 = b19_t15 + b19_t16;
    cpu->r[10] = b19_t17;
    /* Lifted MOV R10,R6 */
    b19_t18 = cpu->r[10];
    cpu->r[6] = b19_t18;
    /* Lifted MOV.L @R15,R4 */
    b19_t19 = cpu->r[15];
    b19_t20 = sh4_read32(cpu, b19_t19);
    cpu->r[4] = b19_t20;
    /* Lifted MOV.L @(444,PC),R2  ! 0x8C0107D0 */
    b19_t21 = sh4_read32(cpu, 0x8C0107D0u);
    cpu->r[2] = b19_t21;
    /* Lifted JSR @R2 */
    cpu->pr = 0x8C010618u;
    b19_t22 = cpu->r[2];
    /* Lifted MOV.L @(4,R15),R5 */
    b19_t23 = cpu->r[15];
    b19_t24 = b19_t23 + 0x00000004u;
    b19_t25 = sh4_read32(cpu, b19_t24);
    cpu->r[5] = b19_t25;
    sh4_call(cpu, b19_t22);
    sh4_check_return(cpu, 0x8C010618u);
    goto L_8C010618;
L_8C010618: fntest_mark(0x8C010618u);
    /* Lifted MOV.L R0,@(24,R8) */
    b20_t0 = cpu->r[8];
    b20_t1 = b20_t0 + 0x00000018u;
    b20_t2 = cpu->r[0];
    sh4_write32(cpu, b20_t1, b20_t2);
    /* Lifted MOV.L R1,@(28,R8) */
    b20_t3 = cpu->r[8];
    b20_t4 = b20_t3 + 0x0000001Cu;
    b20_t5 = cpu->r[1];
    sh4_write32(cpu, b20_t4, b20_t5);
    /* Lifted MOV R10,R6 */
    b20_t6 = cpu->r[10];
    cpu->r[6] = b20_t6;
    /* Lifted MOV.L @(8,R15),R4 */
    b20_t7 = cpu->r[15];
    b20_t8 = b20_t7 + 0x00000008u;
    b20_t9 = sh4_read32(cpu, b20_t8);
    cpu->r[4] = b20_t9;
    /* Lifted MOV.L @(432,PC),R0  ! 0x8C0107D4 */
    b20_t10 = sh4_read32(cpu, 0x8C0107D4u);
    cpu->r[0] = b20_t10;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010626u;
    b20_t11 = cpu->r[0];
    /* Lifted MOV.L @(12,R15),R5 */
    b20_t12 = cpu->r[15];
    b20_t13 = b20_t12 + 0x0000000Cu;
    b20_t14 = sh4_read32(cpu, b20_t13);
    cpu->r[5] = b20_t14;
    sh4_call(cpu, b20_t11);
    sh4_check_return(cpu, 0x8C010626u);
    goto L_8C010626;
L_8C010626: fntest_mark(0x8C010626u);
    /* Lifted MOV.L R0,@(32,R8) */
    b21_t0 = cpu->r[8];
    b21_t1 = b21_t0 + 0x00000020u;
    b21_t2 = cpu->r[0];
    sh4_write32(cpu, b21_t1, b21_t2);
    /* Lifted MOV.L R1,@(36,R8) */
    b21_t3 = cpu->r[8];
    b21_t4 = b21_t3 + 0x00000024u;
    b21_t5 = cpu->r[1];
    sh4_write32(cpu, b21_t4, b21_t5);
    /* Lifted MOV.L @(8,R15),R6 */
    b21_t6 = cpu->r[15];
    b21_t7 = b21_t6 + 0x00000008u;
    b21_t8 = sh4_read32(cpu, b21_t7);
    cpu->r[6] = b21_t8;
    /* Lifted MOV.L @(12,R15),R7 */
    b21_t9 = cpu->r[15];
    b21_t10 = b21_t9 + 0x0000000Cu;
    b21_t11 = sh4_read32(cpu, b21_t10);
    cpu->r[7] = b21_t11;
    /* Lifted SHLR R7 */
    b21_t12 = cpu->r[7];
    b21_t13 = (uint8_t)(b21_t12 & 1u);
    b21_t14 = b21_t12 >> 1u;
    cpu->r[7] = b21_t14;
    cpu->sr_t = b21_t13;
    /* Lifted ROTCR R6 */
    b21_t15 = cpu->r[6];
    b21_t16 = cpu->sr_t;
    b21_t17 = (uint8_t)(b21_t15 & 1u);
    b21_t18 = (uint32_t)(b21_t16 & 1u);
    b21_t19 = (uint32_t)(b21_t18 << 31u);
    b21_t20 = b21_t15 >> 1u;
    b21_t21 = b21_t20 | b21_t19;
    cpu->r[6] = b21_t21;
    cpu->sr_t = b21_t17;
    /* Lifted MOV.L @R15,R4 */
    b21_t22 = cpu->r[15];
    b21_t23 = sh4_read32(cpu, b21_t22);
    cpu->r[4] = b21_t23;
    /* Lifted MOV.L @(4,R15),R5 */
    b21_t24 = cpu->r[15];
    b21_t25 = b21_t24 + 0x00000004u;
    b21_t26 = sh4_read32(cpu, b21_t25);
    cpu->r[5] = b21_t26;
    /* Lifted SHLR R5 */
    b21_t27 = cpu->r[5];
    b21_t28 = (uint8_t)(b21_t27 & 1u);
    b21_t29 = b21_t27 >> 1u;
    cpu->r[5] = b21_t29;
    cpu->sr_t = b21_t28;
    /* Lifted MOV.L @(412,PC),R0  ! 0x8C0107D8 */
    b21_t30 = sh4_read32(cpu, 0x8C0107D8u);
    cpu->r[0] = b21_t30;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01063Eu;
    b21_t31 = cpu->r[0];
    /* Lifted ROTCR R4 */
    b21_t32 = cpu->r[4];
    b21_t33 = cpu->sr_t;
    b21_t34 = (uint8_t)(b21_t32 & 1u);
    b21_t35 = (uint32_t)(b21_t33 & 1u);
    b21_t36 = (uint32_t)(b21_t35 << 31u);
    b21_t37 = b21_t32 >> 1u;
    b21_t38 = b21_t37 | b21_t36;
    cpu->r[4] = b21_t38;
    cpu->sr_t = b21_t34;
    sh4_call(cpu, b21_t31);
    sh4_check_return(cpu, 0x8C01063Eu);
    goto L_8C01063E;
L_8C01063E: fntest_mark(0x8C01063Eu);
    /* Lifted MOV.L R0,@(40,R8) */
    b22_t0 = cpu->r[8];
    b22_t1 = b22_t0 + 0x00000028u;
    b22_t2 = cpu->r[0];
    sh4_write32(cpu, b22_t1, b22_t2);
    /* Lifted ADD #1,R9 */
    b22_t3 = cpu->r[9];
    b22_t4 = b22_t3 + 0x00000001u;
    cpu->r[9] = b22_t4;
    /* Lifted MOV R9,R0 */
    b22_t5 = cpu->r[9];
    cpu->r[0] = b22_t5;
    /* Lifted CMP/EQ #imm */
    b22_t6 = cpu->r[0];
    b22_t7 = (b22_t6 == 0x0000000Bu);
    cpu->sr_t = b22_t7;
    /* Lifted BF/S 0x8C0105B6 */
    b22_t8 = cpu->sr_t;
    b22_t9 = !(b22_t8);
    /* Lifted ADD #44,R8 */
    b22_t10 = cpu->r[8];
    b22_t11 = b22_t10 + 0x0000002Cu;
    cpu->r[8] = b22_t11;
    if (b22_t9) goto L_8C0105B6;
    goto L_8C01064A;
L_8C0105B6: fntest_mark(0x8C0105B6u);
    /* Lifted AND #7,R0 */
    b23_t0 = cpu->r[0];
    b23_t1 = b23_t0 & 0x00000007u;
    cpu->r[0] = b23_t1;
    /* Lifted SHLL2 R0 */
    b23_t2 = cpu->r[0];
    b23_t3 = (uint32_t)(b23_t2 << 2u);
    cpu->r[0] = b23_t3;
    /* Lifted MOV.L @(R0,R11),R0 */
    b23_t4 = cpu->r[11];
    b23_t5 = cpu->r[0];
    b23_t6 = b23_t5 + b23_t4;
    b23_t7 = sh4_read32(cpu, b23_t6);
    cpu->r[0] = b23_t7;
    /* Lifted MOV.L R0,@R15 */
    b23_t8 = cpu->r[15];
    b23_t9 = cpu->r[0];
    sh4_write32(cpu, b23_t8, b23_t9);
    /* Lifted MOV.L @R12+,R1 */
    b23_t10 = cpu->r[12];
    b23_t11 = sh4_read32(cpu, b23_t10);
    cpu->r[1] = b23_t11;
    b23_t12 = b23_t10 + 0x00000004u;
    cpu->r[12] = b23_t12;
    /* Lifted MOV.L R1,@(4,R15) */
    b23_t13 = cpu->r[15];
    b23_t14 = b23_t13 + 0x00000004u;
    b23_t15 = cpu->r[1];
    sh4_write32(cpu, b23_t14, b23_t15);
    /* Lifted MOV R9,R0 */
    b23_t16 = cpu->r[9];
    cpu->r[0] = b23_t16;
    /* Lifted ADD #2,R0 */
    b23_t17 = cpu->r[0];
    b23_t18 = b23_t17 + 0x00000002u;
    cpu->r[0] = b23_t18;
    /* Lifted AND #7,R0 */
    b23_t19 = cpu->r[0];
    b23_t20 = b23_t19 & 0x00000007u;
    cpu->r[0] = b23_t20;
    /* Lifted SHLL2 R0 */
    b23_t21 = cpu->r[0];
    b23_t22 = (uint32_t)(b23_t21 << 2u);
    cpu->r[0] = b23_t22;
    /* Lifted MOV R0,R1 */
    b23_t23 = cpu->r[0];
    cpu->r[1] = b23_t23;
    /* Lifted MOV R9,R0 */
    b23_t24 = cpu->r[9];
    cpu->r[0] = b23_t24;
    /* Lifted ADD #3,R0 */
    b23_t25 = cpu->r[0];
    b23_t26 = b23_t25 + 0x00000003u;
    cpu->r[0] = b23_t26;
    /* Lifted AND #7,R0 */
    b23_t27 = cpu->r[0];
    b23_t28 = b23_t27 & 0x00000007u;
    cpu->r[0] = b23_t28;
    /* Lifted SHLL2 R0 */
    b23_t29 = cpu->r[0];
    b23_t30 = (uint32_t)(b23_t29 << 2u);
    cpu->r[0] = b23_t30;
    /* Lifted MOV.L @(R0,R11),R0 */
    b23_t31 = cpu->r[11];
    b23_t32 = cpu->r[0];
    b23_t33 = b23_t32 + b23_t31;
    b23_t34 = sh4_read32(cpu, b23_t33);
    cpu->r[0] = b23_t34;
    /* Lifted MOV.L R0,@(8,R15) */
    b23_t35 = cpu->r[15];
    b23_t36 = b23_t35 + 0x00000008u;
    b23_t37 = cpu->r[0];
    sh4_write32(cpu, b23_t36, b23_t37);
    /* Lifted MOV R1,R0 */
    b23_t38 = cpu->r[1];
    cpu->r[0] = b23_t38;
    /* Lifted MOV.L @(R0,R11),R1 */
    b23_t39 = cpu->r[11];
    b23_t40 = cpu->r[0];
    b23_t41 = b23_t40 + b23_t39;
    b23_t42 = sh4_read32(cpu, b23_t41);
    cpu->r[1] = b23_t42;
    /* Lifted MOV.L R1,@(12,R15) */
    b23_t43 = cpu->r[15];
    b23_t44 = b23_t43 + 0x0000000Cu;
    b23_t45 = cpu->r[1];
    sh4_write32(cpu, b23_t44, b23_t45);
    /* Lifted MOV.L @(8,R15),R6 */
    b23_t46 = cpu->r[15];
    b23_t47 = b23_t46 + 0x00000008u;
    b23_t48 = sh4_read32(cpu, b23_t47);
    cpu->r[6] = b23_t48;
    /* Lifted MOV.L @(12,R15),R7 */
    b23_t49 = cpu->r[15];
    b23_t50 = b23_t49 + 0x0000000Cu;
    b23_t51 = sh4_read32(cpu, b23_t50);
    cpu->r[7] = b23_t51;
    /* Lifted MOV.L @R15,R4 */
    b23_t52 = cpu->r[15];
    b23_t53 = sh4_read32(cpu, b23_t52);
    cpu->r[4] = b23_t53;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C0105E8u;
    b23_t54 = cpu->r[14];
    /* Lifted MOV.L @(4,R15),R5 */
    b23_t55 = cpu->r[15];
    b23_t56 = b23_t55 + 0x00000004u;
    b23_t57 = sh4_read32(cpu, b23_t56);
    cpu->r[5] = b23_t57;
    sh4_call(cpu, b23_t54);
    sh4_check_return(cpu, 0x8C0105E8u);
    goto L_8C0105E8;
L_8C01064A: fntest_mark(0x8C01064Au);
    /* Lifted MOV.L @(36,R15),R3 */
    b24_t0 = cpu->r[15];
    b24_t1 = b24_t0 + 0x00000024u;
    b24_t2 = sh4_read32(cpu, b24_t1);
    cpu->r[3] = b24_t2;
    /* Lifted MOV.W @(276,PC),R1  ! 0x8C010764 */
    b24_t3 = sh4_read16(cpu, 0x8C010764u);
    b24_t4 = ((b24_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b24_t4;
    /* Lifted ADD */
    b24_t5 = cpu->r[1];
    b24_t6 = cpu->r[3];
    b24_t7 = b24_t5 + b24_t6;
    cpu->r[1] = b24_t7;
    /* Lifted MOV.L @(392,PC),R2  ! 0x8C0107DC */
    b24_t8 = sh4_read32(cpu, 0x8C0107DCu);
    cpu->r[2] = b24_t8;
    /* Lifted MOV.L R2,@(44,R1) */
    b24_t9 = cpu->r[1];
    b24_t10 = b24_t9 + 0x0000002Cu;
    b24_t11 = cpu->r[2];
    sh4_write32(cpu, b24_t10, b24_t11);
    /* Lifted MOV.L @(392,PC),R14  ! 0x8C0107E0 */
    b24_t12 = sh4_read32(cpu, 0x8C0107E0u);
    cpu->r[14] = b24_t12;
    /* Lifted MOV.W @(268,PC),R8  ! 0x8C010766 */
    b24_t13 = sh4_read16(cpu, 0x8C010766u);
    b24_t14 = ((b24_t13 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b24_t14;
    /* Lifted ADD */
    b24_t15 = cpu->r[8];
    b24_t16 = cpu->r[3];
    b24_t17 = b24_t15 + b24_t16;
    cpu->r[8] = b24_t17;
    /* Lifted MOV.L @(20,R15),R1 */
    b24_t18 = cpu->r[15];
    b24_t19 = b24_t18 + 0x00000014u;
    b24_t20 = sh4_read32(cpu, b24_t19);
    cpu->r[1] = b24_t20;
    /* Lifted MOV.L R1,@R15 */
    b24_t21 = cpu->r[15];
    b24_t22 = cpu->r[1];
    sh4_write32(cpu, b24_t21, b24_t22);
    /* Lifted MOV #3,R11 */
    cpu->r[11] = 0x00000003u;
    /* Lifted MOV.L @(24,R15),R2 */
    b24_t23 = cpu->r[15];
    b24_t24 = b24_t23 + 0x00000018u;
    b24_t25 = sh4_read32(cpu, b24_t24);
    cpu->r[2] = b24_t25;
    /* Lifted MOV.L @R2+,R13 */
    b24_t26 = cpu->r[2];
    b24_t27 = sh4_read32(cpu, b24_t26);
    cpu->r[13] = b24_t27;
    b24_t28 = b24_t26 + 0x00000004u;
    cpu->r[2] = b24_t28;
    /* Lifted MOV.L R2,@(24,R15) */
    b24_t29 = cpu->r[15];
    b24_t30 = b24_t29 + 0x00000018u;
    b24_t31 = cpu->r[2];
    sh4_write32(cpu, b24_t30, b24_t31);
    /* Lifted MOV R11,R0 */
    b24_t32 = cpu->r[11];
    cpu->r[0] = b24_t32;
    /* Lifted AND #7,R0 */
    b24_t33 = cpu->r[0];
    b24_t34 = b24_t33 & 0x00000007u;
    cpu->r[0] = b24_t34;
    /* Lifted SHLL2 R0 */
    b24_t35 = cpu->r[0];
    b24_t36 = (uint32_t)(b24_t35 << 2u);
    cpu->r[0] = b24_t36;
    /* Lifted MOV.L @(272,PC),R3  ! 0x8C010780 */
    b24_t37 = sh4_read32(cpu, 0x8C010780u);
    cpu->r[3] = b24_t37;
    /* Lifted MOV.L @(R0,R3),R9 */
    b24_t38 = cpu->r[3];
    b24_t39 = cpu->r[0];
    b24_t40 = b24_t39 + b24_t38;
    b24_t41 = sh4_read32(cpu, b24_t40);
    cpu->r[9] = b24_t41;
    /* Lifted MOV.L @R15,R0 */
    b24_t42 = cpu->r[15];
    b24_t43 = sh4_read32(cpu, b24_t42);
    cpu->r[0] = b24_t43;
    /* Lifted MOV.L @R0+,R10 */
    b24_t44 = cpu->r[0];
    b24_t45 = sh4_read32(cpu, b24_t44);
    cpu->r[10] = b24_t45;
    b24_t46 = b24_t44 + 0x00000004u;
    cpu->r[0] = b24_t46;
    /* Lifted MOV.L R0,@R15 */
    b24_t47 = cpu->r[15];
    b24_t48 = cpu->r[0];
    sh4_write32(cpu, b24_t47, b24_t48);
    /* Lifted MOV.L @R14+,R12 */
    b24_t49 = cpu->r[14];
    b24_t50 = sh4_read32(cpu, b24_t49);
    cpu->r[12] = b24_t50;
    b24_t51 = b24_t49 + 0x00000004u;
    cpu->r[14] = b24_t51;
    /* Lifted MOV R9,R5 */
    b24_t52 = cpu->r[9];
    cpu->r[5] = b24_t52;
    /* Lifted MOV.L @(360,PC),R1  ! 0x8C0107E4 */
    b24_t53 = sh4_read32(cpu, 0x8C0107E4u);
    cpu->r[1] = b24_t53;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010680u;
    b24_t54 = cpu->r[1];
    /* Lifted MOV R13,R4 */
    b24_t55 = cpu->r[13];
    cpu->r[4] = b24_t55;
    sh4_call(cpu, b24_t54);
    sh4_check_return(cpu, 0x8C010680u);
    goto L_8C010680;
L_8C010680: fntest_mark(0x8C010680u);
    /* Lifted MOV.L R0,@R8 */
    b25_t0 = cpu->r[8];
    b25_t1 = cpu->r[0];
    sh4_write32(cpu, b25_t0, b25_t1);
    /* Lifted MOV R11,R0 */
    b25_t2 = cpu->r[11];
    cpu->r[0] = b25_t2;
    /* Lifted ADD #-1,R0 */
    b25_t3 = cpu->r[0];
    b25_t4 = b25_t3 + 0xFFFFFFFFu;
    cpu->r[0] = b25_t4;
    /* Lifted AND #7,R0 */
    b25_t5 = cpu->r[0];
    b25_t6 = b25_t5 & 0x00000007u;
    cpu->r[0] = b25_t6;
    /* Lifted SHLL2 R0 */
    b25_t7 = cpu->r[0];
    b25_t8 = (uint32_t)(b25_t7 << 2u);
    cpu->r[0] = b25_t8;
    /* Lifted MOV.L @(252,PC),R2  ! 0x8C010788 */
    b25_t9 = sh4_read32(cpu, 0x8C010788u);
    cpu->r[2] = b25_t9;
    /* Lifted MOV.L @(R0,R2),R5 */
    b25_t10 = cpu->r[2];
    b25_t11 = cpu->r[0];
    b25_t12 = b25_t11 + b25_t10;
    b25_t13 = sh4_read32(cpu, b25_t12);
    cpu->r[5] = b25_t13;
    /* Lifted MOV.L @(344,PC),R3  ! 0x8C0107E8 */
    b25_t14 = sh4_read32(cpu, 0x8C0107E8u);
    cpu->r[3] = b25_t14;
    /* Lifted JSR @R3 */
    cpu->pr = 0x8C010694u;
    b25_t15 = cpu->r[3];
    /* Lifted MOV R10,R4 */
    b25_t16 = cpu->r[10];
    cpu->r[4] = b25_t16;
    sh4_call(cpu, b25_t15);
    sh4_check_return(cpu, 0x8C010694u);
    goto L_8C010694;
L_8C010694: fntest_mark(0x8C010694u);
    /* Lifted MOV.L R0,@(4,R8) */
    b26_t0 = cpu->r[8];
    b26_t1 = b26_t0 + 0x00000004u;
    b26_t2 = cpu->r[0];
    sh4_write32(cpu, b26_t1, b26_t2);
    /* Lifted MOV R9,R5 */
    b26_t3 = cpu->r[9];
    cpu->r[5] = b26_t3;
    /* Lifted MOV.L @(336,PC),R0  ! 0x8C0107EC */
    b26_t4 = sh4_read32(cpu, 0x8C0107ECu);
    cpu->r[0] = b26_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01069Eu;
    b26_t5 = cpu->r[0];
    /* Lifted MOV R13,R4 */
    b26_t6 = cpu->r[13];
    cpu->r[4] = b26_t6;
    sh4_call(cpu, b26_t5);
    sh4_check_return(cpu, 0x8C01069Eu);
    goto L_8C01069E;
L_8C01069E: fntest_mark(0x8C01069Eu);
    /* Lifted MOV.L R0,@(8,R8) */
    b27_t0 = cpu->r[8];
    b27_t1 = b27_t0 + 0x00000008u;
    b27_t2 = cpu->r[0];
    sh4_write32(cpu, b27_t1, b27_t2);
    /* Lifted MOV R9,R5 */
    b27_t3 = cpu->r[9];
    cpu->r[5] = b27_t3;
    /* Lifted MOV.L @(332,PC),R0  ! 0x8C0107F0 */
    b27_t4 = sh4_read32(cpu, 0x8C0107F0u);
    cpu->r[0] = b27_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0106A8u;
    b27_t5 = cpu->r[0];
    /* Lifted MOV R10,R4 */
    b27_t6 = cpu->r[10];
    cpu->r[4] = b27_t6;
    sh4_call(cpu, b27_t5);
    sh4_check_return(cpu, 0x8C0106A8u);
    goto L_8C0106A8;
L_8C0106A8: fntest_mark(0x8C0106A8u);
    /* Lifted MOV.L R0,@(12,R8) */
    b28_t0 = cpu->r[8];
    b28_t1 = b28_t0 + 0x0000000Cu;
    b28_t2 = cpu->r[0];
    sh4_write32(cpu, b28_t1, b28_t2);
    /* Lifted MOV R9,R6 */
    b28_t3 = cpu->r[9];
    cpu->r[6] = b28_t3;
    /* Lifted SHLL16 R6 */
    b28_t4 = cpu->r[6];
    b28_t5 = (uint32_t)(b28_t4 << 16u);
    cpu->r[6] = b28_t5;
    /* Lifted MOV.W @(182,PC),R0  ! 0x8C010768 */
    b28_t6 = sh4_read16(cpu, 0x8C010768u);
    b28_t7 = ((b28_t6 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b28_t7;
    /* Lifted OR R0,R6 */
    b28_t8 = cpu->r[6];
    b28_t9 = cpu->r[0];
    b28_t10 = b28_t8 | b28_t9;
    cpu->r[6] = b28_t10;
    /* Lifted MOV R9,R7 */
    b28_t11 = cpu->r[9];
    cpu->r[7] = b28_t11;
    /* Lifted SHLR16 R7 */
    b28_t12 = cpu->r[7];
    b28_t13 = b28_t12 >> 16u;
    cpu->r[7] = b28_t13;
    /* Lifted MOV R9,R4 */
    b28_t14 = cpu->r[9];
    cpu->r[4] = b28_t14;
    /* Lifted MOV.L @(312,PC),R0  ! 0x8C0107F4 */
    b28_t15 = sh4_read32(cpu, 0x8C0107F4u);
    cpu->r[0] = b28_t15;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0106BEu;
    b28_t16 = cpu->r[0];
    /* Lifted MOV R13,R5 */
    b28_t17 = cpu->r[13];
    cpu->r[5] = b28_t17;
    sh4_call(cpu, b28_t16);
    sh4_check_return(cpu, 0x8C0106BEu);
    goto L_8C0106BE;
L_8C0106BE: fntest_mark(0x8C0106BEu);
    /* Lifted MOV.L R0,@(16,R8) */
    b29_t0 = cpu->r[8];
    b29_t1 = b29_t0 + 0x00000010u;
    b29_t2 = cpu->r[0];
    sh4_write32(cpu, b29_t1, b29_t2);
    /* Lifted MOV.L R1,@(20,R8) */
    b29_t3 = cpu->r[8];
    b29_t4 = b29_t3 + 0x00000014u;
    b29_t5 = cpu->r[1];
    sh4_write32(cpu, b29_t4, b29_t5);
    /* Lifted MOV R12,R5 */
    b29_t6 = cpu->r[12];
    cpu->r[5] = b29_t6;
    /* Lifted MOV.L @(304,PC),R0  ! 0x8C0107F8 */
    b29_t7 = sh4_read32(cpu, 0x8C0107F8u);
    cpu->r[0] = b29_t7;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0106CAu;
    b29_t8 = cpu->r[0];
    /* Lifted MOV R10,R4 */
    b29_t9 = cpu->r[10];
    cpu->r[4] = b29_t9;
    sh4_call(cpu, b29_t8);
    sh4_check_return(cpu, 0x8C0106CAu);
    goto L_8C0106CA;
L_8C0106CA: fntest_mark(0x8C0106CAu);
    /* Lifted MOV.L R0,@(24,R8) */
    b30_t0 = cpu->r[8];
    b30_t1 = b30_t0 + 0x00000018u;
    b30_t2 = cpu->r[0];
    sh4_write32(cpu, b30_t1, b30_t2);
    /* Lifted MOV R12,R5 */
    b30_t3 = cpu->r[12];
    cpu->r[5] = b30_t3;
    /* Lifted MOV.L @(300,PC),R0  ! 0x8C0107FC */
    b30_t4 = sh4_read32(cpu, 0x8C0107FCu);
    cpu->r[0] = b30_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0106D4u;
    b30_t5 = cpu->r[0];
    /* Lifted MOV R10,R4 */
    b30_t6 = cpu->r[10];
    cpu->r[4] = b30_t6;
    sh4_call(cpu, b30_t5);
    sh4_check_return(cpu, 0x8C0106D4u);
    goto L_8C0106D4;
L_8C0106D4: fntest_mark(0x8C0106D4u);
    /* Lifted MOV.L R0,@(28,R8) */
    b31_t0 = cpu->r[8];
    b31_t1 = b31_t0 + 0x0000001Cu;
    b31_t2 = cpu->r[0];
    sh4_write32(cpu, b31_t1, b31_t2);
    /* Lifted MOV R12,R5 */
    b31_t3 = cpu->r[12];
    cpu->r[5] = b31_t3;
    /* Lifted MOV.L @(292,PC),R0  ! 0x8C010800 */
    b31_t4 = sh4_read32(cpu, 0x8C010800u);
    cpu->r[0] = b31_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0106DEu;
    b31_t5 = cpu->r[0];
    /* Lifted MOV R13,R4 */
    b31_t6 = cpu->r[13];
    cpu->r[4] = b31_t6;
    sh4_call(cpu, b31_t5);
    sh4_check_return(cpu, 0x8C0106DEu);
    goto L_8C0106DE;
L_8C0106DE: fntest_mark(0x8C0106DEu);
    /* Lifted MOV.L R0,@(32,R8) */
    b32_t0 = cpu->r[8];
    b32_t1 = b32_t0 + 0x00000020u;
    b32_t2 = cpu->r[0];
    sh4_write32(cpu, b32_t1, b32_t2);
    /* Lifted MOV R12,R5 */
    b32_t3 = cpu->r[12];
    cpu->r[5] = b32_t3;
    /* Lifted MOV.L @(288,PC),R0  ! 0x8C010804 */
    b32_t4 = sh4_read32(cpu, 0x8C010804u);
    cpu->r[0] = b32_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0106E8u;
    b32_t5 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b32_t6 = cpu->r[9];
    cpu->r[4] = b32_t6;
    sh4_call(cpu, b32_t5);
    sh4_check_return(cpu, 0x8C0106E8u);
    goto L_8C0106E8;
L_8C0106E8: fntest_mark(0x8C0106E8u);
    /* Lifted MOV.L R0,@(36,R8) */
    b33_t0 = cpu->r[8];
    b33_t1 = b33_t0 + 0x00000024u;
    b33_t2 = cpu->r[0];
    sh4_write32(cpu, b33_t1, b33_t2);
    /* Lifted MOV.L @(284,PC),R0  ! 0x8C010808 */
    b33_t3 = sh4_read32(cpu, 0x8C010808u);
    cpu->r[0] = b33_t3;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0106F0u;
    b33_t4 = cpu->r[0];
    /* Lifted MOV R10,R4 */
    b33_t5 = cpu->r[10];
    cpu->r[4] = b33_t5;
    sh4_call(cpu, b33_t4);
    sh4_check_return(cpu, 0x8C0106F0u);
    goto L_8C0106F0;
L_8C0106F0: fntest_mark(0x8C0106F0u);
    /* Lifted MOV.L R0,@(40,R8) */
    b34_t0 = cpu->r[8];
    b34_t1 = b34_t0 + 0x00000028u;
    b34_t2 = cpu->r[0];
    sh4_write32(cpu, b34_t1, b34_t2);
    /* Lifted MOV.L @(280,PC),R0  ! 0x8C01080C */
    b34_t3 = sh4_read32(cpu, 0x8C01080Cu);
    cpu->r[0] = b34_t3;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0106F8u;
    b34_t4 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b34_t5 = cpu->r[9];
    cpu->r[4] = b34_t5;
    sh4_call(cpu, b34_t4);
    sh4_check_return(cpu, 0x8C0106F8u);
    goto L_8C0106F8;
L_8C0106F8: fntest_mark(0x8C0106F8u);
    /* Lifted MOV.L R0,@(44,R8) */
    b35_t0 = cpu->r[8];
    b35_t1 = b35_t0 + 0x0000002Cu;
    b35_t2 = cpu->r[0];
    sh4_write32(cpu, b35_t1, b35_t2);
    /* Lifted ADD #1,R11 */
    b35_t3 = cpu->r[11];
    b35_t4 = b35_t3 + 0x00000001u;
    cpu->r[11] = b35_t4;
    /* Lifted MOV R11,R0 */
    b35_t5 = cpu->r[11];
    cpu->r[0] = b35_t5;
    /* Lifted CMP/EQ #imm */
    b35_t6 = cpu->r[0];
    b35_t7 = (b35_t6 == 0x0000000Bu);
    cpu->sr_t = b35_t7;
    /* Lifted BF/S 0x8C010660 */
    b35_t8 = cpu->sr_t;
    b35_t9 = !(b35_t8);
    /* Lifted ADD #48,R8 */
    b35_t10 = cpu->r[8];
    b35_t11 = b35_t10 + 0x00000030u;
    cpu->r[8] = b35_t11;
    if (b35_t9) goto L_8C010660;
    goto L_8C010704;
L_8C010660: fntest_mark(0x8C010660u);
    /* Lifted MOV.L @(24,R15),R2 */
    b36_t0 = cpu->r[15];
    b36_t1 = b36_t0 + 0x00000018u;
    b36_t2 = sh4_read32(cpu, b36_t1);
    cpu->r[2] = b36_t2;
    /* Lifted MOV.L @R2+,R13 */
    b36_t3 = cpu->r[2];
    b36_t4 = sh4_read32(cpu, b36_t3);
    cpu->r[13] = b36_t4;
    b36_t5 = b36_t3 + 0x00000004u;
    cpu->r[2] = b36_t5;
    /* Lifted MOV.L R2,@(24,R15) */
    b36_t6 = cpu->r[15];
    b36_t7 = b36_t6 + 0x00000018u;
    b36_t8 = cpu->r[2];
    sh4_write32(cpu, b36_t7, b36_t8);
    /* Lifted MOV R11,R0 */
    b36_t9 = cpu->r[11];
    cpu->r[0] = b36_t9;
    /* Lifted AND #7,R0 */
    b36_t10 = cpu->r[0];
    b36_t11 = b36_t10 & 0x00000007u;
    cpu->r[0] = b36_t11;
    /* Lifted SHLL2 R0 */
    b36_t12 = cpu->r[0];
    b36_t13 = (uint32_t)(b36_t12 << 2u);
    cpu->r[0] = b36_t13;
    /* Lifted MOV.L @(272,PC),R3  ! 0x8C010780 */
    b36_t14 = sh4_read32(cpu, 0x8C010780u);
    cpu->r[3] = b36_t14;
    /* Lifted MOV.L @(R0,R3),R9 */
    b36_t15 = cpu->r[3];
    b36_t16 = cpu->r[0];
    b36_t17 = b36_t16 + b36_t15;
    b36_t18 = sh4_read32(cpu, b36_t17);
    cpu->r[9] = b36_t18;
    /* Lifted MOV.L @R15,R0 */
    b36_t19 = cpu->r[15];
    b36_t20 = sh4_read32(cpu, b36_t19);
    cpu->r[0] = b36_t20;
    /* Lifted MOV.L @R0+,R10 */
    b36_t21 = cpu->r[0];
    b36_t22 = sh4_read32(cpu, b36_t21);
    cpu->r[10] = b36_t22;
    b36_t23 = b36_t21 + 0x00000004u;
    cpu->r[0] = b36_t23;
    /* Lifted MOV.L R0,@R15 */
    b36_t24 = cpu->r[15];
    b36_t25 = cpu->r[0];
    sh4_write32(cpu, b36_t24, b36_t25);
    /* Lifted MOV.L @R14+,R12 */
    b36_t26 = cpu->r[14];
    b36_t27 = sh4_read32(cpu, b36_t26);
    cpu->r[12] = b36_t27;
    b36_t28 = b36_t26 + 0x00000004u;
    cpu->r[14] = b36_t28;
    /* Lifted MOV R9,R5 */
    b36_t29 = cpu->r[9];
    cpu->r[5] = b36_t29;
    /* Lifted MOV.L @(360,PC),R1  ! 0x8C0107E4 */
    b36_t30 = sh4_read32(cpu, 0x8C0107E4u);
    cpu->r[1] = b36_t30;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010680u;
    b36_t31 = cpu->r[1];
    /* Lifted MOV R13,R4 */
    b36_t32 = cpu->r[13];
    cpu->r[4] = b36_t32;
    sh4_call(cpu, b36_t31);
    sh4_check_return(cpu, 0x8C010680u);
    goto L_8C010680;
L_8C010704: fntest_mark(0x8C010704u);
    /* Lifted MOV.L @(216,PC),R5  ! 0x8C0107E0 */
    b37_t0 = sh4_read32(cpu, 0x8C0107E0u);
    cpu->r[5] = b37_t0;
    /* Lifted MOV.L @(128,PC),R4  ! 0x8C010788 */
    b37_t1 = sh4_read32(cpu, 0x8C010788u);
    cpu->r[4] = b37_t1;
    /* Lifted MOV.L @(260,PC),R0  ! 0x8C010810 */
    b37_t2 = sh4_read32(cpu, 0x8C010810u);
    cpu->r[0] = b37_t2;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01070Eu;
    b37_t3 = cpu->r[0];
    /* Lifted MOV #8,R6 */
    cpu->r[6] = 0x00000008u;
    sh4_call(cpu, b37_t3);
    sh4_check_return(cpu, 0x8C01070Eu);
    goto L_8C01070E;
L_8C01070E: fntest_mark(0x8C01070Eu);
    /* Lifted MOV.L @(36,R15),R2 */
    b38_t0 = cpu->r[15];
    b38_t1 = b38_t0 + 0x00000024u;
    b38_t2 = sh4_read32(cpu, b38_t1);
    cpu->r[2] = b38_t2;
    /* Lifted MOV.W @(86,PC),R8  ! 0x8C01076A */
    b38_t3 = sh4_read16(cpu, 0x8C01076Au);
    b38_t4 = ((b38_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b38_t4;
    /* Lifted ADD */
    b38_t5 = cpu->r[8];
    b38_t6 = cpu->r[2];
    b38_t7 = b38_t5 + b38_t6;
    cpu->r[8] = b38_t7;
    /* Lifted MOV.L R0,@(48,R8) */
    b38_t8 = cpu->r[8];
    b38_t9 = b38_t8 + 0x00000030u;
    b38_t10 = cpu->r[0];
    sh4_write32(cpu, b38_t9, b38_t10);
    /* Lifted MOV.L @(252,PC),R1  ! 0x8C010814 */
    b38_t11 = sh4_read32(cpu, 0x8C010814u);
    cpu->r[1] = b38_t11;
    /* Lifted MOV.L R1,@(52,R8) */
    b38_t12 = cpu->r[8];
    b38_t13 = b38_t12 + 0x00000034u;
    b38_t14 = cpu->r[1];
    sh4_write32(cpu, b38_t13, b38_t14);
    /* Lifted MOV.L @(252,PC),R9  ! 0x8C010818 */
    b38_t15 = sh4_read32(cpu, 0x8C010818u);
    cpu->r[9] = b38_t15;
    /* Lifted MOV #53,R6 */
    cpu->r[6] = 0x00000035u;
    /* Lifted MOV #64,R5 */
    cpu->r[5] = 0x00000040u;
    /* Lifted MOV.L @(248,PC),R1  ! 0x8C01081C */
    b38_t16 = sh4_read32(cpu, 0x8C01081Cu);
    cpu->r[1] = b38_t16;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010726u;
    b38_t17 = cpu->r[1];
    /* Lifted MOV R9,R4 */
    b38_t18 = cpu->r[9];
    cpu->r[4] = b38_t18;
    sh4_call(cpu, b38_t17);
    sh4_check_return(cpu, 0x8C010726u);
    goto L_8C010726;
L_8C010726: fntest_mark(0x8C010726u);
    /* Lifted MOV #64,R5 */
    cpu->r[5] = 0x00000040u;
    /* Lifted MOV.L @(244,PC),R0  ! 0x8C010820 */
    b39_t0 = sh4_read32(cpu, 0x8C010820u);
    cpu->r[0] = b39_t0;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01072Eu;
    b39_t1 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b39_t2 = cpu->r[9];
    cpu->r[4] = b39_t2;
    sh4_call(cpu, b39_t1);
    sh4_check_return(cpu, 0x8C01072Eu);
    goto L_8C01072E;
L_8C01072E: fntest_mark(0x8C01072Eu);
    /* Lifted MOV.L R0,@(56,R8) */
    b40_t0 = cpu->r[8];
    b40_t1 = b40_t0 + 0x00000038u;
    b40_t2 = cpu->r[0];
    sh4_write32(cpu, b40_t1, b40_t2);
    /* Lifted MOV R9,R4 */
    b40_t3 = cpu->r[9];
    cpu->r[4] = b40_t3;
    /* Lifted MOV.L @(240,PC),R0  ! 0x8C010824 */
    b40_t4 = sh4_read32(cpu, 0x8C010824u);
    cpu->r[0] = b40_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010738u;
    b40_t5 = cpu->r[0];
    /* Lifted ADD #3,R4 */
    b40_t6 = cpu->r[4];
    b40_t7 = b40_t6 + 0x00000003u;
    cpu->r[4] = b40_t7;
    sh4_call(cpu, b40_t5);
    sh4_check_return(cpu, 0x8C010738u);
    goto L_8C010738;
L_8C010738: fntest_mark(0x8C010738u);
    /* Lifted MOV.L R0,@(60,R8) */
    b41_t0 = cpu->r[8];
    b41_t1 = b41_t0 + 0x0000003Cu;
    b41_t2 = cpu->r[0];
    sh4_write32(cpu, b41_t1, b41_t2);
    /* Lifted MOV.L @(236,PC),R8  ! 0x8C010828 */
    b41_t3 = sh4_read32(cpu, 0x8C010828u);
    cpu->r[8] = b41_t3;
    /* Lifted MOV R8,R7 */
    b41_t4 = cpu->r[8];
    cpu->r[7] = b41_t4;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV.L @(60,PC),R6  ! 0x8C010780 */
    b41_t5 = sh4_read32(cpu, 0x8C010780u);
    cpu->r[6] = b41_t5;
    /* Lifted MOV #16,R3 */
    cpu->r[3] = 0x00000010u;
    /* Lifted MOV R1,R0 */
    b41_t6 = cpu->r[1];
    cpu->r[0] = b41_t6;
    /* Lifted AND #7,R0 */
    b41_t7 = cpu->r[0];
    b41_t8 = b41_t7 & 0x00000007u;
    cpu->r[0] = b41_t8;
    /* Lifted SHLL2 R0 */
    b41_t9 = cpu->r[0];
    b41_t10 = (uint32_t)(b41_t9 << 2u);
    cpu->r[0] = b41_t10;
    /* Lifted MOV.L @(R0,R6),R2 */
    b41_t11 = cpu->r[6];
    b41_t12 = cpu->r[0];
    b41_t13 = b41_t12 + b41_t11;
    b41_t14 = sh4_read32(cpu, b41_t13);
    cpu->r[2] = b41_t14;
    /* Lifted ADD */
    b41_t15 = cpu->r[2];
    b41_t16 = cpu->r[1];
    b41_t17 = b41_t15 + b41_t16;
    cpu->r[2] = b41_t17;
    /* Lifted MOV.W R2,@R7 */
    b41_t18 = cpu->r[7];
    b41_t19 = cpu->r[2];
    sh4_write16(cpu, b41_t18, b41_t19);
    /* Lifted ADD #2,R7 */
    b41_t20 = cpu->r[7];
    b41_t21 = b41_t20 + 0x00000002u;
    cpu->r[7] = b41_t21;
    /* Lifted DT R3 */
    b41_t22 = cpu->r[3];
    b41_t23 = b41_t22 - 0x00000001u;
    cpu->r[3] = b41_t23;
    b41_t24 = (b41_t23 == 0x00000000u);
    cpu->sr_t = b41_t24;
    /* Lifted BF/S 0x8C010744 */
    b41_t25 = cpu->sr_t;
    b41_t26 = !(b41_t25);
    /* Lifted ADD #1,R1 */
    b41_t27 = cpu->r[1];
    b41_t28 = b41_t27 + 0x00000001u;
    cpu->r[1] = b41_t28;
    if (b41_t26) goto L_8C010744;
    goto L_8C010758;
L_8C010744: fntest_mark(0x8C010744u);
    /* Lifted MOV R1,R0 */
    b42_t0 = cpu->r[1];
    cpu->r[0] = b42_t0;
    /* Lifted AND #7,R0 */
    b42_t1 = cpu->r[0];
    b42_t2 = b42_t1 & 0x00000007u;
    cpu->r[0] = b42_t2;
    /* Lifted SHLL2 R0 */
    b42_t3 = cpu->r[0];
    b42_t4 = (uint32_t)(b42_t3 << 2u);
    cpu->r[0] = b42_t4;
    /* Lifted MOV.L @(R0,R6),R2 */
    b42_t5 = cpu->r[6];
    b42_t6 = cpu->r[0];
    b42_t7 = b42_t6 + b42_t5;
    b42_t8 = sh4_read32(cpu, b42_t7);
    cpu->r[2] = b42_t8;
    /* Lifted ADD */
    b42_t9 = cpu->r[2];
    b42_t10 = cpu->r[1];
    b42_t11 = b42_t9 + b42_t10;
    cpu->r[2] = b42_t11;
    /* Lifted MOV.W R2,@R7 */
    b42_t12 = cpu->r[7];
    b42_t13 = cpu->r[2];
    sh4_write16(cpu, b42_t12, b42_t13);
    /* Lifted ADD #2,R7 */
    b42_t14 = cpu->r[7];
    b42_t15 = b42_t14 + 0x00000002u;
    cpu->r[7] = b42_t15;
    /* Lifted DT R3 */
    b42_t16 = cpu->r[3];
    b42_t17 = b42_t16 - 0x00000001u;
    cpu->r[3] = b42_t17;
    b42_t18 = (b42_t17 == 0x00000000u);
    cpu->sr_t = b42_t18;
    /* Lifted BF/S 0x8C010744 */
    b42_t19 = cpu->sr_t;
    b42_t20 = !(b42_t19);
    /* Lifted ADD #1,R1 */
    b42_t21 = cpu->r[1];
    b42_t22 = b42_t21 + 0x00000001u;
    cpu->r[1] = b42_t22;
    if (b42_t20) goto L_8C010744;
    goto L_8C010758;
L_8C010758: fntest_mark(0x8C010758u);
    /* Lifted MOV.L @(204,PC),R4  ! 0x8C010828 */
    b43_t0 = sh4_read32(cpu, 0x8C010828u);
    cpu->r[4] = b43_t0;
    /* Lifted MOV.L @(208,PC),R1  ! 0x8C01082C */
    b43_t1 = sh4_read32(cpu, 0x8C01082Cu);
    cpu->r[1] = b43_t1;
    /* Lifted BRA 0x8C010830 */
    /* Lifted MOV #16,R5 */
    cpu->r[5] = 0x00000010u;
    goto L_8C010830;
L_8C010830: fntest_mark(0x8C010830u);
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010834u;
    b44_t0 = cpu->r[1];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b44_t0);
    sh4_check_return(cpu, 0x8C010834u);
    goto L_8C010834;
L_8C010834: fntest_mark(0x8C010834u);
    /* Lifted MOV.L @(36,R15),R1 */
    b45_t0 = cpu->r[15];
    b45_t1 = b45_t0 + 0x00000024u;
    b45_t2 = sh4_read32(cpu, b45_t1);
    cpu->r[1] = b45_t2;
    /* Lifted MOV.W @(390,PC),R3  ! 0x8C0109C0 */
    b45_t3 = sh4_read16(cpu, 0x8C0109C0u);
    b45_t4 = ((b45_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b45_t4;
    /* Lifted ADD */
    b45_t5 = cpu->r[3];
    b45_t6 = cpu->r[1];
    b45_t7 = b45_t5 + b45_t6;
    cpu->r[3] = b45_t7;
    /* Lifted MOV #6,R2 */
    cpu->r[2] = 0x00000006u;
    /* Lifted MOV.W @R8,R1 */
    b45_t8 = cpu->r[8];
    b45_t9 = sh4_read16(cpu, b45_t8);
    b45_t10 = ((b45_t9 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b45_t10;
    /* Lifted EXTU.W R1,R1 */
    b45_t11 = cpu->r[1];
    b45_t12 = b45_t11 & 0x0000FFFFu;
    cpu->r[1] = b45_t12;
    /* Lifted MOV.L R1,@R3 */
    b45_t13 = cpu->r[3];
    b45_t14 = cpu->r[1];
    sh4_write32(cpu, b45_t13, b45_t14);
    /* Lifted ADD #4,R3 */
    b45_t15 = cpu->r[3];
    b45_t16 = b45_t15 + 0x00000004u;
    cpu->r[3] = b45_t16;
    /* Lifted DT R2 */
    b45_t17 = cpu->r[2];
    b45_t18 = b45_t17 - 0x00000001u;
    cpu->r[2] = b45_t18;
    b45_t19 = (b45_t18 == 0x00000000u);
    cpu->sr_t = b45_t19;
    /* Lifted BF/S 0x8C01083C */
    b45_t20 = cpu->sr_t;
    b45_t21 = !(b45_t20);
    /* Lifted ADD #6,R8 */
    b45_t22 = cpu->r[8];
    b45_t23 = b45_t22 + 0x00000006u;
    cpu->r[8] = b45_t23;
    if (b45_t21) goto L_8C01083C;
    goto L_8C01084A;
L_8C01083C: fntest_mark(0x8C01083Cu);
    /* Lifted MOV.W @R8,R1 */
    b46_t0 = cpu->r[8];
    b46_t1 = sh4_read16(cpu, b46_t0);
    b46_t2 = ((b46_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b46_t2;
    /* Lifted EXTU.W R1,R1 */
    b46_t3 = cpu->r[1];
    b46_t4 = b46_t3 & 0x0000FFFFu;
    cpu->r[1] = b46_t4;
    /* Lifted MOV.L R1,@R3 */
    b46_t5 = cpu->r[3];
    b46_t6 = cpu->r[1];
    sh4_write32(cpu, b46_t5, b46_t6);
    /* Lifted ADD #4,R3 */
    b46_t7 = cpu->r[3];
    b46_t8 = b46_t7 + 0x00000004u;
    cpu->r[3] = b46_t8;
    /* Lifted DT R2 */
    b46_t9 = cpu->r[2];
    b46_t10 = b46_t9 - 0x00000001u;
    cpu->r[2] = b46_t10;
    b46_t11 = (b46_t10 == 0x00000000u);
    cpu->sr_t = b46_t11;
    /* Lifted BF/S 0x8C01083C */
    b46_t12 = cpu->sr_t;
    b46_t13 = !(b46_t12);
    /* Lifted ADD #6,R8 */
    b46_t14 = cpu->r[8];
    b46_t15 = b46_t14 + 0x00000006u;
    cpu->r[8] = b46_t15;
    if (b46_t13) goto L_8C01083C;
    goto L_8C01084A;
L_8C01084A: fntest_mark(0x8C01084Au);
    /* Lifted MOV.L @(380,PC),R9  ! 0x8C0109C8 */
    b47_t0 = sh4_read32(cpu, 0x8C0109C8u);
    cpu->r[9] = b47_t0;
    /* Lifted MOV.L @(380,PC),R10  ! 0x8C0109CC */
    b47_t1 = sh4_read32(cpu, 0x8C0109CCu);
    cpu->r[10] = b47_t1;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010852u;
    b47_t2 = cpu->r[10];
    /* Lifted MOV R9,R4 */
    b47_t3 = cpu->r[9];
    cpu->r[4] = b47_t3;
    sh4_call(cpu, b47_t2);
    sh4_check_return(cpu, 0x8C010852u);
    goto L_8C010852;
L_8C010852: fntest_mark(0x8C010852u);
    /* Lifted MOV.L @(36,R15),R3 */
    b48_t0 = cpu->r[15];
    b48_t1 = b48_t0 + 0x00000024u;
    b48_t2 = sh4_read32(cpu, b48_t1);
    cpu->r[3] = b48_t2;
    /* Lifted MOV.W @(360,PC),R8  ! 0x8C0109C0 */
    b48_t3 = sh4_read16(cpu, 0x8C0109C0u);
    b48_t4 = ((b48_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b48_t4;
    /* Lifted ADD */
    b48_t5 = cpu->r[8];
    b48_t6 = cpu->r[3];
    b48_t7 = b48_t5 + b48_t6;
    cpu->r[8] = b48_t7;
    /* Lifted MOV.L @(372,PC),R4  ! 0x8C0109D0 */
    b48_t8 = sh4_read32(cpu, 0x8C0109D0u);
    cpu->r[4] = b48_t8;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C01085Eu;
    b48_t9 = cpu->r[10];
    /* Lifted MOV.L R0,@(24,R8) */
    b48_t10 = cpu->r[8];
    b48_t11 = b48_t10 + 0x00000018u;
    b48_t12 = cpu->r[0];
    sh4_write32(cpu, b48_t11, b48_t12);
    sh4_call(cpu, b48_t9);
    sh4_check_return(cpu, 0x8C01085Eu);
    goto L_8C01085E;
L_8C01085E: fntest_mark(0x8C01085Eu);
    /* Lifted MOV R0,R5 */
    b49_t0 = cpu->r[0];
    cpu->r[5] = b49_t0;
    /* Lifted MOV.L @(368,PC),R0  ! 0x8C0109D4 */
    b49_t1 = sh4_read32(cpu, 0x8C0109D4u);
    cpu->r[0] = b49_t1;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010866u;
    b49_t2 = cpu->r[0];
    /* Lifted MOV R9,R4 */
    b49_t3 = cpu->r[9];
    cpu->r[4] = b49_t3;
    sh4_call(cpu, b49_t2);
    sh4_check_return(cpu, 0x8C010866u);
    goto L_8C010866;
L_8C010866: fntest_mark(0x8C010866u);
    sh4_check_fpu_enabled(cpu, 0x8C010866u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000005u);
    /* Lifted MOV.L R0,@(28,R8) */
    b50_t0 = cpu->r[8];
    b50_t1 = b50_t0 + 0x0000001Cu;
    b50_t2 = cpu->r[0];
    sh4_write32(cpu, b50_t1, b50_t2);
    /* Lifted MOV.L @(364,PC),R1  ! 0x8C0109D8 */
    b50_t3 = sh4_read32(cpu, 0x8C0109D8u);
    cpu->r[1] = b50_t3;
    /* Lifted MOV.L R1,@(32,R8) */
    b50_t4 = cpu->r[8];
    b50_t5 = b50_t4 + 0x00000020u;
    b50_t6 = cpu->r[1];
    sh4_write32(cpu, b50_t5, b50_t6);
    /* Lifted MOV.L @(364,PC),R12  ! 0x8C0109DC */
    b50_t7 = sh4_read32(cpu, 0x8C0109DCu);
    cpu->r[12] = b50_t7;
    /* Lifted MOV.L @(36,R15),R1 */
    b50_t8 = cpu->r[15];
    b50_t9 = b50_t8 + 0x00000024u;
    b50_t10 = sh4_read32(cpu, b50_t9);
    cpu->r[1] = b50_t10;
    /* Lifted MOV.W @(334,PC),R8  ! 0x8C0109C2 */
    b50_t11 = sh4_read16(cpu, 0x8C0109C2u);
    b50_t12 = ((b50_t11 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b50_t12;
    /* Lifted ADD */
    b50_t13 = cpu->r[8];
    b50_t14 = cpu->r[1];
    b50_t15 = b50_t13 + b50_t14;
    cpu->r[8] = b50_t15;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted MOV R12,R11 */
    b50_t16 = cpu->r[12];
    cpu->r[11] = b50_t16;
    /* Lifted MOV.L @(356,PC),R14  ! 0x8C0109E0 */
    b50_t17 = sh4_read32(cpu, 0x8C0109E0u);
    cpu->r[14] = b50_t17;
    /* Lifted MOV.L @(360,PC),R13  ! 0x8C0109E4 */
    b50_t18 = sh4_read32(cpu, 0x8C0109E4u);
    cpu->r[13] = b50_t18;
    /* Lifted MOVA @(360,PC),R0  ! 0x8C0109E8 */
    cpu->r[0] = 0x8C0109E8u;
    /* Lifted FMOV.S @R0,FR15 */
    b50_t19 = cpu->r[0];
    b50_t20 = sh4_read32(cpu, b50_t19);
    cpu->fr[15] = b50_t20;
    /* Lifted FMOV.S @R12+,FR12 */
    b50_t21 = cpu->r[12];
    b50_t22 = sh4_read32(cpu, b50_t21);
    cpu->fr[12] = b50_t22;
    b50_t23 = b50_t21 + 0x00000004u;
    cpu->r[12] = b50_t23;
    /* Lifted MOV R10,R1 */
    b50_t24 = cpu->r[10];
    cpu->r[1] = b50_t24;
    /* Lifted ADD #1,R10 */
    b50_t25 = cpu->r[10];
    b50_t26 = b50_t25 + 0x00000001u;
    cpu->r[10] = b50_t26;
    /* Lifted MOV R10,R0 */
    b50_t27 = cpu->r[10];
    cpu->r[0] = b50_t27;
    /* Lifted AND #7,R0 */
    b50_t28 = cpu->r[0];
    b50_t29 = b50_t28 & 0x00000007u;
    cpu->r[0] = b50_t29;
    /* Lifted SHLL2 R0 */
    b50_t30 = cpu->r[0];
    b50_t31 = (uint32_t)(b50_t30 << 2u);
    cpu->r[0] = b50_t31;
    /* Lifted FMOV.S @(R0,R11),FR14 */
    b50_t32 = cpu->r[11];
    b50_t33 = cpu->r[0];
    b50_t34 = b50_t33 + b50_t32;
    b50_t35 = sh4_read32(cpu, b50_t34);
    cpu->fr[14] = b50_t35;
    /* Lifted MOV R1,R0 */
    b50_t36 = cpu->r[1];
    cpu->r[0] = b50_t36;
    /* Lifted ADD #5,R0 */
    b50_t37 = cpu->r[0];
    b50_t38 = b50_t37 + 0x00000005u;
    cpu->r[0] = b50_t38;
    /* Lifted AND #7,R0 */
    b50_t39 = cpu->r[0];
    b50_t40 = b50_t39 & 0x00000007u;
    cpu->r[0] = b50_t40;
    /* Lifted SHLL2 R0 */
    b50_t41 = cpu->r[0];
    b50_t42 = (uint32_t)(b50_t41 << 2u);
    cpu->r[0] = b50_t42;
    /* Lifted FMOV.S @(R0,R11),FR13 */
    b50_t43 = cpu->r[11];
    b50_t44 = cpu->r[0];
    b50_t45 = b50_t44 + b50_t43;
    b50_t46 = sh4_read32(cpu, b50_t45);
    cpu->fr[13] = b50_t46;
    /* Lifted FMOV FR14,FR5 */
    b50_t47 = cpu->fr[14];
    cpu->fr[5] = b50_t47;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C01089Eu;
    b50_t48 = cpu->r[14];
    /* Lifted FMOV FR12,FR4 */
    b50_t49 = cpu->fr[12];
    cpu->fr[4] = b50_t49;
    sh4_call(cpu, b50_t48);
    sh4_check_return(cpu, 0x8C01089Eu);
    goto L_8C01089E;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000006u);
    /* Lifted MOV.L R0,@(28,R8) */
    b50_t50 = cpu->r[8];
    b50_t51 = b50_t50 + 0x0000001Cu;
    b50_t52 = cpu->r[0];
    sh4_write32(cpu, b50_t51, b50_t52);
    /* Lifted MOV.L @(364,PC),R1  ! 0x8C0109D8 */
    b50_t53 = sh4_read32(cpu, 0x8C0109D8u);
    cpu->r[1] = b50_t53;
    /* Lifted MOV.L R1,@(32,R8) */
    b50_t54 = cpu->r[8];
    b50_t55 = b50_t54 + 0x00000020u;
    b50_t56 = cpu->r[1];
    sh4_write32(cpu, b50_t55, b50_t56);
    /* Lifted MOV.L @(364,PC),R12  ! 0x8C0109DC */
    b50_t57 = sh4_read32(cpu, 0x8C0109DCu);
    cpu->r[12] = b50_t57;
    /* Lifted MOV.L @(36,R15),R1 */
    b50_t58 = cpu->r[15];
    b50_t59 = b50_t58 + 0x00000024u;
    b50_t60 = sh4_read32(cpu, b50_t59);
    cpu->r[1] = b50_t60;
    /* Lifted MOV.W @(334,PC),R8  ! 0x8C0109C2 */
    b50_t61 = sh4_read16(cpu, 0x8C0109C2u);
    b50_t62 = ((b50_t61 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b50_t62;
    /* Lifted ADD */
    b50_t63 = cpu->r[8];
    b50_t64 = cpu->r[1];
    b50_t65 = b50_t63 + b50_t64;
    cpu->r[8] = b50_t65;
    /* Lifted MOV #0,R10 */
    cpu->r[10] = 0x00000000u;
    /* Lifted MOV R12,R11 */
    b50_t66 = cpu->r[12];
    cpu->r[11] = b50_t66;
    /* Lifted MOV.L @(356,PC),R14  ! 0x8C0109E0 */
    b50_t67 = sh4_read32(cpu, 0x8C0109E0u);
    cpu->r[14] = b50_t67;
    /* Lifted MOV.L @(360,PC),R13  ! 0x8C0109E4 */
    b50_t68 = sh4_read32(cpu, 0x8C0109E4u);
    cpu->r[13] = b50_t68;
    /* Lifted MOVA @(360,PC),R0  ! 0x8C0109E8 */
    cpu->r[0] = 0x8C0109E8u;
    /* Lifted FMOV.S @R0,FR15 */
    b50_t69 = cpu->r[0];
    sh4_check_align8(cpu, b50_t69);
    b50_t70 = sh4_read32(cpu, b50_t69);
    b50_t71 = b50_t69 + 0x00000004u;
    b50_t72 = sh4_read32(cpu, b50_t71);
    cpu->xf[14] = b50_t70;
    cpu->xf[15] = b50_t72;
    /* Lifted FMOV.S @R12+,FR12 */
    b50_t73 = cpu->r[12];
    sh4_check_align8(cpu, b50_t73);
    b50_t74 = sh4_read32(cpu, b50_t73);
    b50_t75 = b50_t73 + 0x00000004u;
    b50_t76 = sh4_read32(cpu, b50_t75);
    cpu->fr[12] = b50_t74;
    cpu->fr[13] = b50_t76;
    b50_t77 = b50_t73 + 0x00000008u;
    cpu->r[12] = b50_t77;
    /* Lifted MOV R10,R1 */
    b50_t78 = cpu->r[10];
    cpu->r[1] = b50_t78;
    /* Lifted ADD #1,R10 */
    b50_t79 = cpu->r[10];
    b50_t80 = b50_t79 + 0x00000001u;
    cpu->r[10] = b50_t80;
    /* Lifted MOV R10,R0 */
    b50_t81 = cpu->r[10];
    cpu->r[0] = b50_t81;
    /* Lifted AND #7,R0 */
    b50_t82 = cpu->r[0];
    b50_t83 = b50_t82 & 0x00000007u;
    cpu->r[0] = b50_t83;
    /* Lifted SHLL2 R0 */
    b50_t84 = cpu->r[0];
    b50_t85 = (uint32_t)(b50_t84 << 2u);
    cpu->r[0] = b50_t85;
    /* Lifted FMOV.S @(R0,R11),FR14 */
    b50_t86 = cpu->r[11];
    b50_t87 = cpu->r[0];
    b50_t88 = b50_t87 + b50_t86;
    sh4_check_align8(cpu, b50_t88);
    b50_t89 = sh4_read32(cpu, b50_t88);
    b50_t90 = b50_t88 + 0x00000004u;
    b50_t91 = sh4_read32(cpu, b50_t90);
    cpu->fr[14] = b50_t89;
    cpu->fr[15] = b50_t91;
    /* Lifted MOV R1,R0 */
    b50_t92 = cpu->r[1];
    cpu->r[0] = b50_t92;
    /* Lifted ADD #5,R0 */
    b50_t93 = cpu->r[0];
    b50_t94 = b50_t93 + 0x00000005u;
    cpu->r[0] = b50_t94;
    /* Lifted AND #7,R0 */
    b50_t95 = cpu->r[0];
    b50_t96 = b50_t95 & 0x00000007u;
    cpu->r[0] = b50_t96;
    /* Lifted SHLL2 R0 */
    b50_t97 = cpu->r[0];
    b50_t98 = (uint32_t)(b50_t97 << 2u);
    cpu->r[0] = b50_t98;
    /* Lifted FMOV.S @(R0,R11),FR13 */
    b50_t99 = cpu->r[11];
    b50_t100 = cpu->r[0];
    b50_t101 = b50_t100 + b50_t99;
    sh4_check_align8(cpu, b50_t101);
    b50_t102 = sh4_read32(cpu, b50_t101);
    b50_t103 = b50_t101 + 0x00000004u;
    b50_t104 = sh4_read32(cpu, b50_t103);
    cpu->xf[12] = b50_t102;
    cpu->xf[13] = b50_t104;
    /* Lifted FMOV FR14,FR5 */
    b50_t105 = cpu->fr[14];
    b50_t106 = cpu->fr[15];
    cpu->xf[4] = b50_t105;
    cpu->xf[5] = b50_t106;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C01089Eu;
    b50_t107 = cpu->r[14];
    /* Lifted FMOV FR12,FR4 */
    b50_t108 = cpu->fr[12];
    b50_t109 = cpu->fr[13];
    cpu->fr[4] = b50_t108;
    cpu->fr[5] = b50_t109;
    sh4_call(cpu, b50_t107);
    sh4_check_return(cpu, 0x8C01089Eu);
    goto L_8C01089E;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C010866u, 0x00001807u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01089E: fntest_mark(0x8C01089Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01089Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000009u);
    /* Lifted FLDS FR0,FPUL */
    b51_t0 = cpu->fr[0];
    cpu->fpul = b51_t0;
    /* Lifted STS FPUL,R0 */
    b51_t1 = cpu->fpul;
    cpu->r[0] = b51_t1;
    /* Lifted MOV.L R0,@R8 */
    b51_t2 = cpu->r[8];
    b51_t3 = cpu->r[0];
    sh4_write32(cpu, b51_t2, b51_t3);
    /* Lifted FMOV FR13,FR5 */
    b51_t4 = cpu->fr[13];
    cpu->fr[5] = b51_t4;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C0108AAu;
    b51_t5 = cpu->r[13];
    /* Lifted FMOV FR12,FR4 */
    b51_t6 = cpu->fr[12];
    cpu->fr[4] = b51_t6;
    sh4_call(cpu, b51_t5);
    sh4_check_return(cpu, 0x8C0108AAu);
    goto L_8C0108AA;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Au);
    /* Lifted FLDS FR0,FPUL */
    b51_t7 = cpu->fr[0];
    cpu->fpul = b51_t7;
    /* Lifted STS FPUL,R0 */
    b51_t8 = cpu->fpul;
    cpu->r[0] = b51_t8;
    /* Lifted MOV.L R0,@R8 */
    b51_t9 = cpu->r[8];
    b51_t10 = cpu->r[0];
    sh4_write32(cpu, b51_t9, b51_t10);
    /* Lifted FMOV FR13,FR5 */
    b51_t11 = cpu->xf[12];
    b51_t12 = cpu->xf[13];
    cpu->xf[4] = b51_t11;
    cpu->xf[5] = b51_t12;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C0108AAu;
    b51_t13 = cpu->r[13];
    /* Lifted FMOV FR12,FR4 */
    b51_t14 = cpu->fr[12];
    b51_t15 = cpu->fr[13];
    cpu->fr[4] = b51_t14;
    cpu->fr[5] = b51_t15;
    sh4_call(cpu, b51_t13);
    sh4_check_return(cpu, 0x8C0108AAu);
    goto L_8C0108AA;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01089Eu, 0x0000F01Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0108AA: fntest_mark(0x8C0108AAu);
    sh4_check_fpu_enabled(cpu, 0x8C0108AAu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Du);
    /* Lifted FLDS FR0,FPUL */
    b52_t0 = cpu->fr[0];
    cpu->fpul = b52_t0;
    /* Lifted STS FPUL,R0 */
    b52_t1 = cpu->fpul;
    cpu->r[0] = b52_t1;
    /* Lifted MOV.L R0,@(4,R8) */
    b52_t2 = cpu->r[8];
    b52_t3 = b52_t2 + 0x00000004u;
    b52_t4 = cpu->r[0];
    sh4_write32(cpu, b52_t3, b52_t4);
    /* Lifted FMOV FR14,FR5 */
    b52_t5 = cpu->fr[14];
    cpu->fr[5] = b52_t5;
    /* Lifted MOV.L @(312,PC),R1  ! 0x8C0109EC */
    b52_t6 = sh4_read32(cpu, 0x8C0109ECu);
    cpu->r[1] = b52_t6;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108B8u;
    b52_t7 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b52_t8 = cpu->fr[12];
    cpu->fr[4] = b52_t8;
    sh4_call(cpu, b52_t7);
    sh4_check_return(cpu, 0x8C0108B8u);
    goto L_8C0108B8;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Eu);
    /* Lifted FLDS FR0,FPUL */
    b52_t9 = cpu->fr[0];
    cpu->fpul = b52_t9;
    /* Lifted STS FPUL,R0 */
    b52_t10 = cpu->fpul;
    cpu->r[0] = b52_t10;
    /* Lifted MOV.L R0,@(4,R8) */
    b52_t11 = cpu->r[8];
    b52_t12 = b52_t11 + 0x00000004u;
    b52_t13 = cpu->r[0];
    sh4_write32(cpu, b52_t12, b52_t13);
    /* Lifted FMOV FR14,FR5 */
    b52_t14 = cpu->fr[14];
    b52_t15 = cpu->fr[15];
    cpu->xf[4] = b52_t14;
    cpu->xf[5] = b52_t15;
    /* Lifted MOV.L @(312,PC),R1  ! 0x8C0109EC */
    b52_t16 = sh4_read32(cpu, 0x8C0109ECu);
    cpu->r[1] = b52_t16;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108B8u;
    b52_t17 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b52_t18 = cpu->fr[12];
    b52_t19 = cpu->fr[13];
    cpu->fr[4] = b52_t18;
    cpu->fr[5] = b52_t19;
    sh4_call(cpu, b52_t17);
    sh4_check_return(cpu, 0x8C0108B8u);
    goto L_8C0108B8;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C0108AAu, 0x0000F01Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0108B8: fntest_mark(0x8C0108B8u);
    sh4_check_fpu_enabled(cpu, 0x8C0108B8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000010u);
    /* Lifted FLDS FR0,FPUL */
    b53_t0 = cpu->fr[0];
    cpu->fpul = b53_t0;
    /* Lifted STS FPUL,R0 */
    b53_t1 = cpu->fpul;
    cpu->r[0] = b53_t1;
    /* Lifted MOV.L R0,@(8,R8) */
    b53_t2 = cpu->r[8];
    b53_t3 = b53_t2 + 0x00000008u;
    b53_t4 = cpu->r[0];
    sh4_write32(cpu, b53_t3, b53_t4);
    /* Lifted FMOV FR14,FR5 */
    b53_t5 = cpu->fr[14];
    cpu->fr[5] = b53_t5;
    /* Lifted FADD FR15,FR5 */
    b53_t6 = cpu->fr[5];
    b53_t7 = cpu->fr[15];
    b53_t8 = sh4_fadd_s(cpu, b53_t6, b53_t7);
    cpu->fr[5] = b53_t8;
    /* Lifted MOV.L @(300,PC),R1  ! 0x8C0109F0 */
    b53_t9 = sh4_read32(cpu, 0x8C0109F0u);
    cpu->r[1] = b53_t9;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108C8u;
    b53_t10 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b53_t11 = cpu->fr[12];
    cpu->fr[4] = b53_t11;
    sh4_call(cpu, b53_t10);
    sh4_check_return(cpu, 0x8C0108C8u);
    goto L_8C0108C8;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000011u);
    /* Lifted FLDS FR0,FPUL */
    b53_t12 = cpu->fr[0];
    cpu->fpul = b53_t12;
    /* Lifted STS FPUL,R0 */
    b53_t13 = cpu->fpul;
    cpu->r[0] = b53_t13;
    /* Lifted MOV.L R0,@(8,R8) */
    b53_t14 = cpu->r[8];
    b53_t15 = b53_t14 + 0x00000008u;
    b53_t16 = cpu->r[0];
    sh4_write32(cpu, b53_t15, b53_t16);
    /* Lifted FMOV FR14,FR5 */
    b53_t17 = cpu->fr[14];
    b53_t18 = cpu->fr[15];
    cpu->xf[4] = b53_t17;
    cpu->xf[5] = b53_t18;
    /* Lifted FADD FR15,FR5 */
    b53_t19 = cpu->fr[5];
    b53_t20 = cpu->fr[15];
    b53_t21 = sh4_fadd_s(cpu, b53_t19, b53_t20);
    cpu->fr[5] = b53_t21;
    /* Lifted MOV.L @(300,PC),R1  ! 0x8C0109F0 */
    b53_t22 = sh4_read32(cpu, 0x8C0109F0u);
    cpu->r[1] = b53_t22;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108C8u;
    b53_t23 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b53_t24 = cpu->fr[12];
    b53_t25 = cpu->fr[13];
    cpu->fr[4] = b53_t24;
    cpu->fr[5] = b53_t25;
    sh4_call(cpu, b53_t23);
    sh4_check_return(cpu, 0x8C0108C8u);
    goto L_8C0108C8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000012u);
    /* Lifted FLDS FR0,FPUL */
    b53_t26 = cpu->fr[0];
    cpu->fpul = b53_t26;
    /* Lifted STS FPUL,R0 */
    b53_t27 = cpu->fpul;
    cpu->r[0] = b53_t27;
    /* Lifted MOV.L R0,@(8,R8) */
    b53_t28 = cpu->r[8];
    b53_t29 = b53_t28 + 0x00000008u;
    b53_t30 = cpu->r[0];
    sh4_write32(cpu, b53_t29, b53_t30);
    /* Lifted FMOV FR14,FR5 */
    b53_t31 = cpu->fr[14];
    cpu->fr[5] = b53_t31;
    /* Lifted FADD FR15,FR5 */
    sh4_fpu_mode_stop(cpu, 0x8C0108C0u, 0x0000F5F0u, "FADD FR15,FR5: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000013u);
    sh4_fpu_mode_stop(cpu, 0x8C0108B8u, 0x0000F01Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0108C8: fntest_mark(0x8C0108C8u);
    sh4_check_fpu_enabled(cpu, 0x8C0108C8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000014u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000015u);
    /* Lifted FLDS FR0,FPUL */
    b54_t0 = cpu->fr[0];
    cpu->fpul = b54_t0;
    /* Lifted STS FPUL,R0 */
    b54_t1 = cpu->fpul;
    cpu->r[0] = b54_t1;
    /* Lifted MOV.L R0,@(12,R8) */
    b54_t2 = cpu->r[8];
    b54_t3 = b54_t2 + 0x0000000Cu;
    b54_t4 = cpu->r[0];
    sh4_write32(cpu, b54_t3, b54_t4);
    /* Lifted FMOV FR13,FR6 */
    b54_t5 = cpu->fr[13];
    cpu->fr[6] = b54_t5;
    /* Lifted FMOV FR14,FR5 */
    b54_t6 = cpu->fr[14];
    cpu->fr[5] = b54_t6;
    /* Lifted MOV.L @(288,PC),R1  ! 0x8C0109F4 */
    b54_t7 = sh4_read32(cpu, 0x8C0109F4u);
    cpu->r[1] = b54_t7;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108D8u;
    b54_t8 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b54_t9 = cpu->fr[12];
    cpu->fr[4] = b54_t9;
    sh4_call(cpu, b54_t8);
    sh4_check_return(cpu, 0x8C0108D8u);
    goto L_8C0108D8;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000016u);
    /* Lifted FLDS FR0,FPUL */
    b54_t10 = cpu->fr[0];
    cpu->fpul = b54_t10;
    /* Lifted STS FPUL,R0 */
    b54_t11 = cpu->fpul;
    cpu->r[0] = b54_t11;
    /* Lifted MOV.L R0,@(12,R8) */
    b54_t12 = cpu->r[8];
    b54_t13 = b54_t12 + 0x0000000Cu;
    b54_t14 = cpu->r[0];
    sh4_write32(cpu, b54_t13, b54_t14);
    /* Lifted FMOV FR13,FR6 */
    b54_t15 = cpu->xf[12];
    b54_t16 = cpu->xf[13];
    cpu->fr[6] = b54_t15;
    cpu->fr[7] = b54_t16;
    /* Lifted FMOV FR14,FR5 */
    b54_t17 = cpu->fr[14];
    b54_t18 = cpu->fr[15];
    cpu->xf[4] = b54_t17;
    cpu->xf[5] = b54_t18;
    /* Lifted MOV.L @(288,PC),R1  ! 0x8C0109F4 */
    b54_t19 = sh4_read32(cpu, 0x8C0109F4u);
    cpu->r[1] = b54_t19;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108D8u;
    b54_t20 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b54_t21 = cpu->fr[12];
    b54_t22 = cpu->fr[13];
    cpu->fr[4] = b54_t21;
    cpu->fr[5] = b54_t22;
    sh4_call(cpu, b54_t20);
    sh4_check_return(cpu, 0x8C0108D8u);
    goto L_8C0108D8;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000017u);
    sh4_fpu_mode_stop(cpu, 0x8C0108C8u, 0x0000F01Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0108D8: fntest_mark(0x8C0108D8u);
    sh4_check_fpu_enabled(cpu, 0x8C0108D8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000018u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000019u);
    /* Lifted FLDS FR0,FPUL */
    b55_t0 = cpu->fr[0];
    cpu->fpul = b55_t0;
    /* Lifted STS FPUL,R0 */
    b55_t1 = cpu->fpul;
    cpu->r[0] = b55_t1;
    /* Lifted MOV.L R0,@(16,R8) */
    b55_t2 = cpu->r[8];
    b55_t3 = b55_t2 + 0x00000010u;
    b55_t4 = cpu->r[0];
    sh4_write32(cpu, b55_t3, b55_t4);
    /* Lifted MOV.L @(280,PC),R1  ! 0x8C0109F8 */
    b55_t5 = sh4_read32(cpu, 0x8C0109F8u);
    cpu->r[1] = b55_t5;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108E4u;
    b55_t6 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b55_t7 = cpu->fr[12];
    cpu->fr[4] = b55_t7;
    sh4_call(cpu, b55_t6);
    sh4_check_return(cpu, 0x8C0108E4u);
    goto L_8C0108E4;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00001Au);
    /* Lifted FLDS FR0,FPUL */
    b55_t8 = cpu->fr[0];
    cpu->fpul = b55_t8;
    /* Lifted STS FPUL,R0 */
    b55_t9 = cpu->fpul;
    cpu->r[0] = b55_t9;
    /* Lifted MOV.L R0,@(16,R8) */
    b55_t10 = cpu->r[8];
    b55_t11 = b55_t10 + 0x00000010u;
    b55_t12 = cpu->r[0];
    sh4_write32(cpu, b55_t11, b55_t12);
    /* Lifted MOV.L @(280,PC),R1  ! 0x8C0109F8 */
    b55_t13 = sh4_read32(cpu, 0x8C0109F8u);
    cpu->r[1] = b55_t13;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108E4u;
    b55_t14 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b55_t15 = cpu->fr[12];
    b55_t16 = cpu->fr[13];
    cpu->fr[4] = b55_t15;
    cpu->fr[5] = b55_t16;
    sh4_call(cpu, b55_t14);
    sh4_check_return(cpu, 0x8C0108E4u);
    goto L_8C0108E4;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Bu);
    sh4_fpu_mode_stop(cpu, 0x8C0108D8u, 0x0000F01Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0108E4: fntest_mark(0x8C0108E4u);
    sh4_check_fpu_enabled(cpu, 0x8C0108E4u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00001Cu);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00001Du);
    /* Lifted FLDS FR0,FPUL */
    b56_t0 = cpu->fr[0];
    cpu->fpul = b56_t0;
    /* Lifted STS FPUL,R0 */
    b56_t1 = cpu->fpul;
    cpu->r[0] = b56_t1;
    /* Lifted MOV.L R0,@(20,R8) */
    b56_t2 = cpu->r[8];
    b56_t3 = b56_t2 + 0x00000014u;
    b56_t4 = cpu->r[0];
    sh4_write32(cpu, b56_t3, b56_t4);
    /* Lifted MOV.L @(272,PC),R1  ! 0x8C0109FC */
    b56_t5 = sh4_read32(cpu, 0x8C0109FCu);
    cpu->r[1] = b56_t5;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108F0u;
    b56_t6 = cpu->r[1];
    /* Lifted FMOV FR13,FR4 */
    b56_t7 = cpu->fr[13];
    cpu->fr[4] = b56_t7;
    sh4_call(cpu, b56_t6);
    sh4_check_return(cpu, 0x8C0108F0u);
    goto L_8C0108F0;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00001Eu);
    /* Lifted FLDS FR0,FPUL */
    b56_t8 = cpu->fr[0];
    cpu->fpul = b56_t8;
    /* Lifted STS FPUL,R0 */
    b56_t9 = cpu->fpul;
    cpu->r[0] = b56_t9;
    /* Lifted MOV.L R0,@(20,R8) */
    b56_t10 = cpu->r[8];
    b56_t11 = b56_t10 + 0x00000014u;
    b56_t12 = cpu->r[0];
    sh4_write32(cpu, b56_t11, b56_t12);
    /* Lifted MOV.L @(272,PC),R1  ! 0x8C0109FC */
    b56_t13 = sh4_read32(cpu, 0x8C0109FCu);
    cpu->r[1] = b56_t13;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0108F0u;
    b56_t14 = cpu->r[1];
    /* Lifted FMOV FR13,FR4 */
    b56_t15 = cpu->xf[12];
    b56_t16 = cpu->xf[13];
    cpu->fr[4] = b56_t15;
    cpu->fr[5] = b56_t16;
    sh4_call(cpu, b56_t14);
    sh4_check_return(cpu, 0x8C0108F0u);
    goto L_8C0108F0;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Fu);
    sh4_fpu_mode_stop(cpu, 0x8C0108E4u, 0x0000F01Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0108F0: fntest_mark(0x8C0108F0u);
    sh4_check_fpu_enabled(cpu, 0x8C0108F0u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000020u);
    /* Lifted FLDS FR0,FPUL */
    b57_t0 = cpu->fr[0];
    cpu->fpul = b57_t0;
    /* Lifted STS FPUL,R0 */
    b57_t1 = cpu->fpul;
    cpu->r[0] = b57_t1;
    /* Lifted MOV.L R0,@(24,R8) */
    b57_t2 = cpu->r[8];
    b57_t3 = b57_t2 + 0x00000018u;
    b57_t4 = cpu->r[0];
    sh4_write32(cpu, b57_t3, b57_t4);
    /* Lifted MOVA @(264,PC),R0  ! 0x8C010A00 */
    cpu->r[0] = 0x8C010A00u;
    /* Lifted FMOV.S @R0,FR4 */
    b57_t5 = cpu->r[0];
    b57_t6 = sh4_read32(cpu, b57_t5);
    cpu->fr[4] = b57_t6;
    /* Lifted MOV.L @(264,PC),R0  ! 0x8C010A04 */
    b57_t7 = sh4_read32(cpu, 0x8C010A04u);
    cpu->r[0] = b57_t7;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010900u;
    b57_t8 = cpu->r[0];
    /* Lifted FMUL FR13,FR4 */
    b57_t9 = cpu->fr[4];
    b57_t10 = cpu->fr[13];
    b57_t11 = sh4_fmul_s(cpu, b57_t9, b57_t10);
    cpu->fr[4] = b57_t11;
    sh4_call(cpu, b57_t8);
    sh4_check_return(cpu, 0x8C010900u);
    goto L_8C010900;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000021u);
    /* Lifted FLDS FR0,FPUL */
    b57_t12 = cpu->fr[0];
    cpu->fpul = b57_t12;
    /* Lifted STS FPUL,R0 */
    b57_t13 = cpu->fpul;
    cpu->r[0] = b57_t13;
    /* Lifted MOV.L R0,@(24,R8) */
    b57_t14 = cpu->r[8];
    b57_t15 = b57_t14 + 0x00000018u;
    b57_t16 = cpu->r[0];
    sh4_write32(cpu, b57_t15, b57_t16);
    /* Lifted MOVA @(264,PC),R0  ! 0x8C010A00 */
    cpu->r[0] = 0x8C010A00u;
    /* Lifted FMOV.S @R0,FR4 */
    b57_t17 = cpu->r[0];
    sh4_check_align8(cpu, b57_t17);
    b57_t18 = sh4_read32(cpu, b57_t17);
    b57_t19 = b57_t17 + 0x00000004u;
    b57_t20 = sh4_read32(cpu, b57_t19);
    cpu->fr[4] = b57_t18;
    cpu->fr[5] = b57_t20;
    /* Lifted MOV.L @(264,PC),R0  ! 0x8C010A04 */
    b57_t21 = sh4_read32(cpu, 0x8C010A04u);
    cpu->r[0] = b57_t21;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010900u;
    b57_t22 = cpu->r[0];
    /* Lifted FMUL FR13,FR4 */
    b57_t23 = cpu->fr[4];
    b57_t24 = cpu->fr[13];
    b57_t25 = sh4_fmul_s(cpu, b57_t23, b57_t24);
    cpu->fr[4] = b57_t25;
    sh4_call(cpu, b57_t22);
    sh4_check_return(cpu, 0x8C010900u);
    goto L_8C010900;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000022u);
    /* Lifted FLDS FR0,FPUL */
    b57_t26 = cpu->fr[0];
    cpu->fpul = b57_t26;
    /* Lifted STS FPUL,R0 */
    b57_t27 = cpu->fpul;
    cpu->r[0] = b57_t27;
    /* Lifted MOV.L R0,@(24,R8) */
    b57_t28 = cpu->r[8];
    b57_t29 = b57_t28 + 0x00000018u;
    b57_t30 = cpu->r[0];
    sh4_write32(cpu, b57_t29, b57_t30);
    /* Lifted MOVA @(264,PC),R0  ! 0x8C010A00 */
    cpu->r[0] = 0x8C010A00u;
    /* Lifted FMOV.S @R0,FR4 */
    b57_t31 = cpu->r[0];
    b57_t32 = sh4_read32(cpu, b57_t31);
    cpu->fr[4] = b57_t32;
    /* Lifted MOV.L @(264,PC),R0  ! 0x8C010A04 */
    b57_t33 = sh4_read32(cpu, 0x8C010A04u);
    cpu->r[0] = b57_t33;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010900u;
    b57_t34 = cpu->r[0];
    /* Lifted FMUL FR13,FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C0108FEu, 0x0000F4D2u, "FMUL FR13,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    sh4_call(cpu, b57_t34);
    sh4_check_return(cpu, 0x8C010900u);
    goto L_8C010900;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000023u);
    sh4_fpu_mode_stop(cpu, 0x8C0108F0u, 0x0000F01Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010900: fntest_mark(0x8C010900u);
    /* Lifted MOV.L R0,@(28,R8) */
    b58_t0 = cpu->r[8];
    b58_t1 = b58_t0 + 0x0000001Cu;
    b58_t2 = cpu->r[0];
    sh4_write32(cpu, b58_t1, b58_t2);
    /* Lifted MOV.L @(20,R15),R1 */
    b58_t3 = cpu->r[15];
    b58_t4 = b58_t3 + 0x00000014u;
    b58_t5 = sh4_read32(cpu, b58_t4);
    cpu->r[1] = b58_t5;
    /* Lifted MOV.L @R1+,R4 */
    b58_t6 = cpu->r[1];
    b58_t7 = sh4_read32(cpu, b58_t6);
    cpu->r[4] = b58_t7;
    b58_t8 = b58_t6 + 0x00000004u;
    cpu->r[1] = b58_t8;
    /* Lifted MOV.L R1,@(20,R15) */
    b58_t9 = cpu->r[15];
    b58_t10 = b58_t9 + 0x00000014u;
    b58_t11 = cpu->r[1];
    sh4_write32(cpu, b58_t10, b58_t11);
    /* Lifted MOV.L @(252,PC),R1  ! 0x8C010A08 */
    b58_t12 = sh4_read32(cpu, 0x8C010A08u);
    cpu->r[1] = b58_t12;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01090Eu;
    b58_t13 = cpu->r[1];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b58_t13);
    sh4_check_return(cpu, 0x8C01090Eu);
    goto L_8C01090E;
L_8C01090E: fntest_mark(0x8C01090Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01090Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000024u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000025u);
    /* Lifted FLDS FR0,FPUL */
    b59_t0 = cpu->fr[0];
    cpu->fpul = b59_t0;
    /* Lifted STS FPUL,R0 */
    b59_t1 = cpu->fpul;
    cpu->r[0] = b59_t1;
    /* Lifted MOV.L R0,@(32,R8) */
    b59_t2 = cpu->r[8];
    b59_t3 = b59_t2 + 0x00000020u;
    b59_t4 = cpu->r[0];
    sh4_write32(cpu, b59_t3, b59_t4);
    /* Lifted FMOV FR14,FR5 */
    b59_t5 = cpu->fr[14];
    cpu->fr[5] = b59_t5;
    /* Lifted MOV.L @(244,PC),R0  ! 0x8C010A0C */
    b59_t6 = sh4_read32(cpu, 0x8C010A0Cu);
    cpu->r[0] = b59_t6;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01091Cu;
    b59_t7 = cpu->r[0];
    /* Lifted FMOV FR12,FR4 */
    b59_t8 = cpu->fr[12];
    cpu->fr[4] = b59_t8;
    sh4_call(cpu, b59_t7);
    sh4_check_return(cpu, 0x8C01091Cu);
    goto L_8C01091C;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000026u);
    /* Lifted FLDS FR0,FPUL */
    b59_t9 = cpu->fr[0];
    cpu->fpul = b59_t9;
    /* Lifted STS FPUL,R0 */
    b59_t10 = cpu->fpul;
    cpu->r[0] = b59_t10;
    /* Lifted MOV.L R0,@(32,R8) */
    b59_t11 = cpu->r[8];
    b59_t12 = b59_t11 + 0x00000020u;
    b59_t13 = cpu->r[0];
    sh4_write32(cpu, b59_t12, b59_t13);
    /* Lifted FMOV FR14,FR5 */
    b59_t14 = cpu->fr[14];
    b59_t15 = cpu->fr[15];
    cpu->xf[4] = b59_t14;
    cpu->xf[5] = b59_t15;
    /* Lifted MOV.L @(244,PC),R0  ! 0x8C010A0C */
    b59_t16 = sh4_read32(cpu, 0x8C010A0Cu);
    cpu->r[0] = b59_t16;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01091Cu;
    b59_t17 = cpu->r[0];
    /* Lifted FMOV FR12,FR4 */
    b59_t18 = cpu->fr[12];
    b59_t19 = cpu->fr[13];
    cpu->fr[4] = b59_t18;
    cpu->fr[5] = b59_t19;
    sh4_call(cpu, b59_t17);
    sh4_check_return(cpu, 0x8C01091Cu);
    goto L_8C01091C;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000027u);
    sh4_fpu_mode_stop(cpu, 0x8C01090Eu, 0x0000F01Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01091C: fntest_mark(0x8C01091Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01091Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000028u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000029u);
    /* Lifted MOV R0,R9 */
    b60_t0 = cpu->r[0];
    cpu->r[9] = b60_t0;
    /* Lifted FMOV FR12,FR5 */
    b60_t1 = cpu->fr[12];
    cpu->fr[5] = b60_t1;
    /* Lifted MOV.L @(236,PC),R0  ! 0x8C010A10 */
    b60_t2 = sh4_read32(cpu, 0x8C010A10u);
    cpu->r[0] = b60_t2;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010926u;
    b60_t3 = cpu->r[0];
    /* Lifted FMOV FR12,FR4 */
    b60_t4 = cpu->fr[12];
    cpu->fr[4] = b60_t4;
    sh4_call(cpu, b60_t3);
    sh4_check_return(cpu, 0x8C010926u);
    goto L_8C010926;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00002Au);
    /* Lifted MOV R0,R9 */
    b60_t5 = cpu->r[0];
    cpu->r[9] = b60_t5;
    /* Lifted FMOV FR12,FR5 */
    b60_t6 = cpu->fr[12];
    b60_t7 = cpu->fr[13];
    cpu->xf[4] = b60_t6;
    cpu->xf[5] = b60_t7;
    /* Lifted MOV.L @(236,PC),R0  ! 0x8C010A10 */
    b60_t8 = sh4_read32(cpu, 0x8C010A10u);
    cpu->r[0] = b60_t8;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010926u;
    b60_t9 = cpu->r[0];
    /* Lifted FMOV FR12,FR4 */
    b60_t10 = cpu->fr[12];
    b60_t11 = cpu->fr[13];
    cpu->fr[4] = b60_t10;
    cpu->fr[5] = b60_t11;
    sh4_call(cpu, b60_t9);
    sh4_check_return(cpu, 0x8C010926u);
    goto L_8C010926;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00002Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01091Cu, 0x00006903u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010926: fntest_mark(0x8C010926u);
    sh4_check_fpu_enabled(cpu, 0x8C010926u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00002Cu);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00002Du);
    /* Lifted ADD */
    b61_t0 = cpu->r[9];
    b61_t1 = cpu->r[9];
    b61_t2 = b61_t0 + b61_t1;
    cpu->r[9] = b61_t2;
    /* Lifted ADD */
    b61_t3 = cpu->r[9];
    b61_t4 = cpu->r[0];
    b61_t5 = b61_t3 + b61_t4;
    cpu->r[9] = b61_t5;
    /* Lifted MOV.L R9,@(36,R8) */
    b61_t6 = cpu->r[8];
    b61_t7 = b61_t6 + 0x00000024u;
    b61_t8 = cpu->r[9];
    sh4_write32(cpu, b61_t7, b61_t8);
    /* Lifted MOV.L @(228,PC),R1  ! 0x8C010A14 */
    b61_t9 = sh4_read32(cpu, 0x8C010A14u);
    cpu->r[1] = b61_t9;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010932u;
    b61_t10 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b61_t11 = cpu->fr[12];
    cpu->fr[4] = b61_t11;
    sh4_call(cpu, b61_t10);
    sh4_check_return(cpu, 0x8C010932u);
    goto L_8C010932;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00002Eu);
    /* Lifted ADD */
    b61_t12 = cpu->r[9];
    b61_t13 = cpu->r[9];
    b61_t14 = b61_t12 + b61_t13;
    cpu->r[9] = b61_t14;
    /* Lifted ADD */
    b61_t15 = cpu->r[9];
    b61_t16 = cpu->r[0];
    b61_t17 = b61_t15 + b61_t16;
    cpu->r[9] = b61_t17;
    /* Lifted MOV.L R9,@(36,R8) */
    b61_t18 = cpu->r[8];
    b61_t19 = b61_t18 + 0x00000024u;
    b61_t20 = cpu->r[9];
    sh4_write32(cpu, b61_t19, b61_t20);
    /* Lifted MOV.L @(228,PC),R1  ! 0x8C010A14 */
    b61_t21 = sh4_read32(cpu, 0x8C010A14u);
    cpu->r[1] = b61_t21;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010932u;
    b61_t22 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b61_t23 = cpu->fr[12];
    b61_t24 = cpu->fr[13];
    cpu->fr[4] = b61_t23;
    cpu->fr[5] = b61_t24;
    sh4_call(cpu, b61_t22);
    sh4_check_return(cpu, 0x8C010932u);
    goto L_8C010932;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00002Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010926u, 0x0000399Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010932: fntest_mark(0x8C010932u);
    sh4_check_fpu_enabled(cpu, 0x8C010932u);
    /* Lifted FLDS FR0,FPUL */
    b62_t0 = cpu->fr[0];
    cpu->fpul = b62_t0;
    /* Lifted STS FPUL,R0 */
    b62_t1 = cpu->fpul;
    cpu->r[0] = b62_t1;
    /* Lifted MOV.L R0,@(40,R8) */
    b62_t2 = cpu->r[8];
    b62_t3 = b62_t2 + 0x00000028u;
    b62_t4 = cpu->r[0];
    sh4_write32(cpu, b62_t3, b62_t4);
    /* Lifted MOV R10,R0 */
    b62_t5 = cpu->r[10];
    cpu->r[0] = b62_t5;
    /* Lifted CMP/EQ #imm */
    b62_t6 = cpu->r[0];
    b62_t7 = (b62_t6 == 0x00000008u);
    cpu->sr_t = b62_t7;
    /* Lifted BF/S 0x8C010880 */
    b62_t8 = cpu->sr_t;
    b62_t9 = !(b62_t8);
    /* Lifted ADD #44,R8 */
    b62_t10 = cpu->r[8];
    b62_t11 = b62_t10 + 0x0000002Cu;
    cpu->r[8] = b62_t11;
    if (b62_t9) goto L_8C010880;
    goto L_8C010940;
L_8C010880: fntest_mark(0x8C010880u);
    sh4_check_fpu_enabled(cpu, 0x8C010880u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000030u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000031u);
    /* Lifted FMOV.S @R12+,FR12 */
    b63_t0 = cpu->r[12];
    b63_t1 = sh4_read32(cpu, b63_t0);
    cpu->fr[12] = b63_t1;
    b63_t2 = b63_t0 + 0x00000004u;
    cpu->r[12] = b63_t2;
    /* Lifted MOV R10,R1 */
    b63_t3 = cpu->r[10];
    cpu->r[1] = b63_t3;
    /* Lifted ADD #1,R10 */
    b63_t4 = cpu->r[10];
    b63_t5 = b63_t4 + 0x00000001u;
    cpu->r[10] = b63_t5;
    /* Lifted MOV R10,R0 */
    b63_t6 = cpu->r[10];
    cpu->r[0] = b63_t6;
    /* Lifted AND #7,R0 */
    b63_t7 = cpu->r[0];
    b63_t8 = b63_t7 & 0x00000007u;
    cpu->r[0] = b63_t8;
    /* Lifted SHLL2 R0 */
    b63_t9 = cpu->r[0];
    b63_t10 = (uint32_t)(b63_t9 << 2u);
    cpu->r[0] = b63_t10;
    /* Lifted FMOV.S @(R0,R11),FR14 */
    b63_t11 = cpu->r[11];
    b63_t12 = cpu->r[0];
    b63_t13 = b63_t12 + b63_t11;
    b63_t14 = sh4_read32(cpu, b63_t13);
    cpu->fr[14] = b63_t14;
    /* Lifted MOV R1,R0 */
    b63_t15 = cpu->r[1];
    cpu->r[0] = b63_t15;
    /* Lifted ADD #5,R0 */
    b63_t16 = cpu->r[0];
    b63_t17 = b63_t16 + 0x00000005u;
    cpu->r[0] = b63_t17;
    /* Lifted AND #7,R0 */
    b63_t18 = cpu->r[0];
    b63_t19 = b63_t18 & 0x00000007u;
    cpu->r[0] = b63_t19;
    /* Lifted SHLL2 R0 */
    b63_t20 = cpu->r[0];
    b63_t21 = (uint32_t)(b63_t20 << 2u);
    cpu->r[0] = b63_t21;
    /* Lifted FMOV.S @(R0,R11),FR13 */
    b63_t22 = cpu->r[11];
    b63_t23 = cpu->r[0];
    b63_t24 = b63_t23 + b63_t22;
    b63_t25 = sh4_read32(cpu, b63_t24);
    cpu->fr[13] = b63_t25;
    /* Lifted FMOV FR14,FR5 */
    b63_t26 = cpu->fr[14];
    cpu->fr[5] = b63_t26;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C01089Eu;
    b63_t27 = cpu->r[14];
    /* Lifted FMOV FR12,FR4 */
    b63_t28 = cpu->fr[12];
    cpu->fr[4] = b63_t28;
    sh4_call(cpu, b63_t27);
    sh4_check_return(cpu, 0x8C01089Eu);
    goto L_8C01089E;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000032u);
    /* Lifted FMOV.S @R12+,FR12 */
    b63_t29 = cpu->r[12];
    sh4_check_align8(cpu, b63_t29);
    b63_t30 = sh4_read32(cpu, b63_t29);
    b63_t31 = b63_t29 + 0x00000004u;
    b63_t32 = sh4_read32(cpu, b63_t31);
    cpu->fr[12] = b63_t30;
    cpu->fr[13] = b63_t32;
    b63_t33 = b63_t29 + 0x00000008u;
    cpu->r[12] = b63_t33;
    /* Lifted MOV R10,R1 */
    b63_t34 = cpu->r[10];
    cpu->r[1] = b63_t34;
    /* Lifted ADD #1,R10 */
    b63_t35 = cpu->r[10];
    b63_t36 = b63_t35 + 0x00000001u;
    cpu->r[10] = b63_t36;
    /* Lifted MOV R10,R0 */
    b63_t37 = cpu->r[10];
    cpu->r[0] = b63_t37;
    /* Lifted AND #7,R0 */
    b63_t38 = cpu->r[0];
    b63_t39 = b63_t38 & 0x00000007u;
    cpu->r[0] = b63_t39;
    /* Lifted SHLL2 R0 */
    b63_t40 = cpu->r[0];
    b63_t41 = (uint32_t)(b63_t40 << 2u);
    cpu->r[0] = b63_t41;
    /* Lifted FMOV.S @(R0,R11),FR14 */
    b63_t42 = cpu->r[11];
    b63_t43 = cpu->r[0];
    b63_t44 = b63_t43 + b63_t42;
    sh4_check_align8(cpu, b63_t44);
    b63_t45 = sh4_read32(cpu, b63_t44);
    b63_t46 = b63_t44 + 0x00000004u;
    b63_t47 = sh4_read32(cpu, b63_t46);
    cpu->fr[14] = b63_t45;
    cpu->fr[15] = b63_t47;
    /* Lifted MOV R1,R0 */
    b63_t48 = cpu->r[1];
    cpu->r[0] = b63_t48;
    /* Lifted ADD #5,R0 */
    b63_t49 = cpu->r[0];
    b63_t50 = b63_t49 + 0x00000005u;
    cpu->r[0] = b63_t50;
    /* Lifted AND #7,R0 */
    b63_t51 = cpu->r[0];
    b63_t52 = b63_t51 & 0x00000007u;
    cpu->r[0] = b63_t52;
    /* Lifted SHLL2 R0 */
    b63_t53 = cpu->r[0];
    b63_t54 = (uint32_t)(b63_t53 << 2u);
    cpu->r[0] = b63_t54;
    /* Lifted FMOV.S @(R0,R11),FR13 */
    b63_t55 = cpu->r[11];
    b63_t56 = cpu->r[0];
    b63_t57 = b63_t56 + b63_t55;
    sh4_check_align8(cpu, b63_t57);
    b63_t58 = sh4_read32(cpu, b63_t57);
    b63_t59 = b63_t57 + 0x00000004u;
    b63_t60 = sh4_read32(cpu, b63_t59);
    cpu->xf[12] = b63_t58;
    cpu->xf[13] = b63_t60;
    /* Lifted FMOV FR14,FR5 */
    b63_t61 = cpu->fr[14];
    b63_t62 = cpu->fr[15];
    cpu->xf[4] = b63_t61;
    cpu->xf[5] = b63_t62;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C01089Eu;
    b63_t63 = cpu->r[14];
    /* Lifted FMOV FR12,FR4 */
    b63_t64 = cpu->fr[12];
    b63_t65 = cpu->fr[13];
    cpu->fr[4] = b63_t64;
    cpu->fr[5] = b63_t65;
    sh4_call(cpu, b63_t63);
    sh4_check_return(cpu, 0x8C01089Eu);
    goto L_8C01089E;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000033u);
    sh4_fpu_mode_stop(cpu, 0x8C010880u, 0x0000FCC9u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010940: fntest_mark(0x8C010940u);
    /* Lifted MOV.L @(212,PC),R5  ! 0x8C010A18 */
    b64_t0 = sh4_read32(cpu, 0x8C010A18u);
    cpu->r[5] = b64_t0;
    /* Lifted MOV R5,R9 */
    b64_t1 = cpu->r[5];
    cpu->r[9] = b64_t1;
    /* Lifted ADD #-16,R9 */
    b64_t2 = cpu->r[9];
    b64_t3 = b64_t2 + 0xFFFFFFF0u;
    cpu->r[9] = b64_t3;
    /* Lifted MOV.L @(212,PC),R1  ! 0x8C010A1C */
    b64_t4 = sh4_read32(cpu, 0x8C010A1Cu);
    cpu->r[1] = b64_t4;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01094Cu;
    b64_t5 = cpu->r[1];
    /* Lifted MOV R9,R4 */
    b64_t6 = cpu->r[9];
    cpu->r[4] = b64_t6;
    sh4_call(cpu, b64_t5);
    sh4_check_return(cpu, 0x8C01094Cu);
    goto L_8C01094C;
L_8C01094C: fntest_mark(0x8C01094Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01094Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000034u);
    /* Lifted MOV.L @(36,R15),R3 */
    b65_t0 = cpu->r[15];
    b65_t1 = b65_t0 + 0x00000024u;
    b65_t2 = sh4_read32(cpu, b65_t1);
    cpu->r[3] = b65_t2;
    /* Lifted MOV.W @(114,PC),R8  ! 0x8C0109C4 */
    b65_t3 = sh4_read16(cpu, 0x8C0109C4u);
    b65_t4 = ((b65_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b65_t4;
    /* Lifted ADD */
    b65_t5 = cpu->r[8];
    b65_t6 = cpu->r[3];
    b65_t7 = b65_t5 + b65_t6;
    cpu->r[8] = b65_t7;
    /* Lifted FLDS FR0,FPUL */
    b65_t8 = cpu->fr[0];
    cpu->fpul = b65_t8;
    /* Lifted STS FPUL,R0 */
    b65_t9 = cpu->fpul;
    cpu->r[0] = b65_t9;
    /* Lifted MOV.L R0,@(4,R8) */
    b65_t10 = cpu->r[8];
    b65_t11 = b65_t10 + 0x00000004u;
    b65_t12 = cpu->r[0];
    sh4_write32(cpu, b65_t11, b65_t12);
    /* Lifted MOV R15,R5 */
    b65_t13 = cpu->r[15];
    cpu->r[5] = b65_t13;
    /* Lifted ADD #56,R5 */
    b65_t14 = cpu->r[5];
    b65_t15 = b65_t14 + 0x00000038u;
    cpu->r[5] = b65_t15;
    /* Lifted FLDI1 FR1 */
    cpu->fr[1] = 0x3F800000u;
    /* Lifted FMOV.S FR1,@R5 */
    b65_t16 = cpu->r[5];
    b65_t17 = cpu->fr[1];
    sh4_write32(cpu, b65_t16, b65_t17);
    /* Lifted MOV R15,R1 */
    b65_t18 = cpu->r[15];
    cpu->r[1] = b65_t18;
    /* Lifted ADD #60,R1 */
    b65_t19 = cpu->r[1];
    b65_t20 = b65_t19 + 0x0000003Cu;
    cpu->r[1] = b65_t20;
    /* Lifted MOV.L @(184,PC),R2  ! 0x8C010A20 */
    b65_t21 = sh4_read32(cpu, 0x8C010A20u);
    cpu->r[2] = b65_t21;
    /* Lifted MOV.L R2,@R1 */
    b65_t22 = cpu->r[1];
    b65_t23 = cpu->r[2];
    sh4_write32(cpu, b65_t22, b65_t23);
    /* Lifted MOV R15,R1 */
    b65_t24 = cpu->r[15];
    cpu->r[1] = b65_t24;
    /* Lifted ADD #64,R1 */
    b65_t25 = cpu->r[1];
    b65_t26 = b65_t25 + 0x00000040u;
    cpu->r[1] = b65_t26;
    /* Lifted MOV.L @(180,PC),R2  ! 0x8C010A24 */
    b65_t27 = sh4_read32(cpu, 0x8C010A24u);
    cpu->r[2] = b65_t27;
    /* Lifted MOV.L R2,@R1 */
    b65_t28 = cpu->r[1];
    b65_t29 = cpu->r[2];
    sh4_write32(cpu, b65_t28, b65_t29);
    /* Lifted MOV R15,R1 */
    b65_t30 = cpu->r[15];
    cpu->r[1] = b65_t30;
    /* Lifted ADD #68,R1 */
    b65_t31 = cpu->r[1];
    b65_t32 = b65_t31 + 0x00000044u;
    cpu->r[1] = b65_t32;
    /* Lifted FMOV.S FR1,@R1 */
    b65_t33 = cpu->r[1];
    b65_t34 = cpu->fr[1];
    sh4_write32(cpu, b65_t33, b65_t34);
    /* Lifted MOV R15,R6 */
    b65_t35 = cpu->r[15];
    cpu->r[6] = b65_t35;
    /* Lifted MOV.L @(172,PC),R4  ! 0x8C010A28 */
    b65_t36 = sh4_read32(cpu, 0x8C010A28u);
    cpu->r[4] = b65_t36;
    /* Lifted MOV.L @(176,PC),R1  ! 0x8C010A2C */
    b65_t37 = sh4_read32(cpu, 0x8C010A2Cu);
    cpu->r[1] = b65_t37;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010980u;
    b65_t38 = cpu->r[1];
    /* Lifted ADD #40,R6 */
    b65_t39 = cpu->r[6];
    b65_t40 = b65_t39 + 0x00000028u;
    cpu->r[6] = b65_t40;
    sh4_call(cpu, b65_t38);
    sh4_check_return(cpu, 0x8C010980u);
    goto L_8C010980;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000035u);
    /* Lifted MOV.L @(36,R15),R3 */
    b65_t41 = cpu->r[15];
    b65_t42 = b65_t41 + 0x00000024u;
    b65_t43 = sh4_read32(cpu, b65_t42);
    cpu->r[3] = b65_t43;
    /* Lifted MOV.W @(114,PC),R8  ! 0x8C0109C4 */
    b65_t44 = sh4_read16(cpu, 0x8C0109C4u);
    b65_t45 = ((b65_t44 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b65_t45;
    /* Lifted ADD */
    b65_t46 = cpu->r[8];
    b65_t47 = cpu->r[3];
    b65_t48 = b65_t46 + b65_t47;
    cpu->r[8] = b65_t48;
    /* Lifted FLDS FR0,FPUL */
    b65_t49 = cpu->fr[0];
    cpu->fpul = b65_t49;
    /* Lifted STS FPUL,R0 */
    b65_t50 = cpu->fpul;
    cpu->r[0] = b65_t50;
    /* Lifted MOV.L R0,@(4,R8) */
    b65_t51 = cpu->r[8];
    b65_t52 = b65_t51 + 0x00000004u;
    b65_t53 = cpu->r[0];
    sh4_write32(cpu, b65_t52, b65_t53);
    /* Lifted MOV R15,R5 */
    b65_t54 = cpu->r[15];
    cpu->r[5] = b65_t54;
    /* Lifted ADD #56,R5 */
    b65_t55 = cpu->r[5];
    b65_t56 = b65_t55 + 0x00000038u;
    cpu->r[5] = b65_t56;
    /* Lifted FLDI1 FR1 */
    cpu->fr[1] = 0x3F800000u;
    /* Lifted FMOV.S FR1,@R5 */
    b65_t57 = cpu->r[5];
    sh4_check_align8(cpu, b65_t57);
    b65_t58 = cpu->xf[0];
    sh4_write32(cpu, b65_t57, b65_t58);
    b65_t59 = cpu->xf[1];
    b65_t60 = b65_t57 + 0x00000004u;
    sh4_write32(cpu, b65_t60, b65_t59);
    /* Lifted MOV R15,R1 */
    b65_t61 = cpu->r[15];
    cpu->r[1] = b65_t61;
    /* Lifted ADD #60,R1 */
    b65_t62 = cpu->r[1];
    b65_t63 = b65_t62 + 0x0000003Cu;
    cpu->r[1] = b65_t63;
    /* Lifted MOV.L @(184,PC),R2  ! 0x8C010A20 */
    b65_t64 = sh4_read32(cpu, 0x8C010A20u);
    cpu->r[2] = b65_t64;
    /* Lifted MOV.L R2,@R1 */
    b65_t65 = cpu->r[1];
    b65_t66 = cpu->r[2];
    sh4_write32(cpu, b65_t65, b65_t66);
    /* Lifted MOV R15,R1 */
    b65_t67 = cpu->r[15];
    cpu->r[1] = b65_t67;
    /* Lifted ADD #64,R1 */
    b65_t68 = cpu->r[1];
    b65_t69 = b65_t68 + 0x00000040u;
    cpu->r[1] = b65_t69;
    /* Lifted MOV.L @(180,PC),R2  ! 0x8C010A24 */
    b65_t70 = sh4_read32(cpu, 0x8C010A24u);
    cpu->r[2] = b65_t70;
    /* Lifted MOV.L R2,@R1 */
    b65_t71 = cpu->r[1];
    b65_t72 = cpu->r[2];
    sh4_write32(cpu, b65_t71, b65_t72);
    /* Lifted MOV R15,R1 */
    b65_t73 = cpu->r[15];
    cpu->r[1] = b65_t73;
    /* Lifted ADD #68,R1 */
    b65_t74 = cpu->r[1];
    b65_t75 = b65_t74 + 0x00000044u;
    cpu->r[1] = b65_t75;
    /* Lifted FMOV.S FR1,@R1 */
    b65_t76 = cpu->r[1];
    sh4_check_align8(cpu, b65_t76);
    b65_t77 = cpu->xf[0];
    sh4_write32(cpu, b65_t76, b65_t77);
    b65_t78 = cpu->xf[1];
    b65_t79 = b65_t76 + 0x00000004u;
    sh4_write32(cpu, b65_t79, b65_t78);
    /* Lifted MOV R15,R6 */
    b65_t80 = cpu->r[15];
    cpu->r[6] = b65_t80;
    /* Lifted MOV.L @(172,PC),R4  ! 0x8C010A28 */
    b65_t81 = sh4_read32(cpu, 0x8C010A28u);
    cpu->r[4] = b65_t81;
    /* Lifted MOV.L @(176,PC),R1  ! 0x8C010A2C */
    b65_t82 = sh4_read32(cpu, 0x8C010A2Cu);
    cpu->r[1] = b65_t82;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010980u;
    b65_t83 = cpu->r[1];
    /* Lifted ADD #40,R6 */
    b65_t84 = cpu->r[6];
    b65_t85 = b65_t84 + 0x00000028u;
    cpu->r[6] = b65_t85;
    sh4_call(cpu, b65_t83);
    sh4_check_return(cpu, 0x8C010980u);
    goto L_8C010980;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000036u);
    /* Lifted MOV.L @(36,R15),R3 */
    b65_t86 = cpu->r[15];
    b65_t87 = b65_t86 + 0x00000024u;
    b65_t88 = sh4_read32(cpu, b65_t87);
    cpu->r[3] = b65_t88;
    /* Lifted MOV.W @(114,PC),R8  ! 0x8C0109C4 */
    b65_t89 = sh4_read16(cpu, 0x8C0109C4u);
    b65_t90 = ((b65_t89 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b65_t90;
    /* Lifted ADD */
    b65_t91 = cpu->r[8];
    b65_t92 = cpu->r[3];
    b65_t93 = b65_t91 + b65_t92;
    cpu->r[8] = b65_t93;
    /* Lifted FLDS FR0,FPUL */
    b65_t94 = cpu->fr[0];
    cpu->fpul = b65_t94;
    /* Lifted STS FPUL,R0 */
    b65_t95 = cpu->fpul;
    cpu->r[0] = b65_t95;
    /* Lifted MOV.L R0,@(4,R8) */
    b65_t96 = cpu->r[8];
    b65_t97 = b65_t96 + 0x00000004u;
    b65_t98 = cpu->r[0];
    sh4_write32(cpu, b65_t97, b65_t98);
    /* Lifted MOV R15,R5 */
    b65_t99 = cpu->r[15];
    cpu->r[5] = b65_t99;
    /* Lifted ADD #56,R5 */
    b65_t100 = cpu->r[5];
    b65_t101 = b65_t100 + 0x00000038u;
    cpu->r[5] = b65_t101;
    /* Lifted FLDI1 FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C01095Cu, 0x0000F19Du, "FLDI1 FR1: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000037u);
    sh4_fpu_mode_stop(cpu, 0x8C01094Cu, 0x000053F9u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010980: fntest_mark(0x8C010980u);
    /* Lifted MOV.L @(40,R15),R1 */
    b66_t0 = cpu->r[15];
    b66_t1 = b66_t0 + 0x00000028u;
    b66_t2 = sh4_read32(cpu, b66_t1);
    cpu->r[1] = b66_t2;
    /* Lifted MOV.L R1,@(8,R8) */
    b66_t3 = cpu->r[8];
    b66_t4 = b66_t3 + 0x00000008u;
    b66_t5 = cpu->r[1];
    sh4_write32(cpu, b66_t4, b66_t5);
    /* Lifted MOV.L @(44,R15),R1 */
    b66_t6 = cpu->r[15];
    b66_t7 = b66_t6 + 0x0000002Cu;
    b66_t8 = sh4_read32(cpu, b66_t7);
    cpu->r[1] = b66_t8;
    /* Lifted MOV.L R1,@(12,R8) */
    b66_t9 = cpu->r[8];
    b66_t10 = b66_t9 + 0x0000000Cu;
    b66_t11 = cpu->r[1];
    sh4_write32(cpu, b66_t10, b66_t11);
    /* Lifted MOV.L @(48,R15),R1 */
    b66_t12 = cpu->r[15];
    b66_t13 = b66_t12 + 0x00000030u;
    b66_t14 = sh4_read32(cpu, b66_t13);
    cpu->r[1] = b66_t14;
    /* Lifted MOV.L R1,@(16,R8) */
    b66_t15 = cpu->r[8];
    b66_t16 = b66_t15 + 0x00000010u;
    b66_t17 = cpu->r[1];
    sh4_write32(cpu, b66_t16, b66_t17);
    /* Lifted MOV.L @(52,R15),R1 */
    b66_t18 = cpu->r[15];
    b66_t19 = b66_t18 + 0x00000034u;
    b66_t20 = sh4_read32(cpu, b66_t19);
    cpu->r[1] = b66_t20;
    /* Lifted MOV.L R1,@(20,R8) */
    b66_t21 = cpu->r[8];
    b66_t22 = b66_t21 + 0x00000014u;
    b66_t23 = cpu->r[1];
    sh4_write32(cpu, b66_t22, b66_t23);
    /* Lifted MOV #8,R5 */
    cpu->r[5] = 0x00000008u;
    /* Lifted MOV.L @(156,PC),R1  ! 0x8C010A30 */
    b66_t24 = sh4_read32(cpu, 0x8C010A30u);
    cpu->r[1] = b66_t24;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010998u;
    b66_t25 = cpu->r[1];
    /* Lifted MOV R9,R4 */
    b66_t26 = cpu->r[9];
    cpu->r[4] = b66_t26;
    sh4_call(cpu, b66_t25);
    sh4_check_return(cpu, 0x8C010998u);
    goto L_8C010998;
L_8C010998: fntest_mark(0x8C010998u);
    sh4_check_fpu_enabled(cpu, 0x8C010998u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000038u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000039u);
    /* Lifted FLDS FR0,FPUL */
    b67_t0 = cpu->fr[0];
    cpu->fpul = b67_t0;
    /* Lifted STS FPUL,R0 */
    b67_t1 = cpu->fpul;
    cpu->r[0] = b67_t1;
    /* Lifted MOV.L R0,@(24,R8) */
    b67_t2 = cpu->r[8];
    b67_t3 = b67_t2 + 0x00000018u;
    b67_t4 = cpu->r[0];
    sh4_write32(cpu, b67_t3, b67_t4);
    /* Lifted MOV.L @(148,PC),R1  ! 0x8C010A34 */
    b67_t5 = sh4_read32(cpu, 0x8C010A34u);
    cpu->r[1] = b67_t5;
    /* Lifted MOV.L R1,@(28,R8) */
    b67_t6 = cpu->r[8];
    b67_t7 = b67_t6 + 0x0000001Cu;
    b67_t8 = cpu->r[1];
    sh4_write32(cpu, b67_t7, b67_t8);
    /* Lifted MOV.W @(32,PC),R0  ! 0x8C0109C6 */
    b67_t9 = sh4_read16(cpu, 0x8C0109C6u);
    b67_t10 = ((b67_t9 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b67_t10;
    /* Lifted ADD #72,R15 */
    b67_t11 = cpu->r[15];
    b67_t12 = b67_t11 + 0x00000048u;
    cpu->r[15] = b67_t12;
    /* Lifted LDS.L @R15+,PR */
    b67_t13 = cpu->r[15];
    b67_t14 = sh4_read32(cpu, b67_t13);
    cpu->pr = b67_t14;
    b67_t15 = b67_t13 + 0x00000004u;
    cpu->r[15] = b67_t15;
    /* Lifted FMOV.S @R15+,FR15 */
    b67_t16 = cpu->r[15];
    b67_t17 = sh4_read32(cpu, b67_t16);
    cpu->fr[15] = b67_t17;
    b67_t18 = b67_t16 + 0x00000004u;
    cpu->r[15] = b67_t18;
    /* Lifted FMOV.S @R15+,FR14 */
    b67_t19 = cpu->r[15];
    b67_t20 = sh4_read32(cpu, b67_t19);
    cpu->fr[14] = b67_t20;
    b67_t21 = b67_t19 + 0x00000004u;
    cpu->r[15] = b67_t21;
    /* Lifted FMOV.S @R15+,FR13 */
    b67_t22 = cpu->r[15];
    b67_t23 = sh4_read32(cpu, b67_t22);
    cpu->fr[13] = b67_t23;
    b67_t24 = b67_t22 + 0x00000004u;
    cpu->r[15] = b67_t24;
    /* Lifted FMOV.S @R15+,FR12 */
    b67_t25 = cpu->r[15];
    b67_t26 = sh4_read32(cpu, b67_t25);
    cpu->fr[12] = b67_t26;
    b67_t27 = b67_t25 + 0x00000004u;
    cpu->r[15] = b67_t27;
    /* Lifted MOV.L @R15+,R14 */
    b67_t28 = cpu->r[15];
    b67_t29 = sh4_read32(cpu, b67_t28);
    cpu->r[14] = b67_t29;
    b67_t30 = b67_t28 + 0x00000004u;
    cpu->r[15] = b67_t30;
    /* Lifted MOV.L @R15+,R13 */
    b67_t31 = cpu->r[15];
    b67_t32 = sh4_read32(cpu, b67_t31);
    cpu->r[13] = b67_t32;
    b67_t33 = b67_t31 + 0x00000004u;
    cpu->r[15] = b67_t33;
    /* Lifted MOV.L @R15+,R12 */
    b67_t34 = cpu->r[15];
    b67_t35 = sh4_read32(cpu, b67_t34);
    cpu->r[12] = b67_t35;
    b67_t36 = b67_t34 + 0x00000004u;
    cpu->r[15] = b67_t36;
    /* Lifted MOV.L @R15+,R11 */
    b67_t37 = cpu->r[15];
    b67_t38 = sh4_read32(cpu, b67_t37);
    cpu->r[11] = b67_t38;
    b67_t39 = b67_t37 + 0x00000004u;
    cpu->r[15] = b67_t39;
    /* Lifted MOV.L @R15+,R10 */
    b67_t40 = cpu->r[15];
    b67_t41 = sh4_read32(cpu, b67_t40);
    cpu->r[10] = b67_t41;
    b67_t42 = b67_t40 + 0x00000004u;
    cpu->r[15] = b67_t42;
    /* Lifted MOV.L @R15+,R9 */
    b67_t43 = cpu->r[15];
    b67_t44 = sh4_read32(cpu, b67_t43);
    cpu->r[9] = b67_t44;
    b67_t45 = b67_t43 + 0x00000004u;
    cpu->r[15] = b67_t45;
    /* Lifted RTS */
    b67_t46 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b67_t47 = cpu->r[15];
    b67_t48 = sh4_read32(cpu, b67_t47);
    cpu->r[8] = b67_t48;
    b67_t49 = b67_t47 + 0x00000004u;
    cpu->r[15] = b67_t49;
    cpu->pc = b67_t46;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00003Au);
    /* Lifted FLDS FR0,FPUL */
    b67_t50 = cpu->fr[0];
    cpu->fpul = b67_t50;
    /* Lifted STS FPUL,R0 */
    b67_t51 = cpu->fpul;
    cpu->r[0] = b67_t51;
    /* Lifted MOV.L R0,@(24,R8) */
    b67_t52 = cpu->r[8];
    b67_t53 = b67_t52 + 0x00000018u;
    b67_t54 = cpu->r[0];
    sh4_write32(cpu, b67_t53, b67_t54);
    /* Lifted MOV.L @(148,PC),R1  ! 0x8C010A34 */
    b67_t55 = sh4_read32(cpu, 0x8C010A34u);
    cpu->r[1] = b67_t55;
    /* Lifted MOV.L R1,@(28,R8) */
    b67_t56 = cpu->r[8];
    b67_t57 = b67_t56 + 0x0000001Cu;
    b67_t58 = cpu->r[1];
    sh4_write32(cpu, b67_t57, b67_t58);
    /* Lifted MOV.W @(32,PC),R0  ! 0x8C0109C6 */
    b67_t59 = sh4_read16(cpu, 0x8C0109C6u);
    b67_t60 = ((b67_t59 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b67_t60;
    /* Lifted ADD #72,R15 */
    b67_t61 = cpu->r[15];
    b67_t62 = b67_t61 + 0x00000048u;
    cpu->r[15] = b67_t62;
    /* Lifted LDS.L @R15+,PR */
    b67_t63 = cpu->r[15];
    b67_t64 = sh4_read32(cpu, b67_t63);
    cpu->pr = b67_t64;
    b67_t65 = b67_t63 + 0x00000004u;
    cpu->r[15] = b67_t65;
    /* Lifted FMOV.S @R15+,FR15 */
    b67_t66 = cpu->r[15];
    sh4_check_align8(cpu, b67_t66);
    b67_t67 = sh4_read32(cpu, b67_t66);
    b67_t68 = b67_t66 + 0x00000004u;
    b67_t69 = sh4_read32(cpu, b67_t68);
    cpu->xf[14] = b67_t67;
    cpu->xf[15] = b67_t69;
    b67_t70 = b67_t66 + 0x00000008u;
    cpu->r[15] = b67_t70;
    /* Lifted FMOV.S @R15+,FR14 */
    b67_t71 = cpu->r[15];
    sh4_check_align8(cpu, b67_t71);
    b67_t72 = sh4_read32(cpu, b67_t71);
    b67_t73 = b67_t71 + 0x00000004u;
    b67_t74 = sh4_read32(cpu, b67_t73);
    cpu->fr[14] = b67_t72;
    cpu->fr[15] = b67_t74;
    b67_t75 = b67_t71 + 0x00000008u;
    cpu->r[15] = b67_t75;
    /* Lifted FMOV.S @R15+,FR13 */
    b67_t76 = cpu->r[15];
    sh4_check_align8(cpu, b67_t76);
    b67_t77 = sh4_read32(cpu, b67_t76);
    b67_t78 = b67_t76 + 0x00000004u;
    b67_t79 = sh4_read32(cpu, b67_t78);
    cpu->xf[12] = b67_t77;
    cpu->xf[13] = b67_t79;
    b67_t80 = b67_t76 + 0x00000008u;
    cpu->r[15] = b67_t80;
    /* Lifted FMOV.S @R15+,FR12 */
    b67_t81 = cpu->r[15];
    sh4_check_align8(cpu, b67_t81);
    b67_t82 = sh4_read32(cpu, b67_t81);
    b67_t83 = b67_t81 + 0x00000004u;
    b67_t84 = sh4_read32(cpu, b67_t83);
    cpu->fr[12] = b67_t82;
    cpu->fr[13] = b67_t84;
    b67_t85 = b67_t81 + 0x00000008u;
    cpu->r[15] = b67_t85;
    /* Lifted MOV.L @R15+,R14 */
    b67_t86 = cpu->r[15];
    b67_t87 = sh4_read32(cpu, b67_t86);
    cpu->r[14] = b67_t87;
    b67_t88 = b67_t86 + 0x00000004u;
    cpu->r[15] = b67_t88;
    /* Lifted MOV.L @R15+,R13 */
    b67_t89 = cpu->r[15];
    b67_t90 = sh4_read32(cpu, b67_t89);
    cpu->r[13] = b67_t90;
    b67_t91 = b67_t89 + 0x00000004u;
    cpu->r[15] = b67_t91;
    /* Lifted MOV.L @R15+,R12 */
    b67_t92 = cpu->r[15];
    b67_t93 = sh4_read32(cpu, b67_t92);
    cpu->r[12] = b67_t93;
    b67_t94 = b67_t92 + 0x00000004u;
    cpu->r[15] = b67_t94;
    /* Lifted MOV.L @R15+,R11 */
    b67_t95 = cpu->r[15];
    b67_t96 = sh4_read32(cpu, b67_t95);
    cpu->r[11] = b67_t96;
    b67_t97 = b67_t95 + 0x00000004u;
    cpu->r[15] = b67_t97;
    /* Lifted MOV.L @R15+,R10 */
    b67_t98 = cpu->r[15];
    b67_t99 = sh4_read32(cpu, b67_t98);
    cpu->r[10] = b67_t99;
    b67_t100 = b67_t98 + 0x00000004u;
    cpu->r[15] = b67_t100;
    /* Lifted MOV.L @R15+,R9 */
    b67_t101 = cpu->r[15];
    b67_t102 = sh4_read32(cpu, b67_t101);
    cpu->r[9] = b67_t102;
    b67_t103 = b67_t101 + 0x00000004u;
    cpu->r[15] = b67_t103;
    /* Lifted RTS */
    b67_t104 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b67_t105 = cpu->r[15];
    b67_t106 = sh4_read32(cpu, b67_t105);
    cpu->r[8] = b67_t106;
    b67_t107 = b67_t105 + 0x00000004u;
    cpu->r[15] = b67_t107;
    cpu->pc = b67_t104;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00003Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010998u, 0x0000F01Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
