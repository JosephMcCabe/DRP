/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010210 fntest_original
/* sh4_fn_8C010210 - _base64_encode - 0x8C010210..0x8C010320 (136 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010210(CPUState* cpu) {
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
    uint8_t b0_t14;
    uint8_t b0_t15;
    uint8_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint8_t b1_t2;
    uint8_t b1_t3;
    uint8_t b1_t4;
    uint32_t b2_t0;
    uint32_t b2_t1;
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
    uint8_t b4_t11;
    uint8_t b4_t12;
    uint32_t b4_t13;
    uint32_t b4_t14;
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
    uint32_t b5_t61;
    uint32_t b5_t62;
    uint32_t b5_t63;
    uint32_t b5_t64;
    uint32_t b5_t65;
    uint32_t b5_t66;
    uint32_t b5_t67;
    uint32_t b5_t68;
    uint32_t b5_t69;
    uint32_t b5_t70;
    uint32_t b5_t71;
    uint32_t b5_t72;
    uint32_t b5_t73;
    uint32_t b5_t74;
    uint32_t b5_t75;
    uint32_t b5_t76;
    uint32_t b5_t77;
    uint32_t b5_t78;
    uint32_t b5_t79;
    uint32_t b5_t80;
    uint32_t b5_t81;
    uint32_t b5_t82;
    uint32_t b5_t83;
    uint32_t b5_t84;
    uint32_t b5_t85;
    uint32_t b5_t86;
    uint32_t b5_t87;
    uint32_t b5_t88;
    uint32_t b5_t89;
    uint32_t b5_t90;
    uint32_t b5_t91;
    uint32_t b5_t92;
    uint32_t b5_t93;
    uint32_t b5_t94;
    uint32_t b5_t95;
    uint32_t b5_t96;
    uint8_t b5_t97;
    uint8_t b5_t98;
    uint8_t b5_t99;
    uint32_t b5_t100;
    uint32_t b5_t101;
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
    uint32_t b6_t23;
    uint32_t b6_t24;
    uint32_t b6_t25;
    uint32_t b6_t26;
    uint32_t b6_t27;
    uint32_t b6_t28;
    uint32_t b6_t29;
    uint32_t b6_t30;
    uint32_t b6_t31;
    uint32_t b6_t32;
    uint32_t b6_t33;
    uint32_t b6_t34;
    uint32_t b6_t35;
    uint32_t b6_t36;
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
    uint32_t b7_t98;
    uint32_t b7_t99;
    uint32_t b7_t100;
    uint32_t b7_t101;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint32_t b8_t7;
    uint8_t b8_t8;
    uint8_t b8_t9;
    uint32_t b8_t10;
    uint32_t b8_t11;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint32_t b9_t3;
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
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint8_t b11_t2;
    uint8_t b11_t3;
    uint8_t b11_t4;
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
    uint32_t b12_t50;
    uint32_t b12_t51;
    uint32_t b12_t52;
    uint32_t b12_t53;
    uint32_t b12_t54;
    uint32_t b12_t55;
    uint32_t b12_t56;
    uint32_t b12_t57;
    uint32_t b12_t58;
    uint32_t b12_t59;
    uint32_t b12_t60;
    uint32_t b12_t61;
    uint32_t b12_t62;
    uint32_t b12_t63;
    uint32_t b12_t64;
    uint32_t b12_t65;
    uint32_t b12_t66;
    uint32_t b12_t67;
    uint32_t b12_t68;
    uint32_t b12_t69;
    uint32_t b12_t70;
    uint32_t b12_t71;
    uint32_t b12_t72;
    uint32_t b12_t73;
    uint32_t b12_t74;
    uint32_t b12_t75;
    uint32_t b12_t76;
    uint32_t b12_t77;
    uint32_t b12_t78;
    uint32_t b12_t79;
    uint32_t b12_t80;
    uint32_t b12_t81;
    uint32_t b12_t82;
    uint32_t b12_t83;
    uint32_t b12_t84;
    uint32_t b12_t85;
    uint32_t b12_t86;
    uint32_t b12_t87;
    uint32_t b12_t88;
    uint32_t b12_t89;
    uint32_t b12_t90;
    uint32_t b12_t91;
    uint32_t b12_t92;
    uint32_t b12_t93;
    uint32_t b12_t94;
    uint32_t b12_t95;
    uint32_t b12_t96;
    uint32_t b12_t97;
    uint8_t b12_t98;
    uint8_t b12_t99;
    uint8_t b12_t100;
    uint32_t b12_t101;
    uint32_t b12_t102;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;
    uint32_t b13_t3;
    uint32_t b13_t4;
    uint32_t b13_t5;
    uint32_t b13_t6;
    uint8_t b13_t7;
    uint8_t b13_t8;
    uint32_t b13_t9;
    uint32_t b13_t10;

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
    /* Lifted MOV #2,R1 */
    cpu->r[1] = 0x00000002u;
    /* Lifted CMP/HI */
    b0_t12 = cpu->r[5];
    b0_t13 = cpu->r[1];
    b0_t14 = (b0_t12 > b0_t13);
    cpu->sr_t = b0_t14;
    /* Lifted BF/S 0x8C010290 */
    b0_t15 = cpu->sr_t;
    b0_t16 = !(b0_t15);
    /* Lifted MOV.L R12,@-R15 */
    b0_t17 = cpu->r[15];
    b0_t18 = b0_t17 - 0x00000004u;
    b0_t19 = cpu->r[12];
    sh4_write32(cpu, b0_t18, b0_t19);
    cpu->r[15] = b0_t18;
    if (b0_t16) goto L_8C010290;
    goto L_8C010220;
L_8C010290: fntest_mark(0x8C010290u);
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted CMP/HI */
    b1_t0 = cpu->r[5];
    b1_t1 = cpu->r[0];
    b1_t2 = (b1_t0 > b1_t1);
    cpu->sr_t = b1_t2;
    /* Lifted BF */
    b1_t3 = cpu->sr_t;
    b1_t4 = !(b1_t3);
    if (b1_t4) goto L_8C0102E8;
    goto L_8C010298;
L_8C010220: fntest_mark(0x8C010220u);
    /* Lifted MOV R4,R7 */
    b2_t0 = cpu->r[4];
    cpu->r[7] = b2_t0;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted MOV.L @(248,PC),R9  ! 0x8C010320 */
    b2_t1 = sh4_read32(cpu, 0x8C010320u);
    cpu->r[9] = b2_t1;
    /* Lifted BRA 0x8C01023C */
    /* Lifted MOV #10,R10 */
    cpu->r[10] = 0x0000000Au;
    goto L_8C01023C;
L_8C0102E8: fntest_mark(0x8C0102E8u);
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV R3,R0 */
    b3_t0 = cpu->r[3];
    cpu->r[0] = b3_t0;
    /* Lifted MOV.B R1,@(R0,R6) */
    b3_t1 = cpu->r[6];
    b3_t2 = cpu->r[0];
    b3_t3 = b3_t2 + b3_t1;
    b3_t4 = cpu->r[1];
    sh4_write8(cpu, b3_t3, b3_t4);
    /* Lifted MOV.L @R15+,R12 */
    b3_t5 = cpu->r[15];
    b3_t6 = sh4_read32(cpu, b3_t5);
    cpu->r[12] = b3_t6;
    b3_t7 = b3_t5 + 0x00000004u;
    cpu->r[15] = b3_t7;
    /* Lifted MOV.L @R15+,R11 */
    b3_t8 = cpu->r[15];
    b3_t9 = sh4_read32(cpu, b3_t8);
    cpu->r[11] = b3_t9;
    b3_t10 = b3_t8 + 0x00000004u;
    cpu->r[15] = b3_t10;
    /* Lifted MOV.L @R15+,R10 */
    b3_t11 = cpu->r[15];
    b3_t12 = sh4_read32(cpu, b3_t11);
    cpu->r[10] = b3_t12;
    b3_t13 = b3_t11 + 0x00000004u;
    cpu->r[15] = b3_t13;
    /* Lifted MOV.L @R15+,R9 */
    b3_t14 = cpu->r[15];
    b3_t15 = sh4_read32(cpu, b3_t14);
    cpu->r[9] = b3_t15;
    b3_t16 = b3_t14 + 0x00000004u;
    cpu->r[15] = b3_t16;
    /* Lifted RTS */
    b3_t17 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t18 = cpu->r[15];
    b3_t19 = sh4_read32(cpu, b3_t18);
    cpu->r[8] = b3_t19;
    b3_t20 = b3_t18 + 0x00000004u;
    cpu->r[15] = b3_t20;
    cpu->pc = b3_t17;
    return;
L_8C010298: fntest_mark(0x8C010298u);
    /* Lifted MOV.B @(R0,R4),R1 */
    b4_t0 = cpu->r[4];
    b4_t1 = cpu->r[0];
    b4_t2 = b4_t1 + b4_t0;
    b4_t3 = sh4_read8(cpu, b4_t2);
    b4_t4 = ((b4_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b4_t4;
    /* Lifted EXTU.B R1,R1 */
    b4_t5 = cpu->r[1];
    b4_t6 = b4_t5 & 0x000000FFu;
    cpu->r[1] = b4_t6;
    /* Lifted ADD #1,R0 */
    b4_t7 = cpu->r[0];
    b4_t8 = b4_t7 + 0x00000001u;
    cpu->r[0] = b4_t8;
    /* Lifted CMP/HS */
    b4_t9 = cpu->r[0];
    b4_t10 = cpu->r[5];
    b4_t11 = (b4_t9 >= b4_t10);
    cpu->sr_t = b4_t11;
    /* Lifted BT/S 0x8C0102FA */
    b4_t12 = cpu->sr_t;
    /* Lifted SHLL16 R1 */
    b4_t13 = cpu->r[1];
    b4_t14 = (uint32_t)(b4_t13 << 16u);
    cpu->r[1] = b4_t14;
    if (b4_t12) goto L_8C0102FA;
    goto L_8C0102A4;
L_8C01023C: fntest_mark(0x8C01023Cu);
    /* Lifted MOV.B @R7,R2 */
    b5_t0 = cpu->r[7];
    b5_t1 = sh4_read8(cpu, b5_t0);
    b5_t2 = ((b5_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[2] = b5_t2;
    /* Lifted EXTU.B R2,R2 */
    b5_t3 = cpu->r[2];
    b5_t4 = b5_t3 & 0x000000FFu;
    cpu->r[2] = b5_t4;
    /* Lifted SHLL16 R2 */
    b5_t5 = cpu->r[2];
    b5_t6 = (uint32_t)(b5_t5 << 16u);
    cpu->r[2] = b5_t6;
    /* Lifted MOV.B @(1,R7),R0 */
    b5_t7 = cpu->r[7];
    b5_t8 = b5_t7 + 0x00000001u;
    b5_t9 = sh4_read8(cpu, b5_t8);
    b5_t10 = ((b5_t9 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b5_t10;
    /* Lifted EXTU.B R0,R1 */
    b5_t11 = cpu->r[0];
    b5_t12 = b5_t11 & 0x000000FFu;
    cpu->r[1] = b5_t12;
    /* Lifted SWAP.B R1,R1 */
    b5_t13 = cpu->r[1];
    b5_t14 = b5_t13 & 0xFFFF0000u;
    b5_t15 = b5_t13 & 0x000000FFu;
    b5_t16 = (uint32_t)(b5_t15 << 8u);
    b5_t17 = b5_t13 & 0x0000FF00u;
    b5_t18 = b5_t17 >> 8u;
    b5_t19 = b5_t14 | b5_t16;
    b5_t20 = b5_t19 | b5_t18;
    cpu->r[1] = b5_t20;
    /* Lifted OR R2,R1 */
    b5_t21 = cpu->r[1];
    b5_t22 = cpu->r[2];
    b5_t23 = b5_t21 | b5_t22;
    cpu->r[1] = b5_t23;
    /* Lifted MOV.B @(2,R7),R0 */
    b5_t24 = cpu->r[7];
    b5_t25 = b5_t24 + 0x00000002u;
    b5_t26 = sh4_read8(cpu, b5_t25);
    b5_t27 = ((b5_t26 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b5_t27;
    /* Lifted EXTU.B R0,R2 */
    b5_t28 = cpu->r[0];
    b5_t29 = b5_t28 & 0x000000FFu;
    cpu->r[2] = b5_t29;
    /* Lifted OR R1,R2 */
    b5_t30 = cpu->r[2];
    b5_t31 = cpu->r[1];
    b5_t32 = b5_t30 | b5_t31;
    cpu->r[2] = b5_t32;
    /* Lifted MOV R1,R0 */
    b5_t33 = cpu->r[1];
    cpu->r[0] = b5_t33;
    /* Lifted SHLR16 R0 */
    b5_t34 = cpu->r[0];
    b5_t35 = b5_t34 >> 16u;
    cpu->r[0] = b5_t35;
    /* Lifted SHLR2 R0 */
    b5_t36 = cpu->r[0];
    b5_t37 = b5_t36 >> 2u;
    cpu->r[0] = b5_t37;
    /* Lifted MOV.B @(R0,R9),R11 */
    b5_t38 = cpu->r[9];
    b5_t39 = cpu->r[0];
    b5_t40 = b5_t39 + b5_t38;
    b5_t41 = sh4_read8(cpu, b5_t40);
    b5_t42 = ((b5_t41 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[11] = b5_t42;
    /* Lifted MOV R3,R0 */
    b5_t43 = cpu->r[3];
    cpu->r[0] = b5_t43;
    /* Lifted MOV.B R11,@(R0,R6) */
    b5_t44 = cpu->r[6];
    b5_t45 = cpu->r[0];
    b5_t46 = b5_t45 + b5_t44;
    b5_t47 = cpu->r[11];
    sh4_write8(cpu, b5_t46, b5_t47);
    /* Lifted MOV R6,R11 */
    b5_t48 = cpu->r[6];
    cpu->r[11] = b5_t48;
    /* Lifted ADD */
    b5_t49 = cpu->r[11];
    b5_t50 = cpu->r[3];
    b5_t51 = b5_t49 + b5_t50;
    cpu->r[11] = b5_t51;
    /* Lifted MOV R1,R0 */
    b5_t52 = cpu->r[1];
    cpu->r[0] = b5_t52;
    /* Lifted MOV #-12,R12 */
    cpu->r[12] = 0xFFFFFFF4u;
    /* Lifted SHLD R12,R0 */
    b5_t53 = cpu->r[0];
    b5_t54 = cpu->r[12];
    b5_t55 = sh4_shld(cpu, b5_t53, b5_t54);
    cpu->r[0] = b5_t55;
    /* Lifted AND #63,R0 */
    b5_t56 = cpu->r[0];
    b5_t57 = b5_t56 & 0x0000003Fu;
    cpu->r[0] = b5_t57;
    /* Lifted MOV.B @(R0,R9),R0 */
    b5_t58 = cpu->r[9];
    b5_t59 = cpu->r[0];
    b5_t60 = b5_t59 + b5_t58;
    b5_t61 = sh4_read8(cpu, b5_t60);
    b5_t62 = ((b5_t61 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b5_t62;
    /* Lifted MOV.B R0,@(1,R11) */
    b5_t63 = cpu->r[11];
    b5_t64 = b5_t63 + 0x00000001u;
    b5_t65 = cpu->r[0];
    sh4_write8(cpu, b5_t64, b5_t65);
    /* Lifted MOV R2,R0 */
    b5_t66 = cpu->r[2];
    cpu->r[0] = b5_t66;
    /* Lifted MOV #-6,R1 */
    cpu->r[1] = 0xFFFFFFFAu;
    /* Lifted SHLD R1,R0 */
    b5_t67 = cpu->r[0];
    b5_t68 = cpu->r[1];
    b5_t69 = sh4_shld(cpu, b5_t67, b5_t68);
    cpu->r[0] = b5_t69;
    /* Lifted AND #63,R0 */
    b5_t70 = cpu->r[0];
    b5_t71 = b5_t70 & 0x0000003Fu;
    cpu->r[0] = b5_t71;
    /* Lifted MOV.B @(R0,R9),R0 */
    b5_t72 = cpu->r[9];
    b5_t73 = cpu->r[0];
    b5_t74 = b5_t73 + b5_t72;
    b5_t75 = sh4_read8(cpu, b5_t74);
    b5_t76 = ((b5_t75 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b5_t76;
    /* Lifted MOV.B R0,@(2,R11) */
    b5_t77 = cpu->r[11];
    b5_t78 = b5_t77 + 0x00000002u;
    b5_t79 = cpu->r[0];
    sh4_write8(cpu, b5_t78, b5_t79);
    /* Lifted MOV R3,R1 */
    b5_t80 = cpu->r[3];
    cpu->r[1] = b5_t80;
    /* Lifted ADD #4,R1 */
    b5_t81 = cpu->r[1];
    b5_t82 = b5_t81 + 0x00000004u;
    cpu->r[1] = b5_t82;
    /* Lifted MOV R2,R0 */
    b5_t83 = cpu->r[2];
    cpu->r[0] = b5_t83;
    /* Lifted AND #63,R0 */
    b5_t84 = cpu->r[0];
    b5_t85 = b5_t84 & 0x0000003Fu;
    cpu->r[0] = b5_t85;
    /* Lifted MOV.B @(R0,R9),R0 */
    b5_t86 = cpu->r[9];
    b5_t87 = cpu->r[0];
    b5_t88 = b5_t87 + b5_t86;
    b5_t89 = sh4_read8(cpu, b5_t88);
    b5_t90 = ((b5_t89 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b5_t90;
    /* Lifted MOV.B R0,@(3,R11) */
    b5_t91 = cpu->r[11];
    b5_t92 = b5_t91 + 0x00000003u;
    b5_t93 = cpu->r[0];
    sh4_write8(cpu, b5_t92, b5_t93);
    /* Lifted MOV R1,R0 */
    b5_t94 = cpu->r[1];
    cpu->r[0] = b5_t94;
    /* Lifted TST #63,R0 */
    b5_t95 = cpu->r[0];
    b5_t96 = b5_t95 & 0x0000003Fu;
    b5_t97 = (b5_t96 == 0x00000000u);
    cpu->sr_t = b5_t97;
    /* Lifted BF/S 0x8C01022C */
    b5_t98 = cpu->sr_t;
    b5_t99 = !(b5_t98);
    /* Lifted ADD #5,R3 */
    b5_t100 = cpu->r[3];
    b5_t101 = b5_t100 + 0x00000005u;
    cpu->r[3] = b5_t101;
    if (b5_t99) goto L_8C01022C;
    goto L_8C01028C;
L_8C0102FA: fntest_mark(0x8C0102FAu);
    /* Lifted MOV.L @(36,PC),R2  ! 0x8C010320 */
    b6_t0 = sh4_read32(cpu, 0x8C010320u);
    cpu->r[2] = b6_t0;
    /* Lifted MOV R1,R0 */
    b6_t1 = cpu->r[1];
    cpu->r[0] = b6_t1;
    /* Lifted SHLR16 R0 */
    b6_t2 = cpu->r[0];
    b6_t3 = b6_t2 >> 16u;
    cpu->r[0] = b6_t3;
    /* Lifted SHLR2 R0 */
    b6_t4 = cpu->r[0];
    b6_t5 = b6_t4 >> 2u;
    cpu->r[0] = b6_t5;
    /* Lifted MOV.B @(R0,R2),R7 */
    b6_t6 = cpu->r[2];
    b6_t7 = cpu->r[0];
    b6_t8 = b6_t7 + b6_t6;
    b6_t9 = sh4_read8(cpu, b6_t8);
    b6_t10 = ((b6_t9 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b6_t10;
    /* Lifted MOV R3,R0 */
    b6_t11 = cpu->r[3];
    cpu->r[0] = b6_t11;
    /* Lifted MOV.B R7,@(R0,R6) */
    b6_t12 = cpu->r[6];
    b6_t13 = cpu->r[0];
    b6_t14 = b6_t13 + b6_t12;
    b6_t15 = cpu->r[7];
    sh4_write8(cpu, b6_t14, b6_t15);
    /* Lifted MOV R3,R7 */
    b6_t16 = cpu->r[3];
    cpu->r[7] = b6_t16;
    /* Lifted ADD #2,R7 */
    b6_t17 = cpu->r[7];
    b6_t18 = b6_t17 + 0x00000002u;
    cpu->r[7] = b6_t18;
    /* Lifted MOV R6,R5 */
    b6_t19 = cpu->r[6];
    cpu->r[5] = b6_t19;
    /* Lifted ADD */
    b6_t20 = cpu->r[5];
    b6_t21 = cpu->r[3];
    b6_t22 = b6_t20 + b6_t21;
    cpu->r[5] = b6_t22;
    /* Lifted MOV R1,R0 */
    b6_t23 = cpu->r[1];
    cpu->r[0] = b6_t23;
    /* Lifted MOV #-12,R4 */
    cpu->r[4] = 0xFFFFFFF4u;
    /* Lifted SHLD R4,R0 */
    b6_t24 = cpu->r[0];
    b6_t25 = cpu->r[4];
    b6_t26 = sh4_shld(cpu, b6_t24, b6_t25);
    cpu->r[0] = b6_t26;
    /* Lifted AND #63,R0 */
    b6_t27 = cpu->r[0];
    b6_t28 = b6_t27 & 0x0000003Fu;
    cpu->r[0] = b6_t28;
    /* Lifted MOV.B @(R0,R2),R0 */
    b6_t29 = cpu->r[2];
    b6_t30 = cpu->r[0];
    b6_t31 = b6_t30 + b6_t29;
    b6_t32 = sh4_read8(cpu, b6_t31);
    b6_t33 = ((b6_t32 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b6_t33;
    /* Lifted MOV.B R0,@(1,R5) */
    b6_t34 = cpu->r[5];
    b6_t35 = b6_t34 + 0x00000001u;
    b6_t36 = cpu->r[0];
    sh4_write8(cpu, b6_t35, b6_t36);
    /* Lifted BRA 0x8C0102D8 */
    /* Lifted MOV #61,R1 */
    cpu->r[1] = 0x0000003Du;
    goto L_8C0102D8;
L_8C0102A4: fntest_mark(0x8C0102A4u);
    /* Lifted MOV.B @(R0,R4),R2 */
    b7_t0 = cpu->r[4];
    b7_t1 = cpu->r[0];
    b7_t2 = b7_t1 + b7_t0;
    b7_t3 = sh4_read8(cpu, b7_t2);
    b7_t4 = ((b7_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[2] = b7_t4;
    /* Lifted EXTU.B R2,R2 */
    b7_t5 = cpu->r[2];
    b7_t6 = b7_t5 & 0x000000FFu;
    cpu->r[2] = b7_t6;
    /* Lifted SWAP.B R2,R2 */
    b7_t7 = cpu->r[2];
    b7_t8 = b7_t7 & 0xFFFF0000u;
    b7_t9 = b7_t7 & 0x000000FFu;
    b7_t10 = (uint32_t)(b7_t9 << 8u);
    b7_t11 = b7_t7 & 0x0000FF00u;
    b7_t12 = b7_t11 >> 8u;
    b7_t13 = b7_t8 | b7_t10;
    b7_t14 = b7_t13 | b7_t12;
    cpu->r[2] = b7_t14;
    /* Lifted OR R1,R2 */
    b7_t15 = cpu->r[2];
    b7_t16 = cpu->r[1];
    b7_t17 = b7_t15 | b7_t16;
    cpu->r[2] = b7_t17;
    /* Lifted MOV.L @(112,PC),R5  ! 0x8C010320 */
    b7_t18 = sh4_read32(cpu, 0x8C010320u);
    cpu->r[5] = b7_t18;
    /* Lifted MOV R1,R0 */
    b7_t19 = cpu->r[1];
    cpu->r[0] = b7_t19;
    /* Lifted SHLR16 R0 */
    b7_t20 = cpu->r[0];
    b7_t21 = b7_t20 >> 16u;
    cpu->r[0] = b7_t21;
    /* Lifted SHLR2 R0 */
    b7_t22 = cpu->r[0];
    b7_t23 = b7_t22 >> 2u;
    cpu->r[0] = b7_t23;
    /* Lifted MOV.B @(R0,R5),R1 */
    b7_t24 = cpu->r[5];
    b7_t25 = cpu->r[0];
    b7_t26 = b7_t25 + b7_t24;
    b7_t27 = sh4_read8(cpu, b7_t26);
    b7_t28 = ((b7_t27 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b7_t28;
    /* Lifted MOV R3,R0 */
    b7_t29 = cpu->r[3];
    cpu->r[0] = b7_t29;
    /* Lifted MOV.B R1,@(R0,R6) */
    b7_t30 = cpu->r[6];
    b7_t31 = cpu->r[0];
    b7_t32 = b7_t31 + b7_t30;
    b7_t33 = cpu->r[1];
    sh4_write8(cpu, b7_t32, b7_t33);
    /* Lifted MOV R3,R7 */
    b7_t34 = cpu->r[3];
    cpu->r[7] = b7_t34;
    /* Lifted ADD #2,R7 */
    b7_t35 = cpu->r[7];
    b7_t36 = b7_t35 + 0x00000002u;
    cpu->r[7] = b7_t36;
    /* Lifted MOV R6,R1 */
    b7_t37 = cpu->r[6];
    cpu->r[1] = b7_t37;
    /* Lifted ADD */
    b7_t38 = cpu->r[1];
    b7_t39 = cpu->r[3];
    b7_t40 = b7_t38 + b7_t39;
    cpu->r[1] = b7_t40;
    /* Lifted MOV R2,R0 */
    b7_t41 = cpu->r[2];
    cpu->r[0] = b7_t41;
    /* Lifted MOV #-12,R4 */
    cpu->r[4] = 0xFFFFFFF4u;
    /* Lifted SHLD R4,R0 */
    b7_t42 = cpu->r[0];
    b7_t43 = cpu->r[4];
    b7_t44 = sh4_shld(cpu, b7_t42, b7_t43);
    cpu->r[0] = b7_t44;
    /* Lifted AND #63,R0 */
    b7_t45 = cpu->r[0];
    b7_t46 = b7_t45 & 0x0000003Fu;
    cpu->r[0] = b7_t46;
    /* Lifted MOV.B @(R0,R5),R0 */
    b7_t47 = cpu->r[5];
    b7_t48 = cpu->r[0];
    b7_t49 = b7_t48 + b7_t47;
    b7_t50 = sh4_read8(cpu, b7_t49);
    b7_t51 = ((b7_t50 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b7_t51;
    /* Lifted MOV.B R0,@(1,R1) */
    b7_t52 = cpu->r[1];
    b7_t53 = b7_t52 + 0x00000001u;
    b7_t54 = cpu->r[0];
    sh4_write8(cpu, b7_t53, b7_t54);
    /* Lifted MOV R2,R0 */
    b7_t55 = cpu->r[2];
    cpu->r[0] = b7_t55;
    /* Lifted MOV #-6,R12 */
    cpu->r[12] = 0xFFFFFFFAu;
    /* Lifted SHLD R12,R0 */
    b7_t56 = cpu->r[0];
    b7_t57 = cpu->r[12];
    b7_t58 = sh4_shld(cpu, b7_t56, b7_t57);
    cpu->r[0] = b7_t58;
    /* Lifted AND #63,R0 */
    b7_t59 = cpu->r[0];
    b7_t60 = b7_t59 & 0x0000003Fu;
    cpu->r[0] = b7_t60;
    /* Lifted MOV.B @(R0,R5),R1 */
    b7_t61 = cpu->r[5];
    b7_t62 = cpu->r[0];
    b7_t63 = b7_t62 + b7_t61;
    b7_t64 = sh4_read8(cpu, b7_t63);
    b7_t65 = ((b7_t64 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b7_t65;
    /* Lifted MOV R3,R5 */
    b7_t66 = cpu->r[3];
    cpu->r[5] = b7_t66;
    /* Lifted ADD #3,R5 */
    b7_t67 = cpu->r[5];
    b7_t68 = b7_t67 + 0x00000003u;
    cpu->r[5] = b7_t68;
    /* Lifted MOV R7,R0 */
    b7_t69 = cpu->r[7];
    cpu->r[0] = b7_t69;
    /* Lifted MOV.B R1,@(R0,R6) */
    b7_t70 = cpu->r[6];
    b7_t71 = cpu->r[0];
    b7_t72 = b7_t71 + b7_t70;
    b7_t73 = cpu->r[1];
    sh4_write8(cpu, b7_t72, b7_t73);
    /* Lifted MOV #61,R1 */
    cpu->r[1] = 0x0000003Du;
    /* Lifted MOV R5,R0 */
    b7_t74 = cpu->r[5];
    cpu->r[0] = b7_t74;
    /* Lifted MOV.B R1,@(R0,R6) */
    b7_t75 = cpu->r[6];
    b7_t76 = cpu->r[0];
    b7_t77 = b7_t76 + b7_t75;
    b7_t78 = cpu->r[1];
    sh4_write8(cpu, b7_t77, b7_t78);
    /* Lifted ADD #4,R3 */
    b7_t79 = cpu->r[3];
    b7_t80 = b7_t79 + 0x00000004u;
    cpu->r[3] = b7_t80;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV R3,R0 */
    b7_t81 = cpu->r[3];
    cpu->r[0] = b7_t81;
    /* Lifted MOV.B R1,@(R0,R6) */
    b7_t82 = cpu->r[6];
    b7_t83 = cpu->r[0];
    b7_t84 = b7_t83 + b7_t82;
    b7_t85 = cpu->r[1];
    sh4_write8(cpu, b7_t84, b7_t85);
    /* Lifted MOV.L @R15+,R12 */
    b7_t86 = cpu->r[15];
    b7_t87 = sh4_read32(cpu, b7_t86);
    cpu->r[12] = b7_t87;
    b7_t88 = b7_t86 + 0x00000004u;
    cpu->r[15] = b7_t88;
    /* Lifted MOV.L @R15+,R11 */
    b7_t89 = cpu->r[15];
    b7_t90 = sh4_read32(cpu, b7_t89);
    cpu->r[11] = b7_t90;
    b7_t91 = b7_t89 + 0x00000004u;
    cpu->r[15] = b7_t91;
    /* Lifted MOV.L @R15+,R10 */
    b7_t92 = cpu->r[15];
    b7_t93 = sh4_read32(cpu, b7_t92);
    cpu->r[10] = b7_t93;
    b7_t94 = b7_t92 + 0x00000004u;
    cpu->r[15] = b7_t94;
    /* Lifted MOV.L @R15+,R9 */
    b7_t95 = cpu->r[15];
    b7_t96 = sh4_read32(cpu, b7_t95);
    cpu->r[9] = b7_t96;
    b7_t97 = b7_t95 + 0x00000004u;
    cpu->r[15] = b7_t97;
    /* Lifted RTS */
    b7_t98 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b7_t99 = cpu->r[15];
    b7_t100 = sh4_read32(cpu, b7_t99);
    cpu->r[8] = b7_t100;
    b7_t101 = b7_t99 + 0x00000004u;
    cpu->r[15] = b7_t101;
    cpu->pc = b7_t98;
    return;
L_8C01022C: fntest_mark(0x8C01022Cu);
    /* Lifted MOV R1,R3 */
    b8_t0 = cpu->r[1];
    cpu->r[3] = b8_t0;
    /* Lifted MOV R8,R0 */
    b8_t1 = cpu->r[8];
    cpu->r[0] = b8_t1;
    /* Lifted ADD #3,R0 */
    b8_t2 = cpu->r[0];
    b8_t3 = b8_t2 + 0x00000003u;
    cpu->r[0] = b8_t3;
    /* Lifted ADD #5,R8 */
    b8_t4 = cpu->r[8];
    b8_t5 = b8_t4 + 0x00000005u;
    cpu->r[8] = b8_t5;
    /* Lifted CMP/HS */
    b8_t6 = cpu->r[8];
    b8_t7 = cpu->r[5];
    b8_t8 = (b8_t6 >= b8_t7);
    cpu->sr_t = b8_t8;
    /* Lifted BT/S 0x8C010294 */
    b8_t9 = cpu->sr_t;
    /* Lifted ADD #3,R7 */
    b8_t10 = cpu->r[7];
    b8_t11 = b8_t10 + 0x00000003u;
    cpu->r[7] = b8_t11;
    if (b8_t9) goto L_8C010294;
    goto L_8C01023A;
L_8C01028C: fntest_mark(0x8C01028Cu);
    /* Lifted BRA 0x8C01022E */
    /* Lifted MOV.B R10,@(R0,R6) */
    b9_t0 = cpu->r[6];
    b9_t1 = cpu->r[0];
    b9_t2 = b9_t1 + b9_t0;
    b9_t3 = cpu->r[10];
    sh4_write8(cpu, b9_t2, b9_t3);
    goto L_8C01022E;
L_8C0102D8: fntest_mark(0x8C0102D8u);
    /* Lifted MOV R3,R5 */
    b10_t0 = cpu->r[3];
    cpu->r[5] = b10_t0;
    /* Lifted ADD #3,R5 */
    b10_t1 = cpu->r[5];
    b10_t2 = b10_t1 + 0x00000003u;
    cpu->r[5] = b10_t2;
    /* Lifted MOV R7,R0 */
    b10_t3 = cpu->r[7];
    cpu->r[0] = b10_t3;
    /* Lifted MOV.B R1,@(R0,R6) */
    b10_t4 = cpu->r[6];
    b10_t5 = cpu->r[0];
    b10_t6 = b10_t5 + b10_t4;
    b10_t7 = cpu->r[1];
    sh4_write8(cpu, b10_t6, b10_t7);
    /* Lifted MOV #61,R1 */
    cpu->r[1] = 0x0000003Du;
    /* Lifted MOV R5,R0 */
    b10_t8 = cpu->r[5];
    cpu->r[0] = b10_t8;
    /* Lifted MOV.B R1,@(R0,R6) */
    b10_t9 = cpu->r[6];
    b10_t10 = cpu->r[0];
    b10_t11 = b10_t10 + b10_t9;
    b10_t12 = cpu->r[1];
    sh4_write8(cpu, b10_t11, b10_t12);
    /* Lifted ADD #4,R3 */
    b10_t13 = cpu->r[3];
    b10_t14 = b10_t13 + 0x00000004u;
    cpu->r[3] = b10_t14;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV R3,R0 */
    b10_t15 = cpu->r[3];
    cpu->r[0] = b10_t15;
    /* Lifted MOV.B R1,@(R0,R6) */
    b10_t16 = cpu->r[6];
    b10_t17 = cpu->r[0];
    b10_t18 = b10_t17 + b10_t16;
    b10_t19 = cpu->r[1];
    sh4_write8(cpu, b10_t18, b10_t19);
    /* Lifted MOV.L @R15+,R12 */
    b10_t20 = cpu->r[15];
    b10_t21 = sh4_read32(cpu, b10_t20);
    cpu->r[12] = b10_t21;
    b10_t22 = b10_t20 + 0x00000004u;
    cpu->r[15] = b10_t22;
    /* Lifted MOV.L @R15+,R11 */
    b10_t23 = cpu->r[15];
    b10_t24 = sh4_read32(cpu, b10_t23);
    cpu->r[11] = b10_t24;
    b10_t25 = b10_t23 + 0x00000004u;
    cpu->r[15] = b10_t25;
    /* Lifted MOV.L @R15+,R10 */
    b10_t26 = cpu->r[15];
    b10_t27 = sh4_read32(cpu, b10_t26);
    cpu->r[10] = b10_t27;
    b10_t28 = b10_t26 + 0x00000004u;
    cpu->r[15] = b10_t28;
    /* Lifted MOV.L @R15+,R9 */
    b10_t29 = cpu->r[15];
    b10_t30 = sh4_read32(cpu, b10_t29);
    cpu->r[9] = b10_t30;
    b10_t31 = b10_t29 + 0x00000004u;
    cpu->r[15] = b10_t31;
    /* Lifted RTS */
    b10_t32 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b10_t33 = cpu->r[15];
    b10_t34 = sh4_read32(cpu, b10_t33);
    cpu->r[8] = b10_t34;
    b10_t35 = b10_t33 + 0x00000004u;
    cpu->r[15] = b10_t35;
    cpu->pc = b10_t32;
    return;
L_8C010294: fntest_mark(0x8C010294u);
    /* Lifted CMP/HI */
    b11_t0 = cpu->r[5];
    b11_t1 = cpu->r[0];
    b11_t2 = (b11_t0 > b11_t1);
    cpu->sr_t = b11_t2;
    /* Lifted BF */
    b11_t3 = cpu->sr_t;
    b11_t4 = !(b11_t3);
    if (b11_t4) goto L_8C0102E8;
    goto L_8C010298;
L_8C01023A: fntest_mark(0x8C01023Au);
    /* Lifted MOV R0,R8 */
    b12_t0 = cpu->r[0];
    cpu->r[8] = b12_t0;
    /* Lifted MOV.B @R7,R2 */
    b12_t1 = cpu->r[7];
    b12_t2 = sh4_read8(cpu, b12_t1);
    b12_t3 = ((b12_t2 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[2] = b12_t3;
    /* Lifted EXTU.B R2,R2 */
    b12_t4 = cpu->r[2];
    b12_t5 = b12_t4 & 0x000000FFu;
    cpu->r[2] = b12_t5;
    /* Lifted SHLL16 R2 */
    b12_t6 = cpu->r[2];
    b12_t7 = (uint32_t)(b12_t6 << 16u);
    cpu->r[2] = b12_t7;
    /* Lifted MOV.B @(1,R7),R0 */
    b12_t8 = cpu->r[7];
    b12_t9 = b12_t8 + 0x00000001u;
    b12_t10 = sh4_read8(cpu, b12_t9);
    b12_t11 = ((b12_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t11;
    /* Lifted EXTU.B R0,R1 */
    b12_t12 = cpu->r[0];
    b12_t13 = b12_t12 & 0x000000FFu;
    cpu->r[1] = b12_t13;
    /* Lifted SWAP.B R1,R1 */
    b12_t14 = cpu->r[1];
    b12_t15 = b12_t14 & 0xFFFF0000u;
    b12_t16 = b12_t14 & 0x000000FFu;
    b12_t17 = (uint32_t)(b12_t16 << 8u);
    b12_t18 = b12_t14 & 0x0000FF00u;
    b12_t19 = b12_t18 >> 8u;
    b12_t20 = b12_t15 | b12_t17;
    b12_t21 = b12_t20 | b12_t19;
    cpu->r[1] = b12_t21;
    /* Lifted OR R2,R1 */
    b12_t22 = cpu->r[1];
    b12_t23 = cpu->r[2];
    b12_t24 = b12_t22 | b12_t23;
    cpu->r[1] = b12_t24;
    /* Lifted MOV.B @(2,R7),R0 */
    b12_t25 = cpu->r[7];
    b12_t26 = b12_t25 + 0x00000002u;
    b12_t27 = sh4_read8(cpu, b12_t26);
    b12_t28 = ((b12_t27 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t28;
    /* Lifted EXTU.B R0,R2 */
    b12_t29 = cpu->r[0];
    b12_t30 = b12_t29 & 0x000000FFu;
    cpu->r[2] = b12_t30;
    /* Lifted OR R1,R2 */
    b12_t31 = cpu->r[2];
    b12_t32 = cpu->r[1];
    b12_t33 = b12_t31 | b12_t32;
    cpu->r[2] = b12_t33;
    /* Lifted MOV R1,R0 */
    b12_t34 = cpu->r[1];
    cpu->r[0] = b12_t34;
    /* Lifted SHLR16 R0 */
    b12_t35 = cpu->r[0];
    b12_t36 = b12_t35 >> 16u;
    cpu->r[0] = b12_t36;
    /* Lifted SHLR2 R0 */
    b12_t37 = cpu->r[0];
    b12_t38 = b12_t37 >> 2u;
    cpu->r[0] = b12_t38;
    /* Lifted MOV.B @(R0,R9),R11 */
    b12_t39 = cpu->r[9];
    b12_t40 = cpu->r[0];
    b12_t41 = b12_t40 + b12_t39;
    b12_t42 = sh4_read8(cpu, b12_t41);
    b12_t43 = ((b12_t42 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[11] = b12_t43;
    /* Lifted MOV R3,R0 */
    b12_t44 = cpu->r[3];
    cpu->r[0] = b12_t44;
    /* Lifted MOV.B R11,@(R0,R6) */
    b12_t45 = cpu->r[6];
    b12_t46 = cpu->r[0];
    b12_t47 = b12_t46 + b12_t45;
    b12_t48 = cpu->r[11];
    sh4_write8(cpu, b12_t47, b12_t48);
    /* Lifted MOV R6,R11 */
    b12_t49 = cpu->r[6];
    cpu->r[11] = b12_t49;
    /* Lifted ADD */
    b12_t50 = cpu->r[11];
    b12_t51 = cpu->r[3];
    b12_t52 = b12_t50 + b12_t51;
    cpu->r[11] = b12_t52;
    /* Lifted MOV R1,R0 */
    b12_t53 = cpu->r[1];
    cpu->r[0] = b12_t53;
    /* Lifted MOV #-12,R12 */
    cpu->r[12] = 0xFFFFFFF4u;
    /* Lifted SHLD R12,R0 */
    b12_t54 = cpu->r[0];
    b12_t55 = cpu->r[12];
    b12_t56 = sh4_shld(cpu, b12_t54, b12_t55);
    cpu->r[0] = b12_t56;
    /* Lifted AND #63,R0 */
    b12_t57 = cpu->r[0];
    b12_t58 = b12_t57 & 0x0000003Fu;
    cpu->r[0] = b12_t58;
    /* Lifted MOV.B @(R0,R9),R0 */
    b12_t59 = cpu->r[9];
    b12_t60 = cpu->r[0];
    b12_t61 = b12_t60 + b12_t59;
    b12_t62 = sh4_read8(cpu, b12_t61);
    b12_t63 = ((b12_t62 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t63;
    /* Lifted MOV.B R0,@(1,R11) */
    b12_t64 = cpu->r[11];
    b12_t65 = b12_t64 + 0x00000001u;
    b12_t66 = cpu->r[0];
    sh4_write8(cpu, b12_t65, b12_t66);
    /* Lifted MOV R2,R0 */
    b12_t67 = cpu->r[2];
    cpu->r[0] = b12_t67;
    /* Lifted MOV #-6,R1 */
    cpu->r[1] = 0xFFFFFFFAu;
    /* Lifted SHLD R1,R0 */
    b12_t68 = cpu->r[0];
    b12_t69 = cpu->r[1];
    b12_t70 = sh4_shld(cpu, b12_t68, b12_t69);
    cpu->r[0] = b12_t70;
    /* Lifted AND #63,R0 */
    b12_t71 = cpu->r[0];
    b12_t72 = b12_t71 & 0x0000003Fu;
    cpu->r[0] = b12_t72;
    /* Lifted MOV.B @(R0,R9),R0 */
    b12_t73 = cpu->r[9];
    b12_t74 = cpu->r[0];
    b12_t75 = b12_t74 + b12_t73;
    b12_t76 = sh4_read8(cpu, b12_t75);
    b12_t77 = ((b12_t76 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t77;
    /* Lifted MOV.B R0,@(2,R11) */
    b12_t78 = cpu->r[11];
    b12_t79 = b12_t78 + 0x00000002u;
    b12_t80 = cpu->r[0];
    sh4_write8(cpu, b12_t79, b12_t80);
    /* Lifted MOV R3,R1 */
    b12_t81 = cpu->r[3];
    cpu->r[1] = b12_t81;
    /* Lifted ADD #4,R1 */
    b12_t82 = cpu->r[1];
    b12_t83 = b12_t82 + 0x00000004u;
    cpu->r[1] = b12_t83;
    /* Lifted MOV R2,R0 */
    b12_t84 = cpu->r[2];
    cpu->r[0] = b12_t84;
    /* Lifted AND #63,R0 */
    b12_t85 = cpu->r[0];
    b12_t86 = b12_t85 & 0x0000003Fu;
    cpu->r[0] = b12_t86;
    /* Lifted MOV.B @(R0,R9),R0 */
    b12_t87 = cpu->r[9];
    b12_t88 = cpu->r[0];
    b12_t89 = b12_t88 + b12_t87;
    b12_t90 = sh4_read8(cpu, b12_t89);
    b12_t91 = ((b12_t90 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t91;
    /* Lifted MOV.B R0,@(3,R11) */
    b12_t92 = cpu->r[11];
    b12_t93 = b12_t92 + 0x00000003u;
    b12_t94 = cpu->r[0];
    sh4_write8(cpu, b12_t93, b12_t94);
    /* Lifted MOV R1,R0 */
    b12_t95 = cpu->r[1];
    cpu->r[0] = b12_t95;
    /* Lifted TST #63,R0 */
    b12_t96 = cpu->r[0];
    b12_t97 = b12_t96 & 0x0000003Fu;
    b12_t98 = (b12_t97 == 0x00000000u);
    cpu->sr_t = b12_t98;
    /* Lifted BF/S 0x8C01022C */
    b12_t99 = cpu->sr_t;
    b12_t100 = !(b12_t99);
    /* Lifted ADD #5,R3 */
    b12_t101 = cpu->r[3];
    b12_t102 = b12_t101 + 0x00000005u;
    cpu->r[3] = b12_t102;
    if (b12_t100) goto L_8C01022C;
    goto L_8C01028C;
L_8C01022E: fntest_mark(0x8C01022Eu);
    /* Lifted MOV R8,R0 */
    b13_t0 = cpu->r[8];
    cpu->r[0] = b13_t0;
    /* Lifted ADD #3,R0 */
    b13_t1 = cpu->r[0];
    b13_t2 = b13_t1 + 0x00000003u;
    cpu->r[0] = b13_t2;
    /* Lifted ADD #5,R8 */
    b13_t3 = cpu->r[8];
    b13_t4 = b13_t3 + 0x00000005u;
    cpu->r[8] = b13_t4;
    /* Lifted CMP/HS */
    b13_t5 = cpu->r[8];
    b13_t6 = cpu->r[5];
    b13_t7 = (b13_t5 >= b13_t6);
    cpu->sr_t = b13_t7;
    /* Lifted BT/S 0x8C010294 */
    b13_t8 = cpu->sr_t;
    /* Lifted ADD #3,R7 */
    b13_t9 = cpu->r[7];
    b13_t10 = b13_t9 + 0x00000003u;
    cpu->r[7] = b13_t10;
    if (b13_t8) goto L_8C010294;
    goto L_8C01023A;
}
