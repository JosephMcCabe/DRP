/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0101AC fntest_original
/* sh4_fn_8C0101AC - _adler32 - 0x8C0101AC..0x8C01020A (47 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0101AC(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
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
    uint8_t b2_t73;
    uint8_t b2_t74;
    uint8_t b2_t75;
    uint32_t b2_t76;
    uint32_t b2_t77;
    uint32_t b2_t78;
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
    uint32_t b4_t18;
    uint32_t b4_t19;
    uint32_t b4_t20;
    uint32_t b4_t21;
    uint32_t b4_t22;
    uint32_t b4_t23;
    uint32_t b4_t24;
    uint32_t b4_t25;
    uint32_t b4_t26;
    uint32_t b4_t27;
    uint32_t b4_t28;
    uint32_t b4_t29;
    uint32_t b4_t30;
    uint32_t b4_t31;
    uint32_t b4_t32;
    uint32_t b4_t33;
    uint32_t b4_t34;
    uint32_t b4_t35;
    uint32_t b4_t36;
    uint32_t b4_t37;
    uint32_t b4_t38;
    uint32_t b4_t39;
    uint32_t b4_t40;
    uint32_t b4_t41;
    uint32_t b4_t42;
    uint32_t b4_t43;
    uint32_t b4_t44;
    uint32_t b4_t45;
    uint32_t b4_t46;
    uint32_t b4_t47;
    uint32_t b4_t48;
    uint32_t b4_t49;
    uint32_t b4_t50;
    uint32_t b4_t51;
    uint32_t b4_t52;
    uint32_t b4_t53;
    uint32_t b4_t54;
    uint32_t b4_t55;
    uint32_t b4_t56;
    uint32_t b4_t57;
    uint32_t b4_t58;
    uint32_t b4_t59;
    uint32_t b4_t60;
    uint32_t b4_t61;
    uint32_t b4_t62;
    uint32_t b4_t63;
    uint8_t b4_t64;
    uint8_t b4_t65;
    uint8_t b4_t66;
    uint32_t b4_t67;
    uint32_t b4_t68;
    uint32_t b4_t69;

    /* Lifted TST R5,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[5];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C010206;
    goto L_8C0101B0;
L_8C010206: fntest_mark(0x8C010206u);
    /* Lifted BRA 0x8C0101FE */
    /* Lifted MOV #1,R2 */
    cpu->r[2] = 0x00000001u;
    goto L_8C0101FE;
L_8C0101B0: fntest_mark(0x8C0101B0u);
    /* Lifted MOV R4,R6 */
    b2_t0 = cpu->r[4];
    cpu->r[6] = b2_t0;
    /* Lifted MOV R4,R7 */
    b2_t1 = cpu->r[4];
    cpu->r[7] = b2_t1;
    /* Lifted ADD */
    b2_t2 = cpu->r[7];
    b2_t3 = cpu->r[5];
    b2_t4 = b2_t2 + b2_t3;
    cpu->r[7] = b2_t4;
    /* Lifted MOV #0,R5 */
    cpu->r[5] = 0x00000000u;
    /* Lifted MOV #1,R2 */
    cpu->r[2] = 0x00000001u;
    /* Lifted MOV.L @(80,PC),R4  ! 0x8C01020C */
    b2_t5 = sh4_read32(cpu, 0x8C01020Cu);
    cpu->r[4] = b2_t5;
    /* Lifted SUB */
    b2_t6 = cpu->r[7];
    b2_t7 = cpu->r[6];
    b2_t8 = b2_t6 - b2_t7;
    cpu->r[7] = b2_t8;
    /* Lifted MOV.B @R6+,R3 */
    b2_t9 = cpu->r[6];
    b2_t10 = sh4_read8(cpu, b2_t9);
    b2_t11 = ((b2_t10 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[3] = b2_t11;
    b2_t12 = b2_t9 + 0x00000001u;
    cpu->r[6] = b2_t12;
    /* Lifted EXTU.B R3,R3 */
    b2_t13 = cpu->r[3];
    b2_t14 = b2_t13 & 0x000000FFu;
    cpu->r[3] = b2_t14;
    /* Lifted ADD */
    b2_t15 = cpu->r[3];
    b2_t16 = cpu->r[2];
    b2_t17 = b2_t15 + b2_t16;
    cpu->r[3] = b2_t17;
    /* Lifted DMULU.L R4,R3 */
    b2_t18 = cpu->r[3];
    b2_t19 = cpu->r[4];
    b2_t20 = (uint32_t)(((uint64_t)b2_t18 * b2_t19) >> 32);
    b2_t21 = (uint32_t)((uint64_t)b2_t18 * b2_t19);
    cpu->mach = b2_t20;
    cpu->macl = b2_t21;
    /* Lifted STS MACH,R2 */
    b2_t22 = cpu->mach;
    cpu->r[2] = b2_t22;
    /* Lifted MOV #-15,R0 */
    cpu->r[0] = 0xFFFFFFF1u;
    /* Lifted SHLD R0,R2 */
    b2_t23 = cpu->r[2];
    b2_t24 = cpu->r[0];
    b2_t25 = sh4_shld(cpu, b2_t23, b2_t24);
    cpu->r[2] = b2_t25;
    /* Lifted MOV R2,R1 */
    b2_t26 = cpu->r[2];
    cpu->r[1] = b2_t26;
    /* Lifted MOV #12,R0 */
    cpu->r[0] = 0x0000000Cu;
    /* Lifted SHLD R0,R1 */
    b2_t27 = cpu->r[1];
    b2_t28 = cpu->r[0];
    b2_t29 = sh4_shld(cpu, b2_t27, b2_t28);
    cpu->r[1] = b2_t29;
    /* Lifted SUB */
    b2_t30 = cpu->r[1];
    b2_t31 = cpu->r[2];
    b2_t32 = b2_t30 - b2_t31;
    cpu->r[1] = b2_t32;
    /* Lifted SHLL2 R1 */
    b2_t33 = cpu->r[1];
    b2_t34 = (uint32_t)(b2_t33 << 2u);
    cpu->r[1] = b2_t34;
    /* Lifted SHLL2 R1 */
    b2_t35 = cpu->r[1];
    b2_t36 = (uint32_t)(b2_t35 << 2u);
    cpu->r[1] = b2_t36;
    /* Lifted ADD */
    b2_t37 = cpu->r[1];
    b2_t38 = cpu->r[2];
    b2_t39 = b2_t37 + b2_t38;
    cpu->r[1] = b2_t39;
    /* Lifted MOV R3,R2 */
    b2_t40 = cpu->r[3];
    cpu->r[2] = b2_t40;
    /* Lifted SUB */
    b2_t41 = cpu->r[2];
    b2_t42 = cpu->r[1];
    b2_t43 = b2_t41 - b2_t42;
    cpu->r[2] = b2_t43;
    /* Lifted MOV R2,R3 */
    b2_t44 = cpu->r[2];
    cpu->r[3] = b2_t44;
    /* Lifted ADD */
    b2_t45 = cpu->r[3];
    b2_t46 = cpu->r[5];
    b2_t47 = b2_t45 + b2_t46;
    cpu->r[3] = b2_t47;
    /* Lifted DMULU.L R4,R3 */
    b2_t48 = cpu->r[3];
    b2_t49 = cpu->r[4];
    b2_t50 = (uint32_t)(((uint64_t)b2_t48 * b2_t49) >> 32);
    b2_t51 = (uint32_t)((uint64_t)b2_t48 * b2_t49);
    cpu->mach = b2_t50;
    cpu->macl = b2_t51;
    /* Lifted STS MACH,R5 */
    b2_t52 = cpu->mach;
    cpu->r[5] = b2_t52;
    /* Lifted MOV #-15,R1 */
    cpu->r[1] = 0xFFFFFFF1u;
    /* Lifted SHLD R1,R5 */
    b2_t53 = cpu->r[5];
    b2_t54 = cpu->r[1];
    b2_t55 = sh4_shld(cpu, b2_t53, b2_t54);
    cpu->r[5] = b2_t55;
    /* Lifted MOV R5,R1 */
    b2_t56 = cpu->r[5];
    cpu->r[1] = b2_t56;
    /* Lifted SHLD R0,R1 */
    b2_t57 = cpu->r[1];
    b2_t58 = cpu->r[0];
    b2_t59 = sh4_shld(cpu, b2_t57, b2_t58);
    cpu->r[1] = b2_t59;
    /* Lifted SUB */
    b2_t60 = cpu->r[1];
    b2_t61 = cpu->r[5];
    b2_t62 = b2_t60 - b2_t61;
    cpu->r[1] = b2_t62;
    /* Lifted SHLL2 R1 */
    b2_t63 = cpu->r[1];
    b2_t64 = (uint32_t)(b2_t63 << 2u);
    cpu->r[1] = b2_t64;
    /* Lifted SHLL2 R1 */
    b2_t65 = cpu->r[1];
    b2_t66 = (uint32_t)(b2_t65 << 2u);
    cpu->r[1] = b2_t66;
    /* Lifted ADD */
    b2_t67 = cpu->r[1];
    b2_t68 = cpu->r[5];
    b2_t69 = b2_t67 + b2_t68;
    cpu->r[1] = b2_t69;
    /* Lifted MOV R3,R5 */
    b2_t70 = cpu->r[3];
    cpu->r[5] = b2_t70;
    /* Lifted DT R7 */
    b2_t71 = cpu->r[7];
    b2_t72 = b2_t71 - 0x00000001u;
    cpu->r[7] = b2_t72;
    b2_t73 = (b2_t72 == 0x00000000u);
    cpu->sr_t = b2_t73;
    /* Lifted BF/S 0x8C0101BE */
    b2_t74 = cpu->sr_t;
    b2_t75 = !(b2_t74);
    /* Lifted SUB */
    b2_t76 = cpu->r[5];
    b2_t77 = cpu->r[1];
    b2_t78 = b2_t76 - b2_t77;
    cpu->r[5] = b2_t78;
    if (b2_t75) goto L_8C0101BE;
    goto L_8C0101FE;
L_8C0101FE: fntest_mark(0x8C0101FEu);
    /* Lifted MOV R5,R0 */
    b3_t0 = cpu->r[5];
    cpu->r[0] = b3_t0;
    /* Lifted SHLL16 R0 */
    b3_t1 = cpu->r[0];
    b3_t2 = (uint32_t)(b3_t1 << 16u);
    cpu->r[0] = b3_t2;
    /* Lifted RTS */
    b3_t3 = cpu->pr;
    /* Lifted OR R2,R0 */
    b3_t4 = cpu->r[0];
    b3_t5 = cpu->r[2];
    b3_t6 = b3_t4 | b3_t5;
    cpu->r[0] = b3_t6;
    cpu->pc = b3_t3;
    return;
L_8C0101BE: fntest_mark(0x8C0101BEu);
    /* Lifted MOV.B @R6+,R3 */
    b4_t0 = cpu->r[6];
    b4_t1 = sh4_read8(cpu, b4_t0);
    b4_t2 = ((b4_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[3] = b4_t2;
    b4_t3 = b4_t0 + 0x00000001u;
    cpu->r[6] = b4_t3;
    /* Lifted EXTU.B R3,R3 */
    b4_t4 = cpu->r[3];
    b4_t5 = b4_t4 & 0x000000FFu;
    cpu->r[3] = b4_t5;
    /* Lifted ADD */
    b4_t6 = cpu->r[3];
    b4_t7 = cpu->r[2];
    b4_t8 = b4_t6 + b4_t7;
    cpu->r[3] = b4_t8;
    /* Lifted DMULU.L R4,R3 */
    b4_t9 = cpu->r[3];
    b4_t10 = cpu->r[4];
    b4_t11 = (uint32_t)(((uint64_t)b4_t9 * b4_t10) >> 32);
    b4_t12 = (uint32_t)((uint64_t)b4_t9 * b4_t10);
    cpu->mach = b4_t11;
    cpu->macl = b4_t12;
    /* Lifted STS MACH,R2 */
    b4_t13 = cpu->mach;
    cpu->r[2] = b4_t13;
    /* Lifted MOV #-15,R0 */
    cpu->r[0] = 0xFFFFFFF1u;
    /* Lifted SHLD R0,R2 */
    b4_t14 = cpu->r[2];
    b4_t15 = cpu->r[0];
    b4_t16 = sh4_shld(cpu, b4_t14, b4_t15);
    cpu->r[2] = b4_t16;
    /* Lifted MOV R2,R1 */
    b4_t17 = cpu->r[2];
    cpu->r[1] = b4_t17;
    /* Lifted MOV #12,R0 */
    cpu->r[0] = 0x0000000Cu;
    /* Lifted SHLD R0,R1 */
    b4_t18 = cpu->r[1];
    b4_t19 = cpu->r[0];
    b4_t20 = sh4_shld(cpu, b4_t18, b4_t19);
    cpu->r[1] = b4_t20;
    /* Lifted SUB */
    b4_t21 = cpu->r[1];
    b4_t22 = cpu->r[2];
    b4_t23 = b4_t21 - b4_t22;
    cpu->r[1] = b4_t23;
    /* Lifted SHLL2 R1 */
    b4_t24 = cpu->r[1];
    b4_t25 = (uint32_t)(b4_t24 << 2u);
    cpu->r[1] = b4_t25;
    /* Lifted SHLL2 R1 */
    b4_t26 = cpu->r[1];
    b4_t27 = (uint32_t)(b4_t26 << 2u);
    cpu->r[1] = b4_t27;
    /* Lifted ADD */
    b4_t28 = cpu->r[1];
    b4_t29 = cpu->r[2];
    b4_t30 = b4_t28 + b4_t29;
    cpu->r[1] = b4_t30;
    /* Lifted MOV R3,R2 */
    b4_t31 = cpu->r[3];
    cpu->r[2] = b4_t31;
    /* Lifted SUB */
    b4_t32 = cpu->r[2];
    b4_t33 = cpu->r[1];
    b4_t34 = b4_t32 - b4_t33;
    cpu->r[2] = b4_t34;
    /* Lifted MOV R2,R3 */
    b4_t35 = cpu->r[2];
    cpu->r[3] = b4_t35;
    /* Lifted ADD */
    b4_t36 = cpu->r[3];
    b4_t37 = cpu->r[5];
    b4_t38 = b4_t36 + b4_t37;
    cpu->r[3] = b4_t38;
    /* Lifted DMULU.L R4,R3 */
    b4_t39 = cpu->r[3];
    b4_t40 = cpu->r[4];
    b4_t41 = (uint32_t)(((uint64_t)b4_t39 * b4_t40) >> 32);
    b4_t42 = (uint32_t)((uint64_t)b4_t39 * b4_t40);
    cpu->mach = b4_t41;
    cpu->macl = b4_t42;
    /* Lifted STS MACH,R5 */
    b4_t43 = cpu->mach;
    cpu->r[5] = b4_t43;
    /* Lifted MOV #-15,R1 */
    cpu->r[1] = 0xFFFFFFF1u;
    /* Lifted SHLD R1,R5 */
    b4_t44 = cpu->r[5];
    b4_t45 = cpu->r[1];
    b4_t46 = sh4_shld(cpu, b4_t44, b4_t45);
    cpu->r[5] = b4_t46;
    /* Lifted MOV R5,R1 */
    b4_t47 = cpu->r[5];
    cpu->r[1] = b4_t47;
    /* Lifted SHLD R0,R1 */
    b4_t48 = cpu->r[1];
    b4_t49 = cpu->r[0];
    b4_t50 = sh4_shld(cpu, b4_t48, b4_t49);
    cpu->r[1] = b4_t50;
    /* Lifted SUB */
    b4_t51 = cpu->r[1];
    b4_t52 = cpu->r[5];
    b4_t53 = b4_t51 - b4_t52;
    cpu->r[1] = b4_t53;
    /* Lifted SHLL2 R1 */
    b4_t54 = cpu->r[1];
    b4_t55 = (uint32_t)(b4_t54 << 2u);
    cpu->r[1] = b4_t55;
    /* Lifted SHLL2 R1 */
    b4_t56 = cpu->r[1];
    b4_t57 = (uint32_t)(b4_t56 << 2u);
    cpu->r[1] = b4_t57;
    /* Lifted ADD */
    b4_t58 = cpu->r[1];
    b4_t59 = cpu->r[5];
    b4_t60 = b4_t58 + b4_t59;
    cpu->r[1] = b4_t60;
    /* Lifted MOV R3,R5 */
    b4_t61 = cpu->r[3];
    cpu->r[5] = b4_t61;
    /* Lifted DT R7 */
    b4_t62 = cpu->r[7];
    b4_t63 = b4_t62 - 0x00000001u;
    cpu->r[7] = b4_t63;
    b4_t64 = (b4_t63 == 0x00000000u);
    cpu->sr_t = b4_t64;
    /* Lifted BF/S 0x8C0101BE */
    b4_t65 = cpu->sr_t;
    b4_t66 = !(b4_t65);
    /* Lifted SUB */
    b4_t67 = cpu->r[5];
    b4_t68 = cpu->r[1];
    b4_t69 = b4_t67 - b4_t68;
    cpu->r[5] = b4_t69;
    if (b4_t66) goto L_8C0101BE;
    goto L_8C0101FE;
}
