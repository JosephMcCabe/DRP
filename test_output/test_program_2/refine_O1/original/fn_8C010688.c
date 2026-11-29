/* sh4_fn_8C010688 - ___sdivsi3_i4i - 0x8C010688..0x8C0107D6 (235 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010688(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint8_t b0_t7;
    uint32_t b0_t8;
    uint8_t b0_t9;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint8_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint8_t b1_t6;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint8_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint8_t b2_t8;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint8_t b3_t2;
    uint8_t b3_t3;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint8_t b4_t4;
    uint8_t b4_t5;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint8_t b5_t2;
    uint8_t b5_t3;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint8_t b6_t4;
    uint8_t b6_t5;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint8_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint8_t b8_t6;
    uint8_t b8_t7;
    uint32_t b8_t8;
    uint32_t b8_t9;
    uint8_t b8_t10;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint8_t b9_t2;
    uint32_t b9_t3;
    uint32_t b9_t4;
    uint32_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint8_t b9_t8;
    uint32_t b9_t9;
    uint32_t b9_t10;
    uint32_t b9_t11;
    uint32_t b9_t12;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint8_t b10_t2;
    uint32_t b10_t3;
    uint32_t b10_t4;
    uint32_t b10_t5;
    uint8_t b10_t6;
    uint8_t b10_t7;
    uint32_t b10_t8;
    uint32_t b10_t9;
    uint8_t b10_t10;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint32_t b11_t4;
    uint32_t b11_t5;
    uint32_t b11_t6;
    uint8_t b11_t7;
    uint32_t b11_t8;
    uint32_t b11_t9;
    uint32_t b11_t10;
    uint32_t b11_t11;
    uint32_t b11_t12;
    uint32_t b11_t13;
    uint32_t b11_t14;
    uint32_t b11_t15;
    uint32_t b11_t16;
    uint8_t b11_t17;
    uint32_t b11_t18;
    uint8_t b12_t0;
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
    uint32_t b13_t23;
    uint32_t b13_t24;
    uint32_t b13_t25;
    uint32_t b13_t26;
    uint32_t b13_t27;
    uint32_t b13_t28;
    uint32_t b13_t29;
    uint32_t b13_t30;
    uint32_t b13_t31;
    uint32_t b13_t32;
    uint32_t b13_t33;
    uint32_t b13_t34;
    uint32_t b13_t35;
    uint32_t b13_t36;
    uint32_t b13_t37;
    uint32_t b13_t38;
    uint32_t b13_t39;
    uint32_t b13_t40;
    uint32_t b13_t41;
    uint32_t b13_t42;
    uint32_t b13_t43;
    uint32_t b13_t44;
    uint32_t b13_t45;
    uint32_t b13_t46;
    uint32_t b13_t47;
    uint32_t b13_t48;
    uint32_t b13_t49;
    uint32_t b13_t50;
    uint32_t b13_t51;
    uint32_t b13_t52;
    uint32_t b13_t53;
    uint32_t b13_t54;
    uint32_t b13_t55;
    uint32_t b13_t56;
    uint32_t b13_t57;
    uint32_t b13_t58;
    uint32_t b13_t59;
    uint32_t b13_t60;
    uint32_t b13_t61;
    uint32_t b13_t62;
    uint32_t b13_t63;
    uint32_t b13_t64;
    uint32_t b13_t65;
    uint32_t b13_t66;
    uint32_t b13_t67;
    uint32_t b13_t68;
    uint32_t b13_t69;
    uint32_t b13_t70;
    uint32_t b13_t71;
    uint32_t b13_t72;
    uint32_t b13_t73;
    uint32_t b13_t74;
    uint32_t b13_t75;
    uint32_t b13_t76;
    uint32_t b13_t77;
    uint32_t b13_t78;
    uint32_t b13_t79;
    uint32_t b13_t80;
    uint32_t b13_t81;
    uint32_t b13_t82;
    uint32_t b13_t83;
    uint32_t b13_t84;
    uint32_t b13_t85;
    uint32_t b13_t86;
    uint32_t b13_t87;
    uint32_t b13_t88;
    uint32_t b13_t89;
    uint32_t b13_t90;
    uint32_t b13_t91;
    uint32_t b13_t92;
    uint32_t b13_t93;
    uint32_t b13_t94;
    uint32_t b13_t95;
    uint32_t b13_t96;
    uint32_t b13_t97;
    uint32_t b13_t98;
    uint32_t b13_t99;
    uint32_t b13_t100;
    uint32_t b13_t101;
    uint32_t b13_t102;
    uint32_t b13_t103;
    uint32_t b13_t104;
    uint32_t b13_t105;
    uint32_t b13_t106;
    uint32_t b13_t107;
    uint32_t b13_t108;
    uint8_t b13_t109;
    uint32_t b13_t110;
    uint8_t b13_t111;
    uint32_t b13_t112;
    uint32_t b13_t113;
    uint32_t b13_t114;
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
    uint8_t b15_t15;
    uint32_t b15_t16;
    uint32_t b15_t17;
    uint8_t b15_t18;
    uint32_t b15_t19;
    uint8_t b15_t20;
    uint8_t b15_t21;
    uint32_t b15_t22;
    uint32_t b15_t23;
    uint32_t b15_t24;
    uint32_t b15_t25;
    uint8_t b15_t26;
    uint8_t b15_t27;
    uint32_t b15_t28;
    uint32_t b15_t29;
    uint32_t b15_t30;
    uint32_t b15_t31;
    uint32_t b15_t32;
    uint32_t b15_t33;
    uint32_t b15_t34;
    uint32_t b15_t35;
    uint32_t b15_t36;
    uint32_t b15_t37;
    uint8_t b16_t0;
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
    uint32_t b17_t43;
    uint32_t b17_t44;
    uint32_t b17_t45;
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
    uint32_t b17_t103;
    uint32_t b17_t104;
    uint32_t b17_t105;
    uint32_t b17_t106;
    uint32_t b17_t107;
    uint8_t b17_t108;
    uint32_t b17_t109;
    uint8_t b17_t110;
    uint32_t b17_t111;
    uint32_t b17_t112;
    uint32_t b17_t113;
    uint32_t b17_t114;
    uint32_t b17_t115;
    uint32_t b17_t116;
    uint32_t b18_t0;
    uint32_t b18_t1;
    uint32_t b18_t2;
    uint32_t b18_t3;
    uint32_t b18_t4;
    uint32_t b18_t5;
    uint32_t b18_t6;
    uint32_t b19_t0;
    uint32_t b19_t1;
    uint32_t b19_t2;
    uint32_t b19_t3;
    uint32_t b19_t4;
    uint32_t b19_t5;
    uint8_t b19_t6;
    uint32_t b19_t7;
    uint32_t b19_t8;
    uint8_t b19_t9;
    uint32_t b19_t10;
    uint8_t b19_t11;
    uint8_t b19_t12;
    uint32_t b19_t13;
    uint32_t b19_t14;
    uint32_t b19_t15;
    uint32_t b19_t16;
    uint8_t b19_t17;
    uint8_t b19_t18;
    uint32_t b19_t19;
    uint32_t b19_t20;
    uint32_t b19_t21;
    uint32_t b19_t22;
    uint32_t b19_t23;
    uint32_t b19_t24;
    uint32_t b19_t25;
    uint32_t b19_t26;
    uint32_t b20_t0;
    uint32_t b20_t1;
    uint32_t b20_t2;
    uint32_t b20_t3;
    uint32_t b21_t0;
    uint32_t b21_t1;
    uint32_t b21_t2;
    uint32_t b21_t3;
    uint32_t b21_t4;
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint32_t b22_t3;
    uint32_t b22_t4;
    uint32_t b22_t5;
    uint32_t b22_t6;
    uint8_t b22_t7;
    uint32_t b22_t8;
    uint8_t b22_t9;
    uint32_t b22_t10;
    uint32_t b22_t11;
    uint32_t b22_t12;
    uint32_t b22_t13;
    uint32_t b22_t14;
    uint32_t b22_t15;
    uint32_t b22_t16;
    uint8_t b22_t17;
    uint32_t b22_t18;
    uint8_t b22_t19;
    uint32_t b22_t20;
    uint32_t b22_t21;
    uint32_t b22_t22;
    uint32_t b22_t23;
    uint32_t b22_t24;
    uint32_t b22_t25;
    uint32_t b22_t26;
    uint8_t b22_t27;
    uint32_t b22_t28;
    uint8_t b22_t29;
    uint32_t b22_t30;
    uint32_t b22_t31;
    uint32_t b22_t32;
    uint32_t b22_t33;
    uint32_t b22_t34;
    uint32_t b22_t35;
    uint32_t b22_t36;
    uint8_t b22_t37;
    uint32_t b22_t38;
    uint8_t b22_t39;
    uint32_t b22_t40;
    uint32_t b22_t41;
    uint32_t b22_t42;
    uint32_t b22_t43;
    uint32_t b22_t44;
    uint32_t b22_t45;
    uint32_t b22_t46;
    uint8_t b22_t47;
    uint32_t b22_t48;
    uint8_t b22_t49;
    uint32_t b22_t50;
    uint32_t b22_t51;
    uint32_t b22_t52;
    uint32_t b22_t53;
    uint32_t b22_t54;
    uint32_t b22_t55;
    uint32_t b22_t56;
    uint8_t b22_t57;
    uint32_t b22_t58;
    uint8_t b22_t59;
    uint32_t b22_t60;
    uint32_t b22_t61;
    uint32_t b22_t62;
    uint32_t b22_t63;
    uint32_t b22_t64;
    uint32_t b22_t65;
    uint32_t b22_t66;
    uint8_t b22_t67;
    uint32_t b22_t68;
    uint8_t b22_t69;
    uint32_t b22_t70;
    uint32_t b22_t71;
    uint32_t b22_t72;
    uint32_t b22_t73;
    uint32_t b22_t74;
    uint32_t b22_t75;
    uint32_t b22_t76;
    uint32_t b22_t77;
    uint32_t b22_t78;
    uint32_t b22_t79;
    uint8_t b22_t80;
    uint32_t b22_t81;
    uint8_t b22_t82;
    uint32_t b22_t83;
    uint32_t b22_t84;
    uint32_t b22_t85;
    uint32_t b22_t86;
    uint32_t b22_t87;
    uint32_t b22_t88;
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
    uint32_t b24_t0;
    uint8_t b24_t1;
    uint32_t b24_t2;
    uint8_t b24_t3;
    uint32_t b24_t4;
    uint32_t b24_t5;
    uint32_t b24_t6;
    uint32_t b24_t7;
    uint32_t b24_t8;
    uint32_t b24_t9;
    uint32_t b24_t10;
    uint32_t b24_t11;
    uint32_t b24_t12;
    uint8_t b24_t13;
    uint32_t b24_t14;
    uint8_t b24_t15;
    uint32_t b24_t16;
    uint32_t b24_t17;
    uint32_t b24_t18;
    uint32_t b24_t19;
    uint32_t b24_t20;
    uint32_t b24_t21;
    uint32_t b24_t22;
    uint32_t b24_t23;
    uint8_t b24_t24;
    uint32_t b24_t25;
    uint8_t b24_t26;
    uint32_t b24_t27;
    uint32_t b24_t28;
    uint32_t b24_t29;
    uint32_t b24_t30;
    uint32_t b24_t31;
    uint32_t b24_t32;
    uint32_t b24_t33;
    uint8_t b24_t34;
    uint32_t b24_t35;
    uint8_t b24_t36;
    uint32_t b24_t37;
    uint32_t b24_t38;
    uint32_t b24_t39;
    uint32_t b24_t40;
    uint32_t b24_t41;
    uint32_t b24_t42;
    uint32_t b24_t43;
    uint8_t b24_t44;
    uint32_t b24_t45;
    uint8_t b24_t46;
    uint32_t b24_t47;
    uint32_t b24_t48;
    uint32_t b24_t49;
    uint32_t b24_t50;
    uint32_t b24_t51;
    uint32_t b24_t52;
    uint32_t b24_t53;
    uint8_t b24_t54;
    uint32_t b24_t55;
    uint8_t b24_t56;
    uint32_t b24_t57;
    uint32_t b24_t58;
    uint32_t b24_t59;
    uint32_t b24_t60;
    uint32_t b24_t61;
    uint32_t b24_t62;
    uint32_t b24_t63;
    uint8_t b24_t64;
    uint32_t b24_t65;
    uint8_t b24_t66;
    uint32_t b24_t67;
    uint32_t b24_t68;
    uint32_t b24_t69;
    uint32_t b24_t70;
    uint32_t b24_t71;
    uint32_t b24_t72;
    uint32_t b24_t73;
    uint8_t b24_t74;
    uint32_t b24_t75;
    uint8_t b24_t76;
    uint32_t b24_t77;
    uint32_t b24_t78;
    uint32_t b24_t79;
    uint32_t b24_t80;
    uint32_t b24_t81;
    uint32_t b24_t82;
    uint32_t b24_t83;
    uint32_t b24_t84;
    uint32_t b24_t85;
    uint32_t b24_t86;
    uint32_t b24_t87;
    uint32_t b24_t88;
    uint32_t b24_t89;
    uint32_t b24_t90;
    uint8_t b24_t91;
    uint32_t b24_t92;
    uint8_t b24_t93;
    uint32_t b24_t94;
    uint32_t b24_t95;
    uint32_t b24_t96;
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
    uint32_t b26_t0;
    uint32_t b26_t1;
    uint32_t b26_t2;
    uint32_t b26_t3;
    uint8_t b26_t4;
    uint32_t b26_t5;
    uint8_t b26_t6;
    uint32_t b26_t7;
    uint32_t b26_t8;
    uint32_t b26_t9;
    uint32_t b26_t10;
    uint32_t b26_t11;
    uint32_t b26_t12;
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
    uint32_t b27_t35;
    uint32_t b27_t36;
    uint32_t b27_t37;
    uint32_t b27_t38;
    uint8_t b27_t39;
    uint32_t b27_t40;
    uint8_t b27_t41;
    uint32_t b27_t42;
    uint32_t b27_t43;
    uint32_t b27_t44;
    uint32_t b27_t45;
    uint32_t b27_t46;
    uint32_t b27_t47;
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
    uint8_t b28_t40;
    uint32_t b28_t41;
    uint8_t b28_t42;
    uint32_t b28_t43;
    uint32_t b28_t44;
    uint32_t b28_t45;

    /* Lifted MOV.L R4,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->r[4];
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted CMP/PZ */
    b0_t3 = cpu->r[5];
    b0_t4 = ((int32_t)b0_t3 >= 0);
    cpu->sr_t = b0_t4;
    /* Lifted MOV.W @(278,PC),R1  ! 0x8C0107A6 */
    b0_t5 = sh4_read16(cpu, 0x8C0107A6u);
    b0_t6 = ((b0_t5 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b0_t6;
    /* Lifted BT/S 0x8C01071A */
    b0_t7 = cpu->sr_t;
    /* Lifted CMP/PZ */
    b0_t8 = cpu->r[4];
    b0_t9 = ((int32_t)b0_t8 >= 0);
    cpu->sr_t = b0_t9;
    if (b0_t7) goto L_8C01071A;
    goto L_8C010692;
L_8C01071A:
    /* Lifted MOV.L R5,@-R15 */
    b1_t0 = cpu->r[15];
    b1_t1 = b1_t0 - 0x00000004u;
    b1_t2 = cpu->r[5];
    sh4_write32(cpu, b1_t1, b1_t2);
    cpu->r[15] = b1_t1;
    /* Lifted BT/S 0x8C01069C */
    b1_t3 = cpu->sr_t;
    /* Lifted CMP/HI */
    b1_t4 = cpu->r[5];
    b1_t5 = cpu->r[1];
    b1_t6 = (b1_t4 > b1_t5);
    cpu->sr_t = b1_t6;
    if (b1_t3) goto L_8C01069C;
    goto L_8C010720;
L_8C010692:
    /* Lifted MOV.L R5,@-R15 */
    b2_t0 = cpu->r[15];
    b2_t1 = b2_t0 - 0x00000004u;
    b2_t2 = cpu->r[5];
    sh4_write32(cpu, b2_t1, b2_t2);
    cpu->r[15] = b2_t1;
    /* Lifted NEG R5,R5 */
    b2_t3 = cpu->r[5];
    b2_t4 = 0x00000000u - b2_t3;
    cpu->r[5] = b2_t4;
    /* Lifted BT/S 0x8C010722 */
    b2_t5 = cpu->sr_t;
    /* Lifted CMP/HI */
    b2_t6 = cpu->r[5];
    b2_t7 = cpu->r[1];
    b2_t8 = (b2_t6 > b2_t7);
    cpu->sr_t = b2_t8;
    if (b2_t5) goto L_8C010722;
    goto L_8C01069A;
L_8C01069C:
    /* Lifted EXTU.W R5,R0 */
    b3_t0 = cpu->r[5];
    b3_t1 = b3_t0 & 0x0000FFFFu;
    cpu->r[0] = b3_t1;
    /* Lifted BF */
    b3_t2 = cpu->sr_t;
    b3_t3 = !(b3_t2);
    if (b3_t3) goto L_8C0105DE;
    goto L_8C0106A0;
L_8C010720:
    /* Lifted NEG R4,R4 */
    b4_t0 = cpu->r[4];
    b4_t1 = 0x00000000u - b4_t0;
    cpu->r[4] = b4_t1;
    /* Lifted EXTU.W R5,R0 */
    b4_t2 = cpu->r[5];
    b4_t3 = b4_t2 & 0x0000FFFFu;
    cpu->r[0] = b4_t3;
    /* Lifted BF */
    b4_t4 = cpu->sr_t;
    b4_t5 = !(b4_t4);
    if (b4_t5) goto L_8C0106F8;
    goto L_8C010726;
L_8C010722:
    /* Lifted EXTU.W R5,R0 */
    b5_t0 = cpu->r[5];
    b5_t1 = b5_t0 & 0x0000FFFFu;
    cpu->r[0] = b5_t1;
    /* Lifted BF */
    b5_t2 = cpu->sr_t;
    b5_t3 = !(b5_t2);
    if (b5_t3) goto L_8C0106F8;
    goto L_8C010726;
L_8C01069A:
    /* Lifted NEG R4,R4 */
    b6_t0 = cpu->r[4];
    b6_t1 = 0x00000000u - b6_t0;
    cpu->r[4] = b6_t1;
    /* Lifted EXTU.W R5,R0 */
    b6_t2 = cpu->r[5];
    b6_t3 = b6_t2 & 0x0000FFFFu;
    cpu->r[0] = b6_t3;
    /* Lifted BF */
    b6_t4 = cpu->sr_t;
    b6_t5 = !(b6_t4);
    if (b6_t5) goto L_8C0105DE;
    goto L_8C0106A0;
L_8C0105DE:
    /* Lifted MOVA @(632,PC),R0  ! 0x8C010858 */
    cpu->r[0] = 0x8C010858u;
    /* Lifted BRA 0x8C0105EC */
    /* Lifted MOV.B @(R0,R5),R1 */
    b7_t0 = cpu->r[5];
    b7_t1 = cpu->r[0];
    b7_t2 = b7_t1 + b7_t0;
    b7_t3 = sh4_read8(cpu, b7_t2);
    b7_t4 = ((b7_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b7_t4;
    goto L_8C0105EC;
L_8C0106A0:
    /* Lifted CMP/EQ */
    b8_t0 = cpu->r[0];
    b8_t1 = cpu->r[5];
    b8_t2 = (b8_t0 == b8_t1);
    cpu->sr_t = b8_t2;
    /* Lifted MOV R4,R0 */
    b8_t3 = cpu->r[4];
    cpu->r[0] = b8_t3;
    /* Lifted SHLR8 R0 */
    b8_t4 = cpu->r[0];
    b8_t5 = b8_t4 >> 8u;
    cpu->r[0] = b8_t5;
    /* Lifted BF/S 0x8C010614 */
    b8_t6 = cpu->sr_t;
    b8_t7 = !(b8_t6);
    /* Lifted CMP/HI */
    b8_t8 = cpu->r[5];
    b8_t9 = cpu->r[0];
    b8_t10 = (b8_t8 > b8_t9);
    cpu->sr_t = b8_t10;
    if (b8_t7) goto L_8C010614;
    goto L_8C0106AA;
L_8C0106F8:
    /* Lifted TST #254,R0 */
    b9_t0 = cpu->r[0];
    b9_t1 = b9_t0 & 0x000000FEu;
    b9_t2 = (b9_t1 == 0x00000000u);
    cpu->sr_t = b9_t2;
    /* Lifted MOVA @(348,PC),R0  ! 0x8C010858 */
    cpu->r[0] = 0x8C010858u;
    /* Lifted MOV.B @(R0,R5),R1 */
    b9_t3 = cpu->r[5];
    b9_t4 = cpu->r[0];
    b9_t5 = b9_t4 + b9_t3;
    b9_t6 = sh4_read8(cpu, b9_t5);
    b9_t7 = ((b9_t6 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b9_t7;
    /* Lifted MOVA @(604,PC),R0  ! 0x8C01095C */
    cpu->r[0] = 0x8C01095Cu;
    /* Lifted BT/S 0x8C01060C */
    b9_t8 = cpu->sr_t;
    /* Lifted MOV.L @(R0,R1),R1 */
    b9_t9 = cpu->r[1];
    b9_t10 = cpu->r[0];
    b9_t11 = b9_t10 + b9_t9;
    b9_t12 = sh4_read32(cpu, b9_t11);
    cpu->r[1] = b9_t12;
    if (b9_t8) goto L_8C01060C;
    goto L_8C010704;
L_8C010726:
    /* Lifted CMP/EQ */
    b10_t0 = cpu->r[0];
    b10_t1 = cpu->r[5];
    b10_t2 = (b10_t0 == b10_t1);
    cpu->sr_t = b10_t2;
    /* Lifted MOV R4,R0 */
    b10_t3 = cpu->r[4];
    cpu->r[0] = b10_t3;
    /* Lifted SHLR8 R0 */
    b10_t4 = cpu->r[0];
    b10_t5 = b10_t4 >> 8u;
    cpu->r[0] = b10_t5;
    /* Lifted BF/S 0x8C010780 */
    b10_t6 = cpu->sr_t;
    b10_t7 = !(b10_t6);
    /* Lifted CMP/HI */
    b10_t8 = cpu->r[5];
    b10_t9 = cpu->r[0];
    b10_t10 = (b10_t8 > b10_t9);
    cpu->sr_t = b10_t10;
    if (b10_t7) goto L_8C010780;
    goto L_8C010730;
L_8C0105EC:
    /* Lifted MOVA @(876,PC),R0  ! 0x8C01095C */
    cpu->r[0] = 0x8C01095Cu;
    /* Lifted MOV.L @(R0,R1),R1 */
    b11_t0 = cpu->r[1];
    b11_t1 = cpu->r[0];
    b11_t2 = b11_t1 + b11_t0;
    b11_t3 = sh4_read32(cpu, b11_t2);
    cpu->r[1] = b11_t3;
    /* Lifted MOV R5,R0 */
    b11_t4 = cpu->r[5];
    cpu->r[0] = b11_t4;
    /* Lifted TST #254,R0 */
    b11_t5 = cpu->r[0];
    b11_t6 = b11_t5 & 0x000000FEu;
    b11_t7 = (b11_t6 == 0x00000000u);
    cpu->sr_t = b11_t7;
    /* Lifted MOVA @(480,PC),R0  ! 0x8C0107D8 */
    cpu->r[0] = 0x8C0107D8u;
    /* Lifted DMULU.L R1,R4 */
    b11_t8 = cpu->r[4];
    b11_t9 = cpu->r[1];
    b11_t10 = (uint32_t)(((uint64_t)b11_t8 * b11_t9) >> 32);
    b11_t11 = (uint32_t)((uint64_t)b11_t8 * b11_t9);
    cpu->mach = b11_t10;
    cpu->macl = b11_t11;
    /* Lifted MOV.B @(R0,R5),R1 */
    b11_t12 = cpu->r[5];
    b11_t13 = cpu->r[0];
    b11_t14 = b11_t13 + b11_t12;
    b11_t15 = sh4_read8(cpu, b11_t14);
    b11_t16 = ((b11_t15 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b11_t16;
    /* Lifted BT/S 0x8C01060E */
    b11_t17 = cpu->sr_t;
    /* Lifted MOV R4,R0 */
    b11_t18 = cpu->r[4];
    cpu->r[0] = b11_t18;
    if (b11_t17) goto L_8C01060E;
    goto L_8C0105FE;
L_8C010614:
    /* Lifted BT/S 0x8C01064A */
    b12_t0 = cpu->sr_t;
    /* Lifted DIV0U */
    cpu->sr_m = 0;
    cpu->sr_q = 0;
    cpu->sr_t = 0;
    if (b12_t0) goto L_8C01064A;
    goto L_8C010618;
L_8C0106AA:
    /* Lifted DIV0U */
    cpu->sr_m = 0;
    cpu->sr_q = 0;
    cpu->sr_t = 0;
    /* Lifted SHLL16 R5 */
    b13_t0 = cpu->r[5];
    b13_t1 = (uint32_t)(b13_t0 << 16u);
    cpu->r[5] = b13_t1;
    /* Lifted DIV1 R5,R0 */
    b13_t2 = cpu->r[0];
    b13_t3 = cpu->r[5];
    b13_t4 = sh4_div1(cpu, b13_t2, b13_t3);
    cpu->r[0] = b13_t4;
    /* Lifted DIV1 R5,R0 */
    b13_t5 = cpu->r[0];
    b13_t6 = cpu->r[5];
    b13_t7 = sh4_div1(cpu, b13_t5, b13_t6);
    cpu->r[0] = b13_t7;
    /* Lifted DIV1 R5,R0 */
    b13_t8 = cpu->r[0];
    b13_t9 = cpu->r[5];
    b13_t10 = sh4_div1(cpu, b13_t8, b13_t9);
    cpu->r[0] = b13_t10;
    /* Lifted MOV.L @(548,PC),R1  ! 0x8C0108DC */
    b13_t11 = sh4_read32(cpu, 0x8C0108DCu);
    cpu->r[1] = b13_t11;
    /* Lifted DIV1 R5,R0 */
    b13_t12 = cpu->r[0];
    b13_t13 = cpu->r[5];
    b13_t14 = sh4_div1(cpu, b13_t12, b13_t13);
    cpu->r[0] = b13_t14;
    /* Lifted DIV1 R5,R0 */
    b13_t15 = cpu->r[0];
    b13_t16 = cpu->r[5];
    b13_t17 = sh4_div1(cpu, b13_t15, b13_t16);
    cpu->r[0] = b13_t17;
    /* Lifted MOV.L R1,@-R15 */
    b13_t18 = cpu->r[15];
    b13_t19 = b13_t18 - 0x00000004u;
    b13_t20 = cpu->r[1];
    sh4_write32(cpu, b13_t19, b13_t20);
    cpu->r[15] = b13_t19;
    /* Lifted DIV1 R5,R0 */
    b13_t21 = cpu->r[0];
    b13_t22 = cpu->r[5];
    b13_t23 = sh4_div1(cpu, b13_t21, b13_t22);
    cpu->r[0] = b13_t23;
    /* Lifted DIV1 R5,R0 */
    b13_t24 = cpu->r[0];
    b13_t25 = cpu->r[5];
    b13_t26 = sh4_div1(cpu, b13_t24, b13_t25);
    cpu->r[0] = b13_t26;
    /* Lifted DIV1 R5,R0 */
    b13_t27 = cpu->r[0];
    b13_t28 = cpu->r[5];
    b13_t29 = sh4_div1(cpu, b13_t27, b13_t28);
    cpu->r[0] = b13_t29;
    /* Lifted MOV.B R0,@(2,R15) */
    b13_t30 = cpu->r[15];
    b13_t31 = b13_t30 + 0x00000002u;
    b13_t32 = cpu->r[0];
    sh4_write8(cpu, b13_t31, b13_t32);
    /* Lifted XTRCT R4,R0 */
    b13_t33 = cpu->r[4];
    b13_t34 = cpu->r[0];
    b13_t35 = b13_t34 >> 16u;
    b13_t36 = (uint32_t)(b13_t33 << 16u);
    b13_t37 = b13_t36 | b13_t35;
    cpu->r[0] = b13_t37;
    /* Lifted SWAP.W R0,R0 */
    b13_t38 = cpu->r[0];
    b13_t39 = b13_t38 >> 16u;
    b13_t40 = (uint32_t)(b13_t38 << 16u);
    b13_t41 = b13_t40 | b13_t39;
    cpu->r[0] = b13_t41;
    /* Lifted DIV1 R5,R0 */
    b13_t42 = cpu->r[0];
    b13_t43 = cpu->r[5];
    b13_t44 = sh4_div1(cpu, b13_t42, b13_t43);
    cpu->r[0] = b13_t44;
    /* Lifted DIV1 R5,R0 */
    b13_t45 = cpu->r[0];
    b13_t46 = cpu->r[5];
    b13_t47 = sh4_div1(cpu, b13_t45, b13_t46);
    cpu->r[0] = b13_t47;
    /* Lifted DIV1 R5,R0 */
    b13_t48 = cpu->r[0];
    b13_t49 = cpu->r[5];
    b13_t50 = sh4_div1(cpu, b13_t48, b13_t49);
    cpu->r[0] = b13_t50;
    /* Lifted DIV1 R5,R0 */
    b13_t51 = cpu->r[0];
    b13_t52 = cpu->r[5];
    b13_t53 = sh4_div1(cpu, b13_t51, b13_t52);
    cpu->r[0] = b13_t53;
    /* Lifted DIV1 R5,R0 */
    b13_t54 = cpu->r[0];
    b13_t55 = cpu->r[5];
    b13_t56 = sh4_div1(cpu, b13_t54, b13_t55);
    cpu->r[0] = b13_t56;
    /* Lifted DIV1 R5,R0 */
    b13_t57 = cpu->r[0];
    b13_t58 = cpu->r[5];
    b13_t59 = sh4_div1(cpu, b13_t57, b13_t58);
    cpu->r[0] = b13_t59;
    /* Lifted DIV1 R5,R0 */
    b13_t60 = cpu->r[0];
    b13_t61 = cpu->r[5];
    b13_t62 = sh4_div1(cpu, b13_t60, b13_t61);
    cpu->r[0] = b13_t62;
    /* Lifted DIV1 R5,R0 */
    b13_t63 = cpu->r[0];
    b13_t64 = cpu->r[5];
    b13_t65 = sh4_div1(cpu, b13_t63, b13_t64);
    cpu->r[0] = b13_t65;
    /* Lifted MOV.B R0,@(1,R15) */
    b13_t66 = cpu->r[15];
    b13_t67 = b13_t66 + 0x00000001u;
    b13_t68 = cpu->r[0];
    sh4_write8(cpu, b13_t67, b13_t68);
    /* Lifted DIV1 R5,R0 */
    b13_t69 = cpu->r[0];
    b13_t70 = cpu->r[5];
    b13_t71 = sh4_div1(cpu, b13_t69, b13_t70);
    cpu->r[0] = b13_t71;
    /* Lifted DIV1 R5,R0 */
    b13_t72 = cpu->r[0];
    b13_t73 = cpu->r[5];
    b13_t74 = sh4_div1(cpu, b13_t72, b13_t73);
    cpu->r[0] = b13_t74;
    /* Lifted DIV1 R5,R0 */
    b13_t75 = cpu->r[0];
    b13_t76 = cpu->r[5];
    b13_t77 = sh4_div1(cpu, b13_t75, b13_t76);
    cpu->r[0] = b13_t77;
    /* Lifted DIV1 R5,R0 */
    b13_t78 = cpu->r[0];
    b13_t79 = cpu->r[5];
    b13_t80 = sh4_div1(cpu, b13_t78, b13_t79);
    cpu->r[0] = b13_t80;
    /* Lifted DIV1 R5,R0 */
    b13_t81 = cpu->r[0];
    b13_t82 = cpu->r[5];
    b13_t83 = sh4_div1(cpu, b13_t81, b13_t82);
    cpu->r[0] = b13_t83;
    /* Lifted DIV1 R5,R0 */
    b13_t84 = cpu->r[0];
    b13_t85 = cpu->r[5];
    b13_t86 = sh4_div1(cpu, b13_t84, b13_t85);
    cpu->r[0] = b13_t86;
    /* Lifted DIV1 R5,R0 */
    b13_t87 = cpu->r[0];
    b13_t88 = cpu->r[5];
    b13_t89 = sh4_div1(cpu, b13_t87, b13_t88);
    cpu->r[0] = b13_t89;
    /* Lifted DIV1 R5,R0 */
    b13_t90 = cpu->r[0];
    b13_t91 = cpu->r[5];
    b13_t92 = sh4_div1(cpu, b13_t90, b13_t91);
    cpu->r[0] = b13_t92;
    /* Lifted MOV.L @R15+,R4 */
    b13_t93 = cpu->r[15];
    b13_t94 = sh4_read32(cpu, b13_t93);
    cpu->r[4] = b13_t94;
    b13_t95 = b13_t93 + 0x00000004u;
    cpu->r[15] = b13_t95;
    /* Lifted EXTU.B R0,R0 */
    b13_t96 = cpu->r[0];
    b13_t97 = b13_t96 & 0x000000FFu;
    cpu->r[0] = b13_t97;
    /* Lifted MOV.L @R15+,R5 */
    b13_t98 = cpu->r[15];
    b13_t99 = sh4_read32(cpu, b13_t98);
    cpu->r[5] = b13_t99;
    b13_t100 = b13_t98 + 0x00000004u;
    cpu->r[15] = b13_t100;
    /* Lifted OR R4,R0 */
    b13_t101 = cpu->r[0];
    b13_t102 = cpu->r[4];
    b13_t103 = b13_t101 | b13_t102;
    cpu->r[0] = b13_t103;
    /* Lifted MOV.L @R15+,R4 */
    b13_t104 = cpu->r[15];
    b13_t105 = sh4_read32(cpu, b13_t104);
    cpu->r[4] = b13_t105;
    b13_t106 = b13_t104 + 0x00000004u;
    cpu->r[15] = b13_t106;
    /* Lifted RTS */
    b13_t107 = cpu->pr;
    /* Lifted ROTCL R0 */
    b13_t108 = cpu->r[0];
    b13_t109 = cpu->sr_t;
    b13_t110 = b13_t108 >> 31u;
    b13_t111 = (uint8_t)(b13_t110 & 1u);
    b13_t112 = (uint32_t)(b13_t109 & 1u);
    b13_t113 = (uint32_t)(b13_t108 << 1u);
    b13_t114 = b13_t113 | b13_t112;
    cpu->r[0] = b13_t114;
    cpu->sr_t = b13_t111;
    cpu->pc = b13_t107;
    return;
L_8C01060C:
    /* Lifted NEG R4,R0 */
    b14_t0 = cpu->r[4];
    b14_t1 = 0x00000000u - b14_t0;
    cpu->r[0] = b14_t1;
    /* Lifted MOV.L @R15+,R5 */
    b14_t2 = cpu->r[15];
    b14_t3 = sh4_read32(cpu, b14_t2);
    cpu->r[5] = b14_t3;
    b14_t4 = b14_t2 + 0x00000004u;
    cpu->r[15] = b14_t4;
    /* Lifted RTS */
    b14_t5 = cpu->pr;
    /* Lifted MOV.L @R15+,R4 */
    b14_t6 = cpu->r[15];
    b14_t7 = sh4_read32(cpu, b14_t6);
    cpu->r[4] = b14_t7;
    b14_t8 = b14_t6 + 0x00000004u;
    cpu->r[15] = b14_t8;
    cpu->pc = b14_t5;
    return;
L_8C010704:
    /* Lifted MOVA @(208,PC),R0  ! 0x8C0107D8 */
    cpu->r[0] = 0x8C0107D8u;
    /* Lifted DMULU.L R1,R4 */
    b15_t0 = cpu->r[4];
    b15_t1 = cpu->r[1];
    b15_t2 = (uint32_t)(((uint64_t)b15_t0 * b15_t1) >> 32);
    b15_t3 = (uint32_t)((uint64_t)b15_t0 * b15_t1);
    cpu->mach = b15_t2;
    cpu->macl = b15_t3;
    /* Lifted MOV.B @(R0,R5),R1 */
    b15_t4 = cpu->r[5];
    b15_t5 = cpu->r[0];
    b15_t6 = b15_t5 + b15_t4;
    b15_t7 = sh4_read8(cpu, b15_t6);
    b15_t8 = ((b15_t7 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b15_t8;
    /* Lifted MOV.L @R15+,R5 */
    b15_t9 = cpu->r[15];
    b15_t10 = sh4_read32(cpu, b15_t9);
    cpu->r[5] = b15_t10;
    b15_t11 = b15_t9 + 0x00000004u;
    cpu->r[15] = b15_t11;
    /* Lifted STS MACH,R0 */
    b15_t12 = cpu->mach;
    cpu->r[0] = b15_t12;
    /* Lifted ADDC R4,R0 */
    b15_t13 = cpu->r[0];
    b15_t14 = cpu->r[4];
    b15_t15 = cpu->sr_t;
    b15_t16 = (uint32_t)(b15_t15 & 1u);
    b15_t17 = b15_t13 + b15_t14;
    b15_t18 = (b15_t13 > b15_t17);
    b15_t19 = b15_t17 + b15_t16;
    b15_t20 = (b15_t17 > b15_t19);
    cpu->r[0] = b15_t19;
    b15_t21 = (uint8_t)(b15_t18 | b15_t20);
    cpu->sr_t = b15_t21;
    /* Lifted MOV.L @R15+,R4 */
    b15_t22 = cpu->r[15];
    b15_t23 = sh4_read32(cpu, b15_t22);
    cpu->r[4] = b15_t23;
    b15_t24 = b15_t22 + 0x00000004u;
    cpu->r[15] = b15_t24;
    /* Lifted ROTCR R0 */
    b15_t25 = cpu->r[0];
    b15_t26 = cpu->sr_t;
    b15_t27 = (uint8_t)(b15_t25 & 1u);
    b15_t28 = (uint32_t)(b15_t26 & 1u);
    b15_t29 = (uint32_t)(b15_t28 << 31u);
    b15_t30 = b15_t25 >> 1u;
    b15_t31 = b15_t30 | b15_t29;
    cpu->r[0] = b15_t31;
    cpu->sr_t = b15_t27;
    /* Lifted SHLD R1,R0 */
    b15_t32 = cpu->r[0];
    b15_t33 = cpu->r[1];
    b15_t34 = sh4_shld(cpu, b15_t32, b15_t33);
    cpu->r[0] = b15_t34;
    /* Lifted RTS */
    b15_t35 = cpu->pr;
    /* Lifted NEG R0,R0 */
    b15_t36 = cpu->r[0];
    b15_t37 = 0x00000000u - b15_t36;
    cpu->r[0] = b15_t37;
    cpu->pc = b15_t35;
    return;
L_8C010780:
    /* Lifted BT/S 0x8C0107A8 */
    b16_t0 = cpu->sr_t;
    /* Lifted DIV0U */
    cpu->sr_m = 0;
    cpu->sr_q = 0;
    cpu->sr_t = 0;
    if (b16_t0) goto L_8C0107A8;
    goto L_8C010784;
L_8C010730:
    /* Lifted DIV0U */
    cpu->sr_m = 0;
    cpu->sr_q = 0;
    cpu->sr_t = 0;
    /* Lifted MOV.L @(424,PC),R1  ! 0x8C0108DC */
    b17_t0 = sh4_read32(cpu, 0x8C0108DCu);
    cpu->r[1] = b17_t0;
    /* Lifted SHLL16 R5 */
    b17_t1 = cpu->r[5];
    b17_t2 = (uint32_t)(b17_t1 << 16u);
    cpu->r[5] = b17_t2;
    /* Lifted DIV1 R5,R0 */
    b17_t3 = cpu->r[0];
    b17_t4 = cpu->r[5];
    b17_t5 = sh4_div1(cpu, b17_t3, b17_t4);
    cpu->r[0] = b17_t5;
    /* Lifted MOV.L R1,@-R15 */
    b17_t6 = cpu->r[15];
    b17_t7 = b17_t6 - 0x00000004u;
    b17_t8 = cpu->r[1];
    sh4_write32(cpu, b17_t7, b17_t8);
    cpu->r[15] = b17_t7;
    /* Lifted DIV1 R5,R0 */
    b17_t9 = cpu->r[0];
    b17_t10 = cpu->r[5];
    b17_t11 = sh4_div1(cpu, b17_t9, b17_t10);
    cpu->r[0] = b17_t11;
    /* Lifted DIV1 R5,R0 */
    b17_t12 = cpu->r[0];
    b17_t13 = cpu->r[5];
    b17_t14 = sh4_div1(cpu, b17_t12, b17_t13);
    cpu->r[0] = b17_t14;
    /* Lifted DIV1 R5,R0 */
    b17_t15 = cpu->r[0];
    b17_t16 = cpu->r[5];
    b17_t17 = sh4_div1(cpu, b17_t15, b17_t16);
    cpu->r[0] = b17_t17;
    /* Lifted DIV1 R5,R0 */
    b17_t18 = cpu->r[0];
    b17_t19 = cpu->r[5];
    b17_t20 = sh4_div1(cpu, b17_t18, b17_t19);
    cpu->r[0] = b17_t20;
    /* Lifted DIV1 R5,R0 */
    b17_t21 = cpu->r[0];
    b17_t22 = cpu->r[5];
    b17_t23 = sh4_div1(cpu, b17_t21, b17_t22);
    cpu->r[0] = b17_t23;
    /* Lifted DIV1 R5,R0 */
    b17_t24 = cpu->r[0];
    b17_t25 = cpu->r[5];
    b17_t26 = sh4_div1(cpu, b17_t24, b17_t25);
    cpu->r[0] = b17_t26;
    /* Lifted DIV1 R5,R0 */
    b17_t27 = cpu->r[0];
    b17_t28 = cpu->r[5];
    b17_t29 = sh4_div1(cpu, b17_t27, b17_t28);
    cpu->r[0] = b17_t29;
    /* Lifted MOV.B R0,@(2,R15) */
    b17_t30 = cpu->r[15];
    b17_t31 = b17_t30 + 0x00000002u;
    b17_t32 = cpu->r[0];
    sh4_write8(cpu, b17_t31, b17_t32);
    /* Lifted XTRCT R4,R0 */
    b17_t33 = cpu->r[4];
    b17_t34 = cpu->r[0];
    b17_t35 = b17_t34 >> 16u;
    b17_t36 = (uint32_t)(b17_t33 << 16u);
    b17_t37 = b17_t36 | b17_t35;
    cpu->r[0] = b17_t37;
    /* Lifted SWAP.W R0,R0 */
    b17_t38 = cpu->r[0];
    b17_t39 = b17_t38 >> 16u;
    b17_t40 = (uint32_t)(b17_t38 << 16u);
    b17_t41 = b17_t40 | b17_t39;
    cpu->r[0] = b17_t41;
    /* Lifted DIV1 R5,R0 */
    b17_t42 = cpu->r[0];
    b17_t43 = cpu->r[5];
    b17_t44 = sh4_div1(cpu, b17_t42, b17_t43);
    cpu->r[0] = b17_t44;
    /* Lifted DIV1 R5,R0 */
    b17_t45 = cpu->r[0];
    b17_t46 = cpu->r[5];
    b17_t47 = sh4_div1(cpu, b17_t45, b17_t46);
    cpu->r[0] = b17_t47;
    /* Lifted DIV1 R5,R0 */
    b17_t48 = cpu->r[0];
    b17_t49 = cpu->r[5];
    b17_t50 = sh4_div1(cpu, b17_t48, b17_t49);
    cpu->r[0] = b17_t50;
    /* Lifted DIV1 R5,R0 */
    b17_t51 = cpu->r[0];
    b17_t52 = cpu->r[5];
    b17_t53 = sh4_div1(cpu, b17_t51, b17_t52);
    cpu->r[0] = b17_t53;
    /* Lifted DIV1 R5,R0 */
    b17_t54 = cpu->r[0];
    b17_t55 = cpu->r[5];
    b17_t56 = sh4_div1(cpu, b17_t54, b17_t55);
    cpu->r[0] = b17_t56;
    /* Lifted DIV1 R5,R0 */
    b17_t57 = cpu->r[0];
    b17_t58 = cpu->r[5];
    b17_t59 = sh4_div1(cpu, b17_t57, b17_t58);
    cpu->r[0] = b17_t59;
    /* Lifted DIV1 R5,R0 */
    b17_t60 = cpu->r[0];
    b17_t61 = cpu->r[5];
    b17_t62 = sh4_div1(cpu, b17_t60, b17_t61);
    cpu->r[0] = b17_t62;
    /* Lifted DIV1 R5,R0 */
    b17_t63 = cpu->r[0];
    b17_t64 = cpu->r[5];
    b17_t65 = sh4_div1(cpu, b17_t63, b17_t64);
    cpu->r[0] = b17_t65;
    /* Lifted MOV.B R0,@(1,R15) */
    b17_t66 = cpu->r[15];
    b17_t67 = b17_t66 + 0x00000001u;
    b17_t68 = cpu->r[0];
    sh4_write8(cpu, b17_t67, b17_t68);
    /* Lifted DIV1 R5,R0 */
    b17_t69 = cpu->r[0];
    b17_t70 = cpu->r[5];
    b17_t71 = sh4_div1(cpu, b17_t69, b17_t70);
    cpu->r[0] = b17_t71;
    /* Lifted DIV1 R5,R0 */
    b17_t72 = cpu->r[0];
    b17_t73 = cpu->r[5];
    b17_t74 = sh4_div1(cpu, b17_t72, b17_t73);
    cpu->r[0] = b17_t74;
    /* Lifted DIV1 R5,R0 */
    b17_t75 = cpu->r[0];
    b17_t76 = cpu->r[5];
    b17_t77 = sh4_div1(cpu, b17_t75, b17_t76);
    cpu->r[0] = b17_t77;
    /* Lifted DIV1 R5,R0 */
    b17_t78 = cpu->r[0];
    b17_t79 = cpu->r[5];
    b17_t80 = sh4_div1(cpu, b17_t78, b17_t79);
    cpu->r[0] = b17_t80;
    /* Lifted DIV1 R5,R0 */
    b17_t81 = cpu->r[0];
    b17_t82 = cpu->r[5];
    b17_t83 = sh4_div1(cpu, b17_t81, b17_t82);
    cpu->r[0] = b17_t83;
    /* Lifted DIV1 R5,R0 */
    b17_t84 = cpu->r[0];
    b17_t85 = cpu->r[5];
    b17_t86 = sh4_div1(cpu, b17_t84, b17_t85);
    cpu->r[0] = b17_t86;
    /* Lifted DIV1 R5,R0 */
    b17_t87 = cpu->r[0];
    b17_t88 = cpu->r[5];
    b17_t89 = sh4_div1(cpu, b17_t87, b17_t88);
    cpu->r[0] = b17_t89;
    /* Lifted DIV1 R5,R0 */
    b17_t90 = cpu->r[0];
    b17_t91 = cpu->r[5];
    b17_t92 = sh4_div1(cpu, b17_t90, b17_t91);
    cpu->r[0] = b17_t92;
    /* Lifted MOV.L @R15+,R4 */
    b17_t93 = cpu->r[15];
    b17_t94 = sh4_read32(cpu, b17_t93);
    cpu->r[4] = b17_t94;
    b17_t95 = b17_t93 + 0x00000004u;
    cpu->r[15] = b17_t95;
    /* Lifted EXTU.B R0,R1 */
    b17_t96 = cpu->r[0];
    b17_t97 = b17_t96 & 0x000000FFu;
    cpu->r[1] = b17_t97;
    /* Lifted MOV.L @R15+,R5 */
    b17_t98 = cpu->r[15];
    b17_t99 = sh4_read32(cpu, b17_t98);
    cpu->r[5] = b17_t99;
    b17_t100 = b17_t98 + 0x00000004u;
    cpu->r[15] = b17_t100;
    /* Lifted OR R4,R1 */
    b17_t101 = cpu->r[1];
    b17_t102 = cpu->r[4];
    b17_t103 = b17_t101 | b17_t102;
    cpu->r[1] = b17_t103;
    /* Lifted MOV.L @R15+,R4 */
    b17_t104 = cpu->r[15];
    b17_t105 = sh4_read32(cpu, b17_t104);
    cpu->r[4] = b17_t105;
    b17_t106 = b17_t104 + 0x00000004u;
    cpu->r[15] = b17_t106;
    /* Lifted ROTCL R1 */
    b17_t107 = cpu->r[1];
    b17_t108 = cpu->sr_t;
    b17_t109 = b17_t107 >> 31u;
    b17_t110 = (uint8_t)(b17_t109 & 1u);
    b17_t111 = (uint32_t)(b17_t108 & 1u);
    b17_t112 = (uint32_t)(b17_t107 << 1u);
    b17_t113 = b17_t112 | b17_t111;
    cpu->r[1] = b17_t113;
    cpu->sr_t = b17_t110;
    /* Lifted RTS */
    b17_t114 = cpu->pr;
    /* Lifted NEG R1,R0 */
    b17_t115 = cpu->r[1];
    b17_t116 = 0x00000000u - b17_t115;
    cpu->r[0] = b17_t116;
    cpu->pc = b17_t114;
    return;
L_8C01060E:
    /* Lifted MOV.L @R15+,R5 */
    b18_t0 = cpu->r[15];
    b18_t1 = sh4_read32(cpu, b18_t0);
    cpu->r[5] = b18_t1;
    b18_t2 = b18_t0 + 0x00000004u;
    cpu->r[15] = b18_t2;
    /* Lifted RTS */
    b18_t3 = cpu->pr;
    /* Lifted MOV.L @R15+,R4 */
    b18_t4 = cpu->r[15];
    b18_t5 = sh4_read32(cpu, b18_t4);
    cpu->r[4] = b18_t5;
    b18_t6 = b18_t4 + 0x00000004u;
    cpu->r[15] = b18_t6;
    cpu->pc = b18_t3;
    return;
L_8C0105FE:
    /* Lifted MOV.L @R15+,R5 */
    b19_t0 = cpu->r[15];
    b19_t1 = sh4_read32(cpu, b19_t0);
    cpu->r[5] = b19_t1;
    b19_t2 = b19_t0 + 0x00000004u;
    cpu->r[15] = b19_t2;
    /* Lifted STS MACH,R0 */
    b19_t3 = cpu->mach;
    cpu->r[0] = b19_t3;
    /* Lifted ADDC R4,R0 */
    b19_t4 = cpu->r[0];
    b19_t5 = cpu->r[4];
    b19_t6 = cpu->sr_t;
    b19_t7 = (uint32_t)(b19_t6 & 1u);
    b19_t8 = b19_t4 + b19_t5;
    b19_t9 = (b19_t4 > b19_t8);
    b19_t10 = b19_t8 + b19_t7;
    b19_t11 = (b19_t8 > b19_t10);
    cpu->r[0] = b19_t10;
    b19_t12 = (uint8_t)(b19_t9 | b19_t11);
    cpu->sr_t = b19_t12;
    /* Lifted MOV.L @R15+,R4 */
    b19_t13 = cpu->r[15];
    b19_t14 = sh4_read32(cpu, b19_t13);
    cpu->r[4] = b19_t14;
    b19_t15 = b19_t13 + 0x00000004u;
    cpu->r[15] = b19_t15;
    /* Lifted ROTCR R0 */
    b19_t16 = cpu->r[0];
    b19_t17 = cpu->sr_t;
    b19_t18 = (uint8_t)(b19_t16 & 1u);
    b19_t19 = (uint32_t)(b19_t17 & 1u);
    b19_t20 = (uint32_t)(b19_t19 << 31u);
    b19_t21 = b19_t16 >> 1u;
    b19_t22 = b19_t21 | b19_t20;
    cpu->r[0] = b19_t22;
    cpu->sr_t = b19_t18;
    /* Lifted RTS */
    b19_t23 = cpu->pr;
    /* Lifted SHLD R1,R0 */
    b19_t24 = cpu->r[0];
    b19_t25 = cpu->r[1];
    b19_t26 = sh4_shld(cpu, b19_t24, b19_t25);
    cpu->r[0] = b19_t26;
    cpu->pc = b19_t23;
    return;
L_8C01064A:
    /* Lifted SHLL16 R4 */
    b20_t0 = cpu->r[4];
    b20_t1 = (uint32_t)(b20_t0 << 16u);
    cpu->r[4] = b20_t1;
    /* Lifted BRA 0x8C01065A */
    /* Lifted SHLL8 R4 */
    b20_t2 = cpu->r[4];
    b20_t3 = (uint32_t)(b20_t2 << 8u);
    cpu->r[4] = b20_t3;
    goto L_8C01065A;
L_8C010618:
    /* Lifted SHLL8 R5 */
    b21_t0 = cpu->r[5];
    b21_t1 = (uint32_t)(b21_t0 << 8u);
    cpu->r[5] = b21_t1;
    /* Lifted BRA 0x8C01062C */
    /* Lifted DIV1 R5,R0 */
    b21_t2 = cpu->r[0];
    b21_t3 = cpu->r[5];
    b21_t4 = sh4_div1(cpu, b21_t2, b21_t3);
    cpu->r[0] = b21_t4;
    goto L_8C01062C;
L_8C0107A8:
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SHLL16 R4 */
    b22_t0 = cpu->r[4];
    b22_t1 = (uint32_t)(b22_t0 << 16u);
    cpu->r[4] = b22_t1;
    /* Lifted MOV R4,R1 */
    b22_t2 = cpu->r[4];
    cpu->r[1] = b22_t2;
    /* Lifted SHLL8 R1 */
    b22_t3 = cpu->r[1];
    b22_t4 = (uint32_t)(b22_t3 << 8u);
    cpu->r[1] = b22_t4;
    /* Lifted MOV R5,R4 */
    b22_t5 = cpu->r[5];
    cpu->r[4] = b22_t5;
    /* Lifted ROTCL R1 */
    b22_t6 = cpu->r[1];
    b22_t7 = cpu->sr_t;
    b22_t8 = b22_t6 >> 31u;
    b22_t9 = (uint8_t)(b22_t8 & 1u);
    b22_t10 = (uint32_t)(b22_t7 & 1u);
    b22_t11 = (uint32_t)(b22_t6 << 1u);
    b22_t12 = b22_t11 | b22_t10;
    cpu->r[1] = b22_t12;
    cpu->sr_t = b22_t9;
    /* Lifted DIV1 R5,R0 */
    b22_t13 = cpu->r[0];
    b22_t14 = cpu->r[5];
    b22_t15 = sh4_div1(cpu, b22_t13, b22_t14);
    cpu->r[0] = b22_t15;
    /* Lifted ROTCL R1 */
    b22_t16 = cpu->r[1];
    b22_t17 = cpu->sr_t;
    b22_t18 = b22_t16 >> 31u;
    b22_t19 = (uint8_t)(b22_t18 & 1u);
    b22_t20 = (uint32_t)(b22_t17 & 1u);
    b22_t21 = (uint32_t)(b22_t16 << 1u);
    b22_t22 = b22_t21 | b22_t20;
    cpu->r[1] = b22_t22;
    cpu->sr_t = b22_t19;
    /* Lifted DIV1 R5,R0 */
    b22_t23 = cpu->r[0];
    b22_t24 = cpu->r[5];
    b22_t25 = sh4_div1(cpu, b22_t23, b22_t24);
    cpu->r[0] = b22_t25;
    /* Lifted ROTCL R1 */
    b22_t26 = cpu->r[1];
    b22_t27 = cpu->sr_t;
    b22_t28 = b22_t26 >> 31u;
    b22_t29 = (uint8_t)(b22_t28 & 1u);
    b22_t30 = (uint32_t)(b22_t27 & 1u);
    b22_t31 = (uint32_t)(b22_t26 << 1u);
    b22_t32 = b22_t31 | b22_t30;
    cpu->r[1] = b22_t32;
    cpu->sr_t = b22_t29;
    /* Lifted DIV1 R5,R0 */
    b22_t33 = cpu->r[0];
    b22_t34 = cpu->r[5];
    b22_t35 = sh4_div1(cpu, b22_t33, b22_t34);
    cpu->r[0] = b22_t35;
    /* Lifted ROTCL R1 */
    b22_t36 = cpu->r[1];
    b22_t37 = cpu->sr_t;
    b22_t38 = b22_t36 >> 31u;
    b22_t39 = (uint8_t)(b22_t38 & 1u);
    b22_t40 = (uint32_t)(b22_t37 & 1u);
    b22_t41 = (uint32_t)(b22_t36 << 1u);
    b22_t42 = b22_t41 | b22_t40;
    cpu->r[1] = b22_t42;
    cpu->sr_t = b22_t39;
    /* Lifted DIV1 R5,R0 */
    b22_t43 = cpu->r[0];
    b22_t44 = cpu->r[5];
    b22_t45 = sh4_div1(cpu, b22_t43, b22_t44);
    cpu->r[0] = b22_t45;
    /* Lifted ROTCL R1 */
    b22_t46 = cpu->r[1];
    b22_t47 = cpu->sr_t;
    b22_t48 = b22_t46 >> 31u;
    b22_t49 = (uint8_t)(b22_t48 & 1u);
    b22_t50 = (uint32_t)(b22_t47 & 1u);
    b22_t51 = (uint32_t)(b22_t46 << 1u);
    b22_t52 = b22_t51 | b22_t50;
    cpu->r[1] = b22_t52;
    cpu->sr_t = b22_t49;
    /* Lifted DIV1 R5,R0 */
    b22_t53 = cpu->r[0];
    b22_t54 = cpu->r[5];
    b22_t55 = sh4_div1(cpu, b22_t53, b22_t54);
    cpu->r[0] = b22_t55;
    /* Lifted ROTCL R1 */
    b22_t56 = cpu->r[1];
    b22_t57 = cpu->sr_t;
    b22_t58 = b22_t56 >> 31u;
    b22_t59 = (uint8_t)(b22_t58 & 1u);
    b22_t60 = (uint32_t)(b22_t57 & 1u);
    b22_t61 = (uint32_t)(b22_t56 << 1u);
    b22_t62 = b22_t61 | b22_t60;
    cpu->r[1] = b22_t62;
    cpu->sr_t = b22_t59;
    /* Lifted DIV1 R5,R0 */
    b22_t63 = cpu->r[0];
    b22_t64 = cpu->r[5];
    b22_t65 = sh4_div1(cpu, b22_t63, b22_t64);
    cpu->r[0] = b22_t65;
    /* Lifted ROTCL R1 */
    b22_t66 = cpu->r[1];
    b22_t67 = cpu->sr_t;
    b22_t68 = b22_t66 >> 31u;
    b22_t69 = (uint8_t)(b22_t68 & 1u);
    b22_t70 = (uint32_t)(b22_t67 & 1u);
    b22_t71 = (uint32_t)(b22_t66 << 1u);
    b22_t72 = b22_t71 | b22_t70;
    cpu->r[1] = b22_t72;
    cpu->sr_t = b22_t69;
    /* Lifted DIV1 R5,R0 */
    b22_t73 = cpu->r[0];
    b22_t74 = cpu->r[5];
    b22_t75 = sh4_div1(cpu, b22_t73, b22_t74);
    cpu->r[0] = b22_t75;
    /* Lifted MOV.L @R15+,R5 */
    b22_t76 = cpu->r[15];
    b22_t77 = sh4_read32(cpu, b22_t76);
    cpu->r[5] = b22_t77;
    b22_t78 = b22_t76 + 0x00000004u;
    cpu->r[15] = b22_t78;
    /* Lifted ROTCL R1 */
    b22_t79 = cpu->r[1];
    b22_t80 = cpu->sr_t;
    b22_t81 = b22_t79 >> 31u;
    b22_t82 = (uint8_t)(b22_t81 & 1u);
    b22_t83 = (uint32_t)(b22_t80 & 1u);
    b22_t84 = (uint32_t)(b22_t79 << 1u);
    b22_t85 = b22_t84 | b22_t83;
    cpu->r[1] = b22_t85;
    cpu->sr_t = b22_t82;
    /* Lifted BRA 0x8C010778 */
    /* Lifted DIV1 R4,R0 */
    b22_t86 = cpu->r[0];
    b22_t87 = cpu->r[4];
    b22_t88 = sh4_div1(cpu, b22_t86, b22_t87);
    cpu->r[0] = b22_t88;
    goto L_8C010778;
L_8C010784:
    /* Lifted SHLL8 R5 */
    b23_t0 = cpu->r[5];
    b23_t1 = (uint32_t)(b23_t0 << 8u);
    cpu->r[5] = b23_t1;
    /* Lifted MOV.L @(340,PC),R1  ! 0x8C0108DC */
    b23_t2 = sh4_read32(cpu, 0x8C0108DCu);
    cpu->r[1] = b23_t2;
    /* Lifted DIV1 R5,R0 */
    b23_t3 = cpu->r[0];
    b23_t4 = cpu->r[5];
    b23_t5 = sh4_div1(cpu, b23_t3, b23_t4);
    cpu->r[0] = b23_t5;
    /* Lifted DIV1 R5,R0 */
    b23_t6 = cpu->r[0];
    b23_t7 = cpu->r[5];
    b23_t8 = sh4_div1(cpu, b23_t6, b23_t7);
    cpu->r[0] = b23_t8;
    /* Lifted DIV1 R5,R0 */
    b23_t9 = cpu->r[0];
    b23_t10 = cpu->r[5];
    b23_t11 = sh4_div1(cpu, b23_t9, b23_t10);
    cpu->r[0] = b23_t11;
    /* Lifted DIV1 R5,R0 */
    b23_t12 = cpu->r[0];
    b23_t13 = cpu->r[5];
    b23_t14 = sh4_div1(cpu, b23_t12, b23_t13);
    cpu->r[0] = b23_t14;
    /* Lifted DIV1 R5,R0 */
    b23_t15 = cpu->r[0];
    b23_t16 = cpu->r[5];
    b23_t17 = sh4_div1(cpu, b23_t15, b23_t16);
    cpu->r[0] = b23_t17;
    /* Lifted DIV1 R5,R0 */
    b23_t18 = cpu->r[0];
    b23_t19 = cpu->r[5];
    b23_t20 = sh4_div1(cpu, b23_t18, b23_t19);
    cpu->r[0] = b23_t20;
    /* Lifted MOV.L R1,@-R15 */
    b23_t21 = cpu->r[15];
    b23_t22 = b23_t21 - 0x00000004u;
    b23_t23 = cpu->r[1];
    sh4_write32(cpu, b23_t22, b23_t23);
    cpu->r[15] = b23_t22;
    /* Lifted DIV1 R5,R0 */
    b23_t24 = cpu->r[0];
    b23_t25 = cpu->r[5];
    b23_t26 = sh4_div1(cpu, b23_t24, b23_t25);
    cpu->r[0] = b23_t26;
    /* Lifted MOV.W @(58,PC),R1  ! 0x8C0107D6 */
    b23_t27 = sh4_read16(cpu, 0x8C0107D6u);
    b23_t28 = ((b23_t27 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b23_t28;
    /* Lifted DIV1 R5,R0 */
    b23_t29 = cpu->r[0];
    b23_t30 = cpu->r[5];
    b23_t31 = sh4_div1(cpu, b23_t29, b23_t30);
    cpu->r[0] = b23_t31;
    /* Lifted MOV.B R0,@(1,R15) */
    b23_t32 = cpu->r[15];
    b23_t33 = b23_t32 + 0x00000001u;
    b23_t34 = cpu->r[0];
    sh4_write8(cpu, b23_t33, b23_t34);
    /* Lifted XOR R4,R0 */
    b23_t35 = cpu->r[0];
    b23_t36 = cpu->r[4];
    b23_t37 = b23_t35 ^ b23_t36;
    cpu->r[0] = b23_t37;
    /* Lifted AND */
    b23_t38 = cpu->r[0];
    b23_t39 = cpu->r[1];
    b23_t40 = b23_t38 & b23_t39;
    cpu->r[0] = b23_t40;
    /* Lifted BRA 0x8C010760 */
    /* Lifted XOR R4,R0 */
    b23_t41 = cpu->r[0];
    b23_t42 = cpu->r[4];
    b23_t43 = b23_t41 ^ b23_t42;
    cpu->r[0] = b23_t43;
    goto L_8C010760;
L_8C01065A:
    /* Lifted ROTCL R4 */
    b24_t0 = cpu->r[4];
    b24_t1 = cpu->sr_t;
    b24_t2 = b24_t0 >> 31u;
    b24_t3 = (uint8_t)(b24_t2 & 1u);
    b24_t4 = (uint32_t)(b24_t1 & 1u);
    b24_t5 = (uint32_t)(b24_t0 << 1u);
    b24_t6 = b24_t5 | b24_t4;
    cpu->r[4] = b24_t6;
    cpu->sr_t = b24_t3;
    /* Lifted MOV R0,R1 */
    b24_t7 = cpu->r[0];
    cpu->r[1] = b24_t7;
    /* Lifted DIV1 R5,R1 */
    b24_t8 = cpu->r[1];
    b24_t9 = cpu->r[5];
    b24_t10 = sh4_div1(cpu, b24_t8, b24_t9);
    cpu->r[1] = b24_t10;
    /* Lifted MOV R4,R0 */
    b24_t11 = cpu->r[4];
    cpu->r[0] = b24_t11;
    /* Lifted ROTCL R0 */
    b24_t12 = cpu->r[0];
    b24_t13 = cpu->sr_t;
    b24_t14 = b24_t12 >> 31u;
    b24_t15 = (uint8_t)(b24_t14 & 1u);
    b24_t16 = (uint32_t)(b24_t13 & 1u);
    b24_t17 = (uint32_t)(b24_t12 << 1u);
    b24_t18 = b24_t17 | b24_t16;
    cpu->r[0] = b24_t18;
    cpu->sr_t = b24_t15;
    /* Lifted MOV R5,R4 */
    b24_t19 = cpu->r[5];
    cpu->r[4] = b24_t19;
    /* Lifted DIV1 R5,R1 */
    b24_t20 = cpu->r[1];
    b24_t21 = cpu->r[5];
    b24_t22 = sh4_div1(cpu, b24_t20, b24_t21);
    cpu->r[1] = b24_t22;
    /* Lifted ROTCL R0 */
    b24_t23 = cpu->r[0];
    b24_t24 = cpu->sr_t;
    b24_t25 = b24_t23 >> 31u;
    b24_t26 = (uint8_t)(b24_t25 & 1u);
    b24_t27 = (uint32_t)(b24_t24 & 1u);
    b24_t28 = (uint32_t)(b24_t23 << 1u);
    b24_t29 = b24_t28 | b24_t27;
    cpu->r[0] = b24_t29;
    cpu->sr_t = b24_t26;
    /* Lifted DIV1 R5,R1 */
    b24_t30 = cpu->r[1];
    b24_t31 = cpu->r[5];
    b24_t32 = sh4_div1(cpu, b24_t30, b24_t31);
    cpu->r[1] = b24_t32;
    /* Lifted ROTCL R0 */
    b24_t33 = cpu->r[0];
    b24_t34 = cpu->sr_t;
    b24_t35 = b24_t33 >> 31u;
    b24_t36 = (uint8_t)(b24_t35 & 1u);
    b24_t37 = (uint32_t)(b24_t34 & 1u);
    b24_t38 = (uint32_t)(b24_t33 << 1u);
    b24_t39 = b24_t38 | b24_t37;
    cpu->r[0] = b24_t39;
    cpu->sr_t = b24_t36;
    /* Lifted DIV1 R5,R1 */
    b24_t40 = cpu->r[1];
    b24_t41 = cpu->r[5];
    b24_t42 = sh4_div1(cpu, b24_t40, b24_t41);
    cpu->r[1] = b24_t42;
    /* Lifted ROTCL R0 */
    b24_t43 = cpu->r[0];
    b24_t44 = cpu->sr_t;
    b24_t45 = b24_t43 >> 31u;
    b24_t46 = (uint8_t)(b24_t45 & 1u);
    b24_t47 = (uint32_t)(b24_t44 & 1u);
    b24_t48 = (uint32_t)(b24_t43 << 1u);
    b24_t49 = b24_t48 | b24_t47;
    cpu->r[0] = b24_t49;
    cpu->sr_t = b24_t46;
    /* Lifted DIV1 R5,R1 */
    b24_t50 = cpu->r[1];
    b24_t51 = cpu->r[5];
    b24_t52 = sh4_div1(cpu, b24_t50, b24_t51);
    cpu->r[1] = b24_t52;
    /* Lifted ROTCL R0 */
    b24_t53 = cpu->r[0];
    b24_t54 = cpu->sr_t;
    b24_t55 = b24_t53 >> 31u;
    b24_t56 = (uint8_t)(b24_t55 & 1u);
    b24_t57 = (uint32_t)(b24_t54 & 1u);
    b24_t58 = (uint32_t)(b24_t53 << 1u);
    b24_t59 = b24_t58 | b24_t57;
    cpu->r[0] = b24_t59;
    cpu->sr_t = b24_t56;
    /* Lifted DIV1 R5,R1 */
    b24_t60 = cpu->r[1];
    b24_t61 = cpu->r[5];
    b24_t62 = sh4_div1(cpu, b24_t60, b24_t61);
    cpu->r[1] = b24_t62;
    /* Lifted ROTCL R0 */
    b24_t63 = cpu->r[0];
    b24_t64 = cpu->sr_t;
    b24_t65 = b24_t63 >> 31u;
    b24_t66 = (uint8_t)(b24_t65 & 1u);
    b24_t67 = (uint32_t)(b24_t64 & 1u);
    b24_t68 = (uint32_t)(b24_t63 << 1u);
    b24_t69 = b24_t68 | b24_t67;
    cpu->r[0] = b24_t69;
    cpu->sr_t = b24_t66;
    /* Lifted DIV1 R5,R1 */
    b24_t70 = cpu->r[1];
    b24_t71 = cpu->r[5];
    b24_t72 = sh4_div1(cpu, b24_t70, b24_t71);
    cpu->r[1] = b24_t72;
    /* Lifted ROTCL R0 */
    b24_t73 = cpu->r[0];
    b24_t74 = cpu->sr_t;
    b24_t75 = b24_t73 >> 31u;
    b24_t76 = (uint8_t)(b24_t75 & 1u);
    b24_t77 = (uint32_t)(b24_t74 & 1u);
    b24_t78 = (uint32_t)(b24_t73 << 1u);
    b24_t79 = b24_t78 | b24_t77;
    cpu->r[0] = b24_t79;
    cpu->sr_t = b24_t76;
    /* Lifted MOV.L @R15+,R5 */
    b24_t80 = cpu->r[15];
    b24_t81 = sh4_read32(cpu, b24_t80);
    cpu->r[5] = b24_t81;
    b24_t82 = b24_t80 + 0x00000004u;
    cpu->r[15] = b24_t82;
    /* Lifted DIV1 R4,R1 */
    b24_t83 = cpu->r[1];
    b24_t84 = cpu->r[4];
    b24_t85 = sh4_div1(cpu, b24_t83, b24_t84);
    cpu->r[1] = b24_t85;
    /* Lifted MOV.L @R15+,R4 */
    b24_t86 = cpu->r[15];
    b24_t87 = sh4_read32(cpu, b24_t86);
    cpu->r[4] = b24_t87;
    b24_t88 = b24_t86 + 0x00000004u;
    cpu->r[15] = b24_t88;
    /* Lifted RTS */
    b24_t89 = cpu->pr;
    /* Lifted ROTCL R0 */
    b24_t90 = cpu->r[0];
    b24_t91 = cpu->sr_t;
    b24_t92 = b24_t90 >> 31u;
    b24_t93 = (uint8_t)(b24_t92 & 1u);
    b24_t94 = (uint32_t)(b24_t91 & 1u);
    b24_t95 = (uint32_t)(b24_t90 << 1u);
    b24_t96 = b24_t95 | b24_t94;
    cpu->r[0] = b24_t96;
    cpu->sr_t = b24_t93;
    cpu->pc = b24_t89;
    return;
L_8C01062C:
    /* Lifted DIV1 R5,R0 */
    b25_t0 = cpu->r[0];
    b25_t1 = cpu->r[5];
    b25_t2 = sh4_div1(cpu, b25_t0, b25_t1);
    cpu->r[0] = b25_t2;
    /* Lifted MOV.L @(684,PC),R1  ! 0x8C0108DC */
    b25_t3 = sh4_read32(cpu, 0x8C0108DCu);
    cpu->r[1] = b25_t3;
    /* Lifted DIV1 R5,R0 */
    b25_t4 = cpu->r[0];
    b25_t5 = cpu->r[5];
    b25_t6 = sh4_div1(cpu, b25_t4, b25_t5);
    cpu->r[0] = b25_t6;
    /* Lifted DIV1 R5,R0 */
    b25_t7 = cpu->r[0];
    b25_t8 = cpu->r[5];
    b25_t9 = sh4_div1(cpu, b25_t7, b25_t8);
    cpu->r[0] = b25_t9;
    /* Lifted DIV1 R5,R0 */
    b25_t10 = cpu->r[0];
    b25_t11 = cpu->r[5];
    b25_t12 = sh4_div1(cpu, b25_t10, b25_t11);
    cpu->r[0] = b25_t12;
    /* Lifted DIV1 R5,R0 */
    b25_t13 = cpu->r[0];
    b25_t14 = cpu->r[5];
    b25_t15 = sh4_div1(cpu, b25_t13, b25_t14);
    cpu->r[0] = b25_t15;
    /* Lifted MOV.L R1,@-R15 */
    b25_t16 = cpu->r[15];
    b25_t17 = b25_t16 - 0x00000004u;
    b25_t18 = cpu->r[1];
    sh4_write32(cpu, b25_t17, b25_t18);
    cpu->r[15] = b25_t17;
    /* Lifted DIV1 R5,R0 */
    b25_t19 = cpu->r[0];
    b25_t20 = cpu->r[5];
    b25_t21 = sh4_div1(cpu, b25_t19, b25_t20);
    cpu->r[0] = b25_t21;
    /* Lifted MOV.W @(406,PC),R1  ! 0x8C0107D6 */
    b25_t22 = sh4_read16(cpu, 0x8C0107D6u);
    b25_t23 = ((b25_t22 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b25_t23;
    /* Lifted DIV1 R5,R0 */
    b25_t24 = cpu->r[0];
    b25_t25 = cpu->r[5];
    b25_t26 = sh4_div1(cpu, b25_t24, b25_t25);
    cpu->r[0] = b25_t26;
    /* Lifted MOV.B R0,@(1,R15) */
    b25_t27 = cpu->r[15];
    b25_t28 = b25_t27 + 0x00000001u;
    b25_t29 = cpu->r[0];
    sh4_write8(cpu, b25_t28, b25_t29);
    /* Lifted XOR R4,R0 */
    b25_t30 = cpu->r[0];
    b25_t31 = cpu->r[4];
    b25_t32 = b25_t30 ^ b25_t31;
    cpu->r[0] = b25_t32;
    /* Lifted AND */
    b25_t33 = cpu->r[0];
    b25_t34 = cpu->r[1];
    b25_t35 = b25_t33 & b25_t34;
    cpu->r[0] = b25_t35;
    /* Lifted BRA 0x8C0106DA */
    /* Lifted XOR R4,R0 */
    b25_t36 = cpu->r[0];
    b25_t37 = cpu->r[4];
    b25_t38 = b25_t36 ^ b25_t37;
    cpu->r[0] = b25_t38;
    goto L_8C0106DA;
L_8C010778:
    /* Lifted MOV.L @R15+,R4 */
    b26_t0 = cpu->r[15];
    b26_t1 = sh4_read32(cpu, b26_t0);
    cpu->r[4] = b26_t1;
    b26_t2 = b26_t0 + 0x00000004u;
    cpu->r[15] = b26_t2;
    /* Lifted ROTCL R1 */
    b26_t3 = cpu->r[1];
    b26_t4 = cpu->sr_t;
    b26_t5 = b26_t3 >> 31u;
    b26_t6 = (uint8_t)(b26_t5 & 1u);
    b26_t7 = (uint32_t)(b26_t4 & 1u);
    b26_t8 = (uint32_t)(b26_t3 << 1u);
    b26_t9 = b26_t8 | b26_t7;
    cpu->r[1] = b26_t9;
    cpu->sr_t = b26_t6;
    /* Lifted RTS */
    b26_t10 = cpu->pr;
    /* Lifted NEG R1,R0 */
    b26_t11 = cpu->r[1];
    b26_t12 = 0x00000000u - b26_t11;
    cpu->r[0] = b26_t12;
    cpu->pc = b26_t10;
    return;
L_8C010760:
    /* Lifted DIV1 R5,R0 */
    b27_t0 = cpu->r[0];
    b27_t1 = cpu->r[5];
    b27_t2 = sh4_div1(cpu, b27_t0, b27_t1);
    cpu->r[0] = b27_t2;
    /* Lifted DIV1 R5,R0 */
    b27_t3 = cpu->r[0];
    b27_t4 = cpu->r[5];
    b27_t5 = sh4_div1(cpu, b27_t3, b27_t4);
    cpu->r[0] = b27_t5;
    /* Lifted DIV1 R5,R0 */
    b27_t6 = cpu->r[0];
    b27_t7 = cpu->r[5];
    b27_t8 = sh4_div1(cpu, b27_t6, b27_t7);
    cpu->r[0] = b27_t8;
    /* Lifted DIV1 R5,R0 */
    b27_t9 = cpu->r[0];
    b27_t10 = cpu->r[5];
    b27_t11 = sh4_div1(cpu, b27_t9, b27_t10);
    cpu->r[0] = b27_t11;
    /* Lifted DIV1 R5,R0 */
    b27_t12 = cpu->r[0];
    b27_t13 = cpu->r[5];
    b27_t14 = sh4_div1(cpu, b27_t12, b27_t13);
    cpu->r[0] = b27_t14;
    /* Lifted DIV1 R5,R0 */
    b27_t15 = cpu->r[0];
    b27_t16 = cpu->r[5];
    b27_t17 = sh4_div1(cpu, b27_t15, b27_t16);
    cpu->r[0] = b27_t17;
    /* Lifted DIV1 R5,R0 */
    b27_t18 = cpu->r[0];
    b27_t19 = cpu->r[5];
    b27_t20 = sh4_div1(cpu, b27_t18, b27_t19);
    cpu->r[0] = b27_t20;
    /* Lifted DIV1 R5,R0 */
    b27_t21 = cpu->r[0];
    b27_t22 = cpu->r[5];
    b27_t23 = sh4_div1(cpu, b27_t21, b27_t22);
    cpu->r[0] = b27_t23;
    /* Lifted MOV.L @R15+,R4 */
    b27_t24 = cpu->r[15];
    b27_t25 = sh4_read32(cpu, b27_t24);
    cpu->r[4] = b27_t25;
    b27_t26 = b27_t24 + 0x00000004u;
    cpu->r[15] = b27_t26;
    /* Lifted EXTU.B R0,R1 */
    b27_t27 = cpu->r[0];
    b27_t28 = b27_t27 & 0x000000FFu;
    cpu->r[1] = b27_t28;
    /* Lifted MOV.L @R15+,R5 */
    b27_t29 = cpu->r[15];
    b27_t30 = sh4_read32(cpu, b27_t29);
    cpu->r[5] = b27_t30;
    b27_t31 = b27_t29 + 0x00000004u;
    cpu->r[15] = b27_t31;
    /* Lifted OR R4,R1 */
    b27_t32 = cpu->r[1];
    b27_t33 = cpu->r[4];
    b27_t34 = b27_t32 | b27_t33;
    cpu->r[1] = b27_t34;
    /* Lifted MOV.L @R15+,R4 */
    b27_t35 = cpu->r[15];
    b27_t36 = sh4_read32(cpu, b27_t35);
    cpu->r[4] = b27_t36;
    b27_t37 = b27_t35 + 0x00000004u;
    cpu->r[15] = b27_t37;
    /* Lifted ROTCL R1 */
    b27_t38 = cpu->r[1];
    b27_t39 = cpu->sr_t;
    b27_t40 = b27_t38 >> 31u;
    b27_t41 = (uint8_t)(b27_t40 & 1u);
    b27_t42 = (uint32_t)(b27_t39 & 1u);
    b27_t43 = (uint32_t)(b27_t38 << 1u);
    b27_t44 = b27_t43 | b27_t42;
    cpu->r[1] = b27_t44;
    cpu->sr_t = b27_t41;
    /* Lifted RTS */
    b27_t45 = cpu->pr;
    /* Lifted NEG R1,R0 */
    b27_t46 = cpu->r[1];
    b27_t47 = 0x00000000u - b27_t46;
    cpu->r[0] = b27_t47;
    cpu->pc = b27_t45;
    return;
L_8C0106DA:
    /* Lifted DIV1 R5,R0 */
    b28_t0 = cpu->r[0];
    b28_t1 = cpu->r[5];
    b28_t2 = sh4_div1(cpu, b28_t0, b28_t1);
    cpu->r[0] = b28_t2;
    /* Lifted DIV1 R5,R0 */
    b28_t3 = cpu->r[0];
    b28_t4 = cpu->r[5];
    b28_t5 = sh4_div1(cpu, b28_t3, b28_t4);
    cpu->r[0] = b28_t5;
    /* Lifted DIV1 R5,R0 */
    b28_t6 = cpu->r[0];
    b28_t7 = cpu->r[5];
    b28_t8 = sh4_div1(cpu, b28_t6, b28_t7);
    cpu->r[0] = b28_t8;
    /* Lifted DIV1 R5,R0 */
    b28_t9 = cpu->r[0];
    b28_t10 = cpu->r[5];
    b28_t11 = sh4_div1(cpu, b28_t9, b28_t10);
    cpu->r[0] = b28_t11;
    /* Lifted DIV1 R5,R0 */
    b28_t12 = cpu->r[0];
    b28_t13 = cpu->r[5];
    b28_t14 = sh4_div1(cpu, b28_t12, b28_t13);
    cpu->r[0] = b28_t14;
    /* Lifted DIV1 R5,R0 */
    b28_t15 = cpu->r[0];
    b28_t16 = cpu->r[5];
    b28_t17 = sh4_div1(cpu, b28_t15, b28_t16);
    cpu->r[0] = b28_t17;
    /* Lifted DIV1 R5,R0 */
    b28_t18 = cpu->r[0];
    b28_t19 = cpu->r[5];
    b28_t20 = sh4_div1(cpu, b28_t18, b28_t19);
    cpu->r[0] = b28_t20;
    /* Lifted DIV1 R5,R0 */
    b28_t21 = cpu->r[0];
    b28_t22 = cpu->r[5];
    b28_t23 = sh4_div1(cpu, b28_t21, b28_t22);
    cpu->r[0] = b28_t23;
    /* Lifted MOV.L @R15+,R4 */
    b28_t24 = cpu->r[15];
    b28_t25 = sh4_read32(cpu, b28_t24);
    cpu->r[4] = b28_t25;
    b28_t26 = b28_t24 + 0x00000004u;
    cpu->r[15] = b28_t26;
    /* Lifted EXTU.B R0,R0 */
    b28_t27 = cpu->r[0];
    b28_t28 = b28_t27 & 0x000000FFu;
    cpu->r[0] = b28_t28;
    /* Lifted MOV.L @R15+,R5 */
    b28_t29 = cpu->r[15];
    b28_t30 = sh4_read32(cpu, b28_t29);
    cpu->r[5] = b28_t30;
    b28_t31 = b28_t29 + 0x00000004u;
    cpu->r[15] = b28_t31;
    /* Lifted OR R4,R0 */
    b28_t32 = cpu->r[0];
    b28_t33 = cpu->r[4];
    b28_t34 = b28_t32 | b28_t33;
    cpu->r[0] = b28_t34;
    /* Lifted MOV.L @R15+,R4 */
    b28_t35 = cpu->r[15];
    b28_t36 = sh4_read32(cpu, b28_t35);
    cpu->r[4] = b28_t36;
    b28_t37 = b28_t35 + 0x00000004u;
    cpu->r[15] = b28_t37;
    /* Lifted RTS */
    b28_t38 = cpu->pr;
    /* Lifted ROTCL R0 */
    b28_t39 = cpu->r[0];
    b28_t40 = cpu->sr_t;
    b28_t41 = b28_t39 >> 31u;
    b28_t42 = (uint8_t)(b28_t41 & 1u);
    b28_t43 = (uint32_t)(b28_t40 & 1u);
    b28_t44 = (uint32_t)(b28_t39 << 1u);
    b28_t45 = b28_t44 | b28_t43;
    cpu->r[0] = b28_t45;
    cpu->sr_t = b28_t42;
    cpu->pc = b28_t38;
    return;
}
