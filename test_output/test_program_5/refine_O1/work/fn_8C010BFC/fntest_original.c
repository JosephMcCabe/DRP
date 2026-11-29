/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010BFC fntest_original
/* sh4_fn_8C010BFC - _run_tests - 0x8C010BFC..0x8C010E1E (273 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010BFC(CPUState* cpu) {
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
    uint32_t b1_t20;
    uint32_t b1_t21;
    uint32_t b1_t22;
    uint32_t b1_t23;
    uint32_t b1_t24;
    uint32_t b1_t25;
    uint32_t b1_t26;
    uint32_t b1_t27;
    uint32_t b1_t28;
    uint32_t b1_t29;
    uint32_t b1_t30;
    uint32_t b1_t31;
    uint32_t b1_t32;
    uint32_t b1_t33;
    uint32_t b1_t34;
    uint32_t b1_t35;
    uint32_t b1_t36;
    uint32_t b1_t37;
    uint32_t b1_t38;
    uint32_t b1_t39;
    uint32_t b1_t40;
    uint32_t b1_t41;
    uint32_t b1_t42;
    uint32_t b1_t43;
    uint32_t b1_t44;
    uint32_t b1_t45;
    uint32_t b1_t46;
    uint32_t b1_t47;
    uint32_t b1_t48;
    uint32_t b1_t49;
    uint32_t b1_t50;
    uint32_t b1_t51;
    uint32_t b1_t52;
    uint32_t b1_t53;
    uint32_t b1_t54;
    uint32_t b1_t55;
    uint32_t b1_t56;
    uint32_t b1_t57;
    uint32_t b1_t58;
    uint32_t b1_t59;
    uint32_t b1_t60;
    uint32_t b1_t61;
    uint32_t b1_t62;
    uint32_t b1_t63;
    uint32_t b1_t64;
    uint32_t b1_t65;
    uint32_t b1_t66;
    uint32_t b1_t67;
    uint32_t b1_t68;
    uint32_t b1_t69;
    uint32_t b1_t70;
    uint32_t b1_t71;
    uint32_t b1_t72;
    uint32_t b1_t73;
    uint32_t b1_t74;
    uint32_t b1_t75;
    uint32_t b1_t76;
    uint32_t b1_t77;
    uint32_t b1_t78;
    uint32_t b1_t79;
    uint32_t b1_t80;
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
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint32_t b3_t8;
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
    uint32_t b3_t19;
    uint32_t b3_t20;
    uint8_t b3_t21;
    uint8_t b3_t22;
    uint8_t b3_t23;
    uint32_t b3_t24;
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
    uint32_t b5_t13;
    uint32_t b5_t14;
    uint32_t b5_t15;
    uint32_t b5_t16;
    uint32_t b5_t17;
    uint32_t b5_t18;
    uint32_t b5_t19;
    uint32_t b5_t20;
    uint32_t b5_t21;
    uint32_t b5_t22;
    uint32_t b5_t23;
    uint32_t b5_t24;
    uint32_t b5_t25;
    uint32_t b5_t26;
    uint32_t b5_t27;
    uint32_t b5_t28;
    uint32_t b5_t29;
    uint32_t b5_t30;
    uint32_t b5_t31;
    uint32_t b5_t32;
    uint32_t b5_t33;
    uint32_t b5_t34;
    uint32_t b5_t35;
    uint32_t b5_t36;
    uint32_t b5_t37;
    uint32_t b5_t38;
    uint32_t b5_t39;
    uint32_t b5_t40;
    uint32_t b5_t41;
    uint32_t b5_t42;
    uint32_t b5_t43;
    uint32_t b5_t44;
    uint32_t b5_t45;
    uint32_t b5_t46;
    uint32_t b5_t47;
    uint32_t b5_t48;
    uint32_t b5_t49;
    uint32_t b5_t50;
    uint32_t b5_t51;
    uint32_t b5_t52;
    uint32_t b5_t53;
    uint32_t b5_t54;
    uint32_t b5_t55;
    uint32_t b5_t56;
    uint32_t b5_t57;
    uint32_t b5_t58;
    uint32_t b5_t59;
    uint32_t b5_t60;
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
    uint32_t b6_t11;
    uint32_t b6_t12;
    uint32_t b6_t13;
    uint32_t b6_t14;
    uint32_t b6_t15;
    uint32_t b6_t16;
    uint32_t b6_t17;
    uint32_t b6_t18;
    uint32_t b6_t19;
    uint32_t b6_t20;
    uint32_t b6_t21;
    uint32_t b6_t22;
    uint8_t b6_t23;
    uint8_t b6_t24;
    uint8_t b6_t25;
    uint32_t b6_t26;
    uint32_t b6_t27;
    uint32_t b6_t28;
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
    uint32_t b8_t17;
    uint32_t b8_t18;
    uint32_t b8_t19;
    uint32_t b8_t20;
    uint32_t b8_t21;
    uint32_t b8_t22;
    uint32_t b8_t23;
    uint32_t b8_t24;
    uint32_t b8_t25;
    uint32_t b8_t26;
    uint32_t b8_t27;
    uint32_t b8_t28;
    uint32_t b8_t29;
    uint32_t b8_t30;
    uint32_t b8_t31;
    uint32_t b8_t32;
    uint32_t b8_t33;
    uint32_t b8_t34;
    uint32_t b8_t35;
    uint32_t b8_t36;
    uint32_t b8_t37;
    uint32_t b8_t38;
    uint32_t b8_t39;
    uint32_t b8_t40;
    uint32_t b8_t41;
    uint32_t b8_t42;
    uint32_t b8_t43;
    uint32_t b8_t44;
    uint32_t b8_t45;
    uint32_t b8_t46;
    uint32_t b8_t47;
    uint32_t b8_t48;
    uint32_t b8_t49;
    uint32_t b8_t50;
    uint32_t b8_t51;
    uint32_t b8_t52;
    uint32_t b8_t53;
    uint32_t b8_t54;
    uint32_t b8_t55;
    uint32_t b8_t56;
    uint32_t b8_t57;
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
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint32_t b10_t4;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint32_t b11_t4;
    uint32_t b11_t5;
    uint32_t b11_t6;
    uint32_t b11_t7;
    uint32_t b11_t8;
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
    uint32_t b12_t28;
    uint32_t b12_t29;
    uint32_t b12_t30;
    uint32_t b12_t31;
    uint32_t b12_t32;
    uint32_t b12_t33;
    uint32_t b12_t34;
    uint32_t b12_t35;
    uint32_t b12_t36;
    uint32_t b12_t37;
    uint32_t b12_t38;
    uint32_t b12_t39;
    uint32_t b12_t40;
    uint32_t b12_t41;
    uint32_t b12_t42;
    uint32_t b12_t43;
    uint32_t b12_t44;
    uint32_t b12_t45;
    uint32_t b12_t46;
    uint32_t b12_t47;
    uint32_t b12_t48;
    uint32_t b12_t49;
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
    uint32_t b13_t20;
    uint32_t b13_t21;
    uint32_t b13_t22;
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint32_t b14_t2;
    uint32_t b14_t3;
    uint32_t b15_t0;
    uint32_t b15_t1;
    uint32_t b15_t2;
    uint32_t b15_t3;
    uint32_t b15_t4;
    uint32_t b15_t5;
    uint32_t b15_t6;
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
    uint8_t b16_t75;
    uint8_t b16_t76;
    uint8_t b16_t77;
    uint32_t b16_t78;
    uint32_t b16_t79;
    uint32_t b16_t80;
    uint32_t b16_t81;
    uint32_t b16_t82;
    uint32_t b16_t83;
    uint32_t b16_t84;
    uint32_t b16_t85;
    uint32_t b16_t86;
    uint32_t b16_t87;
    uint32_t b16_t88;
    uint32_t b16_t89;
    uint32_t b16_t90;
    uint32_t b16_t91;
    uint32_t b16_t92;
    uint32_t b16_t93;
    uint32_t b16_t94;
    uint32_t b16_t95;
    uint32_t b16_t96;
    uint32_t b16_t97;
    uint32_t b16_t98;
    uint32_t b16_t99;
    uint32_t b16_t100;
    uint32_t b16_t101;
    uint32_t b16_t102;
    uint32_t b16_t103;
    uint32_t b16_t104;
    uint32_t b16_t105;
    uint32_t b16_t106;
    uint32_t b16_t107;
    uint32_t b16_t108;
    uint32_t b16_t109;
    uint32_t b16_t110;
    uint32_t b16_t111;
    uint32_t b16_t112;
    uint32_t b16_t113;
    uint32_t b16_t114;
    uint32_t b16_t115;
    uint32_t b16_t116;
    uint32_t b16_t117;
    uint32_t b16_t118;
    uint32_t b16_t119;
    uint32_t b16_t120;
    uint32_t b16_t121;
    uint32_t b16_t122;
    uint32_t b16_t123;
    uint32_t b16_t124;
    uint32_t b16_t125;
    uint32_t b16_t126;
    uint32_t b16_t127;
    uint32_t b16_t128;
    uint32_t b16_t129;
    uint32_t b16_t130;
    uint32_t b16_t131;
    uint32_t b16_t132;
    uint32_t b16_t133;
    uint32_t b16_t134;
    uint32_t b16_t135;
    uint32_t b16_t136;
    uint32_t b16_t137;
    uint32_t b16_t138;
    uint32_t b16_t139;
    uint32_t b16_t140;
    uint32_t b16_t141;
    uint32_t b16_t142;
    uint32_t b16_t143;
    uint32_t b16_t144;
    uint32_t b16_t145;
    uint32_t b16_t146;
    uint32_t b16_t147;
    uint32_t b16_t148;
    uint32_t b16_t149;
    uint32_t b16_t150;
    uint32_t b16_t151;
    uint32_t b16_t152;
    uint32_t b16_t153;
    uint32_t b16_t154;
    uint32_t b16_t155;
    uint32_t b16_t156;
    uint32_t b16_t157;
    uint32_t b16_t158;
    uint32_t b16_t159;
    uint32_t b16_t160;
    uint32_t b16_t161;
    uint32_t b16_t162;
    uint32_t b16_t163;
    uint32_t b16_t164;
    uint32_t b16_t165;
    uint32_t b16_t166;
    uint32_t b16_t167;
    uint32_t b16_t168;
    uint32_t b16_t169;
    uint32_t b16_t170;
    uint32_t b16_t171;
    uint32_t b16_t172;
    uint32_t b16_t173;
    uint32_t b16_t174;
    uint8_t b16_t175;
    uint8_t b16_t176;
    uint8_t b16_t177;
    uint32_t b16_t178;
    uint32_t b16_t179;
    uint32_t b16_t180;
    uint32_t b16_t181;
    uint32_t b16_t182;
    uint32_t b16_t183;
    uint32_t b16_t184;
    uint32_t b16_t185;
    uint32_t b16_t186;
    uint32_t b16_t187;
    uint32_t b16_t188;
    uint32_t b16_t189;
    uint32_t b16_t190;
    uint32_t b16_t191;
    uint32_t b16_t192;
    uint32_t b16_t193;
    uint32_t b16_t194;
    uint32_t b16_t195;
    uint32_t b16_t196;
    uint32_t b16_t197;
    uint32_t b16_t198;
    uint32_t b16_t199;
    uint32_t b16_t200;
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
    uint32_t b17_t32;
    uint32_t b17_t33;
    uint32_t b17_t34;
    uint32_t b17_t35;
    uint32_t b17_t36;
    uint32_t b17_t37;
    uint32_t b17_t38;
    uint32_t b17_t39;
    uint32_t b17_t40;
    uint32_t b17_t41;
    uint32_t b17_t42;
    uint8_t b17_t43;
    uint8_t b17_t44;
    uint8_t b17_t45;
    uint32_t b17_t46;
    uint32_t b17_t47;
    uint32_t b17_t48;
    uint32_t b17_t49;
    uint32_t b17_t50;
    uint32_t b17_t51;
    uint32_t b17_t52;
    uint32_t b17_t53;
    uint32_t b17_t54;
    uint32_t b17_t55;
    uint32_t b17_t56;
    uint32_t b17_t57;
    uint32_t b17_t58;
    uint32_t b17_t59;
    uint32_t b17_t60;
    uint32_t b17_t61;
    uint32_t b17_t62;
    uint32_t b17_t63;
    uint32_t b17_t64;
    uint32_t b17_t65;
    uint32_t b17_t66;
    uint32_t b17_t67;
    uint32_t b17_t68;
    uint32_t b17_t69;
    uint32_t b17_t70;
    uint32_t b17_t71;
    uint32_t b17_t72;
    uint32_t b17_t73;
    uint32_t b17_t74;
    uint32_t b17_t75;
    uint32_t b17_t76;
    uint32_t b17_t77;
    uint32_t b17_t78;
    uint32_t b17_t79;
    uint32_t b17_t80;
    uint32_t b17_t81;
    uint32_t b17_t82;
    uint32_t b17_t83;
    uint32_t b17_t84;
    uint32_t b17_t85;
    uint32_t b17_t86;
    uint32_t b17_t87;
    uint32_t b17_t88;
    uint32_t b17_t89;
    uint32_t b17_t90;
    uint32_t b17_t91;
    uint32_t b17_t92;
    uint32_t b17_t93;
    uint32_t b17_t94;
    uint32_t b17_t95;
    uint32_t b17_t96;
    uint32_t b17_t97;
    uint32_t b17_t98;
    uint32_t b17_t99;
    uint32_t b17_t100;
    uint32_t b17_t101;
    uint32_t b17_t102;
    uint8_t b17_t103;
    uint8_t b17_t104;
    uint8_t b17_t105;
    uint32_t b17_t106;
    uint32_t b17_t107;
    uint32_t b17_t108;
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
    uint32_t b19_t0;
    uint32_t b19_t1;
    uint32_t b19_t2;
    uint32_t b19_t3;
    uint32_t b19_t4;
    uint32_t b19_t5;
    uint32_t b19_t6;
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
    uint8_t b20_t11;
    uint32_t b20_t12;
    uint32_t b20_t13;
    uint32_t b20_t14;
    uint8_t b20_t15;
    uint32_t b20_t16;
    uint32_t b20_t17;
    uint8_t b20_t18;
    uint32_t b20_t19;
    uint8_t b20_t20;
    uint8_t b20_t21;
    uint32_t b20_t22;
    uint32_t b20_t23;
    uint32_t b20_t24;
    uint32_t b20_t25;
    uint32_t b20_t26;
    uint32_t b20_t27;
    uint32_t b20_t28;
    uint32_t b20_t29;
    uint32_t b20_t30;
    uint8_t b20_t31;
    uint8_t b20_t32;
    uint8_t b20_t33;
    uint32_t b20_t34;
    uint32_t b21_t0;
    uint32_t b21_t1;
    uint32_t b21_t2;
    uint32_t b21_t3;
    uint8_t b21_t4;
    uint8_t b21_t5;
    uint32_t b21_t6;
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
    uint8_t b22_t29;
    uint8_t b22_t30;
    uint8_t b22_t31;
    uint32_t b22_t32;
    uint32_t b22_t33;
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
    uint32_t b23_t58;
    uint32_t b23_t59;
    uint32_t b23_t60;
    uint32_t b23_t61;
    uint32_t b23_t62;
    uint32_t b23_t63;
    uint32_t b23_t64;
    uint32_t b23_t65;
    uint32_t b23_t66;
    uint32_t b23_t67;
    uint32_t b23_t68;
    uint32_t b23_t69;
    uint32_t b23_t70;
    uint32_t b23_t71;
    uint32_t b23_t72;
    uint32_t b23_t73;
    uint32_t b23_t74;
    uint32_t b23_t75;
    uint32_t b23_t76;
    uint32_t b23_t77;
    uint32_t b23_t78;
    uint32_t b23_t79;
    uint32_t b23_t80;
    uint32_t b23_t81;
    uint32_t b23_t82;
    uint32_t b23_t83;
    uint32_t b23_t84;
    uint32_t b23_t85;
    uint32_t b23_t86;
    uint32_t b23_t87;
    uint32_t b23_t88;
    uint32_t b23_t89;
    uint32_t b23_t90;
    uint32_t b23_t91;
    uint32_t b23_t92;
    uint32_t b23_t93;
    uint32_t b23_t94;
    uint32_t b23_t95;
    uint32_t b23_t96;
    uint32_t b23_t97;
    uint32_t b23_t98;
    uint32_t b23_t99;
    uint32_t b23_t100;
    uint32_t b23_t101;
    uint32_t b23_t102;
    uint32_t b23_t103;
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
    uint8_t b24_t17;
    uint8_t b24_t18;
    uint8_t b24_t19;
    uint32_t b24_t20;
    uint32_t b24_t21;
    uint32_t b25_t0;
    uint32_t b25_t1;
    uint32_t b25_t2;

    sh4_check_fpu_enabled(cpu, 0x8C010BFCu);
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
    /* Lifted STS.L PR,@-R15 */
    b0_t27 = cpu->r[15];
    b0_t28 = b0_t27 - 0x00000004u;
    b0_t29 = cpu->pr;
    sh4_write32(cpu, b0_t28, b0_t29);
    cpu->r[15] = b0_t28;
    /* Lifted ADD #-68,R15 */
    b0_t30 = cpu->r[15];
    b0_t31 = b0_t30 + 0xFFFFFFBCu;
    cpu->r[15] = b0_t31;
    /* Lifted MOV R15,R8 */
    b0_t32 = cpu->r[15];
    cpu->r[8] = b0_t32;
    /* Lifted ADD #4,R8 */
    b0_t33 = cpu->r[8];
    b0_t34 = b0_t33 + 0x00000004u;
    cpu->r[8] = b0_t34;
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    /* Lifted MOV.L R1,@(60,R8) */
    b0_t35 = cpu->r[8];
    b0_t36 = b0_t35 + 0x0000003Cu;
    b0_t37 = cpu->r[1];
    sh4_write32(cpu, b0_t36, b0_t37);
    /* Lifted MOV.L @(516,PC),R5  ! 0x8C010E20 */
    b0_t38 = sh4_read32(cpu, 0x8C010E20u);
    cpu->r[5] = b0_t38;
    /* Lifted MOV.L @(516,PC),R1  ! 0x8C010E24 */
    b0_t39 = sh4_read32(cpu, 0x8C010E24u);
    cpu->r[1] = b0_t39;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010C22u;
    b0_t40 = cpu->r[1];
    /* Lifted MOV R4,R11 */
    b0_t41 = cpu->r[4];
    cpu->r[11] = b0_t41;
    sh4_call(cpu, b0_t40);
    sh4_check_return(cpu, 0x8C010C22u);
    goto L_8C010C22;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000002u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t42 = cpu->r[15];
    b0_t43 = b0_t42 - 0x00000004u;
    b0_t44 = cpu->r[8];
    sh4_write32(cpu, b0_t43, b0_t44);
    cpu->r[15] = b0_t43;
    /* Lifted MOV.L R9,@-R15 */
    b0_t45 = cpu->r[15];
    b0_t46 = b0_t45 - 0x00000004u;
    b0_t47 = cpu->r[9];
    sh4_write32(cpu, b0_t46, b0_t47);
    cpu->r[15] = b0_t46;
    /* Lifted MOV.L R10,@-R15 */
    b0_t48 = cpu->r[15];
    b0_t49 = b0_t48 - 0x00000004u;
    b0_t50 = cpu->r[10];
    sh4_write32(cpu, b0_t49, b0_t50);
    cpu->r[15] = b0_t49;
    /* Lifted MOV.L R11,@-R15 */
    b0_t51 = cpu->r[15];
    b0_t52 = b0_t51 - 0x00000004u;
    b0_t53 = cpu->r[11];
    sh4_write32(cpu, b0_t52, b0_t53);
    cpu->r[15] = b0_t52;
    /* Lifted MOV.L R12,@-R15 */
    b0_t54 = cpu->r[15];
    b0_t55 = b0_t54 - 0x00000004u;
    b0_t56 = cpu->r[12];
    sh4_write32(cpu, b0_t55, b0_t56);
    cpu->r[15] = b0_t55;
    /* Lifted MOV.L R13,@-R15 */
    b0_t57 = cpu->r[15];
    b0_t58 = b0_t57 - 0x00000004u;
    b0_t59 = cpu->r[13];
    sh4_write32(cpu, b0_t58, b0_t59);
    cpu->r[15] = b0_t58;
    /* Lifted MOV.L R14,@-R15 */
    b0_t60 = cpu->r[15];
    b0_t61 = b0_t60 - 0x00000004u;
    b0_t62 = cpu->r[14];
    sh4_write32(cpu, b0_t61, b0_t62);
    cpu->r[15] = b0_t61;
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t63 = cpu->r[15];
    b0_t64 = b0_t63 - 0x00000008u;
    sh4_check_align8(cpu, b0_t64);
    b0_t65 = cpu->fr[12];
    sh4_write32(cpu, b0_t64, b0_t65);
    b0_t66 = cpu->fr[13];
    b0_t67 = b0_t64 + 0x00000004u;
    sh4_write32(cpu, b0_t67, b0_t66);
    cpu->r[15] = b0_t64;
    /* Lifted FMOV.S FR13,@-R15 */
    b0_t68 = cpu->r[15];
    b0_t69 = b0_t68 - 0x00000008u;
    sh4_check_align8(cpu, b0_t69);
    b0_t70 = cpu->xf[12];
    sh4_write32(cpu, b0_t69, b0_t70);
    b0_t71 = cpu->xf[13];
    b0_t72 = b0_t69 + 0x00000004u;
    sh4_write32(cpu, b0_t72, b0_t71);
    cpu->r[15] = b0_t69;
    /* Lifted STS.L PR,@-R15 */
    b0_t73 = cpu->r[15];
    b0_t74 = b0_t73 - 0x00000004u;
    b0_t75 = cpu->pr;
    sh4_write32(cpu, b0_t74, b0_t75);
    cpu->r[15] = b0_t74;
    /* Lifted ADD #-68,R15 */
    b0_t76 = cpu->r[15];
    b0_t77 = b0_t76 + 0xFFFFFFBCu;
    cpu->r[15] = b0_t77;
    /* Lifted MOV R15,R8 */
    b0_t78 = cpu->r[15];
    cpu->r[8] = b0_t78;
    /* Lifted ADD #4,R8 */
    b0_t79 = cpu->r[8];
    b0_t80 = b0_t79 + 0x00000004u;
    cpu->r[8] = b0_t80;
    /* Lifted MOV #16,R1 */
    cpu->r[1] = 0x00000010u;
    /* Lifted MOV.L R1,@(60,R8) */
    b0_t81 = cpu->r[8];
    b0_t82 = b0_t81 + 0x0000003Cu;
    b0_t83 = cpu->r[1];
    sh4_write32(cpu, b0_t82, b0_t83);
    /* Lifted MOV.L @(516,PC),R5  ! 0x8C010E20 */
    b0_t84 = sh4_read32(cpu, 0x8C010E20u);
    cpu->r[5] = b0_t84;
    /* Lifted MOV.L @(516,PC),R1  ! 0x8C010E24 */
    b0_t85 = sh4_read32(cpu, 0x8C010E24u);
    cpu->r[1] = b0_t85;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010C22u;
    b0_t86 = cpu->r[1];
    /* Lifted MOV R4,R11 */
    b0_t87 = cpu->r[4];
    cpu->r[11] = b0_t87;
    sh4_call(cpu, b0_t86);
    sh4_check_return(cpu, 0x8C010C22u);
    goto L_8C010C22;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010BFCu, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010C22: fntest_mark(0x8C010C22u);
    sh4_check_fpu_enabled(cpu, 0x8C010C22u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    /* Lifted MOV.L @(60,R8),R0 */
    b1_t0 = cpu->r[8];
    b1_t1 = b1_t0 + 0x0000003Cu;
    b1_t2 = sh4_read32(cpu, b1_t1);
    cpu->r[0] = b1_t2;
    /* Lifted MOV R0,R1 */
    b1_t3 = cpu->r[0];
    cpu->r[1] = b1_t3;
    /* Lifted ADD #1,R1 */
    b1_t4 = cpu->r[1];
    b1_t5 = b1_t4 + 0x00000001u;
    cpu->r[1] = b1_t5;
    /* Lifted MOV.L R1,@(60,R8) */
    b1_t6 = cpu->r[8];
    b1_t7 = b1_t6 + 0x0000003Cu;
    b1_t8 = cpu->r[1];
    sh4_write32(cpu, b1_t7, b1_t8);
    /* Lifted SHLL2 R0 */
    b1_t9 = cpu->r[0];
    b1_t10 = (uint32_t)(b1_t9 << 2u);
    cpu->r[0] = b1_t10;
    /* Lifted MOV.L @(504,PC),R1  ! 0x8C010E28 */
    b1_t11 = sh4_read32(cpu, 0x8C010E28u);
    cpu->r[1] = b1_t11;
    /* Lifted MOV.L R1,@(R0,R11) */
    b1_t12 = cpu->r[11];
    b1_t13 = cpu->r[0];
    b1_t14 = b1_t13 + b1_t12;
    b1_t15 = cpu->r[1];
    sh4_write32(cpu, b1_t14, b1_t15);
    /* Lifted MOV #-8,R9 */
    cpu->r[9] = 0xFFFFFFF8u;
    /* Lifted MOVA @(504,PC),R0  ! 0x8C010E2C */
    cpu->r[0] = 0x8C010E2Cu;
    /* Lifted FMOV.S @R0,FR13 */
    b1_t16 = cpu->r[0];
    b1_t17 = sh4_read32(cpu, b1_t16);
    cpu->fr[13] = b1_t17;
    /* Lifted MOV.L @(504,PC),R12  ! 0x8C010E30 */
    b1_t18 = sh4_read32(cpu, 0x8C010E30u);
    cpu->r[12] = b1_t18;
    /* Lifted MOV.L @(504,PC),R10  ! 0x8C010E34 */
    b1_t19 = sh4_read32(cpu, 0x8C010E34u);
    cpu->r[10] = b1_t19;
    /* Lifted LDS R9,FPUL */
    b1_t20 = cpu->r[9];
    cpu->fpul = b1_t20;
    /* Lifted FLOAT FPUL,FR12 */
    b1_t21 = cpu->fpul;
    b1_t22 = sh4_float_s(cpu, b1_t21);
    cpu->fr[12] = b1_t22;
    /* Lifted FMUL FR13,FR12 */
    b1_t23 = cpu->fr[12];
    b1_t24 = cpu->fr[13];
    b1_t25 = sh4_fmul_s(cpu, b1_t23, b1_t24);
    cpu->fr[12] = b1_t25;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010C44u;
    b1_t26 = cpu->r[12];
    /* Lifted FMOV FR12,FR4 */
    b1_t27 = cpu->fr[12];
    cpu->fr[4] = b1_t27;
    sh4_call(cpu, b1_t26);
    sh4_check_return(cpu, 0x8C010C44u);
    goto L_8C010C44;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted MOV.L @(60,R8),R0 */
    b1_t28 = cpu->r[8];
    b1_t29 = b1_t28 + 0x0000003Cu;
    b1_t30 = sh4_read32(cpu, b1_t29);
    cpu->r[0] = b1_t30;
    /* Lifted MOV R0,R1 */
    b1_t31 = cpu->r[0];
    cpu->r[1] = b1_t31;
    /* Lifted ADD #1,R1 */
    b1_t32 = cpu->r[1];
    b1_t33 = b1_t32 + 0x00000001u;
    cpu->r[1] = b1_t33;
    /* Lifted MOV.L R1,@(60,R8) */
    b1_t34 = cpu->r[8];
    b1_t35 = b1_t34 + 0x0000003Cu;
    b1_t36 = cpu->r[1];
    sh4_write32(cpu, b1_t35, b1_t36);
    /* Lifted SHLL2 R0 */
    b1_t37 = cpu->r[0];
    b1_t38 = (uint32_t)(b1_t37 << 2u);
    cpu->r[0] = b1_t38;
    /* Lifted MOV.L @(504,PC),R1  ! 0x8C010E28 */
    b1_t39 = sh4_read32(cpu, 0x8C010E28u);
    cpu->r[1] = b1_t39;
    /* Lifted MOV.L R1,@(R0,R11) */
    b1_t40 = cpu->r[11];
    b1_t41 = cpu->r[0];
    b1_t42 = b1_t41 + b1_t40;
    b1_t43 = cpu->r[1];
    sh4_write32(cpu, b1_t42, b1_t43);
    /* Lifted MOV #-8,R9 */
    cpu->r[9] = 0xFFFFFFF8u;
    /* Lifted MOVA @(504,PC),R0  ! 0x8C010E2C */
    cpu->r[0] = 0x8C010E2Cu;
    /* Lifted FMOV.S @R0,FR13 */
    b1_t44 = cpu->r[0];
    sh4_check_align8(cpu, b1_t44);
    b1_t45 = sh4_read32(cpu, b1_t44);
    b1_t46 = b1_t44 + 0x00000004u;
    b1_t47 = sh4_read32(cpu, b1_t46);
    cpu->xf[12] = b1_t45;
    cpu->xf[13] = b1_t47;
    /* Lifted MOV.L @(504,PC),R12  ! 0x8C010E30 */
    b1_t48 = sh4_read32(cpu, 0x8C010E30u);
    cpu->r[12] = b1_t48;
    /* Lifted MOV.L @(504,PC),R10  ! 0x8C010E34 */
    b1_t49 = sh4_read32(cpu, 0x8C010E34u);
    cpu->r[10] = b1_t49;
    /* Lifted LDS R9,FPUL */
    b1_t50 = cpu->r[9];
    cpu->fpul = b1_t50;
    /* Lifted FLOAT FPUL,FR12 */
    b1_t51 = cpu->fpul;
    b1_t52 = sh4_float_s(cpu, b1_t51);
    cpu->fr[12] = b1_t52;
    /* Lifted FMUL FR13,FR12 */
    b1_t53 = cpu->fr[12];
    b1_t54 = cpu->fr[13];
    b1_t55 = sh4_fmul_s(cpu, b1_t53, b1_t54);
    cpu->fr[12] = b1_t55;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010C44u;
    b1_t56 = cpu->r[12];
    /* Lifted FMOV FR12,FR4 */
    b1_t57 = cpu->fr[12];
    b1_t58 = cpu->fr[13];
    cpu->fr[4] = b1_t57;
    cpu->fr[5] = b1_t58;
    sh4_call(cpu, b1_t56);
    sh4_check_return(cpu, 0x8C010C44u);
    goto L_8C010C44;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted MOV.L @(60,R8),R0 */
    b1_t59 = cpu->r[8];
    b1_t60 = b1_t59 + 0x0000003Cu;
    b1_t61 = sh4_read32(cpu, b1_t60);
    cpu->r[0] = b1_t61;
    /* Lifted MOV R0,R1 */
    b1_t62 = cpu->r[0];
    cpu->r[1] = b1_t62;
    /* Lifted ADD #1,R1 */
    b1_t63 = cpu->r[1];
    b1_t64 = b1_t63 + 0x00000001u;
    cpu->r[1] = b1_t64;
    /* Lifted MOV.L R1,@(60,R8) */
    b1_t65 = cpu->r[8];
    b1_t66 = b1_t65 + 0x0000003Cu;
    b1_t67 = cpu->r[1];
    sh4_write32(cpu, b1_t66, b1_t67);
    /* Lifted SHLL2 R0 */
    b1_t68 = cpu->r[0];
    b1_t69 = (uint32_t)(b1_t68 << 2u);
    cpu->r[0] = b1_t69;
    /* Lifted MOV.L @(504,PC),R1  ! 0x8C010E28 */
    b1_t70 = sh4_read32(cpu, 0x8C010E28u);
    cpu->r[1] = b1_t70;
    /* Lifted MOV.L R1,@(R0,R11) */
    b1_t71 = cpu->r[11];
    b1_t72 = cpu->r[0];
    b1_t73 = b1_t72 + b1_t71;
    b1_t74 = cpu->r[1];
    sh4_write32(cpu, b1_t73, b1_t74);
    /* Lifted MOV #-8,R9 */
    cpu->r[9] = 0xFFFFFFF8u;
    /* Lifted MOVA @(504,PC),R0  ! 0x8C010E2C */
    cpu->r[0] = 0x8C010E2Cu;
    /* Lifted FMOV.S @R0,FR13 */
    b1_t75 = cpu->r[0];
    b1_t76 = sh4_read32(cpu, b1_t75);
    cpu->fr[13] = b1_t76;
    /* Lifted MOV.L @(504,PC),R12  ! 0x8C010E30 */
    b1_t77 = sh4_read32(cpu, 0x8C010E30u);
    cpu->r[12] = b1_t77;
    /* Lifted MOV.L @(504,PC),R10  ! 0x8C010E34 */
    b1_t78 = sh4_read32(cpu, 0x8C010E34u);
    cpu->r[10] = b1_t78;
    /* Lifted LDS R9,FPUL */
    b1_t79 = cpu->r[9];
    cpu->fpul = b1_t79;
    /* Lifted FLOAT FPUL,FR12 */
    b1_t80 = cpu->fpul;
    sh4_float_d(cpu, 0x0000000Cu, b1_t80);
    /* Lifted FMUL FR13,FR12 */
    sh4_fpu_mode_stop(cpu, 0x8C010C3Eu, 0x0000FCD2u, "FMUL FR13,FR12: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C010C22u, 0x0000508Fu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010C44: fntest_mark(0x8C010C44u);
    sh4_check_fpu_enabled(cpu, 0x8C010C44u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000009u);
    /* Lifted MOV.L @(60,R8),R0 */
    b2_t0 = cpu->r[8];
    b2_t1 = b2_t0 + 0x0000003Cu;
    b2_t2 = sh4_read32(cpu, b2_t1);
    cpu->r[0] = b2_t2;
    /* Lifted MOV R0,R1 */
    b2_t3 = cpu->r[0];
    cpu->r[1] = b2_t3;
    /* Lifted ADD #1,R1 */
    b2_t4 = cpu->r[1];
    b2_t5 = b2_t4 + 0x00000001u;
    cpu->r[1] = b2_t5;
    /* Lifted MOV.L R1,@(60,R8) */
    b2_t6 = cpu->r[8];
    b2_t7 = b2_t6 + 0x0000003Cu;
    b2_t8 = cpu->r[1];
    sh4_write32(cpu, b2_t7, b2_t8);
    /* Lifted SHLL2 R0 */
    b2_t9 = cpu->r[0];
    b2_t10 = (uint32_t)(b2_t9 << 2u);
    cpu->r[0] = b2_t10;
    /* Lifted FLDS FR0,FPUL */
    b2_t11 = cpu->fr[0];
    cpu->fpul = b2_t11;
    /* Lifted STS FPUL,R1 */
    b2_t12 = cpu->fpul;
    cpu->r[1] = b2_t12;
    /* Lifted MOV.L R1,@(R0,R11) */
    b2_t13 = cpu->r[11];
    b2_t14 = cpu->r[0];
    b2_t15 = b2_t14 + b2_t13;
    b2_t16 = cpu->r[1];
    sh4_write32(cpu, b2_t15, b2_t16);
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010C58u;
    b2_t17 = cpu->r[10];
    /* Lifted FMOV FR12,FR4 */
    b2_t18 = cpu->fr[12];
    cpu->fr[4] = b2_t18;
    sh4_call(cpu, b2_t17);
    sh4_check_return(cpu, 0x8C010C58u);
    goto L_8C010C58;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Au);
    /* Lifted MOV.L @(60,R8),R0 */
    b2_t19 = cpu->r[8];
    b2_t20 = b2_t19 + 0x0000003Cu;
    b2_t21 = sh4_read32(cpu, b2_t20);
    cpu->r[0] = b2_t21;
    /* Lifted MOV R0,R1 */
    b2_t22 = cpu->r[0];
    cpu->r[1] = b2_t22;
    /* Lifted ADD #1,R1 */
    b2_t23 = cpu->r[1];
    b2_t24 = b2_t23 + 0x00000001u;
    cpu->r[1] = b2_t24;
    /* Lifted MOV.L R1,@(60,R8) */
    b2_t25 = cpu->r[8];
    b2_t26 = b2_t25 + 0x0000003Cu;
    b2_t27 = cpu->r[1];
    sh4_write32(cpu, b2_t26, b2_t27);
    /* Lifted SHLL2 R0 */
    b2_t28 = cpu->r[0];
    b2_t29 = (uint32_t)(b2_t28 << 2u);
    cpu->r[0] = b2_t29;
    /* Lifted FLDS FR0,FPUL */
    b2_t30 = cpu->fr[0];
    cpu->fpul = b2_t30;
    /* Lifted STS FPUL,R1 */
    b2_t31 = cpu->fpul;
    cpu->r[1] = b2_t31;
    /* Lifted MOV.L R1,@(R0,R11) */
    b2_t32 = cpu->r[11];
    b2_t33 = cpu->r[0];
    b2_t34 = b2_t33 + b2_t32;
    b2_t35 = cpu->r[1];
    sh4_write32(cpu, b2_t34, b2_t35);
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010C58u;
    b2_t36 = cpu->r[10];
    /* Lifted FMOV FR12,FR4 */
    b2_t37 = cpu->fr[12];
    b2_t38 = cpu->fr[13];
    cpu->fr[4] = b2_t37;
    cpu->fr[5] = b2_t38;
    sh4_call(cpu, b2_t36);
    sh4_check_return(cpu, 0x8C010C58u);
    goto L_8C010C58;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010C44u, 0x0000508Fu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010C58: fntest_mark(0x8C010C58u);
    sh4_check_fpu_enabled(cpu, 0x8C010C58u);
    /* Lifted MOV.L @(60,R8),R0 */
    b3_t0 = cpu->r[8];
    b3_t1 = b3_t0 + 0x0000003Cu;
    b3_t2 = sh4_read32(cpu, b3_t1);
    cpu->r[0] = b3_t2;
    /* Lifted MOV R0,R1 */
    b3_t3 = cpu->r[0];
    cpu->r[1] = b3_t3;
    /* Lifted ADD #1,R1 */
    b3_t4 = cpu->r[1];
    b3_t5 = b3_t4 + 0x00000001u;
    cpu->r[1] = b3_t5;
    /* Lifted MOV.L R1,@(60,R8) */
    b3_t6 = cpu->r[8];
    b3_t7 = b3_t6 + 0x0000003Cu;
    b3_t8 = cpu->r[1];
    sh4_write32(cpu, b3_t7, b3_t8);
    /* Lifted SHLL2 R0 */
    b3_t9 = cpu->r[0];
    b3_t10 = (uint32_t)(b3_t9 << 2u);
    cpu->r[0] = b3_t10;
    /* Lifted FLDS FR0,FPUL */
    b3_t11 = cpu->fr[0];
    cpu->fpul = b3_t11;
    /* Lifted STS FPUL,R1 */
    b3_t12 = cpu->fpul;
    cpu->r[1] = b3_t12;
    /* Lifted MOV.L R1,@(R0,R11) */
    b3_t13 = cpu->r[11];
    b3_t14 = cpu->r[0];
    b3_t15 = b3_t14 + b3_t13;
    b3_t16 = cpu->r[1];
    sh4_write32(cpu, b3_t15, b3_t16);
    /* Lifted ADD #1,R9 */
    b3_t17 = cpu->r[9];
    b3_t18 = b3_t17 + 0x00000001u;
    cpu->r[9] = b3_t18;
    /* Lifted MOV R9,R0 */
    b3_t19 = cpu->r[9];
    cpu->r[0] = b3_t19;
    /* Lifted CMP/EQ #imm */
    b3_t20 = cpu->r[0];
    b3_t21 = (b3_t20 == 0x00000009u);
    cpu->sr_t = b3_t21;
    /* Lifted BF/S 0x8C010C3C */
    b3_t22 = cpu->sr_t;
    b3_t23 = !(b3_t22);
    /* Lifted LDS R9,FPUL */
    b3_t24 = cpu->r[9];
    cpu->fpul = b3_t24;
    if (b3_t23) goto L_8C010C3C;
    goto L_8C010C72;
L_8C010C3C: fntest_mark(0x8C010C3Cu);
    sh4_check_fpu_enabled(cpu, 0x8C010C3Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    /* Lifted FLOAT FPUL,FR12 */
    b4_t0 = cpu->fpul;
    b4_t1 = sh4_float_s(cpu, b4_t0);
    cpu->fr[12] = b4_t1;
    /* Lifted FMUL FR13,FR12 */
    b4_t2 = cpu->fr[12];
    b4_t3 = cpu->fr[13];
    b4_t4 = sh4_fmul_s(cpu, b4_t2, b4_t3);
    cpu->fr[12] = b4_t4;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010C44u;
    b4_t5 = cpu->r[12];
    /* Lifted FMOV FR12,FR4 */
    b4_t6 = cpu->fr[12];
    cpu->fr[4] = b4_t6;
    sh4_call(cpu, b4_t5);
    sh4_check_return(cpu, 0x8C010C44u);
    goto L_8C010C44;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted FLOAT FPUL,FR12 */
    b4_t7 = cpu->fpul;
    b4_t8 = sh4_float_s(cpu, b4_t7);
    cpu->fr[12] = b4_t8;
    /* Lifted FMUL FR13,FR12 */
    b4_t9 = cpu->fr[12];
    b4_t10 = cpu->fr[13];
    b4_t11 = sh4_fmul_s(cpu, b4_t9, b4_t10);
    cpu->fr[12] = b4_t11;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010C44u;
    b4_t12 = cpu->r[12];
    /* Lifted FMOV FR12,FR4 */
    b4_t13 = cpu->fr[12];
    b4_t14 = cpu->fr[13];
    cpu->fr[4] = b4_t13;
    cpu->fr[5] = b4_t14;
    sh4_call(cpu, b4_t12);
    sh4_check_return(cpu, 0x8C010C44u);
    goto L_8C010C44;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted FLOAT FPUL,FR12 */
    b4_t15 = cpu->fpul;
    sh4_float_d(cpu, 0x0000000Cu, b4_t15);
    /* Lifted FMUL FR13,FR12 */
    sh4_fpu_mode_stop(cpu, 0x8C010C3Eu, 0x0000FCD2u, "FMUL FR13,FR12: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010C3Cu, 0x0000FC2Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010C72: fntest_mark(0x8C010C72u);
    sh4_check_fpu_enabled(cpu, 0x8C010C72u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000010u);
    /* Lifted MOV #1,R8 */
    cpu->r[8] = 0x00000001u;
    /* Lifted MOVA @(448,PC),R0  ! 0x8C010E38 */
    cpu->r[0] = 0x8C010E38u;
    /* Lifted FMOV.S @R0,FR12 */
    b5_t0 = cpu->r[0];
    b5_t1 = sh4_read32(cpu, b5_t0);
    cpu->fr[12] = b5_t1;
    /* Lifted MOV.L @(448,PC),R10  ! 0x8C010E3C */
    b5_t2 = sh4_read32(cpu, 0x8C010E3Cu);
    cpu->r[10] = b5_t2;
    /* Lifted MOV R15,R9 */
    b5_t3 = cpu->r[15];
    cpu->r[9] = b5_t3;
    /* Lifted ADD #4,R9 */
    b5_t4 = cpu->r[9];
    b5_t5 = b5_t4 + 0x00000004u;
    cpu->r[9] = b5_t5;
    /* Lifted MUL.L R8,R8 */
    b5_t6 = cpu->r[8];
    b5_t7 = cpu->r[8];
    b5_t8 = (uint32_t)((uint64_t)b5_t6 * b5_t7);
    cpu->macl = b5_t8;
    /* Lifted STS MACL,R1 */
    b5_t9 = cpu->macl;
    cpu->r[1] = b5_t9;
    /* Lifted MUL.L R8,R1 */
    b5_t10 = cpu->r[1];
    b5_t11 = cpu->r[8];
    b5_t12 = (uint32_t)((uint64_t)b5_t10 * b5_t11);
    cpu->macl = b5_t12;
    /* Lifted STS MACL,R1 */
    b5_t13 = cpu->macl;
    cpu->r[1] = b5_t13;
    /* Lifted LDS R1,FPUL */
    b5_t14 = cpu->r[1];
    cpu->fpul = b5_t14;
    /* Lifted FLOAT FPUL,FR4 */
    b5_t15 = cpu->fpul;
    b5_t16 = sh4_float_s(cpu, b5_t15);
    cpu->fr[4] = b5_t16;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010C8Eu;
    b5_t17 = cpu->r[10];
    /* Lifted FMUL FR12,FR4 */
    b5_t18 = cpu->fr[4];
    b5_t19 = cpu->fr[12];
    b5_t20 = sh4_fmul_s(cpu, b5_t18, b5_t19);
    cpu->fr[4] = b5_t20;
    sh4_call(cpu, b5_t17);
    sh4_check_return(cpu, 0x8C010C8Eu);
    goto L_8C010C8E;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000011u);
    /* Lifted MOV #1,R8 */
    cpu->r[8] = 0x00000001u;
    /* Lifted MOVA @(448,PC),R0  ! 0x8C010E38 */
    cpu->r[0] = 0x8C010E38u;
    /* Lifted FMOV.S @R0,FR12 */
    b5_t21 = cpu->r[0];
    sh4_check_align8(cpu, b5_t21);
    b5_t22 = sh4_read32(cpu, b5_t21);
    b5_t23 = b5_t21 + 0x00000004u;
    b5_t24 = sh4_read32(cpu, b5_t23);
    cpu->fr[12] = b5_t22;
    cpu->fr[13] = b5_t24;
    /* Lifted MOV.L @(448,PC),R10  ! 0x8C010E3C */
    b5_t25 = sh4_read32(cpu, 0x8C010E3Cu);
    cpu->r[10] = b5_t25;
    /* Lifted MOV R15,R9 */
    b5_t26 = cpu->r[15];
    cpu->r[9] = b5_t26;
    /* Lifted ADD #4,R9 */
    b5_t27 = cpu->r[9];
    b5_t28 = b5_t27 + 0x00000004u;
    cpu->r[9] = b5_t28;
    /* Lifted MUL.L R8,R8 */
    b5_t29 = cpu->r[8];
    b5_t30 = cpu->r[8];
    b5_t31 = (uint32_t)((uint64_t)b5_t29 * b5_t30);
    cpu->macl = b5_t31;
    /* Lifted STS MACL,R1 */
    b5_t32 = cpu->macl;
    cpu->r[1] = b5_t32;
    /* Lifted MUL.L R8,R1 */
    b5_t33 = cpu->r[1];
    b5_t34 = cpu->r[8];
    b5_t35 = (uint32_t)((uint64_t)b5_t33 * b5_t34);
    cpu->macl = b5_t35;
    /* Lifted STS MACL,R1 */
    b5_t36 = cpu->macl;
    cpu->r[1] = b5_t36;
    /* Lifted LDS R1,FPUL */
    b5_t37 = cpu->r[1];
    cpu->fpul = b5_t37;
    /* Lifted FLOAT FPUL,FR4 */
    b5_t38 = cpu->fpul;
    b5_t39 = sh4_float_s(cpu, b5_t38);
    cpu->fr[4] = b5_t39;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010C8Eu;
    b5_t40 = cpu->r[10];
    /* Lifted FMUL FR12,FR4 */
    b5_t41 = cpu->fr[4];
    b5_t42 = cpu->fr[12];
    b5_t43 = sh4_fmul_s(cpu, b5_t41, b5_t42);
    cpu->fr[4] = b5_t43;
    sh4_call(cpu, b5_t40);
    sh4_check_return(cpu, 0x8C010C8Eu);
    goto L_8C010C8E;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000012u);
    /* Lifted MOV #1,R8 */
    cpu->r[8] = 0x00000001u;
    /* Lifted MOVA @(448,PC),R0  ! 0x8C010E38 */
    cpu->r[0] = 0x8C010E38u;
    /* Lifted FMOV.S @R0,FR12 */
    b5_t44 = cpu->r[0];
    b5_t45 = sh4_read32(cpu, b5_t44);
    cpu->fr[12] = b5_t45;
    /* Lifted MOV.L @(448,PC),R10  ! 0x8C010E3C */
    b5_t46 = sh4_read32(cpu, 0x8C010E3Cu);
    cpu->r[10] = b5_t46;
    /* Lifted MOV R15,R9 */
    b5_t47 = cpu->r[15];
    cpu->r[9] = b5_t47;
    /* Lifted ADD #4,R9 */
    b5_t48 = cpu->r[9];
    b5_t49 = b5_t48 + 0x00000004u;
    cpu->r[9] = b5_t49;
    /* Lifted MUL.L R8,R8 */
    b5_t50 = cpu->r[8];
    b5_t51 = cpu->r[8];
    b5_t52 = (uint32_t)((uint64_t)b5_t50 * b5_t51);
    cpu->macl = b5_t52;
    /* Lifted STS MACL,R1 */
    b5_t53 = cpu->macl;
    cpu->r[1] = b5_t53;
    /* Lifted MUL.L R8,R1 */
    b5_t54 = cpu->r[1];
    b5_t55 = cpu->r[8];
    b5_t56 = (uint32_t)((uint64_t)b5_t54 * b5_t55);
    cpu->macl = b5_t56;
    /* Lifted STS MACL,R1 */
    b5_t57 = cpu->macl;
    cpu->r[1] = b5_t57;
    /* Lifted LDS R1,FPUL */
    b5_t58 = cpu->r[1];
    cpu->fpul = b5_t58;
    /* Lifted FLOAT FPUL,FR4 */
    b5_t59 = cpu->fpul;
    sh4_float_d(cpu, 0x00000004u, b5_t59);
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010C8Eu;
    b5_t60 = cpu->r[10];
    /* Lifted FMUL FR12,FR4 */
    sh4_fmul_d(cpu, 0x00000004u, 0x0000000Cu);
    sh4_call(cpu, b5_t60);
    sh4_check_return(cpu, 0x8C010C8Eu);
    goto L_8C010C8E;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000013u);
    sh4_fpu_mode_stop(cpu, 0x8C010C72u, 0x0000E801u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010C8E: fntest_mark(0x8C010C8Eu);
    sh4_check_fpu_enabled(cpu, 0x8C010C8Eu);
    /* Lifted MOV.L @(60,R9),R1 */
    b6_t0 = cpu->r[9];
    b6_t1 = b6_t0 + 0x0000003Cu;
    b6_t2 = sh4_read32(cpu, b6_t1);
    cpu->r[1] = b6_t2;
    /* Lifted MOV R1,R2 */
    b6_t3 = cpu->r[1];
    cpu->r[2] = b6_t3;
    /* Lifted ADD #1,R2 */
    b6_t4 = cpu->r[2];
    b6_t5 = b6_t4 + 0x00000001u;
    cpu->r[2] = b6_t5;
    /* Lifted MOV.L R2,@(60,R9) */
    b6_t6 = cpu->r[9];
    b6_t7 = b6_t6 + 0x0000003Cu;
    b6_t8 = cpu->r[2];
    sh4_write32(cpu, b6_t7, b6_t8);
    /* Lifted MOV R1,R2 */
    b6_t9 = cpu->r[1];
    cpu->r[2] = b6_t9;
    /* Lifted SHLL2 R2 */
    b6_t10 = cpu->r[2];
    b6_t11 = (uint32_t)(b6_t10 << 2u);
    cpu->r[2] = b6_t11;
    /* Lifted FLDS FR0,FPUL */
    b6_t12 = cpu->fr[0];
    cpu->fpul = b6_t12;
    /* Lifted STS FPUL,R3 */
    b6_t13 = cpu->fpul;
    cpu->r[3] = b6_t13;
    /* Lifted MOV R2,R0 */
    b6_t14 = cpu->r[2];
    cpu->r[0] = b6_t14;
    /* Lifted MOV.L R3,@(R0,R11) */
    b6_t15 = cpu->r[11];
    b6_t16 = cpu->r[0];
    b6_t17 = b6_t16 + b6_t15;
    b6_t18 = cpu->r[3];
    sh4_write32(cpu, b6_t17, b6_t18);
    /* Lifted ADD #1,R8 */
    b6_t19 = cpu->r[8];
    b6_t20 = b6_t19 + 0x00000001u;
    cpu->r[8] = b6_t20;
    /* Lifted MOV R8,R0 */
    b6_t21 = cpu->r[8];
    cpu->r[0] = b6_t21;
    /* Lifted CMP/EQ #imm */
    b6_t22 = cpu->r[0];
    b6_t23 = (b6_t22 == 0x00000007u);
    cpu->sr_t = b6_t23;
    /* Lifted BF/S 0x8C010C80 */
    b6_t24 = cpu->sr_t;
    b6_t25 = !(b6_t24);
    /* Lifted MUL.L R8,R8 */
    b6_t26 = cpu->r[8];
    b6_t27 = cpu->r[8];
    b6_t28 = (uint32_t)((uint64_t)b6_t26 * b6_t27);
    cpu->macl = b6_t28;
    if (b6_t25) goto L_8C010C80;
    goto L_8C010CAC;
L_8C010C80: fntest_mark(0x8C010C80u);
    sh4_check_fpu_enabled(cpu, 0x8C010C80u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000014u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000015u);
    /* Lifted STS MACL,R1 */
    b7_t0 = cpu->macl;
    cpu->r[1] = b7_t0;
    /* Lifted MUL.L R8,R1 */
    b7_t1 = cpu->r[1];
    b7_t2 = cpu->r[8];
    b7_t3 = (uint32_t)((uint64_t)b7_t1 * b7_t2);
    cpu->macl = b7_t3;
    /* Lifted STS MACL,R1 */
    b7_t4 = cpu->macl;
    cpu->r[1] = b7_t4;
    /* Lifted LDS R1,FPUL */
    b7_t5 = cpu->r[1];
    cpu->fpul = b7_t5;
    /* Lifted FLOAT FPUL,FR4 */
    b7_t6 = cpu->fpul;
    b7_t7 = sh4_float_s(cpu, b7_t6);
    cpu->fr[4] = b7_t7;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010C8Eu;
    b7_t8 = cpu->r[10];
    /* Lifted FMUL FR12,FR4 */
    b7_t9 = cpu->fr[4];
    b7_t10 = cpu->fr[12];
    b7_t11 = sh4_fmul_s(cpu, b7_t9, b7_t10);
    cpu->fr[4] = b7_t11;
    sh4_call(cpu, b7_t8);
    sh4_check_return(cpu, 0x8C010C8Eu);
    goto L_8C010C8E;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000016u);
    /* Lifted STS MACL,R1 */
    b7_t12 = cpu->macl;
    cpu->r[1] = b7_t12;
    /* Lifted MUL.L R8,R1 */
    b7_t13 = cpu->r[1];
    b7_t14 = cpu->r[8];
    b7_t15 = (uint32_t)((uint64_t)b7_t13 * b7_t14);
    cpu->macl = b7_t15;
    /* Lifted STS MACL,R1 */
    b7_t16 = cpu->macl;
    cpu->r[1] = b7_t16;
    /* Lifted LDS R1,FPUL */
    b7_t17 = cpu->r[1];
    cpu->fpul = b7_t17;
    /* Lifted FLOAT FPUL,FR4 */
    b7_t18 = cpu->fpul;
    sh4_float_d(cpu, 0x00000004u, b7_t18);
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010C8Eu;
    b7_t19 = cpu->r[10];
    /* Lifted FMUL FR12,FR4 */
    sh4_fmul_d(cpu, 0x00000004u, 0x0000000Cu);
    sh4_call(cpu, b7_t19);
    sh4_check_return(cpu, 0x8C010C8Eu);
    goto L_8C010C8E;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000017u);
    sh4_fpu_mode_stop(cpu, 0x8C010C80u, 0x0000011Au, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010CAC: fntest_mark(0x8C010CACu);
    sh4_check_fpu_enabled(cpu, 0x8C010CACu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000018u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000019u);
    /* Lifted MOV R15,R8 */
    b8_t0 = cpu->r[15];
    cpu->r[8] = b8_t0;
    /* Lifted ADD #4,R8 */
    b8_t1 = cpu->r[8];
    b8_t2 = b8_t1 + 0x00000004u;
    cpu->r[8] = b8_t2;
    /* Lifted ADD #2,R1 */
    b8_t3 = cpu->r[1];
    b8_t4 = b8_t3 + 0x00000002u;
    cpu->r[1] = b8_t4;
    /* Lifted MOV.L R1,@(60,R8) */
    b8_t5 = cpu->r[8];
    b8_t6 = b8_t5 + 0x0000003Cu;
    b8_t7 = cpu->r[1];
    sh4_write32(cpu, b8_t6, b8_t7);
    /* Lifted MOV R11,R1 */
    b8_t8 = cpu->r[11];
    cpu->r[1] = b8_t8;
    /* Lifted ADD */
    b8_t9 = cpu->r[1];
    b8_t10 = cpu->r[2];
    b8_t11 = b8_t9 + b8_t10;
    cpu->r[1] = b8_t11;
    /* Lifted MOV.L @(388,PC),R2  ! 0x8C010E40 */
    b8_t12 = sh4_read32(cpu, 0x8C010E40u);
    cpu->r[2] = b8_t12;
    /* Lifted MOV.L R2,@(4,R1) */
    b8_t13 = cpu->r[1];
    b8_t14 = b8_t13 + 0x00000004u;
    b8_t15 = cpu->r[2];
    sh4_write32(cpu, b8_t14, b8_t15);
    /* Lifted MOV.L @(388,PC),R14  ! 0x8C010E44 */
    b8_t16 = sh4_read32(cpu, 0x8C010E44u);
    cpu->r[14] = b8_t16;
    /* Lifted MOV R15,R5 */
    b8_t17 = cpu->r[15];
    cpu->r[5] = b8_t17;
    /* Lifted ADD #64,R5 */
    b8_t18 = cpu->r[5];
    b8_t19 = b8_t18 + 0x00000040u;
    cpu->r[5] = b8_t19;
    /* Lifted MOV R11,R4 */
    b8_t20 = cpu->r[11];
    cpu->r[4] = b8_t20;
    /* Lifted MOVA @(384,PC),R0  ! 0x8C010E48 */
    cpu->r[0] = 0x8C010E48u;
    /* Lifted FMOV.S @R0+,FR5 */
    b8_t21 = cpu->r[0];
    b8_t22 = sh4_read32(cpu, b8_t21);
    cpu->fr[5] = b8_t22;
    b8_t23 = b8_t21 + 0x00000004u;
    cpu->r[0] = b8_t23;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C010CCCu;
    b8_t24 = cpu->r[14];
    /* Lifted FMOV.S @R0,FR4 */
    b8_t25 = cpu->r[0];
    b8_t26 = sh4_read32(cpu, b8_t25);
    cpu->fr[4] = b8_t26;
    sh4_call(cpu, b8_t24);
    sh4_check_return(cpu, 0x8C010CCCu);
    goto L_8C010CCC;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00001Au);
    /* Lifted MOV R15,R8 */
    b8_t27 = cpu->r[15];
    cpu->r[8] = b8_t27;
    /* Lifted ADD #4,R8 */
    b8_t28 = cpu->r[8];
    b8_t29 = b8_t28 + 0x00000004u;
    cpu->r[8] = b8_t29;
    /* Lifted ADD #2,R1 */
    b8_t30 = cpu->r[1];
    b8_t31 = b8_t30 + 0x00000002u;
    cpu->r[1] = b8_t31;
    /* Lifted MOV.L R1,@(60,R8) */
    b8_t32 = cpu->r[8];
    b8_t33 = b8_t32 + 0x0000003Cu;
    b8_t34 = cpu->r[1];
    sh4_write32(cpu, b8_t33, b8_t34);
    /* Lifted MOV R11,R1 */
    b8_t35 = cpu->r[11];
    cpu->r[1] = b8_t35;
    /* Lifted ADD */
    b8_t36 = cpu->r[1];
    b8_t37 = cpu->r[2];
    b8_t38 = b8_t36 + b8_t37;
    cpu->r[1] = b8_t38;
    /* Lifted MOV.L @(388,PC),R2  ! 0x8C010E40 */
    b8_t39 = sh4_read32(cpu, 0x8C010E40u);
    cpu->r[2] = b8_t39;
    /* Lifted MOV.L R2,@(4,R1) */
    b8_t40 = cpu->r[1];
    b8_t41 = b8_t40 + 0x00000004u;
    b8_t42 = cpu->r[2];
    sh4_write32(cpu, b8_t41, b8_t42);
    /* Lifted MOV.L @(388,PC),R14  ! 0x8C010E44 */
    b8_t43 = sh4_read32(cpu, 0x8C010E44u);
    cpu->r[14] = b8_t43;
    /* Lifted MOV R15,R5 */
    b8_t44 = cpu->r[15];
    cpu->r[5] = b8_t44;
    /* Lifted ADD #64,R5 */
    b8_t45 = cpu->r[5];
    b8_t46 = b8_t45 + 0x00000040u;
    cpu->r[5] = b8_t46;
    /* Lifted MOV R11,R4 */
    b8_t47 = cpu->r[11];
    cpu->r[4] = b8_t47;
    /* Lifted MOVA @(384,PC),R0  ! 0x8C010E48 */
    cpu->r[0] = 0x8C010E48u;
    /* Lifted FMOV.S @R0+,FR5 */
    b8_t48 = cpu->r[0];
    sh4_check_align8(cpu, b8_t48);
    b8_t49 = sh4_read32(cpu, b8_t48);
    b8_t50 = b8_t48 + 0x00000004u;
    b8_t51 = sh4_read32(cpu, b8_t50);
    cpu->xf[4] = b8_t49;
    cpu->xf[5] = b8_t51;
    b8_t52 = b8_t48 + 0x00000008u;
    cpu->r[0] = b8_t52;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C010CCCu;
    b8_t53 = cpu->r[14];
    /* Lifted FMOV.S @R0,FR4 */
    b8_t54 = cpu->r[0];
    sh4_check_align8(cpu, b8_t54);
    b8_t55 = sh4_read32(cpu, b8_t54);
    b8_t56 = b8_t54 + 0x00000004u;
    b8_t57 = sh4_read32(cpu, b8_t56);
    cpu->fr[4] = b8_t55;
    cpu->fr[5] = b8_t57;
    sh4_call(cpu, b8_t53);
    sh4_check_return(cpu, 0x8C010CCCu);
    goto L_8C010CCC;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010CACu, 0x000068F3u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010CCC: fntest_mark(0x8C010CCCu);
    /* Lifted MOV R0,R2 */
    b9_t0 = cpu->r[0];
    cpu->r[2] = b9_t0;
    /* Lifted MOV.L @(60,R8),R1 */
    b9_t1 = cpu->r[8];
    b9_t2 = b9_t1 + 0x0000003Cu;
    b9_t3 = sh4_read32(cpu, b9_t2);
    cpu->r[1] = b9_t3;
    /* Lifted MOV R1,R0 */
    b9_t4 = cpu->r[1];
    cpu->r[0] = b9_t4;
    /* Lifted SHLL2 R0 */
    b9_t5 = cpu->r[0];
    b9_t6 = (uint32_t)(b9_t5 << 2u);
    cpu->r[0] = b9_t6;
    /* Lifted MOV.L R2,@(R0,R11) */
    b9_t7 = cpu->r[11];
    b9_t8 = cpu->r[0];
    b9_t9 = b9_t8 + b9_t7;
    b9_t10 = cpu->r[2];
    sh4_write32(cpu, b9_t9, b9_t10);
    /* Lifted ADD #2,R1 */
    b9_t11 = cpu->r[1];
    b9_t12 = b9_t11 + 0x00000002u;
    cpu->r[1] = b9_t12;
    /* Lifted MOV.L R1,@(60,R8) */
    b9_t13 = cpu->r[8];
    b9_t14 = b9_t13 + 0x0000003Cu;
    b9_t15 = cpu->r[1];
    sh4_write32(cpu, b9_t14, b9_t15);
    /* Lifted MOV R0,R9 */
    b9_t16 = cpu->r[0];
    cpu->r[9] = b9_t16;
    /* Lifted ADD #4,R9 */
    b9_t17 = cpu->r[9];
    b9_t18 = b9_t17 + 0x00000004u;
    cpu->r[9] = b9_t18;
    /* Lifted MOV.L @(368,PC),R13  ! 0x8C010E50 */
    b9_t19 = sh4_read32(cpu, 0x8C010E50u);
    cpu->r[13] = b9_t19;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010CE4u;
    b9_t20 = cpu->r[13];
    /* Lifted ADD */
    b9_t21 = cpu->r[9];
    b9_t22 = cpu->r[11];
    b9_t23 = b9_t21 + b9_t22;
    cpu->r[9] = b9_t23;
    sh4_call(cpu, b9_t20);
    sh4_check_return(cpu, 0x8C010CE4u);
    goto L_8C010CE4;
L_8C010CE4: fntest_mark(0x8C010CE4u);
    /* Lifted MOV.L @(364,PC),R12  ! 0x8C010E54 */
    b10_t0 = sh4_read32(cpu, 0x8C010E54u);
    cpu->r[12] = b10_t0;
    /* Lifted MOV.L @(368,PC),R4  ! 0x8C010E58 */
    b10_t1 = sh4_read32(cpu, 0x8C010E58u);
    cpu->r[4] = b10_t1;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010CECu;
    b10_t2 = cpu->r[12];
    /* Lifted MOV.L R0,@R9 */
    b10_t3 = cpu->r[9];
    b10_t4 = cpu->r[0];
    sh4_write32(cpu, b10_t3, b10_t4);
    sh4_call(cpu, b10_t2);
    sh4_check_return(cpu, 0x8C010CECu);
    goto L_8C010CEC;
L_8C010CEC: fntest_mark(0x8C010CECu);
    /* Lifted MOV R0,R7 */
    b11_t0 = cpu->r[0];
    cpu->r[7] = b11_t0;
    /* Lifted MOV.L @(364,PC),R10  ! 0x8C010E5C */
    b11_t1 = sh4_read32(cpu, 0x8C010E5Cu);
    cpu->r[10] = b11_t1;
    /* Lifted MOV.L @(364,PC),R9  ! 0x8C010E60 */
    b11_t2 = sh4_read32(cpu, 0x8C010E60u);
    cpu->r[9] = b11_t2;
    /* Lifted MOV R10,R6 */
    b11_t3 = cpu->r[10];
    cpu->r[6] = b11_t3;
    /* Lifted MOV.L @(60,R8),R5 */
    b11_t4 = cpu->r[8];
    b11_t5 = b11_t4 + 0x0000003Cu;
    b11_t6 = sh4_read32(cpu, b11_t5);
    cpu->r[5] = b11_t6;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010CFAu;
    b11_t7 = cpu->r[9];
    /* Lifted MOV R11,R4 */
    b11_t8 = cpu->r[11];
    cpu->r[4] = b11_t8;
    sh4_call(cpu, b11_t7);
    sh4_check_return(cpu, 0x8C010CFAu);
    goto L_8C010CFA;
L_8C010CFA: fntest_mark(0x8C010CFAu);
    sh4_check_fpu_enabled(cpu, 0x8C010CFAu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00001Cu);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00001Du);
    /* Lifted MOV R0,R1 */
    b12_t0 = cpu->r[0];
    cpu->r[1] = b12_t0;
    /* Lifted ADD #1,R1 */
    b12_t1 = cpu->r[1];
    b12_t2 = b12_t1 + 0x00000001u;
    cpu->r[1] = b12_t2;
    /* Lifted MOV.L R1,@(60,R8) */
    b12_t3 = cpu->r[8];
    b12_t4 = b12_t3 + 0x0000003Cu;
    b12_t5 = cpu->r[1];
    sh4_write32(cpu, b12_t4, b12_t5);
    /* Lifted SHLL2 R0 */
    b12_t6 = cpu->r[0];
    b12_t7 = (uint32_t)(b12_t6 << 2u);
    cpu->r[0] = b12_t7;
    /* Lifted MOV.L @(352,PC),R1  ! 0x8C010E64 */
    b12_t8 = sh4_read32(cpu, 0x8C010E64u);
    cpu->r[1] = b12_t8;
    /* Lifted MOV.L R1,@(R0,R11) */
    b12_t9 = cpu->r[11];
    b12_t10 = cpu->r[0];
    b12_t11 = b12_t10 + b12_t9;
    b12_t12 = cpu->r[1];
    sh4_write32(cpu, b12_t11, b12_t12);
    /* Lifted MOV R15,R5 */
    b12_t13 = cpu->r[15];
    cpu->r[5] = b12_t13;
    /* Lifted ADD #64,R5 */
    b12_t14 = cpu->r[5];
    b12_t15 = b12_t14 + 0x00000040u;
    cpu->r[5] = b12_t15;
    /* Lifted MOV R11,R4 */
    b12_t16 = cpu->r[11];
    cpu->r[4] = b12_t16;
    /* Lifted MOVA @(344,PC),R0  ! 0x8C010E68 */
    cpu->r[0] = 0x8C010E68u;
    /* Lifted FMOV.S @R0+,FR5 */
    b12_t17 = cpu->r[0];
    b12_t18 = sh4_read32(cpu, b12_t17);
    cpu->fr[5] = b12_t18;
    b12_t19 = b12_t17 + 0x00000004u;
    cpu->r[0] = b12_t19;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C010D14u;
    b12_t20 = cpu->r[14];
    /* Lifted FMOV.S @R0,FR4 */
    b12_t21 = cpu->r[0];
    b12_t22 = sh4_read32(cpu, b12_t21);
    cpu->fr[4] = b12_t22;
    sh4_call(cpu, b12_t20);
    sh4_check_return(cpu, 0x8C010D14u);
    goto L_8C010D14;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00001Eu);
    /* Lifted MOV R0,R1 */
    b12_t23 = cpu->r[0];
    cpu->r[1] = b12_t23;
    /* Lifted ADD #1,R1 */
    b12_t24 = cpu->r[1];
    b12_t25 = b12_t24 + 0x00000001u;
    cpu->r[1] = b12_t25;
    /* Lifted MOV.L R1,@(60,R8) */
    b12_t26 = cpu->r[8];
    b12_t27 = b12_t26 + 0x0000003Cu;
    b12_t28 = cpu->r[1];
    sh4_write32(cpu, b12_t27, b12_t28);
    /* Lifted SHLL2 R0 */
    b12_t29 = cpu->r[0];
    b12_t30 = (uint32_t)(b12_t29 << 2u);
    cpu->r[0] = b12_t30;
    /* Lifted MOV.L @(352,PC),R1  ! 0x8C010E64 */
    b12_t31 = sh4_read32(cpu, 0x8C010E64u);
    cpu->r[1] = b12_t31;
    /* Lifted MOV.L R1,@(R0,R11) */
    b12_t32 = cpu->r[11];
    b12_t33 = cpu->r[0];
    b12_t34 = b12_t33 + b12_t32;
    b12_t35 = cpu->r[1];
    sh4_write32(cpu, b12_t34, b12_t35);
    /* Lifted MOV R15,R5 */
    b12_t36 = cpu->r[15];
    cpu->r[5] = b12_t36;
    /* Lifted ADD #64,R5 */
    b12_t37 = cpu->r[5];
    b12_t38 = b12_t37 + 0x00000040u;
    cpu->r[5] = b12_t38;
    /* Lifted MOV R11,R4 */
    b12_t39 = cpu->r[11];
    cpu->r[4] = b12_t39;
    /* Lifted MOVA @(344,PC),R0  ! 0x8C010E68 */
    cpu->r[0] = 0x8C010E68u;
    /* Lifted FMOV.S @R0+,FR5 */
    b12_t40 = cpu->r[0];
    sh4_check_align8(cpu, b12_t40);
    b12_t41 = sh4_read32(cpu, b12_t40);
    b12_t42 = b12_t40 + 0x00000004u;
    b12_t43 = sh4_read32(cpu, b12_t42);
    cpu->xf[4] = b12_t41;
    cpu->xf[5] = b12_t43;
    b12_t44 = b12_t40 + 0x00000008u;
    cpu->r[0] = b12_t44;
    /* Lifted JSR @R14 */
    cpu->pr = 0x8C010D14u;
    b12_t45 = cpu->r[14];
    /* Lifted FMOV.S @R0,FR4 */
    b12_t46 = cpu->r[0];
    sh4_check_align8(cpu, b12_t46);
    b12_t47 = sh4_read32(cpu, b12_t46);
    b12_t48 = b12_t46 + 0x00000004u;
    b12_t49 = sh4_read32(cpu, b12_t48);
    cpu->fr[4] = b12_t47;
    cpu->fr[5] = b12_t49;
    sh4_call(cpu, b12_t45);
    sh4_check_return(cpu, 0x8C010D14u);
    goto L_8C010D14;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010CFAu, 0x00006103u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010D14: fntest_mark(0x8C010D14u);
    /* Lifted MOV R0,R2 */
    b13_t0 = cpu->r[0];
    cpu->r[2] = b13_t0;
    /* Lifted MOV.L @(60,R8),R1 */
    b13_t1 = cpu->r[8];
    b13_t2 = b13_t1 + 0x0000003Cu;
    b13_t3 = sh4_read32(cpu, b13_t2);
    cpu->r[1] = b13_t3;
    /* Lifted MOV R1,R0 */
    b13_t4 = cpu->r[1];
    cpu->r[0] = b13_t4;
    /* Lifted SHLL2 R0 */
    b13_t5 = cpu->r[0];
    b13_t6 = (uint32_t)(b13_t5 << 2u);
    cpu->r[0] = b13_t6;
    /* Lifted MOV.L R2,@(R0,R11) */
    b13_t7 = cpu->r[11];
    b13_t8 = cpu->r[0];
    b13_t9 = b13_t8 + b13_t7;
    b13_t10 = cpu->r[2];
    sh4_write32(cpu, b13_t9, b13_t10);
    /* Lifted ADD #2,R1 */
    b13_t11 = cpu->r[1];
    b13_t12 = b13_t11 + 0x00000002u;
    cpu->r[1] = b13_t12;
    /* Lifted MOV.L R1,@(60,R8) */
    b13_t13 = cpu->r[8];
    b13_t14 = b13_t13 + 0x0000003Cu;
    b13_t15 = cpu->r[1];
    sh4_write32(cpu, b13_t14, b13_t15);
    /* Lifted MOV R0,R14 */
    b13_t16 = cpu->r[0];
    cpu->r[14] = b13_t16;
    /* Lifted ADD #4,R14 */
    b13_t17 = cpu->r[14];
    b13_t18 = b13_t17 + 0x00000004u;
    cpu->r[14] = b13_t18;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C010D2Au;
    b13_t19 = cpu->r[13];
    /* Lifted ADD */
    b13_t20 = cpu->r[14];
    b13_t21 = cpu->r[11];
    b13_t22 = b13_t20 + b13_t21;
    cpu->r[14] = b13_t22;
    sh4_call(cpu, b13_t19);
    sh4_check_return(cpu, 0x8C010D2Au);
    goto L_8C010D2A;
L_8C010D2A: fntest_mark(0x8C010D2Au);
    /* Lifted MOV.L @(324,PC),R4  ! 0x8C010E70 */
    b14_t0 = sh4_read32(cpu, 0x8C010E70u);
    cpu->r[4] = b14_t0;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010D30u;
    b14_t1 = cpu->r[12];
    /* Lifted MOV.L R0,@R14 */
    b14_t2 = cpu->r[14];
    b14_t3 = cpu->r[0];
    sh4_write32(cpu, b14_t2, b14_t3);
    sh4_call(cpu, b14_t1);
    sh4_check_return(cpu, 0x8C010D30u);
    goto L_8C010D30;
L_8C010D30: fntest_mark(0x8C010D30u);
    /* Lifted MOV R0,R7 */
    b15_t0 = cpu->r[0];
    cpu->r[7] = b15_t0;
    /* Lifted MOV R10,R6 */
    b15_t1 = cpu->r[10];
    cpu->r[6] = b15_t1;
    /* Lifted MOV.L @(60,R8),R5 */
    b15_t2 = cpu->r[8];
    b15_t3 = b15_t2 + 0x0000003Cu;
    b15_t4 = sh4_read32(cpu, b15_t3);
    cpu->r[5] = b15_t4;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010D3Au;
    b15_t5 = cpu->r[9];
    /* Lifted MOV R11,R4 */
    b15_t6 = cpu->r[11];
    cpu->r[4] = b15_t6;
    sh4_call(cpu, b15_t5);
    sh4_check_return(cpu, 0x8C010D3Au);
    goto L_8C010D3A;
L_8C010D3A: fntest_mark(0x8C010D3Au);
    sh4_check_fpu_enabled(cpu, 0x8C010D3Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000020u);
    /* Lifted MOV R0,R1 */
    b16_t0 = cpu->r[0];
    cpu->r[1] = b16_t0;
    /* Lifted ADD #1,R1 */
    b16_t1 = cpu->r[1];
    b16_t2 = b16_t1 + 0x00000001u;
    cpu->r[1] = b16_t2;
    /* Lifted MOV.L R1,@(60,R8) */
    b16_t3 = cpu->r[8];
    b16_t4 = b16_t3 + 0x0000003Cu;
    b16_t5 = cpu->r[1];
    sh4_write32(cpu, b16_t4, b16_t5);
    /* Lifted SHLL2 R0 */
    b16_t6 = cpu->r[0];
    b16_t7 = (uint32_t)(b16_t6 << 2u);
    cpu->r[0] = b16_t7;
    /* Lifted MOV.L @(304,PC),R1  ! 0x8C010E74 */
    b16_t8 = sh4_read32(cpu, 0x8C010E74u);
    cpu->r[1] = b16_t8;
    /* Lifted MOV.L R1,@(R0,R11) */
    b16_t9 = cpu->r[11];
    b16_t10 = cpu->r[0];
    b16_t11 = b16_t10 + b16_t9;
    b16_t12 = cpu->r[1];
    sh4_write32(cpu, b16_t11, b16_t12);
    /* Lifted MOV R15,R5 */
    b16_t13 = cpu->r[15];
    cpu->r[5] = b16_t13;
    /* Lifted ADD #8,R5 */
    b16_t14 = cpu->r[5];
    b16_t15 = b16_t14 + 0x00000008u;
    cpu->r[5] = b16_t15;
    /* Lifted MOV R15,R6 */
    b16_t16 = cpu->r[15];
    cpu->r[6] = b16_t16;
    /* Lifted ADD #12,R6 */
    b16_t17 = cpu->r[6];
    b16_t18 = b16_t17 + 0x0000000Cu;
    cpu->r[6] = b16_t18;
    /* Lifted MOV R8,R7 */
    b16_t19 = cpu->r[8];
    cpu->r[7] = b16_t19;
    /* Lifted MOV R15,R3 */
    b16_t20 = cpu->r[15];
    cpu->r[3] = b16_t20;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted FLDI1 FR0 */
    cpu->fr[0] = 0x3F800000u;
    /* Lifted MOVA @(288,PC),R0  ! 0x8C010E78 */
    cpu->r[0] = 0x8C010E78u;
    /* Lifted FMOV.S @R0+,FR7 */
    b16_t21 = cpu->r[0];
    b16_t22 = sh4_read32(cpu, b16_t21);
    cpu->fr[7] = b16_t22;
    b16_t23 = b16_t21 + 0x00000004u;
    cpu->r[0] = b16_t23;
    /* Lifted FMOV.S @R0+,FR6 */
    b16_t24 = cpu->r[0];
    b16_t25 = sh4_read32(cpu, b16_t24);
    cpu->fr[6] = b16_t25;
    b16_t26 = b16_t24 + 0x00000004u;
    cpu->r[0] = b16_t26;
    /* Lifted FMOV.S @R0+,FR5 */
    b16_t27 = cpu->r[0];
    b16_t28 = sh4_read32(cpu, b16_t27);
    cpu->fr[5] = b16_t28;
    b16_t29 = b16_t27 + 0x00000004u;
    cpu->r[0] = b16_t29;
    /* Lifted FMOV.S @R0,FR4 */
    b16_t30 = cpu->r[0];
    b16_t31 = sh4_read32(cpu, b16_t30);
    cpu->fr[4] = b16_t31;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted LDS R2,FPUL */
    b16_t32 = cpu->r[2];
    cpu->fpul = b16_t32;
    /* Lifted FLOAT FPUL,FR1 */
    b16_t33 = cpu->fpul;
    b16_t34 = sh4_float_s(cpu, b16_t33);
    cpu->fr[1] = b16_t34;
    /* Lifted FMOV FR1,FR2 */
    b16_t35 = cpu->fr[1];
    cpu->fr[2] = b16_t35;
    /* Lifted FADD FR1,FR2 */
    b16_t36 = cpu->fr[2];
    b16_t37 = cpu->fr[1];
    b16_t38 = sh4_fadd_s(cpu, b16_t36, b16_t37);
    cpu->fr[2] = b16_t38;
    /* Lifted FADD FR0,FR2 */
    b16_t39 = cpu->fr[2];
    b16_t40 = cpu->fr[0];
    b16_t41 = sh4_fadd_s(cpu, b16_t39, b16_t40);
    cpu->fr[2] = b16_t41;
    /* Lifted FMOV.S FR2,@R3 */
    b16_t42 = cpu->r[3];
    b16_t43 = cpu->fr[2];
    sh4_write32(cpu, b16_t42, b16_t43);
    /* Lifted FMOV FR1,FR2 */
    b16_t44 = cpu->fr[1];
    cpu->fr[2] = b16_t44;
    /* Lifted FADD FR7,FR2 */
    b16_t45 = cpu->fr[2];
    b16_t46 = cpu->fr[7];
    b16_t47 = sh4_fadd_s(cpu, b16_t45, b16_t46);
    cpu->fr[2] = b16_t47;
    /* Lifted FMOV.S FR2,@R7 */
    b16_t48 = cpu->r[7];
    b16_t49 = cpu->fr[2];
    sh4_write32(cpu, b16_t48, b16_t49);
    /* Lifted FMOV FR1,FR3 */
    b16_t50 = cpu->fr[1];
    cpu->fr[3] = b16_t50;
    /* Lifted FMUL FR6,FR3 */
    b16_t51 = cpu->fr[3];
    b16_t52 = cpu->fr[6];
    b16_t53 = sh4_fmul_s(cpu, b16_t51, b16_t52);
    cpu->fr[3] = b16_t53;
    /* Lifted FMOV FR5,FR2 */
    b16_t54 = cpu->fr[5];
    cpu->fr[2] = b16_t54;
    /* Lifted FSUB FR3,FR2 */
    b16_t55 = cpu->fr[2];
    b16_t56 = cpu->fr[3];
    b16_t57 = sh4_fsub_s(cpu, b16_t55, b16_t56);
    cpu->fr[2] = b16_t57;
    /* Lifted FMOV.S FR2,@R5 */
    b16_t58 = cpu->r[5];
    b16_t59 = cpu->fr[2];
    sh4_write32(cpu, b16_t58, b16_t59);
    /* Lifted FMUL FR4,FR1 */
    b16_t60 = cpu->fr[1];
    b16_t61 = cpu->fr[4];
    b16_t62 = sh4_fmul_s(cpu, b16_t60, b16_t61);
    cpu->fr[1] = b16_t62;
    /* Lifted FMOV.S FR1,@R6 */
    b16_t63 = cpu->r[6];
    b16_t64 = cpu->fr[1];
    sh4_write32(cpu, b16_t63, b16_t64);
    /* Lifted ADD #1,R2 */
    b16_t65 = cpu->r[2];
    b16_t66 = b16_t65 + 0x00000001u;
    cpu->r[2] = b16_t66;
    /* Lifted ADD #16,R3 */
    b16_t67 = cpu->r[3];
    b16_t68 = b16_t67 + 0x00000010u;
    cpu->r[3] = b16_t68;
    /* Lifted ADD #16,R7 */
    b16_t69 = cpu->r[7];
    b16_t70 = b16_t69 + 0x00000010u;
    cpu->r[7] = b16_t70;
    /* Lifted ADD #16,R5 */
    b16_t71 = cpu->r[5];
    b16_t72 = b16_t71 + 0x00000010u;
    cpu->r[5] = b16_t72;
    /* Lifted DT R1 */
    b16_t73 = cpu->r[1];
    b16_t74 = b16_t73 - 0x00000001u;
    cpu->r[1] = b16_t74;
    b16_t75 = (b16_t74 == 0x00000000u);
    cpu->sr_t = b16_t75;
    /* Lifted BF/S 0x8C010D62 */
    b16_t76 = cpu->sr_t;
    b16_t77 = !(b16_t76);
    /* Lifted ADD #16,R6 */
    b16_t78 = cpu->r[6];
    b16_t79 = b16_t78 + 0x00000010u;
    cpu->r[6] = b16_t79;
    if (b16_t77) goto L_8C010D62;
    goto L_8C010D90;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000021u);
    /* Lifted MOV R0,R1 */
    b16_t80 = cpu->r[0];
    cpu->r[1] = b16_t80;
    /* Lifted ADD #1,R1 */
    b16_t81 = cpu->r[1];
    b16_t82 = b16_t81 + 0x00000001u;
    cpu->r[1] = b16_t82;
    /* Lifted MOV.L R1,@(60,R8) */
    b16_t83 = cpu->r[8];
    b16_t84 = b16_t83 + 0x0000003Cu;
    b16_t85 = cpu->r[1];
    sh4_write32(cpu, b16_t84, b16_t85);
    /* Lifted SHLL2 R0 */
    b16_t86 = cpu->r[0];
    b16_t87 = (uint32_t)(b16_t86 << 2u);
    cpu->r[0] = b16_t87;
    /* Lifted MOV.L @(304,PC),R1  ! 0x8C010E74 */
    b16_t88 = sh4_read32(cpu, 0x8C010E74u);
    cpu->r[1] = b16_t88;
    /* Lifted MOV.L R1,@(R0,R11) */
    b16_t89 = cpu->r[11];
    b16_t90 = cpu->r[0];
    b16_t91 = b16_t90 + b16_t89;
    b16_t92 = cpu->r[1];
    sh4_write32(cpu, b16_t91, b16_t92);
    /* Lifted MOV R15,R5 */
    b16_t93 = cpu->r[15];
    cpu->r[5] = b16_t93;
    /* Lifted ADD #8,R5 */
    b16_t94 = cpu->r[5];
    b16_t95 = b16_t94 + 0x00000008u;
    cpu->r[5] = b16_t95;
    /* Lifted MOV R15,R6 */
    b16_t96 = cpu->r[15];
    cpu->r[6] = b16_t96;
    /* Lifted ADD #12,R6 */
    b16_t97 = cpu->r[6];
    b16_t98 = b16_t97 + 0x0000000Cu;
    cpu->r[6] = b16_t98;
    /* Lifted MOV R8,R7 */
    b16_t99 = cpu->r[8];
    cpu->r[7] = b16_t99;
    /* Lifted MOV R15,R3 */
    b16_t100 = cpu->r[15];
    cpu->r[3] = b16_t100;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted FLDI1 FR0 */
    cpu->fr[0] = 0x3F800000u;
    /* Lifted MOVA @(288,PC),R0  ! 0x8C010E78 */
    cpu->r[0] = 0x8C010E78u;
    /* Lifted FMOV.S @R0+,FR7 */
    b16_t101 = cpu->r[0];
    sh4_check_align8(cpu, b16_t101);
    b16_t102 = sh4_read32(cpu, b16_t101);
    b16_t103 = b16_t101 + 0x00000004u;
    b16_t104 = sh4_read32(cpu, b16_t103);
    cpu->xf[6] = b16_t102;
    cpu->xf[7] = b16_t104;
    b16_t105 = b16_t101 + 0x00000008u;
    cpu->r[0] = b16_t105;
    /* Lifted FMOV.S @R0+,FR6 */
    b16_t106 = cpu->r[0];
    sh4_check_align8(cpu, b16_t106);
    b16_t107 = sh4_read32(cpu, b16_t106);
    b16_t108 = b16_t106 + 0x00000004u;
    b16_t109 = sh4_read32(cpu, b16_t108);
    cpu->fr[6] = b16_t107;
    cpu->fr[7] = b16_t109;
    b16_t110 = b16_t106 + 0x00000008u;
    cpu->r[0] = b16_t110;
    /* Lifted FMOV.S @R0+,FR5 */
    b16_t111 = cpu->r[0];
    sh4_check_align8(cpu, b16_t111);
    b16_t112 = sh4_read32(cpu, b16_t111);
    b16_t113 = b16_t111 + 0x00000004u;
    b16_t114 = sh4_read32(cpu, b16_t113);
    cpu->xf[4] = b16_t112;
    cpu->xf[5] = b16_t114;
    b16_t115 = b16_t111 + 0x00000008u;
    cpu->r[0] = b16_t115;
    /* Lifted FMOV.S @R0,FR4 */
    b16_t116 = cpu->r[0];
    sh4_check_align8(cpu, b16_t116);
    b16_t117 = sh4_read32(cpu, b16_t116);
    b16_t118 = b16_t116 + 0x00000004u;
    b16_t119 = sh4_read32(cpu, b16_t118);
    cpu->fr[4] = b16_t117;
    cpu->fr[5] = b16_t119;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted LDS R2,FPUL */
    b16_t120 = cpu->r[2];
    cpu->fpul = b16_t120;
    /* Lifted FLOAT FPUL,FR1 */
    b16_t121 = cpu->fpul;
    b16_t122 = sh4_float_s(cpu, b16_t121);
    cpu->fr[1] = b16_t122;
    /* Lifted FMOV FR1,FR2 */
    b16_t123 = cpu->xf[0];
    b16_t124 = cpu->xf[1];
    cpu->fr[2] = b16_t123;
    cpu->fr[3] = b16_t124;
    /* Lifted FADD FR1,FR2 */
    b16_t125 = cpu->fr[2];
    b16_t126 = cpu->fr[1];
    b16_t127 = sh4_fadd_s(cpu, b16_t125, b16_t126);
    cpu->fr[2] = b16_t127;
    /* Lifted FADD FR0,FR2 */
    b16_t128 = cpu->fr[2];
    b16_t129 = cpu->fr[0];
    b16_t130 = sh4_fadd_s(cpu, b16_t128, b16_t129);
    cpu->fr[2] = b16_t130;
    /* Lifted FMOV.S FR2,@R3 */
    b16_t131 = cpu->r[3];
    sh4_check_align8(cpu, b16_t131);
    b16_t132 = cpu->fr[2];
    sh4_write32(cpu, b16_t131, b16_t132);
    b16_t133 = cpu->fr[3];
    b16_t134 = b16_t131 + 0x00000004u;
    sh4_write32(cpu, b16_t134, b16_t133);
    /* Lifted FMOV FR1,FR2 */
    b16_t135 = cpu->xf[0];
    b16_t136 = cpu->xf[1];
    cpu->fr[2] = b16_t135;
    cpu->fr[3] = b16_t136;
    /* Lifted FADD FR7,FR2 */
    b16_t137 = cpu->fr[2];
    b16_t138 = cpu->fr[7];
    b16_t139 = sh4_fadd_s(cpu, b16_t137, b16_t138);
    cpu->fr[2] = b16_t139;
    /* Lifted FMOV.S FR2,@R7 */
    b16_t140 = cpu->r[7];
    sh4_check_align8(cpu, b16_t140);
    b16_t141 = cpu->fr[2];
    sh4_write32(cpu, b16_t140, b16_t141);
    b16_t142 = cpu->fr[3];
    b16_t143 = b16_t140 + 0x00000004u;
    sh4_write32(cpu, b16_t143, b16_t142);
    /* Lifted FMOV FR1,FR3 */
    b16_t144 = cpu->xf[0];
    b16_t145 = cpu->xf[1];
    cpu->xf[2] = b16_t144;
    cpu->xf[3] = b16_t145;
    /* Lifted FMUL FR6,FR3 */
    b16_t146 = cpu->fr[3];
    b16_t147 = cpu->fr[6];
    b16_t148 = sh4_fmul_s(cpu, b16_t146, b16_t147);
    cpu->fr[3] = b16_t148;
    /* Lifted FMOV FR5,FR2 */
    b16_t149 = cpu->xf[4];
    b16_t150 = cpu->xf[5];
    cpu->fr[2] = b16_t149;
    cpu->fr[3] = b16_t150;
    /* Lifted FSUB FR3,FR2 */
    b16_t151 = cpu->fr[2];
    b16_t152 = cpu->fr[3];
    b16_t153 = sh4_fsub_s(cpu, b16_t151, b16_t152);
    cpu->fr[2] = b16_t153;
    /* Lifted FMOV.S FR2,@R5 */
    b16_t154 = cpu->r[5];
    sh4_check_align8(cpu, b16_t154);
    b16_t155 = cpu->fr[2];
    sh4_write32(cpu, b16_t154, b16_t155);
    b16_t156 = cpu->fr[3];
    b16_t157 = b16_t154 + 0x00000004u;
    sh4_write32(cpu, b16_t157, b16_t156);
    /* Lifted FMUL FR4,FR1 */
    b16_t158 = cpu->fr[1];
    b16_t159 = cpu->fr[4];
    b16_t160 = sh4_fmul_s(cpu, b16_t158, b16_t159);
    cpu->fr[1] = b16_t160;
    /* Lifted FMOV.S FR1,@R6 */
    b16_t161 = cpu->r[6];
    sh4_check_align8(cpu, b16_t161);
    b16_t162 = cpu->xf[0];
    sh4_write32(cpu, b16_t161, b16_t162);
    b16_t163 = cpu->xf[1];
    b16_t164 = b16_t161 + 0x00000004u;
    sh4_write32(cpu, b16_t164, b16_t163);
    /* Lifted ADD #1,R2 */
    b16_t165 = cpu->r[2];
    b16_t166 = b16_t165 + 0x00000001u;
    cpu->r[2] = b16_t166;
    /* Lifted ADD #16,R3 */
    b16_t167 = cpu->r[3];
    b16_t168 = b16_t167 + 0x00000010u;
    cpu->r[3] = b16_t168;
    /* Lifted ADD #16,R7 */
    b16_t169 = cpu->r[7];
    b16_t170 = b16_t169 + 0x00000010u;
    cpu->r[7] = b16_t170;
    /* Lifted ADD #16,R5 */
    b16_t171 = cpu->r[5];
    b16_t172 = b16_t171 + 0x00000010u;
    cpu->r[5] = b16_t172;
    /* Lifted DT R1 */
    b16_t173 = cpu->r[1];
    b16_t174 = b16_t173 - 0x00000001u;
    cpu->r[1] = b16_t174;
    b16_t175 = (b16_t174 == 0x00000000u);
    cpu->sr_t = b16_t175;
    /* Lifted BF/S 0x8C010D62 */
    b16_t176 = cpu->sr_t;
    b16_t177 = !(b16_t176);
    /* Lifted ADD #16,R6 */
    b16_t178 = cpu->r[6];
    b16_t179 = b16_t178 + 0x00000010u;
    cpu->r[6] = b16_t179;
    if (b16_t177) goto L_8C010D62;
    goto L_8C010D90;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000022u);
    /* Lifted MOV R0,R1 */
    b16_t180 = cpu->r[0];
    cpu->r[1] = b16_t180;
    /* Lifted ADD #1,R1 */
    b16_t181 = cpu->r[1];
    b16_t182 = b16_t181 + 0x00000001u;
    cpu->r[1] = b16_t182;
    /* Lifted MOV.L R1,@(60,R8) */
    b16_t183 = cpu->r[8];
    b16_t184 = b16_t183 + 0x0000003Cu;
    b16_t185 = cpu->r[1];
    sh4_write32(cpu, b16_t184, b16_t185);
    /* Lifted SHLL2 R0 */
    b16_t186 = cpu->r[0];
    b16_t187 = (uint32_t)(b16_t186 << 2u);
    cpu->r[0] = b16_t187;
    /* Lifted MOV.L @(304,PC),R1  ! 0x8C010E74 */
    b16_t188 = sh4_read32(cpu, 0x8C010E74u);
    cpu->r[1] = b16_t188;
    /* Lifted MOV.L R1,@(R0,R11) */
    b16_t189 = cpu->r[11];
    b16_t190 = cpu->r[0];
    b16_t191 = b16_t190 + b16_t189;
    b16_t192 = cpu->r[1];
    sh4_write32(cpu, b16_t191, b16_t192);
    /* Lifted MOV R15,R5 */
    b16_t193 = cpu->r[15];
    cpu->r[5] = b16_t193;
    /* Lifted ADD #8,R5 */
    b16_t194 = cpu->r[5];
    b16_t195 = b16_t194 + 0x00000008u;
    cpu->r[5] = b16_t195;
    /* Lifted MOV R15,R6 */
    b16_t196 = cpu->r[15];
    cpu->r[6] = b16_t196;
    /* Lifted ADD #12,R6 */
    b16_t197 = cpu->r[6];
    b16_t198 = b16_t197 + 0x0000000Cu;
    cpu->r[6] = b16_t198;
    /* Lifted MOV R8,R7 */
    b16_t199 = cpu->r[8];
    cpu->r[7] = b16_t199;
    /* Lifted MOV R15,R3 */
    b16_t200 = cpu->r[15];
    cpu->r[3] = b16_t200;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted FLDI1 FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C010D54u, 0x0000F09Du, "FLDI1 FR0: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000023u);
    sh4_fpu_mode_stop(cpu, 0x8C010D3Au, 0x00006103u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010D62: fntest_mark(0x8C010D62u);
    sh4_check_fpu_enabled(cpu, 0x8C010D62u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000024u);
    /* Lifted LDS R2,FPUL */
    b17_t0 = cpu->r[2];
    cpu->fpul = b17_t0;
    /* Lifted FLOAT FPUL,FR1 */
    b17_t1 = cpu->fpul;
    b17_t2 = sh4_float_s(cpu, b17_t1);
    cpu->fr[1] = b17_t2;
    /* Lifted FMOV FR1,FR2 */
    b17_t3 = cpu->fr[1];
    cpu->fr[2] = b17_t3;
    /* Lifted FADD FR1,FR2 */
    b17_t4 = cpu->fr[2];
    b17_t5 = cpu->fr[1];
    b17_t6 = sh4_fadd_s(cpu, b17_t4, b17_t5);
    cpu->fr[2] = b17_t6;
    /* Lifted FADD FR0,FR2 */
    b17_t7 = cpu->fr[2];
    b17_t8 = cpu->fr[0];
    b17_t9 = sh4_fadd_s(cpu, b17_t7, b17_t8);
    cpu->fr[2] = b17_t9;
    /* Lifted FMOV.S FR2,@R3 */
    b17_t10 = cpu->r[3];
    b17_t11 = cpu->fr[2];
    sh4_write32(cpu, b17_t10, b17_t11);
    /* Lifted FMOV FR1,FR2 */
    b17_t12 = cpu->fr[1];
    cpu->fr[2] = b17_t12;
    /* Lifted FADD FR7,FR2 */
    b17_t13 = cpu->fr[2];
    b17_t14 = cpu->fr[7];
    b17_t15 = sh4_fadd_s(cpu, b17_t13, b17_t14);
    cpu->fr[2] = b17_t15;
    /* Lifted FMOV.S FR2,@R7 */
    b17_t16 = cpu->r[7];
    b17_t17 = cpu->fr[2];
    sh4_write32(cpu, b17_t16, b17_t17);
    /* Lifted FMOV FR1,FR3 */
    b17_t18 = cpu->fr[1];
    cpu->fr[3] = b17_t18;
    /* Lifted FMUL FR6,FR3 */
    b17_t19 = cpu->fr[3];
    b17_t20 = cpu->fr[6];
    b17_t21 = sh4_fmul_s(cpu, b17_t19, b17_t20);
    cpu->fr[3] = b17_t21;
    /* Lifted FMOV FR5,FR2 */
    b17_t22 = cpu->fr[5];
    cpu->fr[2] = b17_t22;
    /* Lifted FSUB FR3,FR2 */
    b17_t23 = cpu->fr[2];
    b17_t24 = cpu->fr[3];
    b17_t25 = sh4_fsub_s(cpu, b17_t23, b17_t24);
    cpu->fr[2] = b17_t25;
    /* Lifted FMOV.S FR2,@R5 */
    b17_t26 = cpu->r[5];
    b17_t27 = cpu->fr[2];
    sh4_write32(cpu, b17_t26, b17_t27);
    /* Lifted FMUL FR4,FR1 */
    b17_t28 = cpu->fr[1];
    b17_t29 = cpu->fr[4];
    b17_t30 = sh4_fmul_s(cpu, b17_t28, b17_t29);
    cpu->fr[1] = b17_t30;
    /* Lifted FMOV.S FR1,@R6 */
    b17_t31 = cpu->r[6];
    b17_t32 = cpu->fr[1];
    sh4_write32(cpu, b17_t31, b17_t32);
    /* Lifted ADD #1,R2 */
    b17_t33 = cpu->r[2];
    b17_t34 = b17_t33 + 0x00000001u;
    cpu->r[2] = b17_t34;
    /* Lifted ADD #16,R3 */
    b17_t35 = cpu->r[3];
    b17_t36 = b17_t35 + 0x00000010u;
    cpu->r[3] = b17_t36;
    /* Lifted ADD #16,R7 */
    b17_t37 = cpu->r[7];
    b17_t38 = b17_t37 + 0x00000010u;
    cpu->r[7] = b17_t38;
    /* Lifted ADD #16,R5 */
    b17_t39 = cpu->r[5];
    b17_t40 = b17_t39 + 0x00000010u;
    cpu->r[5] = b17_t40;
    /* Lifted DT R1 */
    b17_t41 = cpu->r[1];
    b17_t42 = b17_t41 - 0x00000001u;
    cpu->r[1] = b17_t42;
    b17_t43 = (b17_t42 == 0x00000000u);
    cpu->sr_t = b17_t43;
    /* Lifted BF/S 0x8C010D62 */
    b17_t44 = cpu->sr_t;
    b17_t45 = !(b17_t44);
    /* Lifted ADD #16,R6 */
    b17_t46 = cpu->r[6];
    b17_t47 = b17_t46 + 0x00000010u;
    cpu->r[6] = b17_t47;
    if (b17_t45) goto L_8C010D62;
    goto L_8C010D90;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000025u);
    /* Lifted LDS R2,FPUL */
    b17_t48 = cpu->r[2];
    cpu->fpul = b17_t48;
    /* Lifted FLOAT FPUL,FR1 */
    b17_t49 = cpu->fpul;
    b17_t50 = sh4_float_s(cpu, b17_t49);
    cpu->fr[1] = b17_t50;
    /* Lifted FMOV FR1,FR2 */
    b17_t51 = cpu->xf[0];
    b17_t52 = cpu->xf[1];
    cpu->fr[2] = b17_t51;
    cpu->fr[3] = b17_t52;
    /* Lifted FADD FR1,FR2 */
    b17_t53 = cpu->fr[2];
    b17_t54 = cpu->fr[1];
    b17_t55 = sh4_fadd_s(cpu, b17_t53, b17_t54);
    cpu->fr[2] = b17_t55;
    /* Lifted FADD FR0,FR2 */
    b17_t56 = cpu->fr[2];
    b17_t57 = cpu->fr[0];
    b17_t58 = sh4_fadd_s(cpu, b17_t56, b17_t57);
    cpu->fr[2] = b17_t58;
    /* Lifted FMOV.S FR2,@R3 */
    b17_t59 = cpu->r[3];
    sh4_check_align8(cpu, b17_t59);
    b17_t60 = cpu->fr[2];
    sh4_write32(cpu, b17_t59, b17_t60);
    b17_t61 = cpu->fr[3];
    b17_t62 = b17_t59 + 0x00000004u;
    sh4_write32(cpu, b17_t62, b17_t61);
    /* Lifted FMOV FR1,FR2 */
    b17_t63 = cpu->xf[0];
    b17_t64 = cpu->xf[1];
    cpu->fr[2] = b17_t63;
    cpu->fr[3] = b17_t64;
    /* Lifted FADD FR7,FR2 */
    b17_t65 = cpu->fr[2];
    b17_t66 = cpu->fr[7];
    b17_t67 = sh4_fadd_s(cpu, b17_t65, b17_t66);
    cpu->fr[2] = b17_t67;
    /* Lifted FMOV.S FR2,@R7 */
    b17_t68 = cpu->r[7];
    sh4_check_align8(cpu, b17_t68);
    b17_t69 = cpu->fr[2];
    sh4_write32(cpu, b17_t68, b17_t69);
    b17_t70 = cpu->fr[3];
    b17_t71 = b17_t68 + 0x00000004u;
    sh4_write32(cpu, b17_t71, b17_t70);
    /* Lifted FMOV FR1,FR3 */
    b17_t72 = cpu->xf[0];
    b17_t73 = cpu->xf[1];
    cpu->xf[2] = b17_t72;
    cpu->xf[3] = b17_t73;
    /* Lifted FMUL FR6,FR3 */
    b17_t74 = cpu->fr[3];
    b17_t75 = cpu->fr[6];
    b17_t76 = sh4_fmul_s(cpu, b17_t74, b17_t75);
    cpu->fr[3] = b17_t76;
    /* Lifted FMOV FR5,FR2 */
    b17_t77 = cpu->xf[4];
    b17_t78 = cpu->xf[5];
    cpu->fr[2] = b17_t77;
    cpu->fr[3] = b17_t78;
    /* Lifted FSUB FR3,FR2 */
    b17_t79 = cpu->fr[2];
    b17_t80 = cpu->fr[3];
    b17_t81 = sh4_fsub_s(cpu, b17_t79, b17_t80);
    cpu->fr[2] = b17_t81;
    /* Lifted FMOV.S FR2,@R5 */
    b17_t82 = cpu->r[5];
    sh4_check_align8(cpu, b17_t82);
    b17_t83 = cpu->fr[2];
    sh4_write32(cpu, b17_t82, b17_t83);
    b17_t84 = cpu->fr[3];
    b17_t85 = b17_t82 + 0x00000004u;
    sh4_write32(cpu, b17_t85, b17_t84);
    /* Lifted FMUL FR4,FR1 */
    b17_t86 = cpu->fr[1];
    b17_t87 = cpu->fr[4];
    b17_t88 = sh4_fmul_s(cpu, b17_t86, b17_t87);
    cpu->fr[1] = b17_t88;
    /* Lifted FMOV.S FR1,@R6 */
    b17_t89 = cpu->r[6];
    sh4_check_align8(cpu, b17_t89);
    b17_t90 = cpu->xf[0];
    sh4_write32(cpu, b17_t89, b17_t90);
    b17_t91 = cpu->xf[1];
    b17_t92 = b17_t89 + 0x00000004u;
    sh4_write32(cpu, b17_t92, b17_t91);
    /* Lifted ADD #1,R2 */
    b17_t93 = cpu->r[2];
    b17_t94 = b17_t93 + 0x00000001u;
    cpu->r[2] = b17_t94;
    /* Lifted ADD #16,R3 */
    b17_t95 = cpu->r[3];
    b17_t96 = b17_t95 + 0x00000010u;
    cpu->r[3] = b17_t96;
    /* Lifted ADD #16,R7 */
    b17_t97 = cpu->r[7];
    b17_t98 = b17_t97 + 0x00000010u;
    cpu->r[7] = b17_t98;
    /* Lifted ADD #16,R5 */
    b17_t99 = cpu->r[5];
    b17_t100 = b17_t99 + 0x00000010u;
    cpu->r[5] = b17_t100;
    /* Lifted DT R1 */
    b17_t101 = cpu->r[1];
    b17_t102 = b17_t101 - 0x00000001u;
    cpu->r[1] = b17_t102;
    b17_t103 = (b17_t102 == 0x00000000u);
    cpu->sr_t = b17_t103;
    /* Lifted BF/S 0x8C010D62 */
    b17_t104 = cpu->sr_t;
    b17_t105 = !(b17_t104);
    /* Lifted ADD #16,R6 */
    b17_t106 = cpu->r[6];
    b17_t107 = b17_t106 + 0x00000010u;
    cpu->r[6] = b17_t107;
    if (b17_t105) goto L_8C010D62;
    goto L_8C010D90;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000026u);
    /* Lifted LDS R2,FPUL */
    b17_t108 = cpu->r[2];
    cpu->fpul = b17_t108;
    /* Lifted FLOAT FPUL,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010D64u, 0x0000F12Du, "FLOAT FPUL,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000027u);
    sh4_fpu_mode_stop(cpu, 0x8C010D62u, 0x0000425Au, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010D90: fntest_mark(0x8C010D90u);
    sh4_check_fpu_enabled(cpu, 0x8C010D90u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000028u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000029u);
    /* Lifted MOV #1,R8 */
    cpu->r[8] = 0x00000001u;
    /* Lifted MOVA @(244,PC),R0  ! 0x8C010E88 */
    cpu->r[0] = 0x8C010E88u;
    /* Lifted FMOV.S @R0,FR12 */
    b18_t0 = cpu->r[0];
    b18_t1 = sh4_read32(cpu, b18_t0);
    cpu->fr[12] = b18_t1;
    /* Lifted MOV.L @(244,PC),R10  ! 0x8C010E8C */
    b18_t2 = sh4_read32(cpu, 0x8C010E8Cu);
    cpu->r[10] = b18_t2;
    /* Lifted MOV.L @(244,PC),R9  ! 0x8C010E90 */
    b18_t3 = sh4_read32(cpu, 0x8C010E90u);
    cpu->r[9] = b18_t3;
    /* Lifted MOV R15,R12 */
    b18_t4 = cpu->r[15];
    cpu->r[12] = b18_t4;
    /* Lifted BRA 0x8C010DAA */
    /* Lifted ADD #4,R12 */
    b18_t5 = cpu->r[12];
    b18_t6 = b18_t5 + 0x00000004u;
    cpu->r[12] = b18_t6;
    goto L_8C010DAA;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00002Au);
    /* Lifted MOV #1,R8 */
    cpu->r[8] = 0x00000001u;
    /* Lifted MOVA @(244,PC),R0  ! 0x8C010E88 */
    cpu->r[0] = 0x8C010E88u;
    /* Lifted FMOV.S @R0,FR12 */
    b18_t7 = cpu->r[0];
    sh4_check_align8(cpu, b18_t7);
    b18_t8 = sh4_read32(cpu, b18_t7);
    b18_t9 = b18_t7 + 0x00000004u;
    b18_t10 = sh4_read32(cpu, b18_t9);
    cpu->fr[12] = b18_t8;
    cpu->fr[13] = b18_t10;
    /* Lifted MOV.L @(244,PC),R10  ! 0x8C010E8C */
    b18_t11 = sh4_read32(cpu, 0x8C010E8Cu);
    cpu->r[10] = b18_t11;
    /* Lifted MOV.L @(244,PC),R9  ! 0x8C010E90 */
    b18_t12 = sh4_read32(cpu, 0x8C010E90u);
    cpu->r[9] = b18_t12;
    /* Lifted MOV R15,R12 */
    b18_t13 = cpu->r[15];
    cpu->r[12] = b18_t13;
    /* Lifted BRA 0x8C010DAA */
    /* Lifted ADD #4,R12 */
    b18_t14 = cpu->r[12];
    b18_t15 = b18_t14 + 0x00000004u;
    cpu->r[12] = b18_t15;
    goto L_8C010DAA;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00002Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010D90u, 0x0000E801u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010DAA: fntest_mark(0x8C010DAAu);
    sh4_check_fpu_enabled(cpu, 0x8C010DAAu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00002Cu);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00002Du);
    /* Lifted FMOV FR12,FR4 */
    b19_t0 = cpu->fr[12];
    cpu->fr[4] = b19_t0;
    /* Lifted MOV #4,R5 */
    cpu->r[5] = 0x00000004u;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010DB2u;
    b19_t1 = cpu->r[10];
    /* Lifted MOV R15,R4 */
    b19_t2 = cpu->r[15];
    cpu->r[4] = b19_t2;
    sh4_call(cpu, b19_t1);
    sh4_check_return(cpu, 0x8C010DB2u);
    goto L_8C010DB2;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00002Eu);
    /* Lifted FMOV FR12,FR4 */
    b19_t3 = cpu->fr[12];
    b19_t4 = cpu->fr[13];
    cpu->fr[4] = b19_t3;
    cpu->fr[5] = b19_t4;
    /* Lifted MOV #4,R5 */
    cpu->r[5] = 0x00000004u;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010DB2u;
    b19_t5 = cpu->r[10];
    /* Lifted MOV R15,R4 */
    b19_t6 = cpu->r[15];
    cpu->r[4] = b19_t6;
    sh4_call(cpu, b19_t5);
    sh4_check_return(cpu, 0x8C010DB2u);
    goto L_8C010DB2;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00002Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010DAAu, 0x0000F4CCu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010DB2: fntest_mark(0x8C010DB2u);
    /* Lifted DMULS.L R9,R8 */
    b20_t0 = cpu->r[8];
    b20_t1 = cpu->r[9];
    b20_t2 = (uint32_t)((uint64_t)((int64_t)(int32_t)b20_t0 * (int32_t)b20_t1) >> 32);
    b20_t3 = (uint32_t)((uint64_t)b20_t0 * b20_t1);
    cpu->mach = b20_t2;
    cpu->macl = b20_t3;
    /* Lifted STS MACH,R1 */
    b20_t4 = cpu->mach;
    cpu->r[1] = b20_t4;
    /* Lifted MOV #-4,R2 */
    cpu->r[2] = 0xFFFFFFFCu;
    /* Lifted SHAD R2,R1 */
    b20_t5 = cpu->r[1];
    b20_t6 = cpu->r[2];
    b20_t7 = sh4_shad(cpu, b20_t5, b20_t6);
    cpu->r[1] = b20_t7;
    /* Lifted MOV R8,R2 */
    b20_t8 = cpu->r[8];
    cpu->r[2] = b20_t8;
    /* Lifted SHLL R2 */
    b20_t9 = cpu->r[2];
    b20_t10 = b20_t9 >> 31u;
    b20_t11 = (uint8_t)(b20_t10 & 1u);
    b20_t12 = (uint32_t)(b20_t9 << 1u);
    cpu->r[2] = b20_t12;
    cpu->sr_t = b20_t11;
    /* Lifted SUBC R2,R2 */
    b20_t13 = cpu->r[2];
    b20_t14 = cpu->r[2];
    b20_t15 = cpu->sr_t;
    b20_t16 = (uint32_t)(b20_t15 & 1u);
    b20_t17 = b20_t13 - b20_t14;
    b20_t18 = (b20_t14 > b20_t13);
    b20_t19 = b20_t17 - b20_t16;
    b20_t20 = (b20_t16 > b20_t17);
    cpu->r[2] = b20_t19;
    b20_t21 = (uint8_t)(b20_t18 | b20_t20);
    cpu->sr_t = b20_t21;
    /* Lifted SUB */
    b20_t22 = cpu->r[1];
    b20_t23 = cpu->r[2];
    b20_t24 = b20_t22 - b20_t23;
    cpu->r[1] = b20_t24;
    /* Lifted MOV #40,R2 */
    cpu->r[2] = 0x00000028u;
    /* Lifted MUL.L R2,R1 */
    b20_t25 = cpu->r[1];
    b20_t26 = cpu->r[2];
    b20_t27 = (uint32_t)((uint64_t)b20_t25 * b20_t26);
    cpu->macl = b20_t27;
    /* Lifted STS MACL,R1 */
    b20_t28 = cpu->macl;
    cpu->r[1] = b20_t28;
    /* Lifted CMP/EQ */
    b20_t29 = cpu->r[8];
    b20_t30 = cpu->r[1];
    b20_t31 = (b20_t29 == b20_t30);
    cpu->sr_t = b20_t31;
    /* Lifted BF/S 0x8C010DA0 */
    b20_t32 = cpu->sr_t;
    b20_t33 = !(b20_t32);
    /* Lifted MOV R15,R7 */
    b20_t34 = cpu->r[15];
    cpu->r[7] = b20_t34;
    if (b20_t33) goto L_8C010DA0;
    goto L_8C010DCE;
L_8C010DA0: fntest_mark(0x8C010DA0u);
    /* Lifted ADD #1,R8 */
    b21_t0 = cpu->r[8];
    b21_t1 = b21_t0 + 0x00000001u;
    cpu->r[8] = b21_t1;
    /* Lifted MOV R8,R0 */
    b21_t2 = cpu->r[8];
    cpu->r[0] = b21_t2;
    /* Lifted CMP/EQ #imm */
    b21_t3 = cpu->r[0];
    b21_t4 = (b21_t3 == 0x00000079u);
    cpu->sr_t = b21_t4;
    /* Lifted BT/S 0x8C010DF4 */
    b21_t5 = cpu->sr_t;
    /* Lifted MOV R15,R1 */
    b21_t6 = cpu->r[15];
    cpu->r[1] = b21_t6;
    if (b21_t5) goto L_8C010DF4;
    goto L_8C010DAA;
L_8C010DCE: fntest_mark(0x8C010DCEu);
    /* Lifted MOV.L @(60,R12),R6 */
    b22_t0 = cpu->r[12];
    b22_t1 = b22_t0 + 0x0000003Cu;
    b22_t2 = sh4_read32(cpu, b22_t1);
    cpu->r[6] = b22_t2;
    /* Lifted MOV R6,R1 */
    b22_t3 = cpu->r[6];
    cpu->r[1] = b22_t3;
    /* Lifted SHLL2 R1 */
    b22_t4 = cpu->r[1];
    b22_t5 = (uint32_t)(b22_t4 << 2u);
    cpu->r[1] = b22_t5;
    /* Lifted ADD */
    b22_t6 = cpu->r[1];
    b22_t7 = cpu->r[11];
    b22_t8 = b22_t6 + b22_t7;
    cpu->r[1] = b22_t8;
    /* Lifted ADD #4,R7 */
    b22_t9 = cpu->r[7];
    b22_t10 = b22_t9 + 0x00000004u;
    cpu->r[7] = b22_t10;
    /* Lifted MOV R15,R3 */
    b22_t11 = cpu->r[15];
    cpu->r[3] = b22_t11;
    /* Lifted MOV #4,R2 */
    cpu->r[2] = 0x00000004u;
    /* Lifted MOV.L @R3,R5 */
    b22_t12 = cpu->r[3];
    b22_t13 = sh4_read32(cpu, b22_t12);
    cpu->r[5] = b22_t13;
    /* Lifted MOV.L R5,@R1 */
    b22_t14 = cpu->r[1];
    b22_t15 = cpu->r[5];
    sh4_write32(cpu, b22_t14, b22_t15);
    /* Lifted ADD #2,R6 */
    b22_t16 = cpu->r[6];
    b22_t17 = b22_t16 + 0x00000002u;
    cpu->r[6] = b22_t17;
    /* Lifted MOV.L @R7,R5 */
    b22_t18 = cpu->r[7];
    b22_t19 = sh4_read32(cpu, b22_t18);
    cpu->r[5] = b22_t19;
    /* Lifted MOV.L R5,@(4,R1) */
    b22_t20 = cpu->r[1];
    b22_t21 = b22_t20 + 0x00000004u;
    b22_t22 = cpu->r[5];
    sh4_write32(cpu, b22_t21, b22_t22);
    /* Lifted ADD #8,R1 */
    b22_t23 = cpu->r[1];
    b22_t24 = b22_t23 + 0x00000008u;
    cpu->r[1] = b22_t24;
    /* Lifted ADD #16,R3 */
    b22_t25 = cpu->r[3];
    b22_t26 = b22_t25 + 0x00000010u;
    cpu->r[3] = b22_t26;
    /* Lifted DT R2 */
    b22_t27 = cpu->r[2];
    b22_t28 = b22_t27 - 0x00000001u;
    cpu->r[2] = b22_t28;
    b22_t29 = (b22_t28 == 0x00000000u);
    cpu->sr_t = b22_t29;
    /* Lifted BF/S 0x8C010DDC */
    b22_t30 = cpu->sr_t;
    b22_t31 = !(b22_t30);
    /* Lifted ADD #16,R7 */
    b22_t32 = cpu->r[7];
    b22_t33 = b22_t32 + 0x00000010u;
    cpu->r[7] = b22_t33;
    if (b22_t31) goto L_8C010DDC;
    goto L_8C010DF0;
L_8C010DF4: fntest_mark(0x8C010DF4u);
    sh4_check_fpu_enabled(cpu, 0x8C010DF4u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000030u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000031u);
    /* Lifted ADD #4,R1 */
    b23_t0 = cpu->r[1];
    b23_t1 = b23_t0 + 0x00000004u;
    cpu->r[1] = b23_t1;
    /* Lifted MOV.L @(60,R1),R3 */
    b23_t2 = cpu->r[1];
    b23_t3 = b23_t2 + 0x0000003Cu;
    b23_t4 = sh4_read32(cpu, b23_t3);
    cpu->r[3] = b23_t4;
    /* Lifted MOV R3,R1 */
    b23_t5 = cpu->r[3];
    cpu->r[1] = b23_t5;
    /* Lifted SHLL2 R1 */
    b23_t6 = cpu->r[1];
    b23_t7 = (uint32_t)(b23_t6 << 2u);
    cpu->r[1] = b23_t7;
    /* Lifted MOV.L @(148,PC),R2  ! 0x8C010E94 */
    b23_t8 = sh4_read32(cpu, 0x8C010E94u);
    cpu->r[2] = b23_t8;
    /* Lifted MOV R1,R0 */
    b23_t9 = cpu->r[1];
    cpu->r[0] = b23_t9;
    /* Lifted MOV.L R2,@(R0,R11) */
    b23_t10 = cpu->r[11];
    b23_t11 = cpu->r[0];
    b23_t12 = b23_t11 + b23_t10;
    b23_t13 = cpu->r[2];
    sh4_write32(cpu, b23_t12, b23_t13);
    /* Lifted MOV R3,R0 */
    b23_t14 = cpu->r[3];
    cpu->r[0] = b23_t14;
    /* Lifted ADD #1,R0 */
    b23_t15 = cpu->r[0];
    b23_t16 = b23_t15 + 0x00000001u;
    cpu->r[0] = b23_t16;
    /* Lifted ADD #68,R15 */
    b23_t17 = cpu->r[15];
    b23_t18 = b23_t17 + 0x00000044u;
    cpu->r[15] = b23_t18;
    /* Lifted LDS.L @R15+,PR */
    b23_t19 = cpu->r[15];
    b23_t20 = sh4_read32(cpu, b23_t19);
    cpu->pr = b23_t20;
    b23_t21 = b23_t19 + 0x00000004u;
    cpu->r[15] = b23_t21;
    /* Lifted FMOV.S @R15+,FR13 */
    b23_t22 = cpu->r[15];
    b23_t23 = sh4_read32(cpu, b23_t22);
    cpu->fr[13] = b23_t23;
    b23_t24 = b23_t22 + 0x00000004u;
    cpu->r[15] = b23_t24;
    /* Lifted FMOV.S @R15+,FR12 */
    b23_t25 = cpu->r[15];
    b23_t26 = sh4_read32(cpu, b23_t25);
    cpu->fr[12] = b23_t26;
    b23_t27 = b23_t25 + 0x00000004u;
    cpu->r[15] = b23_t27;
    /* Lifted MOV.L @R15+,R14 */
    b23_t28 = cpu->r[15];
    b23_t29 = sh4_read32(cpu, b23_t28);
    cpu->r[14] = b23_t29;
    b23_t30 = b23_t28 + 0x00000004u;
    cpu->r[15] = b23_t30;
    /* Lifted MOV.L @R15+,R13 */
    b23_t31 = cpu->r[15];
    b23_t32 = sh4_read32(cpu, b23_t31);
    cpu->r[13] = b23_t32;
    b23_t33 = b23_t31 + 0x00000004u;
    cpu->r[15] = b23_t33;
    /* Lifted MOV.L @R15+,R12 */
    b23_t34 = cpu->r[15];
    b23_t35 = sh4_read32(cpu, b23_t34);
    cpu->r[12] = b23_t35;
    b23_t36 = b23_t34 + 0x00000004u;
    cpu->r[15] = b23_t36;
    /* Lifted MOV.L @R15+,R11 */
    b23_t37 = cpu->r[15];
    b23_t38 = sh4_read32(cpu, b23_t37);
    cpu->r[11] = b23_t38;
    b23_t39 = b23_t37 + 0x00000004u;
    cpu->r[15] = b23_t39;
    /* Lifted MOV.L @R15+,R10 */
    b23_t40 = cpu->r[15];
    b23_t41 = sh4_read32(cpu, b23_t40);
    cpu->r[10] = b23_t41;
    b23_t42 = b23_t40 + 0x00000004u;
    cpu->r[15] = b23_t42;
    /* Lifted MOV.L @R15+,R9 */
    b23_t43 = cpu->r[15];
    b23_t44 = sh4_read32(cpu, b23_t43);
    cpu->r[9] = b23_t44;
    b23_t45 = b23_t43 + 0x00000004u;
    cpu->r[15] = b23_t45;
    /* Lifted RTS */
    b23_t46 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b23_t47 = cpu->r[15];
    b23_t48 = sh4_read32(cpu, b23_t47);
    cpu->r[8] = b23_t48;
    b23_t49 = b23_t47 + 0x00000004u;
    cpu->r[15] = b23_t49;
    cpu->pc = b23_t46;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000032u);
    /* Lifted ADD #4,R1 */
    b23_t50 = cpu->r[1];
    b23_t51 = b23_t50 + 0x00000004u;
    cpu->r[1] = b23_t51;
    /* Lifted MOV.L @(60,R1),R3 */
    b23_t52 = cpu->r[1];
    b23_t53 = b23_t52 + 0x0000003Cu;
    b23_t54 = sh4_read32(cpu, b23_t53);
    cpu->r[3] = b23_t54;
    /* Lifted MOV R3,R1 */
    b23_t55 = cpu->r[3];
    cpu->r[1] = b23_t55;
    /* Lifted SHLL2 R1 */
    b23_t56 = cpu->r[1];
    b23_t57 = (uint32_t)(b23_t56 << 2u);
    cpu->r[1] = b23_t57;
    /* Lifted MOV.L @(148,PC),R2  ! 0x8C010E94 */
    b23_t58 = sh4_read32(cpu, 0x8C010E94u);
    cpu->r[2] = b23_t58;
    /* Lifted MOV R1,R0 */
    b23_t59 = cpu->r[1];
    cpu->r[0] = b23_t59;
    /* Lifted MOV.L R2,@(R0,R11) */
    b23_t60 = cpu->r[11];
    b23_t61 = cpu->r[0];
    b23_t62 = b23_t61 + b23_t60;
    b23_t63 = cpu->r[2];
    sh4_write32(cpu, b23_t62, b23_t63);
    /* Lifted MOV R3,R0 */
    b23_t64 = cpu->r[3];
    cpu->r[0] = b23_t64;
    /* Lifted ADD #1,R0 */
    b23_t65 = cpu->r[0];
    b23_t66 = b23_t65 + 0x00000001u;
    cpu->r[0] = b23_t66;
    /* Lifted ADD #68,R15 */
    b23_t67 = cpu->r[15];
    b23_t68 = b23_t67 + 0x00000044u;
    cpu->r[15] = b23_t68;
    /* Lifted LDS.L @R15+,PR */
    b23_t69 = cpu->r[15];
    b23_t70 = sh4_read32(cpu, b23_t69);
    cpu->pr = b23_t70;
    b23_t71 = b23_t69 + 0x00000004u;
    cpu->r[15] = b23_t71;
    /* Lifted FMOV.S @R15+,FR13 */
    b23_t72 = cpu->r[15];
    sh4_check_align8(cpu, b23_t72);
    b23_t73 = sh4_read32(cpu, b23_t72);
    b23_t74 = b23_t72 + 0x00000004u;
    b23_t75 = sh4_read32(cpu, b23_t74);
    cpu->xf[12] = b23_t73;
    cpu->xf[13] = b23_t75;
    b23_t76 = b23_t72 + 0x00000008u;
    cpu->r[15] = b23_t76;
    /* Lifted FMOV.S @R15+,FR12 */
    b23_t77 = cpu->r[15];
    sh4_check_align8(cpu, b23_t77);
    b23_t78 = sh4_read32(cpu, b23_t77);
    b23_t79 = b23_t77 + 0x00000004u;
    b23_t80 = sh4_read32(cpu, b23_t79);
    cpu->fr[12] = b23_t78;
    cpu->fr[13] = b23_t80;
    b23_t81 = b23_t77 + 0x00000008u;
    cpu->r[15] = b23_t81;
    /* Lifted MOV.L @R15+,R14 */
    b23_t82 = cpu->r[15];
    b23_t83 = sh4_read32(cpu, b23_t82);
    cpu->r[14] = b23_t83;
    b23_t84 = b23_t82 + 0x00000004u;
    cpu->r[15] = b23_t84;
    /* Lifted MOV.L @R15+,R13 */
    b23_t85 = cpu->r[15];
    b23_t86 = sh4_read32(cpu, b23_t85);
    cpu->r[13] = b23_t86;
    b23_t87 = b23_t85 + 0x00000004u;
    cpu->r[15] = b23_t87;
    /* Lifted MOV.L @R15+,R12 */
    b23_t88 = cpu->r[15];
    b23_t89 = sh4_read32(cpu, b23_t88);
    cpu->r[12] = b23_t89;
    b23_t90 = b23_t88 + 0x00000004u;
    cpu->r[15] = b23_t90;
    /* Lifted MOV.L @R15+,R11 */
    b23_t91 = cpu->r[15];
    b23_t92 = sh4_read32(cpu, b23_t91);
    cpu->r[11] = b23_t92;
    b23_t93 = b23_t91 + 0x00000004u;
    cpu->r[15] = b23_t93;
    /* Lifted MOV.L @R15+,R10 */
    b23_t94 = cpu->r[15];
    b23_t95 = sh4_read32(cpu, b23_t94);
    cpu->r[10] = b23_t95;
    b23_t96 = b23_t94 + 0x00000004u;
    cpu->r[15] = b23_t96;
    /* Lifted MOV.L @R15+,R9 */
    b23_t97 = cpu->r[15];
    b23_t98 = sh4_read32(cpu, b23_t97);
    cpu->r[9] = b23_t98;
    b23_t99 = b23_t97 + 0x00000004u;
    cpu->r[15] = b23_t99;
    /* Lifted RTS */
    b23_t100 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b23_t101 = cpu->r[15];
    b23_t102 = sh4_read32(cpu, b23_t101);
    cpu->r[8] = b23_t102;
    b23_t103 = b23_t101 + 0x00000004u;
    cpu->r[15] = b23_t103;
    cpu->pc = b23_t100;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000033u);
    sh4_fpu_mode_stop(cpu, 0x8C010DF4u, 0x00007104u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010DDC: fntest_mark(0x8C010DDCu);
    /* Lifted MOV.L @R3,R5 */
    b24_t0 = cpu->r[3];
    b24_t1 = sh4_read32(cpu, b24_t0);
    cpu->r[5] = b24_t1;
    /* Lifted MOV.L R5,@R1 */
    b24_t2 = cpu->r[1];
    b24_t3 = cpu->r[5];
    sh4_write32(cpu, b24_t2, b24_t3);
    /* Lifted ADD #2,R6 */
    b24_t4 = cpu->r[6];
    b24_t5 = b24_t4 + 0x00000002u;
    cpu->r[6] = b24_t5;
    /* Lifted MOV.L @R7,R5 */
    b24_t6 = cpu->r[7];
    b24_t7 = sh4_read32(cpu, b24_t6);
    cpu->r[5] = b24_t7;
    /* Lifted MOV.L R5,@(4,R1) */
    b24_t8 = cpu->r[1];
    b24_t9 = b24_t8 + 0x00000004u;
    b24_t10 = cpu->r[5];
    sh4_write32(cpu, b24_t9, b24_t10);
    /* Lifted ADD #8,R1 */
    b24_t11 = cpu->r[1];
    b24_t12 = b24_t11 + 0x00000008u;
    cpu->r[1] = b24_t12;
    /* Lifted ADD #16,R3 */
    b24_t13 = cpu->r[3];
    b24_t14 = b24_t13 + 0x00000010u;
    cpu->r[3] = b24_t14;
    /* Lifted DT R2 */
    b24_t15 = cpu->r[2];
    b24_t16 = b24_t15 - 0x00000001u;
    cpu->r[2] = b24_t16;
    b24_t17 = (b24_t16 == 0x00000000u);
    cpu->sr_t = b24_t17;
    /* Lifted BF/S 0x8C010DDC */
    b24_t18 = cpu->sr_t;
    b24_t19 = !(b24_t18);
    /* Lifted ADD #16,R7 */
    b24_t20 = cpu->r[7];
    b24_t21 = b24_t20 + 0x00000010u;
    cpu->r[7] = b24_t21;
    if (b24_t19) goto L_8C010DDC;
    goto L_8C010DF0;
L_8C010DF0: fntest_mark(0x8C010DF0u);
    /* Lifted BRA 0x8C010DA0 */
    /* Lifted MOV.L R6,@(60,R12) */
    b25_t0 = cpu->r[12];
    b25_t1 = b25_t0 + 0x0000003Cu;
    b25_t2 = cpu->r[6];
    sh4_write32(cpu, b25_t1, b25_t2);
    goto L_8C010DA0;
}
