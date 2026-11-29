/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010342 fntest_original
/* sh4_fn_8C010342 - _xorshift64 - 0x8C010342..0x8C010390 (39 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010342(CPUState* cpu) {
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

    /* Lifted MOV.L @R4,R2 */
    b0_t0 = cpu->r[4];
    b0_t1 = sh4_read32(cpu, b0_t0);
    cpu->r[2] = b0_t1;
    /* Lifted MOV.L @(4,R4),R7 */
    b0_t2 = cpu->r[4];
    b0_t3 = b0_t2 + 0x00000004u;
    b0_t4 = sh4_read32(cpu, b0_t3);
    cpu->r[7] = b0_t4;
    /* Lifted MOV R2,R1 */
    b0_t5 = cpu->r[2];
    cpu->r[1] = b0_t5;
    /* Lifted MOV #-19,R3 */
    cpu->r[3] = 0xFFFFFFEDu;
    /* Lifted SHLD R3,R1 */
    b0_t6 = cpu->r[1];
    b0_t7 = cpu->r[3];
    b0_t8 = sh4_shld(cpu, b0_t6, b0_t7);
    cpu->r[1] = b0_t8;
    /* Lifted MOV R2,R3 */
    b0_t9 = cpu->r[2];
    cpu->r[3] = b0_t9;
    /* Lifted MOV #13,R5 */
    cpu->r[5] = 0x0000000Du;
    /* Lifted SHLD R5,R3 */
    b0_t10 = cpu->r[3];
    b0_t11 = cpu->r[5];
    b0_t12 = sh4_shld(cpu, b0_t10, b0_t11);
    cpu->r[3] = b0_t12;
    /* Lifted MOV R7,R6 */
    b0_t13 = cpu->r[7];
    cpu->r[6] = b0_t13;
    /* Lifted SHLD R5,R6 */
    b0_t14 = cpu->r[6];
    b0_t15 = cpu->r[5];
    b0_t16 = sh4_shld(cpu, b0_t14, b0_t15);
    cpu->r[6] = b0_t16;
    /* Lifted OR R6,R1 */
    b0_t17 = cpu->r[1];
    b0_t18 = cpu->r[6];
    b0_t19 = b0_t17 | b0_t18;
    cpu->r[1] = b0_t19;
    /* Lifted XOR R2,R3 */
    b0_t20 = cpu->r[3];
    b0_t21 = cpu->r[2];
    b0_t22 = b0_t20 ^ b0_t21;
    cpu->r[3] = b0_t22;
    /* Lifted XOR R7,R1 */
    b0_t23 = cpu->r[1];
    b0_t24 = cpu->r[7];
    b0_t25 = b0_t23 ^ b0_t24;
    cpu->r[1] = b0_t25;
    /* Lifted MOV R1,R7 */
    b0_t26 = cpu->r[1];
    cpu->r[7] = b0_t26;
    /* Lifted MOV #25,R6 */
    cpu->r[6] = 0x00000019u;
    /* Lifted SHLD R6,R7 */
    b0_t27 = cpu->r[7];
    b0_t28 = cpu->r[6];
    b0_t29 = sh4_shld(cpu, b0_t27, b0_t28);
    cpu->r[7] = b0_t29;
    /* Lifted MOV R3,R2 */
    b0_t30 = cpu->r[3];
    cpu->r[2] = b0_t30;
    /* Lifted MOV #-7,R5 */
    cpu->r[5] = 0xFFFFFFF9u;
    /* Lifted SHLD R5,R2 */
    b0_t31 = cpu->r[2];
    b0_t32 = cpu->r[5];
    b0_t33 = sh4_shld(cpu, b0_t31, b0_t32);
    cpu->r[2] = b0_t33;
    /* Lifted OR R7,R2 */
    b0_t34 = cpu->r[2];
    b0_t35 = cpu->r[7];
    b0_t36 = b0_t34 | b0_t35;
    cpu->r[2] = b0_t36;
    /* Lifted MOV R1,R7 */
    b0_t37 = cpu->r[1];
    cpu->r[7] = b0_t37;
    /* Lifted SHLD R5,R7 */
    b0_t38 = cpu->r[7];
    b0_t39 = cpu->r[5];
    b0_t40 = sh4_shld(cpu, b0_t38, b0_t39);
    cpu->r[7] = b0_t40;
    /* Lifted XOR R3,R2 */
    b0_t41 = cpu->r[2];
    b0_t42 = cpu->r[3];
    b0_t43 = b0_t41 ^ b0_t42;
    cpu->r[2] = b0_t43;
    /* Lifted XOR R1,R7 */
    b0_t44 = cpu->r[7];
    b0_t45 = cpu->r[1];
    b0_t46 = b0_t44 ^ b0_t45;
    cpu->r[7] = b0_t46;
    /* Lifted MOV R2,R1 */
    b0_t47 = cpu->r[2];
    cpu->r[1] = b0_t47;
    /* Lifted MOV #-15,R6 */
    cpu->r[6] = 0xFFFFFFF1u;
    /* Lifted SHLD R6,R1 */
    b0_t48 = cpu->r[1];
    b0_t49 = cpu->r[6];
    b0_t50 = sh4_shld(cpu, b0_t48, b0_t49);
    cpu->r[1] = b0_t50;
    /* Lifted MOV R2,R0 */
    b0_t51 = cpu->r[2];
    cpu->r[0] = b0_t51;
    /* Lifted SHLL16 R0 */
    b0_t52 = cpu->r[0];
    b0_t53 = (uint32_t)(b0_t52 << 16u);
    cpu->r[0] = b0_t53;
    /* Lifted ADD */
    b0_t54 = cpu->r[0];
    b0_t55 = cpu->r[0];
    b0_t56 = b0_t54 + b0_t55;
    cpu->r[0] = b0_t56;
    /* Lifted MOV R7,R3 */
    b0_t57 = cpu->r[7];
    cpu->r[3] = b0_t57;
    /* Lifted SHLL16 R3 */
    b0_t58 = cpu->r[3];
    b0_t59 = (uint32_t)(b0_t58 << 16u);
    cpu->r[3] = b0_t59;
    /* Lifted ADD */
    b0_t60 = cpu->r[3];
    b0_t61 = cpu->r[3];
    b0_t62 = b0_t60 + b0_t61;
    cpu->r[3] = b0_t62;
    /* Lifted OR R3,R1 */
    b0_t63 = cpu->r[1];
    b0_t64 = cpu->r[3];
    b0_t65 = b0_t63 | b0_t64;
    cpu->r[1] = b0_t65;
    /* Lifted XOR R2,R0 */
    b0_t66 = cpu->r[0];
    b0_t67 = cpu->r[2];
    b0_t68 = b0_t66 ^ b0_t67;
    cpu->r[0] = b0_t68;
    /* Lifted XOR R7,R1 */
    b0_t69 = cpu->r[1];
    b0_t70 = cpu->r[7];
    b0_t71 = b0_t69 ^ b0_t70;
    cpu->r[1] = b0_t71;
    /* Lifted MOV.L R0,@R4 */
    b0_t72 = cpu->r[4];
    b0_t73 = cpu->r[0];
    sh4_write32(cpu, b0_t72, b0_t73);
    /* Lifted RTS */
    b0_t74 = cpu->pr;
    /* Lifted MOV.L R1,@(4,R4) */
    b0_t75 = cpu->r[4];
    b0_t76 = b0_t75 + 0x00000004u;
    b0_t77 = cpu->r[1];
    sh4_write32(cpu, b0_t76, b0_t77);
    cpu->pc = b0_t74;
    return;
}
