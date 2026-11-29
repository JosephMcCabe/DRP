/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01057E fntest_original
/* sh4_fn_8C01057E - _fixed_mul - 0x8C01057E..0x8C0105AA (22 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01057E(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint8_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint8_t b0_t8;
    uint32_t b0_t9;
    uint8_t b0_t10;
    uint8_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint8_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint8_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint8_t b0_t20;
    uint32_t b0_t21;
    uint8_t b0_t22;
    uint8_t b0_t23;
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
    uint8_t b0_t46;
    uint32_t b0_t47;
    uint32_t b0_t48;
    uint8_t b0_t49;
    uint32_t b0_t50;
    uint32_t b0_t51;
    uint8_t b0_t52;
    uint32_t b0_t53;
    uint8_t b0_t54;
    uint8_t b0_t55;
    uint32_t b0_t56;
    uint32_t b0_t57;
    uint32_t b0_t58;
    uint32_t b0_t59;
    uint8_t b0_t60;
    uint32_t b0_t61;
    uint32_t b0_t62;
    uint8_t b0_t63;
    uint32_t b0_t64;
    uint8_t b0_t65;
    uint8_t b0_t66;
    uint32_t b0_t67;
    uint32_t b0_t68;
    uint8_t b0_t69;
    uint32_t b0_t70;
    uint32_t b0_t71;
    uint8_t b0_t72;
    uint32_t b0_t73;
    uint8_t b0_t74;
    uint8_t b0_t75;
    uint32_t b0_t76;
    uint32_t b0_t77;
    uint32_t b0_t78;
    uint32_t b0_t79;
    uint32_t b0_t80;
    uint32_t b0_t81;

    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted CMP/GT */
    b0_t0 = cpu->r[1];
    b0_t1 = cpu->r[4];
    b0_t2 = ((int32_t)b0_t0 > (int32_t)b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted SUBC R3,R3 */
    b0_t3 = cpu->r[3];
    b0_t4 = cpu->r[3];
    b0_t5 = cpu->sr_t;
    b0_t6 = (uint32_t)(b0_t5 & 1u);
    b0_t7 = b0_t3 - b0_t4;
    b0_t8 = (b0_t4 > b0_t3);
    b0_t9 = b0_t7 - b0_t6;
    b0_t10 = (b0_t6 > b0_t7);
    cpu->r[3] = b0_t9;
    b0_t11 = (uint8_t)(b0_t8 | b0_t10);
    cpu->sr_t = b0_t11;
    /* Lifted CMP/GT */
    b0_t12 = cpu->r[1];
    b0_t13 = cpu->r[5];
    b0_t14 = ((int32_t)b0_t12 > (int32_t)b0_t13);
    cpu->sr_t = b0_t14;
    /* Lifted SUBC R2,R2 */
    b0_t15 = cpu->r[2];
    b0_t16 = cpu->r[2];
    b0_t17 = cpu->sr_t;
    b0_t18 = (uint32_t)(b0_t17 & 1u);
    b0_t19 = b0_t15 - b0_t16;
    b0_t20 = (b0_t16 > b0_t15);
    b0_t21 = b0_t19 - b0_t18;
    b0_t22 = (b0_t18 > b0_t19);
    cpu->r[2] = b0_t21;
    b0_t23 = (uint8_t)(b0_t20 | b0_t22);
    cpu->sr_t = b0_t23;
    /* Lifted MUL.L R5,R3 */
    b0_t24 = cpu->r[3];
    b0_t25 = cpu->r[5];
    b0_t26 = (uint32_t)((uint64_t)b0_t24 * b0_t25);
    cpu->macl = b0_t26;
    /* Lifted STS MACL,R3 */
    b0_t27 = cpu->macl;
    cpu->r[3] = b0_t27;
    /* Lifted MUL.L R4,R2 */
    b0_t28 = cpu->r[2];
    b0_t29 = cpu->r[4];
    b0_t30 = (uint32_t)((uint64_t)b0_t28 * b0_t29);
    cpu->macl = b0_t30;
    /* Lifted STS MACL,R2 */
    b0_t31 = cpu->macl;
    cpu->r[2] = b0_t31;
    /* Lifted ADD */
    b0_t32 = cpu->r[3];
    b0_t33 = cpu->r[2];
    b0_t34 = b0_t32 + b0_t33;
    cpu->r[3] = b0_t34;
    /* Lifted DMULU.L R5,R4 */
    b0_t35 = cpu->r[4];
    b0_t36 = cpu->r[5];
    b0_t37 = (uint32_t)(((uint64_t)b0_t35 * b0_t36) >> 32);
    b0_t38 = (uint32_t)((uint64_t)b0_t35 * b0_t36);
    cpu->mach = b0_t37;
    cpu->macl = b0_t38;
    /* Lifted STS MACL,R7 */
    b0_t39 = cpu->macl;
    cpu->r[7] = b0_t39;
    /* Lifted STS MACH,R2 */
    b0_t40 = cpu->mach;
    cpu->r[2] = b0_t40;
    /* Lifted ADD */
    b0_t41 = cpu->r[2];
    b0_t42 = cpu->r[3];
    b0_t43 = b0_t41 + b0_t42;
    cpu->r[2] = b0_t43;
    /* Lifted CMP/GT */
    b0_t44 = cpu->r[1];
    b0_t45 = cpu->r[2];
    b0_t46 = ((int32_t)b0_t44 > (int32_t)b0_t45);
    cpu->sr_t = b0_t46;
    /* Lifted SUBC R3,R3 */
    b0_t47 = cpu->r[3];
    b0_t48 = cpu->r[3];
    b0_t49 = cpu->sr_t;
    b0_t50 = (uint32_t)(b0_t49 & 1u);
    b0_t51 = b0_t47 - b0_t48;
    b0_t52 = (b0_t48 > b0_t47);
    b0_t53 = b0_t51 - b0_t50;
    b0_t54 = (b0_t50 > b0_t51);
    cpu->r[3] = b0_t53;
    b0_t55 = (uint8_t)(b0_t52 | b0_t54);
    cpu->sr_t = b0_t55;
    /* Lifted EXTU.W R3,R0 */
    b0_t56 = cpu->r[3];
    b0_t57 = b0_t56 & 0x0000FFFFu;
    cpu->r[0] = b0_t57;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted ADDC R7,R0 */
    b0_t58 = cpu->r[0];
    b0_t59 = cpu->r[7];
    b0_t60 = cpu->sr_t;
    b0_t61 = (uint32_t)(b0_t60 & 1u);
    b0_t62 = b0_t58 + b0_t59;
    b0_t63 = (b0_t58 > b0_t62);
    b0_t64 = b0_t62 + b0_t61;
    b0_t65 = (b0_t62 > b0_t64);
    cpu->r[0] = b0_t64;
    b0_t66 = (uint8_t)(b0_t63 | b0_t65);
    cpu->sr_t = b0_t66;
    /* Lifted ADDC R2,R1 */
    b0_t67 = cpu->r[1];
    b0_t68 = cpu->r[2];
    b0_t69 = cpu->sr_t;
    b0_t70 = (uint32_t)(b0_t69 & 1u);
    b0_t71 = b0_t67 + b0_t68;
    b0_t72 = (b0_t67 > b0_t71);
    b0_t73 = b0_t71 + b0_t70;
    b0_t74 = (b0_t71 > b0_t73);
    cpu->r[1] = b0_t73;
    b0_t75 = (uint8_t)(b0_t72 | b0_t74);
    cpu->sr_t = b0_t75;
    /* Lifted RTS */
    b0_t76 = cpu->pr;
    /* Lifted XTRCT R1,R0 */
    b0_t77 = cpu->r[1];
    b0_t78 = cpu->r[0];
    b0_t79 = b0_t78 >> 16u;
    b0_t80 = (uint32_t)(b0_t77 << 16u);
    b0_t81 = b0_t80 | b0_t79;
    cpu->r[0] = b0_t81;
    cpu->pc = b0_t76;
    return;
}
