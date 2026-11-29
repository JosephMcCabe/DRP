/* sh4_fn_8C010A38 - ___udivsi3_i4i - 0x8C010A38..0x8C010B78 (126 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010A38(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint8_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint8_t b0_t10;
    uint8_t b0_t11;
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
    uint8_t b1_t18;
    uint32_t b1_t19;
    uint32_t b1_t20;
    uint32_t b1_t21;
    uint32_t b1_t22;
    uint32_t b1_t23;
    uint32_t b1_t24;
    uint32_t b1_t25;
    uint32_t b1_t26;
    uint32_t b1_t27;
    uint8_t b1_t28;
    uint32_t b1_t29;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint8_t b2_t3;
    uint8_t b2_t4;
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
    uint8_t b4_t6;
    uint32_t b4_t7;
    uint32_t b4_t8;
    uint8_t b4_t9;
    uint32_t b4_t10;
    uint8_t b4_t11;
    uint8_t b4_t12;
    uint32_t b4_t13;
    uint32_t b4_t14;
    uint32_t b4_t15;
    uint32_t b4_t16;
    uint8_t b4_t17;
    uint8_t b4_t18;
    uint32_t b4_t19;
    uint32_t b4_t20;
    uint32_t b4_t21;
    uint32_t b4_t22;
    uint32_t b4_t23;
    uint32_t b4_t24;
    uint32_t b4_t25;
    uint32_t b4_t26;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint8_t b5_t2;
    uint32_t b5_t3;
    uint8_t b5_t4;
    uint32_t b6_t0;
    uint8_t b6_t1;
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
    uint8_t b7_t11;
    uint32_t b7_t12;
    uint8_t b7_t13;
    uint32_t b7_t14;
    uint32_t b7_t15;
    uint32_t b7_t16;
    uint32_t b7_t17;
    uint32_t b7_t18;
    uint32_t b7_t19;
    uint32_t b7_t20;
    uint32_t b7_t21;
    uint32_t b7_t22;
    uint8_t b7_t23;
    uint32_t b7_t24;
    uint8_t b7_t25;
    uint32_t b7_t26;
    uint32_t b7_t27;
    uint32_t b7_t28;
    uint32_t b7_t29;
    uint32_t b7_t30;
    uint32_t b7_t31;
    uint32_t b7_t32;
    uint32_t b7_t33;
    uint8_t b7_t34;
    uint32_t b7_t35;
    uint8_t b7_t36;
    uint32_t b7_t37;
    uint32_t b7_t38;
    uint32_t b7_t39;
    uint32_t b7_t40;
    uint32_t b7_t41;
    uint32_t b7_t42;
    uint32_t b7_t43;
    uint8_t b7_t44;
    uint32_t b7_t45;
    uint8_t b7_t46;
    uint32_t b7_t47;
    uint32_t b7_t48;
    uint32_t b7_t49;
    uint32_t b7_t50;
    uint32_t b7_t51;
    uint32_t b7_t52;
    uint32_t b7_t53;
    uint8_t b7_t54;
    uint32_t b7_t55;
    uint8_t b7_t56;
    uint32_t b7_t57;
    uint32_t b7_t58;
    uint32_t b7_t59;
    uint32_t b7_t60;
    uint32_t b7_t61;
    uint32_t b7_t62;
    uint32_t b7_t63;
    uint8_t b7_t64;
    uint32_t b7_t65;
    uint8_t b7_t66;
    uint32_t b7_t67;
    uint32_t b7_t68;
    uint32_t b7_t69;
    uint32_t b7_t70;
    uint32_t b7_t71;
    uint32_t b7_t72;
    uint32_t b7_t73;
    uint8_t b7_t74;
    uint32_t b7_t75;
    uint8_t b7_t76;
    uint32_t b7_t77;
    uint32_t b7_t78;
    uint32_t b7_t79;
    uint32_t b7_t80;
    uint32_t b7_t81;
    uint32_t b7_t82;
    uint32_t b7_t83;
    uint8_t b7_t84;
    uint32_t b7_t85;
    uint8_t b7_t86;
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
    uint8_t b7_t101;
    uint32_t b7_t102;
    uint8_t b7_t103;
    uint32_t b7_t104;
    uint32_t b7_t105;
    uint32_t b7_t106;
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
    uint32_t b9_t24;
    uint32_t b9_t25;
    uint32_t b9_t26;
    uint32_t b9_t27;
    uint32_t b9_t28;
    uint32_t b9_t29;
    uint32_t b9_t30;
    uint32_t b9_t31;
    uint32_t b9_t32;
    uint32_t b9_t33;
    uint32_t b9_t34;
    uint32_t b9_t35;
    uint32_t b9_t36;
    uint32_t b9_t37;
    uint32_t b9_t38;
    uint32_t b9_t39;
    uint32_t b9_t40;
    uint32_t b9_t41;
    uint32_t b9_t42;
    uint32_t b9_t43;
    uint32_t b9_t44;
    uint32_t b9_t45;
    uint32_t b9_t46;
    uint32_t b9_t47;
    uint32_t b9_t48;
    uint32_t b9_t49;
    uint32_t b9_t50;
    uint32_t b9_t51;
    uint32_t b9_t52;
    uint32_t b9_t53;
    uint32_t b9_t54;
    uint32_t b9_t55;
    uint32_t b9_t56;
    uint32_t b9_t57;
    uint32_t b9_t58;
    uint32_t b9_t59;
    uint32_t b9_t60;
    uint32_t b9_t61;
    uint32_t b9_t62;
    uint32_t b9_t63;
    uint32_t b9_t64;
    uint32_t b9_t65;
    uint32_t b9_t66;
    uint32_t b9_t67;
    uint32_t b9_t68;
    uint32_t b9_t69;
    uint32_t b9_t70;
    uint32_t b9_t71;
    uint32_t b9_t72;
    uint32_t b9_t73;
    uint32_t b9_t74;
    uint32_t b9_t75;
    uint32_t b9_t76;
    uint32_t b9_t77;
    uint32_t b9_t78;
    uint32_t b9_t79;
    uint32_t b9_t80;
    uint32_t b9_t81;
    uint32_t b9_t82;
    uint32_t b9_t83;
    uint32_t b9_t84;
    uint32_t b9_t85;
    uint32_t b9_t86;
    uint32_t b9_t87;
    uint32_t b9_t88;
    uint32_t b9_t89;
    uint32_t b9_t90;
    uint32_t b9_t91;
    uint32_t b9_t92;
    uint32_t b9_t93;
    uint32_t b9_t94;
    uint32_t b9_t95;
    uint32_t b9_t96;
    uint32_t b9_t97;
    uint8_t b9_t98;
    uint32_t b9_t99;
    uint8_t b9_t100;
    uint32_t b9_t101;
    uint32_t b9_t102;
    uint32_t b9_t103;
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
    uint32_t b10_t37;
    uint32_t b10_t38;
    uint32_t b10_t39;
    uint8_t b10_t40;
    uint32_t b10_t41;
    uint8_t b10_t42;
    uint32_t b10_t43;
    uint32_t b10_t44;
    uint32_t b10_t45;

    /* Lifted MOV.W @(490,PC),R1  ! 0x8C010C26 */
    b0_t0 = sh4_read16(cpu, 0x8C010C26u);
    b0_t1 = ((b0_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b0_t1;
    /* Lifted DIV0U */
    cpu->sr_m = 0;
    cpu->sr_q = 0;
    cpu->sr_t = 0;
    /* Lifted MOV R4,R0 */
    b0_t2 = cpu->r[4];
    cpu->r[0] = b0_t2;
    /* Lifted SHLR8 R0 */
    b0_t3 = cpu->r[0];
    b0_t4 = b0_t3 >> 8u;
    cpu->r[0] = b0_t4;
    /* Lifted CMP/HI */
    b0_t5 = cpu->r[5];
    b0_t6 = cpu->r[1];
    b0_t7 = (b0_t5 > b0_t6);
    cpu->sr_t = b0_t7;
    /* Lifted EXTU.W R5,R1 */
    b0_t8 = cpu->r[5];
    b0_t9 = b0_t8 & 0x0000FFFFu;
    cpu->r[1] = b0_t9;
    /* Lifted BF */
    b0_t10 = cpu->sr_t;
    b0_t11 = !(b0_t10);
    if (b0_t11) goto L_8C010A64;
    goto L_8C010A46;
L_8C010A64:
    /* Lifted MOV.L R4,@-R15 */
    b1_t0 = cpu->r[15];
    b1_t1 = b1_t0 - 0x00000004u;
    b1_t2 = cpu->r[4];
    sh4_write32(cpu, b1_t1, b1_t2);
    cpu->r[15] = b1_t1;
    /* Lifted MOVA @(624,PC),R0  ! 0x8C010CD8 */
    cpu->r[0] = 0x8C010CD8u;
    /* Lifted MOV.B @(R0,R5),R1 */
    b1_t3 = cpu->r[5];
    b1_t4 = cpu->r[0];
    b1_t5 = b1_t4 + b1_t3;
    b1_t6 = sh4_read8(cpu, b1_t5);
    b1_t7 = ((b1_t6 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b1_t7;
    /* Lifted MOV.L R5,@-R15 */
    b1_t8 = cpu->r[15];
    b1_t9 = b1_t8 - 0x00000004u;
    b1_t10 = cpu->r[5];
    sh4_write32(cpu, b1_t9, b1_t10);
    cpu->r[15] = b1_t9;
    /* Lifted MOVA @(876,PC),R0  ! 0x8C010DDC */
    cpu->r[0] = 0x8C010DDCu;
    /* Lifted MOV.L @(R0,R1),R1 */
    b1_t11 = cpu->r[1];
    b1_t12 = cpu->r[0];
    b1_t13 = b1_t12 + b1_t11;
    b1_t14 = sh4_read32(cpu, b1_t13);
    cpu->r[1] = b1_t14;
    /* Lifted MOV R5,R0 */
    b1_t15 = cpu->r[5];
    cpu->r[0] = b1_t15;
    /* Lifted TST #254,R0 */
    b1_t16 = cpu->r[0];
    b1_t17 = b1_t16 & 0x000000FEu;
    b1_t18 = (b1_t17 == 0x00000000u);
    cpu->sr_t = b1_t18;
    /* Lifted MOVA @(480,PC),R0  ! 0x8C010C58 */
    cpu->r[0] = 0x8C010C58u;
    /* Lifted DMULU.L R1,R4 */
    b1_t19 = cpu->r[4];
    b1_t20 = cpu->r[1];
    b1_t21 = (uint32_t)(((uint64_t)b1_t19 * b1_t20) >> 32);
    b1_t22 = (uint32_t)((uint64_t)b1_t19 * b1_t20);
    cpu->mach = b1_t21;
    cpu->macl = b1_t22;
    /* Lifted MOV.B @(R0,R5),R1 */
    b1_t23 = cpu->r[5];
    b1_t24 = cpu->r[0];
    b1_t25 = b1_t24 + b1_t23;
    b1_t26 = sh4_read8(cpu, b1_t25);
    b1_t27 = ((b1_t26 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b1_t27;
    /* Lifted BT/S 0x8C010A8E */
    b1_t28 = cpu->sr_t;
    /* Lifted MOV R4,R0 */
    b1_t29 = cpu->r[4];
    cpu->r[0] = b1_t29;
    if (b1_t28) goto L_8C010A8E;
    goto L_8C010A7E;
L_8C010A46:
    /* Lifted CMP/EQ */
    b2_t0 = cpu->r[1];
    b2_t1 = cpu->r[5];
    b2_t2 = (b2_t0 == b2_t1);
    cpu->sr_t = b2_t2;
    /* Lifted BF */
    b2_t3 = cpu->sr_t;
    b2_t4 = !(b2_t3);
    if (b2_t4) goto L_8C010A9E;
    goto L_8C010A4A;
L_8C010A8E:
    /* Lifted MOV.L @R15+,R5 */
    b3_t0 = cpu->r[15];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->r[5] = b3_t1;
    b3_t2 = b3_t0 + 0x00000004u;
    cpu->r[15] = b3_t2;
    /* Lifted RTS */
    b3_t3 = cpu->pr;
    /* Lifted MOV.L @R15+,R4 */
    b3_t4 = cpu->r[15];
    b3_t5 = sh4_read32(cpu, b3_t4);
    cpu->r[4] = b3_t5;
    b3_t6 = b3_t4 + 0x00000004u;
    cpu->r[15] = b3_t6;
    cpu->pc = b3_t3;
    return;
L_8C010A7E:
    /* Lifted MOV.L @R15+,R5 */
    b4_t0 = cpu->r[15];
    b4_t1 = sh4_read32(cpu, b4_t0);
    cpu->r[5] = b4_t1;
    b4_t2 = b4_t0 + 0x00000004u;
    cpu->r[15] = b4_t2;
    /* Lifted STS MACH,R0 */
    b4_t3 = cpu->mach;
    cpu->r[0] = b4_t3;
    /* Lifted ADDC R4,R0 */
    b4_t4 = cpu->r[0];
    b4_t5 = cpu->r[4];
    b4_t6 = cpu->sr_t;
    b4_t7 = (uint32_t)(b4_t6 & 1u);
    b4_t8 = b4_t4 + b4_t5;
    b4_t9 = (b4_t4 > b4_t8);
    b4_t10 = b4_t8 + b4_t7;
    b4_t11 = (b4_t8 > b4_t10);
    cpu->r[0] = b4_t10;
    b4_t12 = (uint8_t)(b4_t9 | b4_t11);
    cpu->sr_t = b4_t12;
    /* Lifted MOV.L @R15+,R4 */
    b4_t13 = cpu->r[15];
    b4_t14 = sh4_read32(cpu, b4_t13);
    cpu->r[4] = b4_t14;
    b4_t15 = b4_t13 + 0x00000004u;
    cpu->r[15] = b4_t15;
    /* Lifted ROTCR R0 */
    b4_t16 = cpu->r[0];
    b4_t17 = cpu->sr_t;
    b4_t18 = (uint8_t)(b4_t16 & 1u);
    b4_t19 = (uint32_t)(b4_t17 & 1u);
    b4_t20 = (uint32_t)(b4_t19 << 31u);
    b4_t21 = b4_t16 >> 1u;
    b4_t22 = b4_t21 | b4_t20;
    cpu->r[0] = b4_t22;
    cpu->sr_t = b4_t18;
    /* Lifted RTS */
    b4_t23 = cpu->pr;
    /* Lifted SHLD R1,R0 */
    b4_t24 = cpu->r[0];
    b4_t25 = cpu->r[1];
    b4_t26 = sh4_shld(cpu, b4_t24, b4_t25);
    cpu->r[0] = b4_t26;
    cpu->pc = b4_t23;
    return;
L_8C010A9E:
    /* Lifted CMP/HI */
    b5_t0 = cpu->r[5];
    b5_t1 = cpu->r[0];
    b5_t2 = (b5_t0 > b5_t1);
    cpu->sr_t = b5_t2;
    /* Lifted MOV R5,R1 */
    b5_t3 = cpu->r[5];
    cpu->r[1] = b5_t3;
    /* Lifted BT */
    b5_t4 = cpu->sr_t;
    if (b5_t4) goto L_8C010AD0;
    goto L_8C010AA4;
L_8C010A4A:
    /* Lifted SHLR R0 */
    b6_t0 = cpu->r[0];
    b6_t1 = (uint8_t)(b6_t0 & 1u);
    b6_t2 = b6_t0 >> 1u;
    cpu->r[0] = b6_t2;
    cpu->sr_t = b6_t1;
    /* Lifted MOV R5,R1 */
    b6_t3 = cpu->r[5];
    cpu->r[1] = b6_t3;
    /* Lifted SHLL16 R5 */
    b6_t4 = cpu->r[5];
    b6_t5 = (uint32_t)(b6_t4 << 16u);
    cpu->r[5] = b6_t5;
    /* Lifted MOV.L R4,@-R15 */
    b6_t6 = cpu->r[15];
    b6_t7 = b6_t6 - 0x00000004u;
    b6_t8 = cpu->r[4];
    sh4_write32(cpu, b6_t7, b6_t8);
    cpu->r[15] = b6_t7;
    /* Lifted DIV1 R5,R0 */
    b6_t9 = cpu->r[0];
    b6_t10 = cpu->r[5];
    b6_t11 = sh4_div1(cpu, b6_t9, b6_t10);
    cpu->r[0] = b6_t11;
    /* Lifted MOV.L R1,@-R15 */
    b6_t12 = cpu->r[15];
    b6_t13 = b6_t12 - 0x00000004u;
    b6_t14 = cpu->r[1];
    sh4_write32(cpu, b6_t13, b6_t14);
    cpu->r[15] = b6_t13;
    /* Lifted DIV1 R5,R0 */
    b6_t15 = cpu->r[0];
    b6_t16 = cpu->r[5];
    b6_t17 = sh4_div1(cpu, b6_t15, b6_t16);
    cpu->r[0] = b6_t17;
    /* Lifted DIV1 R5,R0 */
    b6_t18 = cpu->r[0];
    b6_t19 = cpu->r[5];
    b6_t20 = sh4_div1(cpu, b6_t18, b6_t19);
    cpu->r[0] = b6_t20;
    /* Lifted BRA 0x8C010B34 */
    /* Lifted DIV1 R5,R0 */
    b6_t21 = cpu->r[0];
    b6_t22 = cpu->r[5];
    b6_t23 = sh4_div1(cpu, b6_t21, b6_t22);
    cpu->r[0] = b6_t23;
    goto L_8C010B34;
L_8C010AD0:
    /* Lifted MOV.L R4,@-R15 */
    b7_t0 = cpu->r[15];
    b7_t1 = b7_t0 - 0x00000004u;
    b7_t2 = cpu->r[4];
    sh4_write32(cpu, b7_t1, b7_t2);
    cpu->r[15] = b7_t1;
    /* Lifted SHLL16 R4 */
    b7_t3 = cpu->r[4];
    b7_t4 = (uint32_t)(b7_t3 << 16u);
    cpu->r[4] = b7_t4;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted SHLL8 R4 */
    b7_t5 = cpu->r[4];
    b7_t6 = (uint32_t)(b7_t5 << 8u);
    cpu->r[4] = b7_t6;
    /* Lifted MOV.L R5,@-R15 */
    b7_t7 = cpu->r[15];
    b7_t8 = b7_t7 - 0x00000004u;
    b7_t9 = cpu->r[5];
    sh4_write32(cpu, b7_t8, b7_t9);
    cpu->r[15] = b7_t8;
    /* Lifted ROTCL R4 */
    b7_t10 = cpu->r[4];
    b7_t11 = cpu->sr_t;
    b7_t12 = b7_t10 >> 31u;
    b7_t13 = (uint8_t)(b7_t12 & 1u);
    b7_t14 = (uint32_t)(b7_t11 & 1u);
    b7_t15 = (uint32_t)(b7_t10 << 1u);
    b7_t16 = b7_t15 | b7_t14;
    cpu->r[4] = b7_t16;
    cpu->sr_t = b7_t13;
    /* Lifted MOV R0,R1 */
    b7_t17 = cpu->r[0];
    cpu->r[1] = b7_t17;
    /* Lifted DIV1 R5,R1 */
    b7_t18 = cpu->r[1];
    b7_t19 = cpu->r[5];
    b7_t20 = sh4_div1(cpu, b7_t18, b7_t19);
    cpu->r[1] = b7_t20;
    /* Lifted MOV R4,R0 */
    b7_t21 = cpu->r[4];
    cpu->r[0] = b7_t21;
    /* Lifted ROTCL R0 */
    b7_t22 = cpu->r[0];
    b7_t23 = cpu->sr_t;
    b7_t24 = b7_t22 >> 31u;
    b7_t25 = (uint8_t)(b7_t24 & 1u);
    b7_t26 = (uint32_t)(b7_t23 & 1u);
    b7_t27 = (uint32_t)(b7_t22 << 1u);
    b7_t28 = b7_t27 | b7_t26;
    cpu->r[0] = b7_t28;
    cpu->sr_t = b7_t25;
    /* Lifted MOV R5,R4 */
    b7_t29 = cpu->r[5];
    cpu->r[4] = b7_t29;
    /* Lifted DIV1 R5,R1 */
    b7_t30 = cpu->r[1];
    b7_t31 = cpu->r[5];
    b7_t32 = sh4_div1(cpu, b7_t30, b7_t31);
    cpu->r[1] = b7_t32;
    /* Lifted ROTCL R0 */
    b7_t33 = cpu->r[0];
    b7_t34 = cpu->sr_t;
    b7_t35 = b7_t33 >> 31u;
    b7_t36 = (uint8_t)(b7_t35 & 1u);
    b7_t37 = (uint32_t)(b7_t34 & 1u);
    b7_t38 = (uint32_t)(b7_t33 << 1u);
    b7_t39 = b7_t38 | b7_t37;
    cpu->r[0] = b7_t39;
    cpu->sr_t = b7_t36;
    /* Lifted DIV1 R5,R1 */
    b7_t40 = cpu->r[1];
    b7_t41 = cpu->r[5];
    b7_t42 = sh4_div1(cpu, b7_t40, b7_t41);
    cpu->r[1] = b7_t42;
    /* Lifted ROTCL R0 */
    b7_t43 = cpu->r[0];
    b7_t44 = cpu->sr_t;
    b7_t45 = b7_t43 >> 31u;
    b7_t46 = (uint8_t)(b7_t45 & 1u);
    b7_t47 = (uint32_t)(b7_t44 & 1u);
    b7_t48 = (uint32_t)(b7_t43 << 1u);
    b7_t49 = b7_t48 | b7_t47;
    cpu->r[0] = b7_t49;
    cpu->sr_t = b7_t46;
    /* Lifted DIV1 R5,R1 */
    b7_t50 = cpu->r[1];
    b7_t51 = cpu->r[5];
    b7_t52 = sh4_div1(cpu, b7_t50, b7_t51);
    cpu->r[1] = b7_t52;
    /* Lifted ROTCL R0 */
    b7_t53 = cpu->r[0];
    b7_t54 = cpu->sr_t;
    b7_t55 = b7_t53 >> 31u;
    b7_t56 = (uint8_t)(b7_t55 & 1u);
    b7_t57 = (uint32_t)(b7_t54 & 1u);
    b7_t58 = (uint32_t)(b7_t53 << 1u);
    b7_t59 = b7_t58 | b7_t57;
    cpu->r[0] = b7_t59;
    cpu->sr_t = b7_t56;
    /* Lifted DIV1 R5,R1 */
    b7_t60 = cpu->r[1];
    b7_t61 = cpu->r[5];
    b7_t62 = sh4_div1(cpu, b7_t60, b7_t61);
    cpu->r[1] = b7_t62;
    /* Lifted ROTCL R0 */
    b7_t63 = cpu->r[0];
    b7_t64 = cpu->sr_t;
    b7_t65 = b7_t63 >> 31u;
    b7_t66 = (uint8_t)(b7_t65 & 1u);
    b7_t67 = (uint32_t)(b7_t64 & 1u);
    b7_t68 = (uint32_t)(b7_t63 << 1u);
    b7_t69 = b7_t68 | b7_t67;
    cpu->r[0] = b7_t69;
    cpu->sr_t = b7_t66;
    /* Lifted DIV1 R5,R1 */
    b7_t70 = cpu->r[1];
    b7_t71 = cpu->r[5];
    b7_t72 = sh4_div1(cpu, b7_t70, b7_t71);
    cpu->r[1] = b7_t72;
    /* Lifted ROTCL R0 */
    b7_t73 = cpu->r[0];
    b7_t74 = cpu->sr_t;
    b7_t75 = b7_t73 >> 31u;
    b7_t76 = (uint8_t)(b7_t75 & 1u);
    b7_t77 = (uint32_t)(b7_t74 & 1u);
    b7_t78 = (uint32_t)(b7_t73 << 1u);
    b7_t79 = b7_t78 | b7_t77;
    cpu->r[0] = b7_t79;
    cpu->sr_t = b7_t76;
    /* Lifted DIV1 R5,R1 */
    b7_t80 = cpu->r[1];
    b7_t81 = cpu->r[5];
    b7_t82 = sh4_div1(cpu, b7_t80, b7_t81);
    cpu->r[1] = b7_t82;
    /* Lifted ROTCL R0 */
    b7_t83 = cpu->r[0];
    b7_t84 = cpu->sr_t;
    b7_t85 = b7_t83 >> 31u;
    b7_t86 = (uint8_t)(b7_t85 & 1u);
    b7_t87 = (uint32_t)(b7_t84 & 1u);
    b7_t88 = (uint32_t)(b7_t83 << 1u);
    b7_t89 = b7_t88 | b7_t87;
    cpu->r[0] = b7_t89;
    cpu->sr_t = b7_t86;
    /* Lifted MOV.L @R15+,R5 */
    b7_t90 = cpu->r[15];
    b7_t91 = sh4_read32(cpu, b7_t90);
    cpu->r[5] = b7_t91;
    b7_t92 = b7_t90 + 0x00000004u;
    cpu->r[15] = b7_t92;
    /* Lifted DIV1 R4,R1 */
    b7_t93 = cpu->r[1];
    b7_t94 = cpu->r[4];
    b7_t95 = sh4_div1(cpu, b7_t93, b7_t94);
    cpu->r[1] = b7_t95;
    /* Lifted MOV.L @R15+,R4 */
    b7_t96 = cpu->r[15];
    b7_t97 = sh4_read32(cpu, b7_t96);
    cpu->r[4] = b7_t97;
    b7_t98 = b7_t96 + 0x00000004u;
    cpu->r[15] = b7_t98;
    /* Lifted RTS */
    b7_t99 = cpu->pr;
    /* Lifted ROTCL R0 */
    b7_t100 = cpu->r[0];
    b7_t101 = cpu->sr_t;
    b7_t102 = b7_t100 >> 31u;
    b7_t103 = (uint8_t)(b7_t102 & 1u);
    b7_t104 = (uint32_t)(b7_t101 & 1u);
    b7_t105 = (uint32_t)(b7_t100 << 1u);
    b7_t106 = b7_t105 | b7_t104;
    cpu->r[0] = b7_t106;
    cpu->sr_t = b7_t103;
    cpu->pc = b7_t99;
    return;
L_8C010AA4:
    /* Lifted SHLL8 R5 */
    b8_t0 = cpu->r[5];
    b8_t1 = (uint32_t)(b8_t0 << 8u);
    cpu->r[5] = b8_t1;
    /* Lifted MOV.L R4,@-R15 */
    b8_t2 = cpu->r[15];
    b8_t3 = b8_t2 - 0x00000004u;
    b8_t4 = cpu->r[4];
    sh4_write32(cpu, b8_t3, b8_t4);
    cpu->r[15] = b8_t3;
    /* Lifted DIV1 R5,R0 */
    b8_t5 = cpu->r[0];
    b8_t6 = cpu->r[5];
    b8_t7 = sh4_div1(cpu, b8_t5, b8_t6);
    cpu->r[0] = b8_t7;
    /* Lifted MOV.L R1,@-R15 */
    b8_t8 = cpu->r[15];
    b8_t9 = b8_t8 - 0x00000004u;
    b8_t10 = cpu->r[1];
    sh4_write32(cpu, b8_t9, b8_t10);
    cpu->r[15] = b8_t9;
    /* Lifted DIV1 R5,R0 */
    b8_t11 = cpu->r[0];
    b8_t12 = cpu->r[5];
    b8_t13 = sh4_div1(cpu, b8_t11, b8_t12);
    cpu->r[0] = b8_t13;
    /* Lifted MOV.L @(684,PC),R1  ! 0x8C010D5C */
    b8_t14 = sh4_read32(cpu, 0x8C010D5Cu);
    cpu->r[1] = b8_t14;
    /* Lifted DIV1 R5,R0 */
    b8_t15 = cpu->r[0];
    b8_t16 = cpu->r[5];
    b8_t17 = sh4_div1(cpu, b8_t15, b8_t16);
    cpu->r[0] = b8_t17;
    /* Lifted DIV1 R5,R0 */
    b8_t18 = cpu->r[0];
    b8_t19 = cpu->r[5];
    b8_t20 = sh4_div1(cpu, b8_t18, b8_t19);
    cpu->r[0] = b8_t20;
    /* Lifted DIV1 R5,R0 */
    b8_t21 = cpu->r[0];
    b8_t22 = cpu->r[5];
    b8_t23 = sh4_div1(cpu, b8_t21, b8_t22);
    cpu->r[0] = b8_t23;
    /* Lifted DIV1 R5,R0 */
    b8_t24 = cpu->r[0];
    b8_t25 = cpu->r[5];
    b8_t26 = sh4_div1(cpu, b8_t24, b8_t25);
    cpu->r[0] = b8_t26;
    /* Lifted MOV.L R1,@-R15 */
    b8_t27 = cpu->r[15];
    b8_t28 = b8_t27 - 0x00000004u;
    b8_t29 = cpu->r[1];
    sh4_write32(cpu, b8_t28, b8_t29);
    cpu->r[15] = b8_t28;
    /* Lifted DIV1 R5,R0 */
    b8_t30 = cpu->r[0];
    b8_t31 = cpu->r[5];
    b8_t32 = sh4_div1(cpu, b8_t30, b8_t31);
    cpu->r[0] = b8_t32;
    /* Lifted MOV.W @(406,PC),R1  ! 0x8C010C56 */
    b8_t33 = sh4_read16(cpu, 0x8C010C56u);
    b8_t34 = ((b8_t33 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b8_t34;
    /* Lifted DIV1 R5,R0 */
    b8_t35 = cpu->r[0];
    b8_t36 = cpu->r[5];
    b8_t37 = sh4_div1(cpu, b8_t35, b8_t36);
    cpu->r[0] = b8_t37;
    /* Lifted MOV.B R0,@(1,R15) */
    b8_t38 = cpu->r[15];
    b8_t39 = b8_t38 + 0x00000001u;
    b8_t40 = cpu->r[0];
    sh4_write8(cpu, b8_t39, b8_t40);
    /* Lifted XOR R4,R0 */
    b8_t41 = cpu->r[0];
    b8_t42 = cpu->r[4];
    b8_t43 = b8_t41 ^ b8_t42;
    cpu->r[0] = b8_t43;
    /* Lifted AND */
    b8_t44 = cpu->r[0];
    b8_t45 = cpu->r[1];
    b8_t46 = b8_t44 & b8_t45;
    cpu->r[0] = b8_t46;
    /* Lifted BRA 0x8C010B5A */
    /* Lifted XOR R4,R0 */
    b8_t47 = cpu->r[0];
    b8_t48 = cpu->r[4];
    b8_t49 = b8_t47 ^ b8_t48;
    cpu->r[0] = b8_t49;
    goto L_8C010B5A;
L_8C010B34:
    /* Lifted MOV.L @(548,PC),R1  ! 0x8C010D5C */
    b9_t0 = sh4_read32(cpu, 0x8C010D5Cu);
    cpu->r[1] = b9_t0;
    /* Lifted DIV1 R5,R0 */
    b9_t1 = cpu->r[0];
    b9_t2 = cpu->r[5];
    b9_t3 = sh4_div1(cpu, b9_t1, b9_t2);
    cpu->r[0] = b9_t3;
    /* Lifted DIV1 R5,R0 */
    b9_t4 = cpu->r[0];
    b9_t5 = cpu->r[5];
    b9_t6 = sh4_div1(cpu, b9_t4, b9_t5);
    cpu->r[0] = b9_t6;
    /* Lifted MOV.L R1,@-R15 */
    b9_t7 = cpu->r[15];
    b9_t8 = b9_t7 - 0x00000004u;
    b9_t9 = cpu->r[1];
    sh4_write32(cpu, b9_t8, b9_t9);
    cpu->r[15] = b9_t8;
    /* Lifted DIV1 R5,R0 */
    b9_t10 = cpu->r[0];
    b9_t11 = cpu->r[5];
    b9_t12 = sh4_div1(cpu, b9_t10, b9_t11);
    cpu->r[0] = b9_t12;
    /* Lifted DIV1 R5,R0 */
    b9_t13 = cpu->r[0];
    b9_t14 = cpu->r[5];
    b9_t15 = sh4_div1(cpu, b9_t13, b9_t14);
    cpu->r[0] = b9_t15;
    /* Lifted DIV1 R5,R0 */
    b9_t16 = cpu->r[0];
    b9_t17 = cpu->r[5];
    b9_t18 = sh4_div1(cpu, b9_t16, b9_t17);
    cpu->r[0] = b9_t18;
    /* Lifted MOV.B R0,@(2,R15) */
    b9_t19 = cpu->r[15];
    b9_t20 = b9_t19 + 0x00000002u;
    b9_t21 = cpu->r[0];
    sh4_write8(cpu, b9_t20, b9_t21);
    /* Lifted XTRCT R4,R0 */
    b9_t22 = cpu->r[4];
    b9_t23 = cpu->r[0];
    b9_t24 = b9_t23 >> 16u;
    b9_t25 = (uint32_t)(b9_t22 << 16u);
    b9_t26 = b9_t25 | b9_t24;
    cpu->r[0] = b9_t26;
    /* Lifted SWAP.W R0,R0 */
    b9_t27 = cpu->r[0];
    b9_t28 = b9_t27 >> 16u;
    b9_t29 = (uint32_t)(b9_t27 << 16u);
    b9_t30 = b9_t29 | b9_t28;
    cpu->r[0] = b9_t30;
    /* Lifted DIV1 R5,R0 */
    b9_t31 = cpu->r[0];
    b9_t32 = cpu->r[5];
    b9_t33 = sh4_div1(cpu, b9_t31, b9_t32);
    cpu->r[0] = b9_t33;
    /* Lifted DIV1 R5,R0 */
    b9_t34 = cpu->r[0];
    b9_t35 = cpu->r[5];
    b9_t36 = sh4_div1(cpu, b9_t34, b9_t35);
    cpu->r[0] = b9_t36;
    /* Lifted DIV1 R5,R0 */
    b9_t37 = cpu->r[0];
    b9_t38 = cpu->r[5];
    b9_t39 = sh4_div1(cpu, b9_t37, b9_t38);
    cpu->r[0] = b9_t39;
    /* Lifted DIV1 R5,R0 */
    b9_t40 = cpu->r[0];
    b9_t41 = cpu->r[5];
    b9_t42 = sh4_div1(cpu, b9_t40, b9_t41);
    cpu->r[0] = b9_t42;
    /* Lifted DIV1 R5,R0 */
    b9_t43 = cpu->r[0];
    b9_t44 = cpu->r[5];
    b9_t45 = sh4_div1(cpu, b9_t43, b9_t44);
    cpu->r[0] = b9_t45;
    /* Lifted DIV1 R5,R0 */
    b9_t46 = cpu->r[0];
    b9_t47 = cpu->r[5];
    b9_t48 = sh4_div1(cpu, b9_t46, b9_t47);
    cpu->r[0] = b9_t48;
    /* Lifted DIV1 R5,R0 */
    b9_t49 = cpu->r[0];
    b9_t50 = cpu->r[5];
    b9_t51 = sh4_div1(cpu, b9_t49, b9_t50);
    cpu->r[0] = b9_t51;
    /* Lifted DIV1 R5,R0 */
    b9_t52 = cpu->r[0];
    b9_t53 = cpu->r[5];
    b9_t54 = sh4_div1(cpu, b9_t52, b9_t53);
    cpu->r[0] = b9_t54;
    /* Lifted MOV.B R0,@(1,R15) */
    b9_t55 = cpu->r[15];
    b9_t56 = b9_t55 + 0x00000001u;
    b9_t57 = cpu->r[0];
    sh4_write8(cpu, b9_t56, b9_t57);
    /* Lifted DIV1 R5,R0 */
    b9_t58 = cpu->r[0];
    b9_t59 = cpu->r[5];
    b9_t60 = sh4_div1(cpu, b9_t58, b9_t59);
    cpu->r[0] = b9_t60;
    /* Lifted DIV1 R5,R0 */
    b9_t61 = cpu->r[0];
    b9_t62 = cpu->r[5];
    b9_t63 = sh4_div1(cpu, b9_t61, b9_t62);
    cpu->r[0] = b9_t63;
    /* Lifted DIV1 R5,R0 */
    b9_t64 = cpu->r[0];
    b9_t65 = cpu->r[5];
    b9_t66 = sh4_div1(cpu, b9_t64, b9_t65);
    cpu->r[0] = b9_t66;
    /* Lifted DIV1 R5,R0 */
    b9_t67 = cpu->r[0];
    b9_t68 = cpu->r[5];
    b9_t69 = sh4_div1(cpu, b9_t67, b9_t68);
    cpu->r[0] = b9_t69;
    /* Lifted DIV1 R5,R0 */
    b9_t70 = cpu->r[0];
    b9_t71 = cpu->r[5];
    b9_t72 = sh4_div1(cpu, b9_t70, b9_t71);
    cpu->r[0] = b9_t72;
    /* Lifted DIV1 R5,R0 */
    b9_t73 = cpu->r[0];
    b9_t74 = cpu->r[5];
    b9_t75 = sh4_div1(cpu, b9_t73, b9_t74);
    cpu->r[0] = b9_t75;
    /* Lifted DIV1 R5,R0 */
    b9_t76 = cpu->r[0];
    b9_t77 = cpu->r[5];
    b9_t78 = sh4_div1(cpu, b9_t76, b9_t77);
    cpu->r[0] = b9_t78;
    /* Lifted DIV1 R5,R0 */
    b9_t79 = cpu->r[0];
    b9_t80 = cpu->r[5];
    b9_t81 = sh4_div1(cpu, b9_t79, b9_t80);
    cpu->r[0] = b9_t81;
    /* Lifted MOV.L @R15+,R4 */
    b9_t82 = cpu->r[15];
    b9_t83 = sh4_read32(cpu, b9_t82);
    cpu->r[4] = b9_t83;
    b9_t84 = b9_t82 + 0x00000004u;
    cpu->r[15] = b9_t84;
    /* Lifted EXTU.B R0,R0 */
    b9_t85 = cpu->r[0];
    b9_t86 = b9_t85 & 0x000000FFu;
    cpu->r[0] = b9_t86;
    /* Lifted MOV.L @R15+,R5 */
    b9_t87 = cpu->r[15];
    b9_t88 = sh4_read32(cpu, b9_t87);
    cpu->r[5] = b9_t88;
    b9_t89 = b9_t87 + 0x00000004u;
    cpu->r[15] = b9_t89;
    /* Lifted OR R4,R0 */
    b9_t90 = cpu->r[0];
    b9_t91 = cpu->r[4];
    b9_t92 = b9_t90 | b9_t91;
    cpu->r[0] = b9_t92;
    /* Lifted MOV.L @R15+,R4 */
    b9_t93 = cpu->r[15];
    b9_t94 = sh4_read32(cpu, b9_t93);
    cpu->r[4] = b9_t94;
    b9_t95 = b9_t93 + 0x00000004u;
    cpu->r[15] = b9_t95;
    /* Lifted RTS */
    b9_t96 = cpu->pr;
    /* Lifted ROTCL R0 */
    b9_t97 = cpu->r[0];
    b9_t98 = cpu->sr_t;
    b9_t99 = b9_t97 >> 31u;
    b9_t100 = (uint8_t)(b9_t99 & 1u);
    b9_t101 = (uint32_t)(b9_t98 & 1u);
    b9_t102 = (uint32_t)(b9_t97 << 1u);
    b9_t103 = b9_t102 | b9_t101;
    cpu->r[0] = b9_t103;
    cpu->sr_t = b9_t100;
    cpu->pc = b9_t96;
    return;
L_8C010B5A:
    /* Lifted DIV1 R5,R0 */
    b10_t0 = cpu->r[0];
    b10_t1 = cpu->r[5];
    b10_t2 = sh4_div1(cpu, b10_t0, b10_t1);
    cpu->r[0] = b10_t2;
    /* Lifted DIV1 R5,R0 */
    b10_t3 = cpu->r[0];
    b10_t4 = cpu->r[5];
    b10_t5 = sh4_div1(cpu, b10_t3, b10_t4);
    cpu->r[0] = b10_t5;
    /* Lifted DIV1 R5,R0 */
    b10_t6 = cpu->r[0];
    b10_t7 = cpu->r[5];
    b10_t8 = sh4_div1(cpu, b10_t6, b10_t7);
    cpu->r[0] = b10_t8;
    /* Lifted DIV1 R5,R0 */
    b10_t9 = cpu->r[0];
    b10_t10 = cpu->r[5];
    b10_t11 = sh4_div1(cpu, b10_t9, b10_t10);
    cpu->r[0] = b10_t11;
    /* Lifted DIV1 R5,R0 */
    b10_t12 = cpu->r[0];
    b10_t13 = cpu->r[5];
    b10_t14 = sh4_div1(cpu, b10_t12, b10_t13);
    cpu->r[0] = b10_t14;
    /* Lifted DIV1 R5,R0 */
    b10_t15 = cpu->r[0];
    b10_t16 = cpu->r[5];
    b10_t17 = sh4_div1(cpu, b10_t15, b10_t16);
    cpu->r[0] = b10_t17;
    /* Lifted DIV1 R5,R0 */
    b10_t18 = cpu->r[0];
    b10_t19 = cpu->r[5];
    b10_t20 = sh4_div1(cpu, b10_t18, b10_t19);
    cpu->r[0] = b10_t20;
    /* Lifted DIV1 R5,R0 */
    b10_t21 = cpu->r[0];
    b10_t22 = cpu->r[5];
    b10_t23 = sh4_div1(cpu, b10_t21, b10_t22);
    cpu->r[0] = b10_t23;
    /* Lifted MOV.L @R15+,R4 */
    b10_t24 = cpu->r[15];
    b10_t25 = sh4_read32(cpu, b10_t24);
    cpu->r[4] = b10_t25;
    b10_t26 = b10_t24 + 0x00000004u;
    cpu->r[15] = b10_t26;
    /* Lifted EXTU.B R0,R0 */
    b10_t27 = cpu->r[0];
    b10_t28 = b10_t27 & 0x000000FFu;
    cpu->r[0] = b10_t28;
    /* Lifted MOV.L @R15+,R5 */
    b10_t29 = cpu->r[15];
    b10_t30 = sh4_read32(cpu, b10_t29);
    cpu->r[5] = b10_t30;
    b10_t31 = b10_t29 + 0x00000004u;
    cpu->r[15] = b10_t31;
    /* Lifted OR R4,R0 */
    b10_t32 = cpu->r[0];
    b10_t33 = cpu->r[4];
    b10_t34 = b10_t32 | b10_t33;
    cpu->r[0] = b10_t34;
    /* Lifted MOV.L @R15+,R4 */
    b10_t35 = cpu->r[15];
    b10_t36 = sh4_read32(cpu, b10_t35);
    cpu->r[4] = b10_t36;
    b10_t37 = b10_t35 + 0x00000004u;
    cpu->r[15] = b10_t37;
    /* Lifted RTS */
    b10_t38 = cpu->pr;
    /* Lifted ROTCL R0 */
    b10_t39 = cpu->r[0];
    b10_t40 = cpu->sr_t;
    b10_t41 = b10_t39 >> 31u;
    b10_t42 = (uint8_t)(b10_t41 & 1u);
    b10_t43 = (uint32_t)(b10_t40 & 1u);
    b10_t44 = (uint32_t)(b10_t39 << 1u);
    b10_t45 = b10_t44 | b10_t43;
    cpu->r[0] = b10_t45;
    cpu->sr_t = b10_t42;
    cpu->pc = b10_t38;
    return;
}
