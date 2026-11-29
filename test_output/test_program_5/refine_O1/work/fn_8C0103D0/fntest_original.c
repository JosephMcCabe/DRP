/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103D0 fntest_original
/* sh4_fn_8C0103D0 - _mat_multiply - 0x8C0103D0..0x8C01041A (37 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103D0(CPUState* cpu) {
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
    uint8_t b0_t36;
    uint8_t b0_t37;
    uint8_t b0_t38;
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
    uint8_t b0_t81;
    uint8_t b0_t82;
    uint8_t b0_t83;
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
    uint8_t b1_t13;
    uint8_t b1_t14;
    uint8_t b1_t15;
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
    uint8_t b1_t35;
    uint8_t b1_t36;
    uint8_t b1_t37;
    uint32_t b1_t38;
    uint32_t b1_t39;
    uint32_t b1_t40;
    uint32_t b1_t41;
    uint32_t b1_t42;
    uint32_t b1_t43;
    uint32_t b1_t44;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint8_t b2_t6;
    uint8_t b2_t7;
    uint8_t b2_t8;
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
    uint8_t b2_t19;
    uint8_t b2_t20;
    uint8_t b2_t21;
    uint32_t b2_t22;
    uint32_t b2_t23;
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
    uint8_t b3_t17;
    uint8_t b3_t18;
    uint8_t b3_t19;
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
    uint8_t b3_t43;
    uint8_t b3_t44;
    uint8_t b3_t45;
    uint32_t b3_t46;
    uint32_t b3_t47;
    uint32_t b3_t48;
    uint32_t b3_t49;
    uint32_t b3_t50;
    uint32_t b3_t51;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint8_t b4_t4;
    uint8_t b4_t5;
    uint8_t b4_t6;
    uint32_t b4_t7;
    uint32_t b4_t8;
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
    uint8_t b5_t26;
    uint8_t b5_t27;
    uint8_t b5_t28;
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
    uint8_t b5_t61;
    uint8_t b5_t62;
    uint8_t b5_t63;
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

    sh4_check_fpu_enabled(cpu, 0x8C0103D0u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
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
    /* Lifted MOV R4,R10 */
    b0_t9 = cpu->r[4];
    cpu->r[10] = b0_t9;
    /* Lifted MOV #0,R9 */
    cpu->r[9] = 0x00000000u;
    /* Lifted MOV #4,R8 */
    cpu->r[8] = 0x00000004u;
    /* Lifted MOV R9,R7 */
    b0_t10 = cpu->r[9];
    cpu->r[7] = b0_t10;
    /* Lifted SHLL2 R7 */
    b0_t11 = cpu->r[7];
    b0_t12 = (uint32_t)(b0_t11 << 2u);
    cpu->r[7] = b0_t12;
    /* Lifted ADD */
    b0_t13 = cpu->r[7];
    b0_t14 = cpu->r[6];
    b0_t15 = b0_t13 + b0_t14;
    cpu->r[7] = b0_t15;
    /* Lifted MOV R10,R4 */
    b0_t16 = cpu->r[10];
    cpu->r[4] = b0_t16;
    /* Lifted ADD #64,R4 */
    b0_t17 = cpu->r[4];
    b0_t18 = b0_t17 + 0x00000040u;
    cpu->r[4] = b0_t18;
    /* Lifted MOV #4,R0 */
    cpu->r[0] = 0x00000004u;
    /* Lifted MOV R4,R2 */
    b0_t19 = cpu->r[4];
    cpu->r[2] = b0_t19;
    /* Lifted ADD #-64,R2 */
    b0_t20 = cpu->r[2];
    b0_t21 = b0_t20 + 0xFFFFFFC0u;
    cpu->r[2] = b0_t21;
    /* Lifted MOV R5,R3 */
    b0_t22 = cpu->r[5];
    cpu->r[3] = b0_t22;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted FMOV.S @R3+,FR1 */
    b0_t23 = cpu->r[3];
    b0_t24 = sh4_read32(cpu, b0_t23);
    cpu->fr[1] = b0_t24;
    b0_t25 = b0_t23 + 0x00000004u;
    cpu->r[3] = b0_t25;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t26 = cpu->r[2];
    b0_t27 = sh4_read32(cpu, b0_t26);
    cpu->fr[3] = b0_t27;
    /* Lifted FMUL FR3,FR1 */
    b0_t28 = cpu->fr[1];
    b0_t29 = cpu->fr[3];
    b0_t30 = sh4_fmul_s(cpu, b0_t28, b0_t29);
    cpu->fr[1] = b0_t30;
    /* Lifted FADD FR1,FR2 */
    b0_t31 = cpu->fr[2];
    b0_t32 = cpu->fr[1];
    b0_t33 = sh4_fadd_s(cpu, b0_t31, b0_t32);
    cpu->fr[2] = b0_t33;
    /* Lifted DT R1 */
    b0_t34 = cpu->r[1];
    b0_t35 = b0_t34 - 0x00000001u;
    cpu->r[1] = b0_t35;
    b0_t36 = (b0_t35 == 0x00000000u);
    cpu->sr_t = b0_t36;
    /* Lifted BF/S 0x8C0103F2 */
    b0_t37 = cpu->sr_t;
    b0_t38 = !(b0_t37);
    /* Lifted ADD #16,R2 */
    b0_t39 = cpu->r[2];
    b0_t40 = b0_t39 + 0x00000010u;
    cpu->r[2] = b0_t40;
    if (b0_t38) goto L_8C0103F2;
    goto L_8C010400;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t41 = cpu->r[15];
    b0_t42 = b0_t41 - 0x00000004u;
    b0_t43 = cpu->r[8];
    sh4_write32(cpu, b0_t42, b0_t43);
    cpu->r[15] = b0_t42;
    /* Lifted MOV.L R9,@-R15 */
    b0_t44 = cpu->r[15];
    b0_t45 = b0_t44 - 0x00000004u;
    b0_t46 = cpu->r[9];
    sh4_write32(cpu, b0_t45, b0_t46);
    cpu->r[15] = b0_t45;
    /* Lifted MOV.L R10,@-R15 */
    b0_t47 = cpu->r[15];
    b0_t48 = b0_t47 - 0x00000004u;
    b0_t49 = cpu->r[10];
    sh4_write32(cpu, b0_t48, b0_t49);
    cpu->r[15] = b0_t48;
    /* Lifted MOV R4,R10 */
    b0_t50 = cpu->r[4];
    cpu->r[10] = b0_t50;
    /* Lifted MOV #0,R9 */
    cpu->r[9] = 0x00000000u;
    /* Lifted MOV #4,R8 */
    cpu->r[8] = 0x00000004u;
    /* Lifted MOV R9,R7 */
    b0_t51 = cpu->r[9];
    cpu->r[7] = b0_t51;
    /* Lifted SHLL2 R7 */
    b0_t52 = cpu->r[7];
    b0_t53 = (uint32_t)(b0_t52 << 2u);
    cpu->r[7] = b0_t53;
    /* Lifted ADD */
    b0_t54 = cpu->r[7];
    b0_t55 = cpu->r[6];
    b0_t56 = b0_t54 + b0_t55;
    cpu->r[7] = b0_t56;
    /* Lifted MOV R10,R4 */
    b0_t57 = cpu->r[10];
    cpu->r[4] = b0_t57;
    /* Lifted ADD #64,R4 */
    b0_t58 = cpu->r[4];
    b0_t59 = b0_t58 + 0x00000040u;
    cpu->r[4] = b0_t59;
    /* Lifted MOV #4,R0 */
    cpu->r[0] = 0x00000004u;
    /* Lifted MOV R4,R2 */
    b0_t60 = cpu->r[4];
    cpu->r[2] = b0_t60;
    /* Lifted ADD #-64,R2 */
    b0_t61 = cpu->r[2];
    b0_t62 = b0_t61 + 0xFFFFFFC0u;
    cpu->r[2] = b0_t62;
    /* Lifted MOV R5,R3 */
    b0_t63 = cpu->r[5];
    cpu->r[3] = b0_t63;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted FMOV.S @R3+,FR1 */
    b0_t64 = cpu->r[3];
    sh4_check_align8(cpu, b0_t64);
    b0_t65 = sh4_read32(cpu, b0_t64);
    b0_t66 = b0_t64 + 0x00000004u;
    b0_t67 = sh4_read32(cpu, b0_t66);
    cpu->xf[0] = b0_t65;
    cpu->xf[1] = b0_t67;
    b0_t68 = b0_t64 + 0x00000008u;
    cpu->r[3] = b0_t68;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t69 = cpu->r[2];
    sh4_check_align8(cpu, b0_t69);
    b0_t70 = sh4_read32(cpu, b0_t69);
    b0_t71 = b0_t69 + 0x00000004u;
    b0_t72 = sh4_read32(cpu, b0_t71);
    cpu->xf[2] = b0_t70;
    cpu->xf[3] = b0_t72;
    /* Lifted FMUL FR3,FR1 */
    b0_t73 = cpu->fr[1];
    b0_t74 = cpu->fr[3];
    b0_t75 = sh4_fmul_s(cpu, b0_t73, b0_t74);
    cpu->fr[1] = b0_t75;
    /* Lifted FADD FR1,FR2 */
    b0_t76 = cpu->fr[2];
    b0_t77 = cpu->fr[1];
    b0_t78 = sh4_fadd_s(cpu, b0_t76, b0_t77);
    cpu->fr[2] = b0_t78;
    /* Lifted DT R1 */
    b0_t79 = cpu->r[1];
    b0_t80 = b0_t79 - 0x00000001u;
    cpu->r[1] = b0_t80;
    b0_t81 = (b0_t80 == 0x00000000u);
    cpu->sr_t = b0_t81;
    /* Lifted BF/S 0x8C0103F2 */
    b0_t82 = cpu->sr_t;
    b0_t83 = !(b0_t82);
    /* Lifted ADD #16,R2 */
    b0_t84 = cpu->r[2];
    b0_t85 = b0_t84 + 0x00000010u;
    cpu->r[2] = b0_t85;
    if (b0_t83) goto L_8C0103F2;
    goto L_8C010400;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t86 = cpu->r[15];
    b0_t87 = b0_t86 - 0x00000004u;
    b0_t88 = cpu->r[8];
    sh4_write32(cpu, b0_t87, b0_t88);
    cpu->r[15] = b0_t87;
    /* Lifted MOV.L R9,@-R15 */
    b0_t89 = cpu->r[15];
    b0_t90 = b0_t89 - 0x00000004u;
    b0_t91 = cpu->r[9];
    sh4_write32(cpu, b0_t90, b0_t91);
    cpu->r[15] = b0_t90;
    /* Lifted MOV.L R10,@-R15 */
    b0_t92 = cpu->r[15];
    b0_t93 = b0_t92 - 0x00000004u;
    b0_t94 = cpu->r[10];
    sh4_write32(cpu, b0_t93, b0_t94);
    cpu->r[15] = b0_t93;
    /* Lifted MOV R4,R10 */
    b0_t95 = cpu->r[4];
    cpu->r[10] = b0_t95;
    /* Lifted MOV #0,R9 */
    cpu->r[9] = 0x00000000u;
    /* Lifted MOV #4,R8 */
    cpu->r[8] = 0x00000004u;
    /* Lifted MOV R9,R7 */
    b0_t96 = cpu->r[9];
    cpu->r[7] = b0_t96;
    /* Lifted SHLL2 R7 */
    b0_t97 = cpu->r[7];
    b0_t98 = (uint32_t)(b0_t97 << 2u);
    cpu->r[7] = b0_t98;
    /* Lifted ADD */
    b0_t99 = cpu->r[7];
    b0_t100 = cpu->r[6];
    b0_t101 = b0_t99 + b0_t100;
    cpu->r[7] = b0_t101;
    /* Lifted MOV R10,R4 */
    b0_t102 = cpu->r[10];
    cpu->r[4] = b0_t102;
    /* Lifted ADD #64,R4 */
    b0_t103 = cpu->r[4];
    b0_t104 = b0_t103 + 0x00000040u;
    cpu->r[4] = b0_t104;
    /* Lifted MOV #4,R0 */
    cpu->r[0] = 0x00000004u;
    /* Lifted MOV R4,R2 */
    b0_t105 = cpu->r[4];
    cpu->r[2] = b0_t105;
    /* Lifted ADD #-64,R2 */
    b0_t106 = cpu->r[2];
    b0_t107 = b0_t106 + 0xFFFFFFC0u;
    cpu->r[2] = b0_t107;
    /* Lifted MOV R5,R3 */
    b0_t108 = cpu->r[5];
    cpu->r[3] = b0_t108;
    /* Lifted FLDI0 FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C0103EEu, 0x0000F28Du, "FLDI0 FR2: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0103D0u, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0103F2: fntest_mark(0x8C0103F2u);
    sh4_check_fpu_enabled(cpu, 0x8C0103F2u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    /* Lifted FMOV.S @R3+,FR1 */
    b1_t0 = cpu->r[3];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->fr[1] = b1_t1;
    b1_t2 = b1_t0 + 0x00000004u;
    cpu->r[3] = b1_t2;
    /* Lifted FMOV.S @R2,FR3 */
    b1_t3 = cpu->r[2];
    b1_t4 = sh4_read32(cpu, b1_t3);
    cpu->fr[3] = b1_t4;
    /* Lifted FMUL FR3,FR1 */
    b1_t5 = cpu->fr[1];
    b1_t6 = cpu->fr[3];
    b1_t7 = sh4_fmul_s(cpu, b1_t5, b1_t6);
    cpu->fr[1] = b1_t7;
    /* Lifted FADD FR1,FR2 */
    b1_t8 = cpu->fr[2];
    b1_t9 = cpu->fr[1];
    b1_t10 = sh4_fadd_s(cpu, b1_t8, b1_t9);
    cpu->fr[2] = b1_t10;
    /* Lifted DT R1 */
    b1_t11 = cpu->r[1];
    b1_t12 = b1_t11 - 0x00000001u;
    cpu->r[1] = b1_t12;
    b1_t13 = (b1_t12 == 0x00000000u);
    cpu->sr_t = b1_t13;
    /* Lifted BF/S 0x8C0103F2 */
    b1_t14 = cpu->sr_t;
    b1_t15 = !(b1_t14);
    /* Lifted ADD #16,R2 */
    b1_t16 = cpu->r[2];
    b1_t17 = b1_t16 + 0x00000010u;
    cpu->r[2] = b1_t17;
    if (b1_t15) goto L_8C0103F2;
    goto L_8C010400;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted FMOV.S @R3+,FR1 */
    b1_t18 = cpu->r[3];
    sh4_check_align8(cpu, b1_t18);
    b1_t19 = sh4_read32(cpu, b1_t18);
    b1_t20 = b1_t18 + 0x00000004u;
    b1_t21 = sh4_read32(cpu, b1_t20);
    cpu->xf[0] = b1_t19;
    cpu->xf[1] = b1_t21;
    b1_t22 = b1_t18 + 0x00000008u;
    cpu->r[3] = b1_t22;
    /* Lifted FMOV.S @R2,FR3 */
    b1_t23 = cpu->r[2];
    sh4_check_align8(cpu, b1_t23);
    b1_t24 = sh4_read32(cpu, b1_t23);
    b1_t25 = b1_t23 + 0x00000004u;
    b1_t26 = sh4_read32(cpu, b1_t25);
    cpu->xf[2] = b1_t24;
    cpu->xf[3] = b1_t26;
    /* Lifted FMUL FR3,FR1 */
    b1_t27 = cpu->fr[1];
    b1_t28 = cpu->fr[3];
    b1_t29 = sh4_fmul_s(cpu, b1_t27, b1_t28);
    cpu->fr[1] = b1_t29;
    /* Lifted FADD FR1,FR2 */
    b1_t30 = cpu->fr[2];
    b1_t31 = cpu->fr[1];
    b1_t32 = sh4_fadd_s(cpu, b1_t30, b1_t31);
    cpu->fr[2] = b1_t32;
    /* Lifted DT R1 */
    b1_t33 = cpu->r[1];
    b1_t34 = b1_t33 - 0x00000001u;
    cpu->r[1] = b1_t34;
    b1_t35 = (b1_t34 == 0x00000000u);
    cpu->sr_t = b1_t35;
    /* Lifted BF/S 0x8C0103F2 */
    b1_t36 = cpu->sr_t;
    b1_t37 = !(b1_t36);
    /* Lifted ADD #16,R2 */
    b1_t38 = cpu->r[2];
    b1_t39 = b1_t38 + 0x00000010u;
    cpu->r[2] = b1_t39;
    if (b1_t37) goto L_8C0103F2;
    goto L_8C010400;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted FMOV.S @R3+,FR1 */
    b1_t40 = cpu->r[3];
    b1_t41 = sh4_read32(cpu, b1_t40);
    cpu->fr[1] = b1_t41;
    b1_t42 = b1_t40 + 0x00000004u;
    cpu->r[3] = b1_t42;
    /* Lifted FMOV.S @R2,FR3 */
    b1_t43 = cpu->r[2];
    b1_t44 = sh4_read32(cpu, b1_t43);
    cpu->fr[3] = b1_t44;
    /* Lifted FMUL FR3,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0103F6u, 0x0000F132u, "FMUL FR3,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C0103F2u, 0x0000F139u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010400: fntest_mark(0x8C010400u);
    sh4_check_fpu_enabled(cpu, 0x8C010400u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000009u);
    /* Lifted FMOV.S FR2,@R7 */
    b2_t0 = cpu->r[7];
    b2_t1 = cpu->fr[2];
    sh4_write32(cpu, b2_t0, b2_t1);
    /* Lifted ADD #4,R7 */
    b2_t2 = cpu->r[7];
    b2_t3 = b2_t2 + 0x00000004u;
    cpu->r[7] = b2_t3;
    /* Lifted DT R0 */
    b2_t4 = cpu->r[0];
    b2_t5 = b2_t4 - 0x00000001u;
    cpu->r[0] = b2_t5;
    b2_t6 = (b2_t5 == 0x00000000u);
    cpu->sr_t = b2_t6;
    /* Lifted BF/S 0x8C0103E8 */
    b2_t7 = cpu->sr_t;
    b2_t8 = !(b2_t7);
    /* Lifted ADD #4,R4 */
    b2_t9 = cpu->r[4];
    b2_t10 = b2_t9 + 0x00000004u;
    cpu->r[4] = b2_t10;
    if (b2_t8) goto L_8C0103E8;
    goto L_8C01040A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Au);
    /* Lifted FMOV.S FR2,@R7 */
    b2_t11 = cpu->r[7];
    sh4_check_align8(cpu, b2_t11);
    b2_t12 = cpu->fr[2];
    sh4_write32(cpu, b2_t11, b2_t12);
    b2_t13 = cpu->fr[3];
    b2_t14 = b2_t11 + 0x00000004u;
    sh4_write32(cpu, b2_t14, b2_t13);
    /* Lifted ADD #4,R7 */
    b2_t15 = cpu->r[7];
    b2_t16 = b2_t15 + 0x00000004u;
    cpu->r[7] = b2_t16;
    /* Lifted DT R0 */
    b2_t17 = cpu->r[0];
    b2_t18 = b2_t17 - 0x00000001u;
    cpu->r[0] = b2_t18;
    b2_t19 = (b2_t18 == 0x00000000u);
    cpu->sr_t = b2_t19;
    /* Lifted BF/S 0x8C0103E8 */
    b2_t20 = cpu->sr_t;
    b2_t21 = !(b2_t20);
    /* Lifted ADD #4,R4 */
    b2_t22 = cpu->r[4];
    b2_t23 = b2_t22 + 0x00000004u;
    cpu->r[4] = b2_t23;
    if (b2_t21) goto L_8C0103E8;
    goto L_8C01040A;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010400u, 0x0000F72Au, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0103E8: fntest_mark(0x8C0103E8u);
    sh4_check_fpu_enabled(cpu, 0x8C0103E8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    /* Lifted MOV R4,R2 */
    b3_t0 = cpu->r[4];
    cpu->r[2] = b3_t0;
    /* Lifted ADD #-64,R2 */
    b3_t1 = cpu->r[2];
    b3_t2 = b3_t1 + 0xFFFFFFC0u;
    cpu->r[2] = b3_t2;
    /* Lifted MOV R5,R3 */
    b3_t3 = cpu->r[5];
    cpu->r[3] = b3_t3;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted FMOV.S @R3+,FR1 */
    b3_t4 = cpu->r[3];
    b3_t5 = sh4_read32(cpu, b3_t4);
    cpu->fr[1] = b3_t5;
    b3_t6 = b3_t4 + 0x00000004u;
    cpu->r[3] = b3_t6;
    /* Lifted FMOV.S @R2,FR3 */
    b3_t7 = cpu->r[2];
    b3_t8 = sh4_read32(cpu, b3_t7);
    cpu->fr[3] = b3_t8;
    /* Lifted FMUL FR3,FR1 */
    b3_t9 = cpu->fr[1];
    b3_t10 = cpu->fr[3];
    b3_t11 = sh4_fmul_s(cpu, b3_t9, b3_t10);
    cpu->fr[1] = b3_t11;
    /* Lifted FADD FR1,FR2 */
    b3_t12 = cpu->fr[2];
    b3_t13 = cpu->fr[1];
    b3_t14 = sh4_fadd_s(cpu, b3_t12, b3_t13);
    cpu->fr[2] = b3_t14;
    /* Lifted DT R1 */
    b3_t15 = cpu->r[1];
    b3_t16 = b3_t15 - 0x00000001u;
    cpu->r[1] = b3_t16;
    b3_t17 = (b3_t16 == 0x00000000u);
    cpu->sr_t = b3_t17;
    /* Lifted BF/S 0x8C0103F2 */
    b3_t18 = cpu->sr_t;
    b3_t19 = !(b3_t18);
    /* Lifted ADD #16,R2 */
    b3_t20 = cpu->r[2];
    b3_t21 = b3_t20 + 0x00000010u;
    cpu->r[2] = b3_t21;
    if (b3_t19) goto L_8C0103F2;
    goto L_8C010400;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted MOV R4,R2 */
    b3_t22 = cpu->r[4];
    cpu->r[2] = b3_t22;
    /* Lifted ADD #-64,R2 */
    b3_t23 = cpu->r[2];
    b3_t24 = b3_t23 + 0xFFFFFFC0u;
    cpu->r[2] = b3_t24;
    /* Lifted MOV R5,R3 */
    b3_t25 = cpu->r[5];
    cpu->r[3] = b3_t25;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted FMOV.S @R3+,FR1 */
    b3_t26 = cpu->r[3];
    sh4_check_align8(cpu, b3_t26);
    b3_t27 = sh4_read32(cpu, b3_t26);
    b3_t28 = b3_t26 + 0x00000004u;
    b3_t29 = sh4_read32(cpu, b3_t28);
    cpu->xf[0] = b3_t27;
    cpu->xf[1] = b3_t29;
    b3_t30 = b3_t26 + 0x00000008u;
    cpu->r[3] = b3_t30;
    /* Lifted FMOV.S @R2,FR3 */
    b3_t31 = cpu->r[2];
    sh4_check_align8(cpu, b3_t31);
    b3_t32 = sh4_read32(cpu, b3_t31);
    b3_t33 = b3_t31 + 0x00000004u;
    b3_t34 = sh4_read32(cpu, b3_t33);
    cpu->xf[2] = b3_t32;
    cpu->xf[3] = b3_t34;
    /* Lifted FMUL FR3,FR1 */
    b3_t35 = cpu->fr[1];
    b3_t36 = cpu->fr[3];
    b3_t37 = sh4_fmul_s(cpu, b3_t35, b3_t36);
    cpu->fr[1] = b3_t37;
    /* Lifted FADD FR1,FR2 */
    b3_t38 = cpu->fr[2];
    b3_t39 = cpu->fr[1];
    b3_t40 = sh4_fadd_s(cpu, b3_t38, b3_t39);
    cpu->fr[2] = b3_t40;
    /* Lifted DT R1 */
    b3_t41 = cpu->r[1];
    b3_t42 = b3_t41 - 0x00000001u;
    cpu->r[1] = b3_t42;
    b3_t43 = (b3_t42 == 0x00000000u);
    cpu->sr_t = b3_t43;
    /* Lifted BF/S 0x8C0103F2 */
    b3_t44 = cpu->sr_t;
    b3_t45 = !(b3_t44);
    /* Lifted ADD #16,R2 */
    b3_t46 = cpu->r[2];
    b3_t47 = b3_t46 + 0x00000010u;
    cpu->r[2] = b3_t47;
    if (b3_t45) goto L_8C0103F2;
    goto L_8C010400;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted MOV R4,R2 */
    b3_t48 = cpu->r[4];
    cpu->r[2] = b3_t48;
    /* Lifted ADD #-64,R2 */
    b3_t49 = cpu->r[2];
    b3_t50 = b3_t49 + 0xFFFFFFC0u;
    cpu->r[2] = b3_t50;
    /* Lifted MOV R5,R3 */
    b3_t51 = cpu->r[5];
    cpu->r[3] = b3_t51;
    /* Lifted FLDI0 FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C0103EEu, 0x0000F28Du, "FLDI0 FR2: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C0103E8u, 0x00006243u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01040A: fntest_mark(0x8C01040Au);
    /* Lifted ADD #4,R9 */
    b4_t0 = cpu->r[9];
    b4_t1 = b4_t0 + 0x00000004u;
    cpu->r[9] = b4_t1;
    /* Lifted DT R8 */
    b4_t2 = cpu->r[8];
    b4_t3 = b4_t2 - 0x00000001u;
    cpu->r[8] = b4_t3;
    b4_t4 = (b4_t3 == 0x00000000u);
    cpu->sr_t = b4_t4;
    /* Lifted BF/S 0x8C0103DC */
    b4_t5 = cpu->sr_t;
    b4_t6 = !(b4_t5);
    /* Lifted ADD #16,R5 */
    b4_t7 = cpu->r[5];
    b4_t8 = b4_t7 + 0x00000010u;
    cpu->r[5] = b4_t8;
    if (b4_t6) goto L_8C0103DC;
    goto L_8C010412;
L_8C0103DC: fntest_mark(0x8C0103DCu);
    sh4_check_fpu_enabled(cpu, 0x8C0103DCu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000010u);
    /* Lifted MOV R9,R7 */
    b5_t0 = cpu->r[9];
    cpu->r[7] = b5_t0;
    /* Lifted SHLL2 R7 */
    b5_t1 = cpu->r[7];
    b5_t2 = (uint32_t)(b5_t1 << 2u);
    cpu->r[7] = b5_t2;
    /* Lifted ADD */
    b5_t3 = cpu->r[7];
    b5_t4 = cpu->r[6];
    b5_t5 = b5_t3 + b5_t4;
    cpu->r[7] = b5_t5;
    /* Lifted MOV R10,R4 */
    b5_t6 = cpu->r[10];
    cpu->r[4] = b5_t6;
    /* Lifted ADD #64,R4 */
    b5_t7 = cpu->r[4];
    b5_t8 = b5_t7 + 0x00000040u;
    cpu->r[4] = b5_t8;
    /* Lifted MOV #4,R0 */
    cpu->r[0] = 0x00000004u;
    /* Lifted MOV R4,R2 */
    b5_t9 = cpu->r[4];
    cpu->r[2] = b5_t9;
    /* Lifted ADD #-64,R2 */
    b5_t10 = cpu->r[2];
    b5_t11 = b5_t10 + 0xFFFFFFC0u;
    cpu->r[2] = b5_t11;
    /* Lifted MOV R5,R3 */
    b5_t12 = cpu->r[5];
    cpu->r[3] = b5_t12;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted FMOV.S @R3+,FR1 */
    b5_t13 = cpu->r[3];
    b5_t14 = sh4_read32(cpu, b5_t13);
    cpu->fr[1] = b5_t14;
    b5_t15 = b5_t13 + 0x00000004u;
    cpu->r[3] = b5_t15;
    /* Lifted FMOV.S @R2,FR3 */
    b5_t16 = cpu->r[2];
    b5_t17 = sh4_read32(cpu, b5_t16);
    cpu->fr[3] = b5_t17;
    /* Lifted FMUL FR3,FR1 */
    b5_t18 = cpu->fr[1];
    b5_t19 = cpu->fr[3];
    b5_t20 = sh4_fmul_s(cpu, b5_t18, b5_t19);
    cpu->fr[1] = b5_t20;
    /* Lifted FADD FR1,FR2 */
    b5_t21 = cpu->fr[2];
    b5_t22 = cpu->fr[1];
    b5_t23 = sh4_fadd_s(cpu, b5_t21, b5_t22);
    cpu->fr[2] = b5_t23;
    /* Lifted DT R1 */
    b5_t24 = cpu->r[1];
    b5_t25 = b5_t24 - 0x00000001u;
    cpu->r[1] = b5_t25;
    b5_t26 = (b5_t25 == 0x00000000u);
    cpu->sr_t = b5_t26;
    /* Lifted BF/S 0x8C0103F2 */
    b5_t27 = cpu->sr_t;
    b5_t28 = !(b5_t27);
    /* Lifted ADD #16,R2 */
    b5_t29 = cpu->r[2];
    b5_t30 = b5_t29 + 0x00000010u;
    cpu->r[2] = b5_t30;
    if (b5_t28) goto L_8C0103F2;
    goto L_8C010400;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000011u);
    /* Lifted MOV R9,R7 */
    b5_t31 = cpu->r[9];
    cpu->r[7] = b5_t31;
    /* Lifted SHLL2 R7 */
    b5_t32 = cpu->r[7];
    b5_t33 = (uint32_t)(b5_t32 << 2u);
    cpu->r[7] = b5_t33;
    /* Lifted ADD */
    b5_t34 = cpu->r[7];
    b5_t35 = cpu->r[6];
    b5_t36 = b5_t34 + b5_t35;
    cpu->r[7] = b5_t36;
    /* Lifted MOV R10,R4 */
    b5_t37 = cpu->r[10];
    cpu->r[4] = b5_t37;
    /* Lifted ADD #64,R4 */
    b5_t38 = cpu->r[4];
    b5_t39 = b5_t38 + 0x00000040u;
    cpu->r[4] = b5_t39;
    /* Lifted MOV #4,R0 */
    cpu->r[0] = 0x00000004u;
    /* Lifted MOV R4,R2 */
    b5_t40 = cpu->r[4];
    cpu->r[2] = b5_t40;
    /* Lifted ADD #-64,R2 */
    b5_t41 = cpu->r[2];
    b5_t42 = b5_t41 + 0xFFFFFFC0u;
    cpu->r[2] = b5_t42;
    /* Lifted MOV R5,R3 */
    b5_t43 = cpu->r[5];
    cpu->r[3] = b5_t43;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted FMOV.S @R3+,FR1 */
    b5_t44 = cpu->r[3];
    sh4_check_align8(cpu, b5_t44);
    b5_t45 = sh4_read32(cpu, b5_t44);
    b5_t46 = b5_t44 + 0x00000004u;
    b5_t47 = sh4_read32(cpu, b5_t46);
    cpu->xf[0] = b5_t45;
    cpu->xf[1] = b5_t47;
    b5_t48 = b5_t44 + 0x00000008u;
    cpu->r[3] = b5_t48;
    /* Lifted FMOV.S @R2,FR3 */
    b5_t49 = cpu->r[2];
    sh4_check_align8(cpu, b5_t49);
    b5_t50 = sh4_read32(cpu, b5_t49);
    b5_t51 = b5_t49 + 0x00000004u;
    b5_t52 = sh4_read32(cpu, b5_t51);
    cpu->xf[2] = b5_t50;
    cpu->xf[3] = b5_t52;
    /* Lifted FMUL FR3,FR1 */
    b5_t53 = cpu->fr[1];
    b5_t54 = cpu->fr[3];
    b5_t55 = sh4_fmul_s(cpu, b5_t53, b5_t54);
    cpu->fr[1] = b5_t55;
    /* Lifted FADD FR1,FR2 */
    b5_t56 = cpu->fr[2];
    b5_t57 = cpu->fr[1];
    b5_t58 = sh4_fadd_s(cpu, b5_t56, b5_t57);
    cpu->fr[2] = b5_t58;
    /* Lifted DT R1 */
    b5_t59 = cpu->r[1];
    b5_t60 = b5_t59 - 0x00000001u;
    cpu->r[1] = b5_t60;
    b5_t61 = (b5_t60 == 0x00000000u);
    cpu->sr_t = b5_t61;
    /* Lifted BF/S 0x8C0103F2 */
    b5_t62 = cpu->sr_t;
    b5_t63 = !(b5_t62);
    /* Lifted ADD #16,R2 */
    b5_t64 = cpu->r[2];
    b5_t65 = b5_t64 + 0x00000010u;
    cpu->r[2] = b5_t65;
    if (b5_t63) goto L_8C0103F2;
    goto L_8C010400;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000012u);
    /* Lifted MOV R9,R7 */
    b5_t66 = cpu->r[9];
    cpu->r[7] = b5_t66;
    /* Lifted SHLL2 R7 */
    b5_t67 = cpu->r[7];
    b5_t68 = (uint32_t)(b5_t67 << 2u);
    cpu->r[7] = b5_t68;
    /* Lifted ADD */
    b5_t69 = cpu->r[7];
    b5_t70 = cpu->r[6];
    b5_t71 = b5_t69 + b5_t70;
    cpu->r[7] = b5_t71;
    /* Lifted MOV R10,R4 */
    b5_t72 = cpu->r[10];
    cpu->r[4] = b5_t72;
    /* Lifted ADD #64,R4 */
    b5_t73 = cpu->r[4];
    b5_t74 = b5_t73 + 0x00000040u;
    cpu->r[4] = b5_t74;
    /* Lifted MOV #4,R0 */
    cpu->r[0] = 0x00000004u;
    /* Lifted MOV R4,R2 */
    b5_t75 = cpu->r[4];
    cpu->r[2] = b5_t75;
    /* Lifted ADD #-64,R2 */
    b5_t76 = cpu->r[2];
    b5_t77 = b5_t76 + 0xFFFFFFC0u;
    cpu->r[2] = b5_t77;
    /* Lifted MOV R5,R3 */
    b5_t78 = cpu->r[5];
    cpu->r[3] = b5_t78;
    /* Lifted FLDI0 FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C0103EEu, 0x0000F28Du, "FLDI0 FR2: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000013u);
    sh4_fpu_mode_stop(cpu, 0x8C0103DCu, 0x00006793u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010412: fntest_mark(0x8C010412u);
    /* Lifted MOV.L @R15+,R10 */
    b6_t0 = cpu->r[15];
    b6_t1 = sh4_read32(cpu, b6_t0);
    cpu->r[10] = b6_t1;
    b6_t2 = b6_t0 + 0x00000004u;
    cpu->r[15] = b6_t2;
    /* Lifted MOV.L @R15+,R9 */
    b6_t3 = cpu->r[15];
    b6_t4 = sh4_read32(cpu, b6_t3);
    cpu->r[9] = b6_t4;
    b6_t5 = b6_t3 + 0x00000004u;
    cpu->r[15] = b6_t5;
    /* Lifted RTS */
    b6_t6 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b6_t7 = cpu->r[15];
    b6_t8 = sh4_read32(cpu, b6_t7);
    cpu->r[8] = b6_t8;
    b6_t9 = b6_t7 + 0x00000004u;
    cpu->r[15] = b6_t9;
    cpu->pc = b6_t6;
    return;
}
