/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010484 fntest_original
/* sh4_fn_8C010484 - _records_signature - 0x8C010484..0x8C0104DC (44 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010484(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b1_t0;
    uint32_t b1_t1;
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
    uint32_t b2_t58;
    uint32_t b2_t59;
    uint32_t b2_t60;
    uint32_t b2_t61;
    uint32_t b2_t62;
    uint32_t b2_t63;
    uint32_t b2_t64;
    uint32_t b2_t65;
    uint32_t b2_t66;
    uint32_t b2_t67;
    uint32_t b2_t68;
    uint32_t b2_t69;
    uint32_t b2_t70;
    uint32_t b2_t71;
    uint32_t b2_t72;
    uint32_t b2_t73;
    uint32_t b2_t74;
    uint32_t b2_t75;
    uint32_t b2_t76;
    uint32_t b2_t77;
    uint8_t b2_t78;
    uint8_t b2_t79;
    uint8_t b2_t80;
    uint32_t b2_t81;
    uint32_t b2_t82;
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
    uint32_t b3_t21;
    uint32_t b3_t22;
    uint32_t b3_t23;
    uint32_t b3_t24;
    uint32_t b3_t25;
    uint32_t b3_t26;
    uint32_t b3_t27;
    uint32_t b3_t28;
    uint32_t b3_t29;
    uint32_t b3_t30;
    uint32_t b3_t31;
    uint32_t b3_t32;
    uint32_t b3_t33;
    uint32_t b3_t34;
    uint32_t b3_t35;
    uint32_t b3_t36;
    uint32_t b3_t37;
    uint32_t b3_t38;
    uint32_t b3_t39;
    uint32_t b3_t40;
    uint32_t b3_t41;
    uint32_t b3_t42;
    uint32_t b3_t43;
    uint32_t b3_t44;
    uint32_t b3_t45;
    uint32_t b3_t46;
    uint32_t b3_t47;
    uint32_t b3_t48;
    uint32_t b3_t49;
    uint32_t b3_t50;
    uint32_t b3_t51;
    uint32_t b3_t52;
    uint32_t b3_t53;
    uint32_t b3_t54;
    uint8_t b3_t55;
    uint8_t b3_t56;
    uint8_t b3_t57;
    uint32_t b3_t58;
    uint32_t b3_t59;
    uint32_t b4_t0;

    /* Lifted TST R5,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[5];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C0104D8 */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV R5,R1 */
    b0_t5 = cpu->r[5];
    cpu->r[1] = b0_t5;
    if (b0_t4) goto L_8C0104D8;
    goto L_8C01048A;
L_8C0104D8: fntest_mark(0x8C0104D8u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV R5,R0 */
    b1_t1 = cpu->r[5];
    cpu->r[0] = b1_t1;
    cpu->pc = b1_t0;
    return;
L_8C01048A: fntest_mark(0x8C01048Au);
    /* Lifted ADD */
    b2_t0 = cpu->r[1];
    b2_t1 = cpu->r[1];
    b2_t2 = b2_t0 + b2_t1;
    cpu->r[1] = b2_t2;
    /* Lifted ADD */
    b2_t3 = cpu->r[1];
    b2_t4 = cpu->r[5];
    b2_t5 = b2_t3 + b2_t4;
    cpu->r[1] = b2_t5;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted SHLL2 R1 */
    b2_t6 = cpu->r[1];
    b2_t7 = (uint32_t)(b2_t6 << 2u);
    cpu->r[1] = b2_t7;
    /* Lifted ADD #-12,R1 */
    b2_t8 = cpu->r[1];
    b2_t9 = b2_t8 + 0xFFFFFFF4u;
    cpu->r[1] = b2_t9;
    /* Lifted SHLR2 R1 */
    b2_t10 = cpu->r[1];
    b2_t11 = b2_t10 >> 2u;
    cpu->r[1] = b2_t11;
    /* Lifted MOV.L @(68,PC),R2  ! 0x8C0104DC */
    b2_t12 = sh4_read32(cpu, 0x8C0104DCu);
    cpu->r[2] = b2_t12;
    /* Lifted MUL.L R2,R1 */
    b2_t13 = cpu->r[1];
    b2_t14 = cpu->r[2];
    b2_t15 = (uint32_t)((uint64_t)b2_t13 * b2_t14);
    cpu->macl = b2_t15;
    /* Lifted STS MACL,R3 */
    b2_t16 = cpu->macl;
    cpu->r[3] = b2_t16;
    /* Lifted MOV.L @(64,PC),R1  ! 0x8C0104E0 */
    b2_t17 = sh4_read32(cpu, 0x8C0104E0u);
    cpu->r[1] = b2_t17;
    /* Lifted AND */
    b2_t18 = cpu->r[3];
    b2_t19 = cpu->r[1];
    b2_t20 = b2_t18 & b2_t19;
    cpu->r[3] = b2_t20;
    /* Lifted ADD #1,R3 */
    b2_t21 = cpu->r[3];
    b2_t22 = b2_t21 + 0x00000001u;
    cpu->r[3] = b2_t22;
    /* Lifted MOV R0,R1 */
    b2_t23 = cpu->r[0];
    cpu->r[1] = b2_t23;
    /* Lifted MOV #5,R2 */
    cpu->r[2] = 0x00000005u;
    /* Lifted SHLD R2,R1 */
    b2_t24 = cpu->r[1];
    b2_t25 = cpu->r[2];
    b2_t26 = sh4_shld(cpu, b2_t24, b2_t25);
    cpu->r[1] = b2_t26;
    /* Lifted MOV R1,R2 */
    b2_t27 = cpu->r[1];
    cpu->r[2] = b2_t27;
    /* Lifted ADD */
    b2_t28 = cpu->r[2];
    b2_t29 = cpu->r[0];
    b2_t30 = b2_t28 + b2_t29;
    cpu->r[2] = b2_t30;
    /* Lifted MOV.B @R4,R1 */
    b2_t31 = cpu->r[4];
    b2_t32 = sh4_read8(cpu, b2_t31);
    b2_t33 = ((b2_t32 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b2_t33;
    /* Lifted EXTU.B R1,R1 */
    b2_t34 = cpu->r[1];
    b2_t35 = b2_t34 & 0x000000FFu;
    cpu->r[1] = b2_t35;
    /* Lifted ADD */
    b2_t36 = cpu->r[1];
    b2_t37 = cpu->r[2];
    b2_t38 = b2_t36 + b2_t37;
    cpu->r[1] = b2_t38;
    /* Lifted MOV R1,R2 */
    b2_t39 = cpu->r[1];
    cpu->r[2] = b2_t39;
    /* Lifted MOV #5,R7 */
    cpu->r[7] = 0x00000005u;
    /* Lifted SHLD R7,R2 */
    b2_t40 = cpu->r[2];
    b2_t41 = cpu->r[7];
    b2_t42 = sh4_shld(cpu, b2_t40, b2_t41);
    cpu->r[2] = b2_t42;
    /* Lifted ADD */
    b2_t43 = cpu->r[1];
    b2_t44 = cpu->r[2];
    b2_t45 = b2_t43 + b2_t44;
    cpu->r[1] = b2_t45;
    /* Lifted MOV.W @(8,R4),R0 */
    b2_t46 = cpu->r[4];
    b2_t47 = b2_t46 + 0x00000008u;
    b2_t48 = sh4_read16(cpu, b2_t47);
    b2_t49 = ((b2_t48 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b2_t49;
    /* Lifted ADD */
    b2_t50 = cpu->r[0];
    b2_t51 = cpu->r[1];
    b2_t52 = b2_t50 + b2_t51;
    cpu->r[0] = b2_t52;
    /* Lifted MOV R0,R1 */
    b2_t53 = cpu->r[0];
    cpu->r[1] = b2_t53;
    /* Lifted SHLD R7,R1 */
    b2_t54 = cpu->r[1];
    b2_t55 = cpu->r[7];
    b2_t56 = sh4_shld(cpu, b2_t54, b2_t55);
    cpu->r[1] = b2_t56;
    /* Lifted ADD */
    b2_t57 = cpu->r[1];
    b2_t58 = cpu->r[0];
    b2_t59 = b2_t57 + b2_t58;
    cpu->r[1] = b2_t59;
    /* Lifted MOV.B @(10,R4),R0 */
    b2_t60 = cpu->r[4];
    b2_t61 = b2_t60 + 0x0000000Au;
    b2_t62 = sh4_read8(cpu, b2_t61);
    b2_t63 = ((b2_t62 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b2_t63;
    /* Lifted EXTU.B R0,R5 */
    b2_t64 = cpu->r[0];
    b2_t65 = b2_t64 & 0x000000FFu;
    cpu->r[5] = b2_t65;
    /* Lifted MOV.B @(11,R4),R0 */
    b2_t66 = cpu->r[4];
    b2_t67 = b2_t66 + 0x0000000Bu;
    b2_t68 = sh4_read8(cpu, b2_t67);
    b2_t69 = ((b2_t68 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b2_t69;
    /* Lifted ADD */
    b2_t70 = cpu->r[0];
    b2_t71 = cpu->r[5];
    b2_t72 = b2_t70 + b2_t71;
    cpu->r[0] = b2_t72;
    /* Lifted ADD */
    b2_t73 = cpu->r[0];
    b2_t74 = cpu->r[1];
    b2_t75 = b2_t73 + b2_t74;
    cpu->r[0] = b2_t75;
    /* Lifted DT R3 */
    b2_t76 = cpu->r[3];
    b2_t77 = b2_t76 - 0x00000001u;
    cpu->r[3] = b2_t77;
    b2_t78 = (b2_t77 == 0x00000000u);
    cpu->sr_t = b2_t78;
    /* Lifted BF/S 0x8C0104A2 */
    b2_t79 = cpu->sr_t;
    b2_t80 = !(b2_t79);
    /* Lifted ADD #12,R4 */
    b2_t81 = cpu->r[4];
    b2_t82 = b2_t81 + 0x0000000Cu;
    cpu->r[4] = b2_t82;
    if (b2_t80) goto L_8C0104A2;
    goto L_8C0104D4;
L_8C0104A2: fntest_mark(0x8C0104A2u);
    /* Lifted MOV R0,R1 */
    b3_t0 = cpu->r[0];
    cpu->r[1] = b3_t0;
    /* Lifted MOV #5,R2 */
    cpu->r[2] = 0x00000005u;
    /* Lifted SHLD R2,R1 */
    b3_t1 = cpu->r[1];
    b3_t2 = cpu->r[2];
    b3_t3 = sh4_shld(cpu, b3_t1, b3_t2);
    cpu->r[1] = b3_t3;
    /* Lifted MOV R1,R2 */
    b3_t4 = cpu->r[1];
    cpu->r[2] = b3_t4;
    /* Lifted ADD */
    b3_t5 = cpu->r[2];
    b3_t6 = cpu->r[0];
    b3_t7 = b3_t5 + b3_t6;
    cpu->r[2] = b3_t7;
    /* Lifted MOV.B @R4,R1 */
    b3_t8 = cpu->r[4];
    b3_t9 = sh4_read8(cpu, b3_t8);
    b3_t10 = ((b3_t9 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b3_t10;
    /* Lifted EXTU.B R1,R1 */
    b3_t11 = cpu->r[1];
    b3_t12 = b3_t11 & 0x000000FFu;
    cpu->r[1] = b3_t12;
    /* Lifted ADD */
    b3_t13 = cpu->r[1];
    b3_t14 = cpu->r[2];
    b3_t15 = b3_t13 + b3_t14;
    cpu->r[1] = b3_t15;
    /* Lifted MOV R1,R2 */
    b3_t16 = cpu->r[1];
    cpu->r[2] = b3_t16;
    /* Lifted MOV #5,R7 */
    cpu->r[7] = 0x00000005u;
    /* Lifted SHLD R7,R2 */
    b3_t17 = cpu->r[2];
    b3_t18 = cpu->r[7];
    b3_t19 = sh4_shld(cpu, b3_t17, b3_t18);
    cpu->r[2] = b3_t19;
    /* Lifted ADD */
    b3_t20 = cpu->r[1];
    b3_t21 = cpu->r[2];
    b3_t22 = b3_t20 + b3_t21;
    cpu->r[1] = b3_t22;
    /* Lifted MOV.W @(8,R4),R0 */
    b3_t23 = cpu->r[4];
    b3_t24 = b3_t23 + 0x00000008u;
    b3_t25 = sh4_read16(cpu, b3_t24);
    b3_t26 = ((b3_t25 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b3_t26;
    /* Lifted ADD */
    b3_t27 = cpu->r[0];
    b3_t28 = cpu->r[1];
    b3_t29 = b3_t27 + b3_t28;
    cpu->r[0] = b3_t29;
    /* Lifted MOV R0,R1 */
    b3_t30 = cpu->r[0];
    cpu->r[1] = b3_t30;
    /* Lifted SHLD R7,R1 */
    b3_t31 = cpu->r[1];
    b3_t32 = cpu->r[7];
    b3_t33 = sh4_shld(cpu, b3_t31, b3_t32);
    cpu->r[1] = b3_t33;
    /* Lifted ADD */
    b3_t34 = cpu->r[1];
    b3_t35 = cpu->r[0];
    b3_t36 = b3_t34 + b3_t35;
    cpu->r[1] = b3_t36;
    /* Lifted MOV.B @(10,R4),R0 */
    b3_t37 = cpu->r[4];
    b3_t38 = b3_t37 + 0x0000000Au;
    b3_t39 = sh4_read8(cpu, b3_t38);
    b3_t40 = ((b3_t39 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b3_t40;
    /* Lifted EXTU.B R0,R5 */
    b3_t41 = cpu->r[0];
    b3_t42 = b3_t41 & 0x000000FFu;
    cpu->r[5] = b3_t42;
    /* Lifted MOV.B @(11,R4),R0 */
    b3_t43 = cpu->r[4];
    b3_t44 = b3_t43 + 0x0000000Bu;
    b3_t45 = sh4_read8(cpu, b3_t44);
    b3_t46 = ((b3_t45 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b3_t46;
    /* Lifted ADD */
    b3_t47 = cpu->r[0];
    b3_t48 = cpu->r[5];
    b3_t49 = b3_t47 + b3_t48;
    cpu->r[0] = b3_t49;
    /* Lifted ADD */
    b3_t50 = cpu->r[0];
    b3_t51 = cpu->r[1];
    b3_t52 = b3_t50 + b3_t51;
    cpu->r[0] = b3_t52;
    /* Lifted DT R3 */
    b3_t53 = cpu->r[3];
    b3_t54 = b3_t53 - 0x00000001u;
    cpu->r[3] = b3_t54;
    b3_t55 = (b3_t54 == 0x00000000u);
    cpu->sr_t = b3_t55;
    /* Lifted BF/S 0x8C0104A2 */
    b3_t56 = cpu->sr_t;
    b3_t57 = !(b3_t56);
    /* Lifted ADD #12,R4 */
    b3_t58 = cpu->r[4];
    b3_t59 = b3_t58 + 0x0000000Cu;
    cpu->r[4] = b3_t59;
    if (b3_t57) goto L_8C0104A2;
    goto L_8C0104D4;
L_8C0104D4: fntest_mark(0x8C0104D4u);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
