/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010804 fntest_original
/* sh4_fn_8C010804 - _physics_step - 0x8C010804..0x8C0108A6 (81 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010804(CPUState* cpu) {
    uint32_t b0_t0;
    uint8_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint8_t b0_t7;
    uint8_t b0_t8;
    uint32_t b0_t9;
    uint32_t b0_t10;
    uint32_t b1_t0;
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
    uint32_t b2_t78;
    uint32_t b2_t79;
    uint32_t b2_t80;
    uint32_t b2_t81;
    uint32_t b2_t82;
    uint32_t b2_t83;
    uint32_t b2_t84;
    uint32_t b2_t85;
    uint32_t b2_t86;
    uint32_t b2_t87;
    uint32_t b2_t88;
    uint32_t b2_t89;
    uint32_t b2_t90;
    uint32_t b2_t91;
    uint32_t b2_t92;
    uint32_t b2_t93;
    uint32_t b2_t94;
    uint32_t b2_t95;
    uint32_t b2_t96;
    uint32_t b2_t97;
    uint32_t b2_t98;
    uint32_t b2_t99;
    uint32_t b2_t100;
    uint32_t b2_t101;
    uint32_t b2_t102;
    uint32_t b2_t103;
    uint32_t b2_t104;
    uint32_t b2_t105;
    uint32_t b2_t106;
    uint32_t b2_t107;
    uint32_t b2_t108;
    uint32_t b2_t109;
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
    uint8_t b3_t32;
    uint8_t b3_t33;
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
    uint32_t b3_t55;
    uint32_t b3_t56;
    uint32_t b3_t57;
    uint32_t b3_t58;
    uint32_t b3_t59;
    uint32_t b3_t60;
    uint32_t b3_t61;
    uint32_t b3_t62;
    uint32_t b3_t63;
    uint32_t b3_t64;
    uint32_t b3_t65;
    uint32_t b3_t66;
    uint32_t b3_t67;
    uint32_t b3_t68;
    uint32_t b3_t69;
    uint32_t b3_t70;
    uint32_t b3_t71;
    uint32_t b3_t72;
    uint32_t b3_t73;
    uint32_t b3_t74;
    uint32_t b3_t75;
    uint32_t b3_t76;
    uint32_t b3_t77;
    uint32_t b3_t78;
    uint32_t b3_t79;
    uint32_t b3_t80;
    uint8_t b3_t81;
    uint8_t b3_t82;
    uint32_t b3_t83;
    uint32_t b3_t84;
    uint32_t b3_t85;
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
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint8_t b5_t4;
    uint8_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;
    uint32_t b5_t8;
    uint32_t b5_t9;
    uint32_t b5_t10;
    uint32_t b5_t11;
    uint32_t b5_t12;
    uint8_t b5_t13;
    uint8_t b5_t14;
    uint32_t b5_t15;
    uint32_t b5_t16;
    uint32_t b5_t17;
    uint32_t b5_t18;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint8_t b6_t2;
    uint8_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint32_t b6_t6;
    uint8_t b6_t7;
    uint8_t b6_t8;
    uint32_t b6_t9;
    uint32_t b6_t10;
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
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint8_t b8_t2;
    uint8_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint8_t b8_t7;
    uint8_t b8_t8;
    uint32_t b8_t9;
    uint32_t b8_t10;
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
    uint8_t b9_t12;
    uint8_t b9_t13;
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
    uint8_t b9_t32;
    uint8_t b9_t33;
    uint32_t b9_t34;
    uint32_t b9_t35;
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
    uint8_t b10_t19;
    uint8_t b10_t20;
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
    uint32_t b10_t40;
    uint32_t b10_t41;
    uint32_t b10_t42;
    uint32_t b10_t43;
    uint32_t b10_t44;
    uint32_t b10_t45;
    uint32_t b10_t46;
    uint32_t b10_t47;
    uint8_t b10_t48;
    uint8_t b10_t49;
    uint32_t b10_t50;
    uint32_t b10_t51;
    uint32_t b10_t52;
    uint32_t b10_t53;
    uint32_t b11_t0;
    uint32_t b11_t1;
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
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;
    uint32_t b13_t3;
    uint32_t b13_t4;
    uint32_t b13_t5;
    uint8_t b13_t6;
    uint8_t b13_t7;
    uint32_t b13_t8;
    uint32_t b13_t9;

    sh4_check_fpu_enabled(cpu, 0x8C010804u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000001u);
    /* Lifted CMP/PL */
    b0_t0 = cpu->r[5];
    b0_t1 = ((int32_t)b0_t0 > 0);
    cpu->sr_t = b0_t1;
    /* Lifted BF/S 0x8C0108A2 */
    b0_t2 = cpu->sr_t;
    b0_t3 = !(b0_t2);
    /* Lifted FMOV FR4,FR7 */
    b0_t4 = cpu->fr[4];
    cpu->fr[7] = b0_t4;
    if (b0_t3) goto L_8C0108A2;
    goto L_8C01080A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000002u);
    /* Lifted CMP/PL */
    b0_t5 = cpu->r[5];
    b0_t6 = ((int32_t)b0_t5 > 0);
    cpu->sr_t = b0_t6;
    /* Lifted BF/S 0x8C0108A2 */
    b0_t7 = cpu->sr_t;
    b0_t8 = !(b0_t7);
    /* Lifted FMOV FR4,FR7 */
    b0_t9 = cpu->fr[4];
    b0_t10 = cpu->fr[5];
    cpu->xf[6] = b0_t9;
    cpu->xf[7] = b0_t10;
    if (b0_t8) goto L_8C0108A2;
    goto L_8C01080A;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010804u, 0x00004515u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0108A2: fntest_mark(0x8C0108A2u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C01080A: fntest_mark(0x8C01080Au);
    sh4_check_fpu_enabled(cpu, 0x8C01080Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    /* Lifted FMOV.S FR12,@-R15 */
    b2_t0 = cpu->r[15];
    b2_t1 = b2_t0 - 0x00000004u;
    b2_t2 = cpu->fr[12];
    sh4_write32(cpu, b2_t1, b2_t2);
    cpu->r[15] = b2_t1;
    /* Lifted MOVA @(152,PC),R0  ! 0x8C0108A8 */
    cpu->r[0] = 0x8C0108A8u;
    /* Lifted FMOV.S @R0+,FR1 */
    b2_t3 = cpu->r[0];
    b2_t4 = sh4_read32(cpu, b2_t3);
    cpu->fr[1] = b2_t4;
    b2_t5 = b2_t3 + 0x00000004u;
    cpu->r[0] = b2_t5;
    /* Lifted FMUL FR1,FR7 */
    b2_t6 = cpu->fr[7];
    b2_t7 = cpu->fr[1];
    b2_t8 = sh4_fmul_s(cpu, b2_t6, b2_t7);
    cpu->fr[7] = b2_t8;
    /* Lifted MOV R4,R1 */
    b2_t9 = cpu->r[4];
    cpu->r[1] = b2_t9;
    /* Lifted MOV R4,R7 */
    b2_t10 = cpu->r[4];
    cpu->r[7] = b2_t10;
    /* Lifted ADD #4,R7 */
    b2_t11 = cpu->r[7];
    b2_t12 = b2_t11 + 0x00000004u;
    cpu->r[7] = b2_t12;
    /* Lifted MOV R4,R3 */
    b2_t13 = cpu->r[4];
    cpu->r[3] = b2_t13;
    /* Lifted ADD #8,R3 */
    b2_t14 = cpu->r[3];
    b2_t15 = b2_t14 + 0x00000008u;
    cpu->r[3] = b2_t15;
    /* Lifted ADD #12,R4 */
    b2_t16 = cpu->r[4];
    b2_t17 = b2_t16 + 0x0000000Cu;
    cpu->r[4] = b2_t17;
    /* Lifted FLDI0 FR6 */
    cpu->fr[6] = 0x00000000u;
    /* Lifted FMOV.S @R0+,FR11 */
    b2_t18 = cpu->r[0];
    b2_t19 = sh4_read32(cpu, b2_t18);
    cpu->fr[11] = b2_t19;
    b2_t20 = b2_t18 + 0x00000004u;
    cpu->r[0] = b2_t20;
    /* Lifted FMOV.S @R0+,FR10 */
    b2_t21 = cpu->r[0];
    b2_t22 = sh4_read32(cpu, b2_t21);
    cpu->fr[10] = b2_t22;
    b2_t23 = b2_t21 + 0x00000004u;
    cpu->r[0] = b2_t23;
    /* Lifted FMOV.S @R0+,FR9 */
    b2_t24 = cpu->r[0];
    b2_t25 = sh4_read32(cpu, b2_t24);
    cpu->fr[9] = b2_t25;
    b2_t26 = b2_t24 + 0x00000004u;
    cpu->r[0] = b2_t26;
    /* Lifted FMOV.S @R0+,FR0 */
    b2_t27 = cpu->r[0];
    b2_t28 = sh4_read32(cpu, b2_t27);
    cpu->fr[0] = b2_t28;
    b2_t29 = b2_t27 + 0x00000004u;
    cpu->r[0] = b2_t29;
    /* Lifted FMOV.S @R0,FR8 */
    b2_t30 = cpu->r[0];
    b2_t31 = sh4_read32(cpu, b2_t30);
    cpu->fr[8] = b2_t31;
    /* Lifted SHLL2 R5 */
    b2_t32 = cpu->r[5];
    b2_t33 = (uint32_t)(b2_t32 << 2u);
    cpu->r[5] = b2_t33;
    /* Lifted SHLL2 R5 */
    b2_t34 = cpu->r[5];
    b2_t35 = (uint32_t)(b2_t34 << 2u);
    cpu->r[5] = b2_t35;
    /* Lifted MOV R5,R2 */
    b2_t36 = cpu->r[5];
    cpu->r[2] = b2_t36;
    /* Lifted ADD #-16,R2 */
    b2_t37 = cpu->r[2];
    b2_t38 = b2_t37 + 0xFFFFFFF0u;
    cpu->r[2] = b2_t38;
    /* Lifted SHLR2 R2 */
    b2_t39 = cpu->r[2];
    b2_t40 = b2_t39 >> 2u;
    cpu->r[2] = b2_t40;
    /* Lifted SHLR2 R2 */
    b2_t41 = cpu->r[2];
    b2_t42 = b2_t41 >> 2u;
    cpu->r[2] = b2_t42;
    /* Lifted BRA 0x8C01086A */
    /* Lifted ADD #1,R2 */
    b2_t43 = cpu->r[2];
    b2_t44 = b2_t43 + 0x00000001u;
    cpu->r[2] = b2_t44;
    goto L_8C01086A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted FMOV.S FR12,@-R15 */
    b2_t45 = cpu->r[15];
    b2_t46 = b2_t45 - 0x00000008u;
    sh4_check_align8(cpu, b2_t46);
    b2_t47 = cpu->fr[12];
    sh4_write32(cpu, b2_t46, b2_t47);
    b2_t48 = cpu->fr[13];
    b2_t49 = b2_t46 + 0x00000004u;
    sh4_write32(cpu, b2_t49, b2_t48);
    cpu->r[15] = b2_t46;
    /* Lifted MOVA @(152,PC),R0  ! 0x8C0108A8 */
    cpu->r[0] = 0x8C0108A8u;
    /* Lifted FMOV.S @R0+,FR1 */
    b2_t50 = cpu->r[0];
    sh4_check_align8(cpu, b2_t50);
    b2_t51 = sh4_read32(cpu, b2_t50);
    b2_t52 = b2_t50 + 0x00000004u;
    b2_t53 = sh4_read32(cpu, b2_t52);
    cpu->xf[0] = b2_t51;
    cpu->xf[1] = b2_t53;
    b2_t54 = b2_t50 + 0x00000008u;
    cpu->r[0] = b2_t54;
    /* Lifted FMUL FR1,FR7 */
    b2_t55 = cpu->fr[7];
    b2_t56 = cpu->fr[1];
    b2_t57 = sh4_fmul_s(cpu, b2_t55, b2_t56);
    cpu->fr[7] = b2_t57;
    /* Lifted MOV R4,R1 */
    b2_t58 = cpu->r[4];
    cpu->r[1] = b2_t58;
    /* Lifted MOV R4,R7 */
    b2_t59 = cpu->r[4];
    cpu->r[7] = b2_t59;
    /* Lifted ADD #4,R7 */
    b2_t60 = cpu->r[7];
    b2_t61 = b2_t60 + 0x00000004u;
    cpu->r[7] = b2_t61;
    /* Lifted MOV R4,R3 */
    b2_t62 = cpu->r[4];
    cpu->r[3] = b2_t62;
    /* Lifted ADD #8,R3 */
    b2_t63 = cpu->r[3];
    b2_t64 = b2_t63 + 0x00000008u;
    cpu->r[3] = b2_t64;
    /* Lifted ADD #12,R4 */
    b2_t65 = cpu->r[4];
    b2_t66 = b2_t65 + 0x0000000Cu;
    cpu->r[4] = b2_t66;
    /* Lifted FLDI0 FR6 */
    cpu->fr[6] = 0x00000000u;
    /* Lifted FMOV.S @R0+,FR11 */
    b2_t67 = cpu->r[0];
    sh4_check_align8(cpu, b2_t67);
    b2_t68 = sh4_read32(cpu, b2_t67);
    b2_t69 = b2_t67 + 0x00000004u;
    b2_t70 = sh4_read32(cpu, b2_t69);
    cpu->xf[10] = b2_t68;
    cpu->xf[11] = b2_t70;
    b2_t71 = b2_t67 + 0x00000008u;
    cpu->r[0] = b2_t71;
    /* Lifted FMOV.S @R0+,FR10 */
    b2_t72 = cpu->r[0];
    sh4_check_align8(cpu, b2_t72);
    b2_t73 = sh4_read32(cpu, b2_t72);
    b2_t74 = b2_t72 + 0x00000004u;
    b2_t75 = sh4_read32(cpu, b2_t74);
    cpu->fr[10] = b2_t73;
    cpu->fr[11] = b2_t75;
    b2_t76 = b2_t72 + 0x00000008u;
    cpu->r[0] = b2_t76;
    /* Lifted FMOV.S @R0+,FR9 */
    b2_t77 = cpu->r[0];
    sh4_check_align8(cpu, b2_t77);
    b2_t78 = sh4_read32(cpu, b2_t77);
    b2_t79 = b2_t77 + 0x00000004u;
    b2_t80 = sh4_read32(cpu, b2_t79);
    cpu->xf[8] = b2_t78;
    cpu->xf[9] = b2_t80;
    b2_t81 = b2_t77 + 0x00000008u;
    cpu->r[0] = b2_t81;
    /* Lifted FMOV.S @R0+,FR0 */
    b2_t82 = cpu->r[0];
    sh4_check_align8(cpu, b2_t82);
    b2_t83 = sh4_read32(cpu, b2_t82);
    b2_t84 = b2_t82 + 0x00000004u;
    b2_t85 = sh4_read32(cpu, b2_t84);
    cpu->fr[0] = b2_t83;
    cpu->fr[1] = b2_t85;
    b2_t86 = b2_t82 + 0x00000008u;
    cpu->r[0] = b2_t86;
    /* Lifted FMOV.S @R0,FR8 */
    b2_t87 = cpu->r[0];
    sh4_check_align8(cpu, b2_t87);
    b2_t88 = sh4_read32(cpu, b2_t87);
    b2_t89 = b2_t87 + 0x00000004u;
    b2_t90 = sh4_read32(cpu, b2_t89);
    cpu->fr[8] = b2_t88;
    cpu->fr[9] = b2_t90;
    /* Lifted SHLL2 R5 */
    b2_t91 = cpu->r[5];
    b2_t92 = (uint32_t)(b2_t91 << 2u);
    cpu->r[5] = b2_t92;
    /* Lifted SHLL2 R5 */
    b2_t93 = cpu->r[5];
    b2_t94 = (uint32_t)(b2_t93 << 2u);
    cpu->r[5] = b2_t94;
    /* Lifted MOV R5,R2 */
    b2_t95 = cpu->r[5];
    cpu->r[2] = b2_t95;
    /* Lifted ADD #-16,R2 */
    b2_t96 = cpu->r[2];
    b2_t97 = b2_t96 + 0xFFFFFFF0u;
    cpu->r[2] = b2_t97;
    /* Lifted SHLR2 R2 */
    b2_t98 = cpu->r[2];
    b2_t99 = b2_t98 >> 2u;
    cpu->r[2] = b2_t99;
    /* Lifted SHLR2 R2 */
    b2_t100 = cpu->r[2];
    b2_t101 = b2_t100 >> 2u;
    cpu->r[2] = b2_t101;
    /* Lifted BRA 0x8C01086A */
    /* Lifted ADD #1,R2 */
    b2_t102 = cpu->r[2];
    b2_t103 = b2_t102 + 0x00000001u;
    cpu->r[2] = b2_t103;
    goto L_8C01086A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted FMOV.S FR12,@-R15 */
    b2_t104 = cpu->r[15];
    b2_t105 = b2_t104 - 0x00000004u;
    b2_t106 = cpu->fr[12];
    sh4_write32(cpu, b2_t105, b2_t106);
    cpu->r[15] = b2_t105;
    /* Lifted MOVA @(152,PC),R0  ! 0x8C0108A8 */
    cpu->r[0] = 0x8C0108A8u;
    /* Lifted FMOV.S @R0+,FR1 */
    b2_t107 = cpu->r[0];
    b2_t108 = sh4_read32(cpu, b2_t107);
    cpu->fr[1] = b2_t108;
    b2_t109 = b2_t107 + 0x00000004u;
    cpu->r[0] = b2_t109;
    /* Lifted FMUL FR1,FR7 */
    sh4_fpu_mode_stop(cpu, 0x8C010810u, 0x0000F712u, "FMUL FR1,FR7: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C01080Au, 0x0000FFCBu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01086A: fntest_mark(0x8C01086Au);
    sh4_check_fpu_enabled(cpu, 0x8C01086Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    /* Lifted FMOV.S @R4,FR1 */
    b3_t0 = cpu->r[4];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->fr[1] = b3_t1;
    /* Lifted FSUB FR7,FR1 */
    b3_t2 = cpu->fr[1];
    b3_t3 = cpu->fr[7];
    b3_t4 = sh4_fsub_s(cpu, b3_t2, b3_t3);
    cpu->fr[1] = b3_t4;
    /* Lifted FMOV.S FR1,@R4 */
    b3_t5 = cpu->r[4];
    b3_t6 = cpu->fr[1];
    sh4_write32(cpu, b3_t5, b3_t6);
    /* Lifted MOV R1,R5 */
    b3_t7 = cpu->r[1];
    cpu->r[5] = b3_t7;
    /* Lifted FMOV.S @R3,FR5 */
    b3_t8 = cpu->r[3];
    b3_t9 = sh4_read32(cpu, b3_t8);
    cpu->fr[5] = b3_t9;
    /* Lifted FMOV FR5,FR3 */
    b3_t10 = cpu->fr[5];
    cpu->fr[3] = b3_t10;
    /* Lifted FMUL FR4,FR3 */
    b3_t11 = cpu->fr[3];
    b3_t12 = cpu->fr[4];
    b3_t13 = sh4_fmul_s(cpu, b3_t11, b3_t12);
    cpu->fr[3] = b3_t13;
    /* Lifted FMOV.S @R1,FR2 */
    b3_t14 = cpu->r[1];
    b3_t15 = sh4_read32(cpu, b3_t14);
    cpu->fr[2] = b3_t15;
    /* Lifted FADD FR2,FR3 */
    b3_t16 = cpu->fr[3];
    b3_t17 = cpu->fr[2];
    b3_t18 = sh4_fadd_s(cpu, b3_t16, b3_t17);
    cpu->fr[3] = b3_t18;
    /* Lifted FMOV.S FR3,@R1 */
    b3_t19 = cpu->r[1];
    b3_t20 = cpu->fr[3];
    sh4_write32(cpu, b3_t19, b3_t20);
    /* Lifted FMOV FR1,FR2 */
    b3_t21 = cpu->fr[1];
    cpu->fr[2] = b3_t21;
    /* Lifted FMUL FR4,FR2 */
    b3_t22 = cpu->fr[2];
    b3_t23 = cpu->fr[4];
    b3_t24 = sh4_fmul_s(cpu, b3_t22, b3_t23);
    cpu->fr[2] = b3_t24;
    /* Lifted FMOV.S @R7,FR12 */
    b3_t25 = cpu->r[7];
    b3_t26 = sh4_read32(cpu, b3_t25);
    cpu->fr[12] = b3_t26;
    /* Lifted FADD FR12,FR2 */
    b3_t27 = cpu->fr[2];
    b3_t28 = cpu->fr[12];
    b3_t29 = sh4_fadd_s(cpu, b3_t27, b3_t28);
    cpu->fr[2] = b3_t29;
    /* Lifted FCMP/GT FR2,FR6 */
    b3_t30 = cpu->fr[6];
    b3_t31 = cpu->fr[2];
    b3_t32 = sh4_fcmp_gt_s(cpu, b3_t30, b3_t31);
    cpu->sr_t = b3_t32;
    /* Lifted BT/S 0x8C01083A */
    b3_t33 = cpu->sr_t;
    /* Lifted MOV R3,R6 */
    b3_t34 = cpu->r[3];
    cpu->r[6] = b3_t34;
    if (b3_t33) goto L_8C01083A;
    goto L_8C01088C;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000009u);
    /* Lifted FMOV.S @R4,FR1 */
    b3_t35 = cpu->r[4];
    sh4_check_align8(cpu, b3_t35);
    b3_t36 = sh4_read32(cpu, b3_t35);
    b3_t37 = b3_t35 + 0x00000004u;
    b3_t38 = sh4_read32(cpu, b3_t37);
    cpu->xf[0] = b3_t36;
    cpu->xf[1] = b3_t38;
    /* Lifted FSUB FR7,FR1 */
    b3_t39 = cpu->fr[1];
    b3_t40 = cpu->fr[7];
    b3_t41 = sh4_fsub_s(cpu, b3_t39, b3_t40);
    cpu->fr[1] = b3_t41;
    /* Lifted FMOV.S FR1,@R4 */
    b3_t42 = cpu->r[4];
    sh4_check_align8(cpu, b3_t42);
    b3_t43 = cpu->xf[0];
    sh4_write32(cpu, b3_t42, b3_t43);
    b3_t44 = cpu->xf[1];
    b3_t45 = b3_t42 + 0x00000004u;
    sh4_write32(cpu, b3_t45, b3_t44);
    /* Lifted MOV R1,R5 */
    b3_t46 = cpu->r[1];
    cpu->r[5] = b3_t46;
    /* Lifted FMOV.S @R3,FR5 */
    b3_t47 = cpu->r[3];
    sh4_check_align8(cpu, b3_t47);
    b3_t48 = sh4_read32(cpu, b3_t47);
    b3_t49 = b3_t47 + 0x00000004u;
    b3_t50 = sh4_read32(cpu, b3_t49);
    cpu->xf[4] = b3_t48;
    cpu->xf[5] = b3_t50;
    /* Lifted FMOV FR5,FR3 */
    b3_t51 = cpu->xf[4];
    b3_t52 = cpu->xf[5];
    cpu->xf[2] = b3_t51;
    cpu->xf[3] = b3_t52;
    /* Lifted FMUL FR4,FR3 */
    b3_t53 = cpu->fr[3];
    b3_t54 = cpu->fr[4];
    b3_t55 = sh4_fmul_s(cpu, b3_t53, b3_t54);
    cpu->fr[3] = b3_t55;
    /* Lifted FMOV.S @R1,FR2 */
    b3_t56 = cpu->r[1];
    sh4_check_align8(cpu, b3_t56);
    b3_t57 = sh4_read32(cpu, b3_t56);
    b3_t58 = b3_t56 + 0x00000004u;
    b3_t59 = sh4_read32(cpu, b3_t58);
    cpu->fr[2] = b3_t57;
    cpu->fr[3] = b3_t59;
    /* Lifted FADD FR2,FR3 */
    b3_t60 = cpu->fr[3];
    b3_t61 = cpu->fr[2];
    b3_t62 = sh4_fadd_s(cpu, b3_t60, b3_t61);
    cpu->fr[3] = b3_t62;
    /* Lifted FMOV.S FR3,@R1 */
    b3_t63 = cpu->r[1];
    sh4_check_align8(cpu, b3_t63);
    b3_t64 = cpu->xf[2];
    sh4_write32(cpu, b3_t63, b3_t64);
    b3_t65 = cpu->xf[3];
    b3_t66 = b3_t63 + 0x00000004u;
    sh4_write32(cpu, b3_t66, b3_t65);
    /* Lifted FMOV FR1,FR2 */
    b3_t67 = cpu->xf[0];
    b3_t68 = cpu->xf[1];
    cpu->fr[2] = b3_t67;
    cpu->fr[3] = b3_t68;
    /* Lifted FMUL FR4,FR2 */
    b3_t69 = cpu->fr[2];
    b3_t70 = cpu->fr[4];
    b3_t71 = sh4_fmul_s(cpu, b3_t69, b3_t70);
    cpu->fr[2] = b3_t71;
    /* Lifted FMOV.S @R7,FR12 */
    b3_t72 = cpu->r[7];
    sh4_check_align8(cpu, b3_t72);
    b3_t73 = sh4_read32(cpu, b3_t72);
    b3_t74 = b3_t72 + 0x00000004u;
    b3_t75 = sh4_read32(cpu, b3_t74);
    cpu->fr[12] = b3_t73;
    cpu->fr[13] = b3_t75;
    /* Lifted FADD FR12,FR2 */
    b3_t76 = cpu->fr[2];
    b3_t77 = cpu->fr[12];
    b3_t78 = sh4_fadd_s(cpu, b3_t76, b3_t77);
    cpu->fr[2] = b3_t78;
    /* Lifted FCMP/GT FR2,FR6 */
    b3_t79 = cpu->fr[6];
    b3_t80 = cpu->fr[2];
    b3_t81 = sh4_fcmp_gt_s(cpu, b3_t79, b3_t80);
    cpu->sr_t = b3_t81;
    /* Lifted BT/S 0x8C01083A */
    b3_t82 = cpu->sr_t;
    /* Lifted MOV R3,R6 */
    b3_t83 = cpu->r[3];
    cpu->r[6] = b3_t83;
    if (b3_t82) goto L_8C01083A;
    goto L_8C01088C;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Au);
    /* Lifted FMOV.S @R4,FR1 */
    b3_t84 = cpu->r[4];
    b3_t85 = sh4_read32(cpu, b3_t84);
    cpu->fr[1] = b3_t85;
    /* Lifted FSUB FR7,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C01086Cu, 0x0000F171u, "FSUB FR7,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01086Au, 0x0000F148u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01083A: fntest_mark(0x8C01083Au);
    sh4_check_fpu_enabled(cpu, 0x8C01083Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    /* Lifted FNEG FR2 */
    b4_t0 = cpu->fr[2];
    b4_t1 = b4_t0 ^ 0x80000000u;
    cpu->fr[2] = b4_t1;
    /* Lifted FMUL FR11,FR2 */
    b4_t2 = cpu->fr[2];
    b4_t3 = cpu->fr[11];
    b4_t4 = sh4_fmul_s(cpu, b4_t2, b4_t3);
    cpu->fr[2] = b4_t4;
    /* Lifted FMOV.S FR2,@R7 */
    b4_t5 = cpu->r[7];
    b4_t6 = cpu->fr[2];
    sh4_write32(cpu, b4_t5, b4_t6);
    /* Lifted FNEG FR1 */
    b4_t7 = cpu->fr[1];
    b4_t8 = b4_t7 ^ 0x80000000u;
    cpu->fr[1] = b4_t8;
    /* Lifted FMUL FR10,FR1 */
    b4_t9 = cpu->fr[1];
    b4_t10 = cpu->fr[10];
    b4_t11 = sh4_fmul_s(cpu, b4_t9, b4_t10);
    cpu->fr[1] = b4_t11;
    /* Lifted FMOV.S FR1,@R4 */
    b4_t12 = cpu->r[4];
    b4_t13 = cpu->fr[1];
    sh4_write32(cpu, b4_t12, b4_t13);
    /* Lifted FMUL FR9,FR5 */
    b4_t14 = cpu->fr[5];
    b4_t15 = cpu->fr[9];
    b4_t16 = sh4_fmul_s(cpu, b4_t14, b4_t15);
    cpu->fr[5] = b4_t16;
    /* Lifted BRA 0x8C01088E */
    /* Lifted FMOV.S FR5,@R3 */
    b4_t17 = cpu->r[3];
    b4_t18 = cpu->fr[5];
    sh4_write32(cpu, b4_t17, b4_t18);
    goto L_8C01088E;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted FNEG FR2 */
    b4_t19 = cpu->fr[2];
    b4_t20 = b4_t19 ^ 0x80000000u;
    cpu->fr[2] = b4_t20;
    /* Lifted FMUL FR11,FR2 */
    b4_t21 = cpu->fr[2];
    b4_t22 = cpu->fr[11];
    b4_t23 = sh4_fmul_s(cpu, b4_t21, b4_t22);
    cpu->fr[2] = b4_t23;
    /* Lifted FMOV.S FR2,@R7 */
    b4_t24 = cpu->r[7];
    sh4_check_align8(cpu, b4_t24);
    b4_t25 = cpu->fr[2];
    sh4_write32(cpu, b4_t24, b4_t25);
    b4_t26 = cpu->fr[3];
    b4_t27 = b4_t24 + 0x00000004u;
    sh4_write32(cpu, b4_t27, b4_t26);
    /* Lifted FNEG FR1 */
    b4_t28 = cpu->fr[1];
    b4_t29 = b4_t28 ^ 0x80000000u;
    cpu->fr[1] = b4_t29;
    /* Lifted FMUL FR10,FR1 */
    b4_t30 = cpu->fr[1];
    b4_t31 = cpu->fr[10];
    b4_t32 = sh4_fmul_s(cpu, b4_t30, b4_t31);
    cpu->fr[1] = b4_t32;
    /* Lifted FMOV.S FR1,@R4 */
    b4_t33 = cpu->r[4];
    sh4_check_align8(cpu, b4_t33);
    b4_t34 = cpu->xf[0];
    sh4_write32(cpu, b4_t33, b4_t34);
    b4_t35 = cpu->xf[1];
    b4_t36 = b4_t33 + 0x00000004u;
    sh4_write32(cpu, b4_t36, b4_t35);
    /* Lifted FMUL FR9,FR5 */
    b4_t37 = cpu->fr[5];
    b4_t38 = cpu->fr[9];
    b4_t39 = sh4_fmul_s(cpu, b4_t37, b4_t38);
    cpu->fr[5] = b4_t39;
    /* Lifted BRA 0x8C01088E */
    /* Lifted FMOV.S FR5,@R3 */
    b4_t40 = cpu->r[3];
    sh4_check_align8(cpu, b4_t40);
    b4_t41 = cpu->xf[4];
    sh4_write32(cpu, b4_t40, b4_t41);
    b4_t42 = cpu->xf[5];
    b4_t43 = b4_t40 + 0x00000004u;
    sh4_write32(cpu, b4_t43, b4_t42);
    goto L_8C01088E;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted FNEG FR2 */
    b4_t44 = cpu->fr[2];
    b4_t45 = b4_t44 ^ 0x80000000u;
    cpu->fr[2] = b4_t45;
    /* Lifted FMUL FR11,FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C01083Cu, 0x0000F2B2u, "FMUL FR11,FR2: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C01083Au, 0x0000F24Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01088C: fntest_mark(0x8C01088Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01088Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000010u);
    /* Lifted FMOV.S FR2,@R7 */
    b5_t0 = cpu->r[7];
    b5_t1 = cpu->fr[2];
    sh4_write32(cpu, b5_t0, b5_t1);
    /* Lifted FCMP/GT FR3,FR6 */
    b5_t2 = cpu->fr[6];
    b5_t3 = cpu->fr[3];
    b5_t4 = sh4_fcmp_gt_s(cpu, b5_t2, b5_t3);
    cpu->sr_t = b5_t4;
    /* Lifted BT/S 0x8C01084C */
    b5_t5 = cpu->sr_t;
    /* Lifted FMOV FR3,FR2 */
    b5_t6 = cpu->fr[3];
    cpu->fr[2] = b5_t6;
    if (b5_t5) goto L_8C01084C;
    goto L_8C010894;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000011u);
    /* Lifted FMOV.S FR2,@R7 */
    b5_t7 = cpu->r[7];
    sh4_check_align8(cpu, b5_t7);
    b5_t8 = cpu->fr[2];
    sh4_write32(cpu, b5_t7, b5_t8);
    b5_t9 = cpu->fr[3];
    b5_t10 = b5_t7 + 0x00000004u;
    sh4_write32(cpu, b5_t10, b5_t9);
    /* Lifted FCMP/GT FR3,FR6 */
    b5_t11 = cpu->fr[6];
    b5_t12 = cpu->fr[3];
    b5_t13 = sh4_fcmp_gt_s(cpu, b5_t11, b5_t12);
    cpu->sr_t = b5_t13;
    /* Lifted BT/S 0x8C01084C */
    b5_t14 = cpu->sr_t;
    /* Lifted FMOV FR3,FR2 */
    b5_t15 = cpu->xf[2];
    b5_t16 = cpu->xf[3];
    cpu->fr[2] = b5_t15;
    cpu->fr[3] = b5_t16;
    if (b5_t14) goto L_8C01084C;
    goto L_8C010894;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000012u);
    /* Lifted FMOV.S FR2,@R7 */
    b5_t17 = cpu->r[7];
    b5_t18 = cpu->fr[2];
    sh4_write32(cpu, b5_t17, b5_t18);
    /* Lifted FCMP/GT FR3,FR6 */
    sh4_fpu_mode_stop(cpu, 0x8C01088Eu, 0x0000F635u, "FCMP/GT FR3,FR6: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000013u);
    sh4_fpu_mode_stop(cpu, 0x8C01088Cu, 0x0000F72Au, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01088E: fntest_mark(0x8C01088Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01088Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000014u);
    /* Lifted FCMP/GT FR3,FR6 */
    b6_t0 = cpu->fr[6];
    b6_t1 = cpu->fr[3];
    b6_t2 = sh4_fcmp_gt_s(cpu, b6_t0, b6_t1);
    cpu->sr_t = b6_t2;
    /* Lifted BT/S 0x8C01084C */
    b6_t3 = cpu->sr_t;
    /* Lifted FMOV FR3,FR2 */
    b6_t4 = cpu->fr[3];
    cpu->fr[2] = b6_t4;
    if (b6_t3) goto L_8C01084C;
    goto L_8C010894;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000015u);
    /* Lifted FCMP/GT FR3,FR6 */
    b6_t5 = cpu->fr[6];
    b6_t6 = cpu->fr[3];
    b6_t7 = sh4_fcmp_gt_s(cpu, b6_t5, b6_t6);
    cpu->sr_t = b6_t7;
    /* Lifted BT/S 0x8C01084C */
    b6_t8 = cpu->sr_t;
    /* Lifted FMOV FR3,FR2 */
    b6_t9 = cpu->xf[2];
    b6_t10 = cpu->xf[3];
    cpu->fr[2] = b6_t9;
    cpu->fr[3] = b6_t10;
    if (b6_t8) goto L_8C01084C;
    goto L_8C010894;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000016u);
    /* Lifted FCMP/GT FR3,FR6 */
    sh4_fpu_mode_stop(cpu, 0x8C01088Eu, 0x0000F635u, "FCMP/GT FR3,FR6: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000017u);
    sh4_fpu_mode_stop(cpu, 0x8C01088Eu, 0x0000F635u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01084C: fntest_mark(0x8C01084Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01084Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000018u);
    /* Lifted FMOV.S @R6,FR1 */
    b7_t0 = cpu->r[6];
    b7_t1 = sh4_read32(cpu, b7_t0);
    cpu->fr[1] = b7_t1;
    /* Lifted FNEG FR1 */
    b7_t2 = cpu->fr[1];
    b7_t3 = b7_t2 ^ 0x80000000u;
    cpu->fr[1] = b7_t3;
    /* Lifted BRA 0x8C01085A */
    /* Lifted FNEG FR2 */
    b7_t4 = cpu->fr[2];
    b7_t5 = b7_t4 ^ 0x80000000u;
    cpu->fr[2] = b7_t5;
    goto L_8C01085A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000019u);
    /* Lifted FMOV.S @R6,FR1 */
    b7_t6 = cpu->r[6];
    sh4_check_align8(cpu, b7_t6);
    b7_t7 = sh4_read32(cpu, b7_t6);
    b7_t8 = b7_t6 + 0x00000004u;
    b7_t9 = sh4_read32(cpu, b7_t8);
    cpu->xf[0] = b7_t7;
    cpu->xf[1] = b7_t9;
    /* Lifted FNEG FR1 */
    b7_t10 = cpu->fr[1];
    b7_t11 = b7_t10 ^ 0x80000000u;
    cpu->fr[1] = b7_t11;
    /* Lifted BRA 0x8C01085A */
    /* Lifted FNEG FR2 */
    b7_t12 = cpu->fr[2];
    b7_t13 = b7_t12 ^ 0x80000000u;
    cpu->fr[2] = b7_t13;
    goto L_8C01085A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00001Au);
    /* Lifted FMOV.S @R6,FR1 */
    b7_t14 = cpu->r[6];
    b7_t15 = sh4_read32(cpu, b7_t14);
    cpu->fr[1] = b7_t15;
    /* Lifted FNEG FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C01084Eu, 0x0000F14Du, "FNEG FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01084Cu, 0x0000F168u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010894: fntest_mark(0x8C010894u);
    sh4_check_fpu_enabled(cpu, 0x8C010894u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00001Cu);
    /* Lifted FCMP/GT FR0,FR3 */
    b8_t0 = cpu->fr[3];
    b8_t1 = cpu->fr[0];
    b8_t2 = sh4_fcmp_gt_s(cpu, b8_t0, b8_t1);
    cpu->sr_t = b8_t2;
    /* Lifted BT/S 0x8C010854 */
    b8_t3 = cpu->sr_t;
    /* Lifted FMOV FR8,FR2 */
    b8_t4 = cpu->fr[8];
    cpu->fr[2] = b8_t4;
    if (b8_t3) goto L_8C010854;
    goto L_8C01089A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00001Du);
    /* Lifted FCMP/GT FR0,FR3 */
    b8_t5 = cpu->fr[3];
    b8_t6 = cpu->fr[0];
    b8_t7 = sh4_fcmp_gt_s(cpu, b8_t5, b8_t6);
    cpu->sr_t = b8_t7;
    /* Lifted BT/S 0x8C010854 */
    b8_t8 = cpu->sr_t;
    /* Lifted FMOV FR8,FR2 */
    b8_t9 = cpu->fr[8];
    b8_t10 = cpu->fr[9];
    cpu->fr[2] = b8_t9;
    cpu->fr[3] = b8_t10;
    if (b8_t8) goto L_8C010854;
    goto L_8C01089A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00001Eu);
    /* Lifted FCMP/GT FR0,FR3 */
    sh4_fpu_mode_stop(cpu, 0x8C010894u, 0x0000F305u, "FCMP/GT FR0,FR3: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010894u, 0x0000F305u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01085A: fntest_mark(0x8C01085Au);
    sh4_check_fpu_enabled(cpu, 0x8C01085Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000020u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000021u);
    /* Lifted FMOV.S FR1,@R6 */
    b9_t0 = cpu->r[6];
    b9_t1 = cpu->fr[1];
    sh4_write32(cpu, b9_t0, b9_t1);
    /* Lifted FMOV.S FR2,@R5 */
    b9_t2 = cpu->r[5];
    b9_t3 = cpu->fr[2];
    sh4_write32(cpu, b9_t2, b9_t3);
    /* Lifted ADD #16,R1 */
    b9_t4 = cpu->r[1];
    b9_t5 = b9_t4 + 0x00000010u;
    cpu->r[1] = b9_t5;
    /* Lifted ADD #16,R7 */
    b9_t6 = cpu->r[7];
    b9_t7 = b9_t6 + 0x00000010u;
    cpu->r[7] = b9_t7;
    /* Lifted ADD #16,R3 */
    b9_t8 = cpu->r[3];
    b9_t9 = b9_t8 + 0x00000010u;
    cpu->r[3] = b9_t9;
    /* Lifted DT R2 */
    b9_t10 = cpu->r[2];
    b9_t11 = b9_t10 - 0x00000001u;
    cpu->r[2] = b9_t11;
    b9_t12 = (b9_t11 == 0x00000000u);
    cpu->sr_t = b9_t12;
    /* Lifted BT/S 0x8C01089E */
    b9_t13 = cpu->sr_t;
    /* Lifted ADD #16,R4 */
    b9_t14 = cpu->r[4];
    b9_t15 = b9_t14 + 0x00000010u;
    cpu->r[4] = b9_t15;
    if (b9_t13) goto L_8C01089E;
    goto L_8C01086A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000022u);
    /* Lifted FMOV.S FR1,@R6 */
    b9_t16 = cpu->r[6];
    sh4_check_align8(cpu, b9_t16);
    b9_t17 = cpu->xf[0];
    sh4_write32(cpu, b9_t16, b9_t17);
    b9_t18 = cpu->xf[1];
    b9_t19 = b9_t16 + 0x00000004u;
    sh4_write32(cpu, b9_t19, b9_t18);
    /* Lifted FMOV.S FR2,@R5 */
    b9_t20 = cpu->r[5];
    sh4_check_align8(cpu, b9_t20);
    b9_t21 = cpu->fr[2];
    sh4_write32(cpu, b9_t20, b9_t21);
    b9_t22 = cpu->fr[3];
    b9_t23 = b9_t20 + 0x00000004u;
    sh4_write32(cpu, b9_t23, b9_t22);
    /* Lifted ADD #16,R1 */
    b9_t24 = cpu->r[1];
    b9_t25 = b9_t24 + 0x00000010u;
    cpu->r[1] = b9_t25;
    /* Lifted ADD #16,R7 */
    b9_t26 = cpu->r[7];
    b9_t27 = b9_t26 + 0x00000010u;
    cpu->r[7] = b9_t27;
    /* Lifted ADD #16,R3 */
    b9_t28 = cpu->r[3];
    b9_t29 = b9_t28 + 0x00000010u;
    cpu->r[3] = b9_t29;
    /* Lifted DT R2 */
    b9_t30 = cpu->r[2];
    b9_t31 = b9_t30 - 0x00000001u;
    cpu->r[2] = b9_t31;
    b9_t32 = (b9_t31 == 0x00000000u);
    cpu->sr_t = b9_t32;
    /* Lifted BT/S 0x8C01089E */
    b9_t33 = cpu->sr_t;
    /* Lifted ADD #16,R4 */
    b9_t34 = cpu->r[4];
    b9_t35 = b9_t34 + 0x00000010u;
    cpu->r[4] = b9_t35;
    if (b9_t33) goto L_8C01089E;
    goto L_8C01086A;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000023u);
    sh4_fpu_mode_stop(cpu, 0x8C01085Au, 0x0000F61Au, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010854: fntest_mark(0x8C010854u);
    sh4_check_fpu_enabled(cpu, 0x8C010854u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000024u);
    /* Lifted FMOV.S @R6,FR1 */
    b10_t0 = cpu->r[6];
    b10_t1 = sh4_read32(cpu, b10_t0);
    cpu->fr[1] = b10_t1;
    /* Lifted FNEG FR1 */
    b10_t2 = cpu->fr[1];
    b10_t3 = b10_t2 ^ 0x80000000u;
    cpu->fr[1] = b10_t3;
    /* Lifted FSUB FR3,FR2 */
    b10_t4 = cpu->fr[2];
    b10_t5 = cpu->fr[3];
    b10_t6 = sh4_fsub_s(cpu, b10_t4, b10_t5);
    cpu->fr[2] = b10_t6;
    /* Lifted FMOV.S FR1,@R6 */
    b10_t7 = cpu->r[6];
    b10_t8 = cpu->fr[1];
    sh4_write32(cpu, b10_t7, b10_t8);
    /* Lifted FMOV.S FR2,@R5 */
    b10_t9 = cpu->r[5];
    b10_t10 = cpu->fr[2];
    sh4_write32(cpu, b10_t9, b10_t10);
    /* Lifted ADD #16,R1 */
    b10_t11 = cpu->r[1];
    b10_t12 = b10_t11 + 0x00000010u;
    cpu->r[1] = b10_t12;
    /* Lifted ADD #16,R7 */
    b10_t13 = cpu->r[7];
    b10_t14 = b10_t13 + 0x00000010u;
    cpu->r[7] = b10_t14;
    /* Lifted ADD #16,R3 */
    b10_t15 = cpu->r[3];
    b10_t16 = b10_t15 + 0x00000010u;
    cpu->r[3] = b10_t16;
    /* Lifted DT R2 */
    b10_t17 = cpu->r[2];
    b10_t18 = b10_t17 - 0x00000001u;
    cpu->r[2] = b10_t18;
    b10_t19 = (b10_t18 == 0x00000000u);
    cpu->sr_t = b10_t19;
    /* Lifted BT/S 0x8C01089E */
    b10_t20 = cpu->sr_t;
    /* Lifted ADD #16,R4 */
    b10_t21 = cpu->r[4];
    b10_t22 = b10_t21 + 0x00000010u;
    cpu->r[4] = b10_t22;
    if (b10_t20) goto L_8C01089E;
    goto L_8C01086A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000025u);
    /* Lifted FMOV.S @R6,FR1 */
    b10_t23 = cpu->r[6];
    sh4_check_align8(cpu, b10_t23);
    b10_t24 = sh4_read32(cpu, b10_t23);
    b10_t25 = b10_t23 + 0x00000004u;
    b10_t26 = sh4_read32(cpu, b10_t25);
    cpu->xf[0] = b10_t24;
    cpu->xf[1] = b10_t26;
    /* Lifted FNEG FR1 */
    b10_t27 = cpu->fr[1];
    b10_t28 = b10_t27 ^ 0x80000000u;
    cpu->fr[1] = b10_t28;
    /* Lifted FSUB FR3,FR2 */
    b10_t29 = cpu->fr[2];
    b10_t30 = cpu->fr[3];
    b10_t31 = sh4_fsub_s(cpu, b10_t29, b10_t30);
    cpu->fr[2] = b10_t31;
    /* Lifted FMOV.S FR1,@R6 */
    b10_t32 = cpu->r[6];
    sh4_check_align8(cpu, b10_t32);
    b10_t33 = cpu->xf[0];
    sh4_write32(cpu, b10_t32, b10_t33);
    b10_t34 = cpu->xf[1];
    b10_t35 = b10_t32 + 0x00000004u;
    sh4_write32(cpu, b10_t35, b10_t34);
    /* Lifted FMOV.S FR2,@R5 */
    b10_t36 = cpu->r[5];
    sh4_check_align8(cpu, b10_t36);
    b10_t37 = cpu->fr[2];
    sh4_write32(cpu, b10_t36, b10_t37);
    b10_t38 = cpu->fr[3];
    b10_t39 = b10_t36 + 0x00000004u;
    sh4_write32(cpu, b10_t39, b10_t38);
    /* Lifted ADD #16,R1 */
    b10_t40 = cpu->r[1];
    b10_t41 = b10_t40 + 0x00000010u;
    cpu->r[1] = b10_t41;
    /* Lifted ADD #16,R7 */
    b10_t42 = cpu->r[7];
    b10_t43 = b10_t42 + 0x00000010u;
    cpu->r[7] = b10_t43;
    /* Lifted ADD #16,R3 */
    b10_t44 = cpu->r[3];
    b10_t45 = b10_t44 + 0x00000010u;
    cpu->r[3] = b10_t45;
    /* Lifted DT R2 */
    b10_t46 = cpu->r[2];
    b10_t47 = b10_t46 - 0x00000001u;
    cpu->r[2] = b10_t47;
    b10_t48 = (b10_t47 == 0x00000000u);
    cpu->sr_t = b10_t48;
    /* Lifted BT/S 0x8C01089E */
    b10_t49 = cpu->sr_t;
    /* Lifted ADD #16,R4 */
    b10_t50 = cpu->r[4];
    b10_t51 = b10_t50 + 0x00000010u;
    cpu->r[4] = b10_t51;
    if (b10_t49) goto L_8C01089E;
    goto L_8C01086A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000026u);
    /* Lifted FMOV.S @R6,FR1 */
    b10_t52 = cpu->r[6];
    b10_t53 = sh4_read32(cpu, b10_t52);
    cpu->fr[1] = b10_t53;
    /* Lifted FNEG FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010856u, 0x0000F14Du, "FNEG FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000027u);
    sh4_fpu_mode_stop(cpu, 0x8C010854u, 0x0000F168u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01089A: fntest_mark(0x8C01089Au);
    /* Lifted BRA 0x8C010860 */
    /* Lifted ADD #16,R1 */
    b11_t0 = cpu->r[1];
    b11_t1 = b11_t0 + 0x00000010u;
    cpu->r[1] = b11_t1;
    goto L_8C010860;
L_8C01089E: fntest_mark(0x8C01089Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01089Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000028u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000029u);
    /* Lifted RTS */
    b12_t0 = cpu->pr;
    /* Lifted FMOV.S @R15+,FR12 */
    b12_t1 = cpu->r[15];
    b12_t2 = sh4_read32(cpu, b12_t1);
    cpu->fr[12] = b12_t2;
    b12_t3 = b12_t1 + 0x00000004u;
    cpu->r[15] = b12_t3;
    cpu->pc = b12_t0;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00002Au);
    /* Lifted RTS */
    b12_t4 = cpu->pr;
    /* Lifted FMOV.S @R15+,FR12 */
    b12_t5 = cpu->r[15];
    sh4_check_align8(cpu, b12_t5);
    b12_t6 = sh4_read32(cpu, b12_t5);
    b12_t7 = b12_t5 + 0x00000004u;
    b12_t8 = sh4_read32(cpu, b12_t7);
    cpu->fr[12] = b12_t6;
    cpu->fr[13] = b12_t8;
    b12_t9 = b12_t5 + 0x00000008u;
    cpu->r[15] = b12_t9;
    cpu->pc = b12_t4;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00002Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01089Eu, 0x0000000Bu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010860: fntest_mark(0x8C010860u);
    /* Lifted ADD #16,R7 */
    b13_t0 = cpu->r[7];
    b13_t1 = b13_t0 + 0x00000010u;
    cpu->r[7] = b13_t1;
    /* Lifted ADD #16,R3 */
    b13_t2 = cpu->r[3];
    b13_t3 = b13_t2 + 0x00000010u;
    cpu->r[3] = b13_t3;
    /* Lifted DT R2 */
    b13_t4 = cpu->r[2];
    b13_t5 = b13_t4 - 0x00000001u;
    cpu->r[2] = b13_t5;
    b13_t6 = (b13_t5 == 0x00000000u);
    cpu->sr_t = b13_t6;
    /* Lifted BT/S 0x8C01089E */
    b13_t7 = cpu->sr_t;
    /* Lifted ADD #16,R4 */
    b13_t8 = cpu->r[4];
    b13_t9 = b13_t8 + 0x00000010u;
    cpu->r[4] = b13_t9;
    if (b13_t7) goto L_8C01089E;
    goto L_8C01086A;
}
