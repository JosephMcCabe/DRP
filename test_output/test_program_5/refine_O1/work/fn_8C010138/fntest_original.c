/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010138 fntest_original
/* sh4_fn_8C010138 - _sine - 0x8C010138..0x8C01018C (42 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010138(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint8_t b1_t5;
    uint8_t b1_t6;
    uint8_t b1_t7;
    uint32_t b1_t8;
    uint32_t b1_t9;
    uint32_t b1_t10;
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint32_t b1_t13;
    uint32_t b1_t14;
    uint32_t b1_t15;
    uint8_t b1_t16;
    uint8_t b1_t17;
    uint8_t b1_t18;
    uint32_t b1_t19;
    uint32_t b1_t20;
    uint32_t b1_t21;
    uint32_t b1_t22;
    uint32_t b1_t23;
    uint8_t b1_t24;
    uint8_t b1_t25;
    uint8_t b1_t26;
    uint32_t b1_t27;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint8_t b2_t5;
    uint8_t b2_t6;
    uint8_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint32_t b2_t15;
    uint8_t b2_t16;
    uint8_t b2_t17;
    uint8_t b2_t18;
    uint32_t b2_t19;
    uint32_t b2_t20;
    uint32_t b2_t21;
    uint32_t b2_t22;
    uint32_t b2_t23;
    uint8_t b2_t24;
    uint8_t b2_t25;
    uint8_t b2_t26;
    uint32_t b2_t27;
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
    uint32_t b3_t81;
    uint32_t b3_t82;
    uint32_t b3_t83;
    uint32_t b3_t84;
    uint32_t b3_t85;
    uint32_t b3_t86;
    uint32_t b3_t87;
    uint32_t b3_t88;
    uint32_t b3_t89;
    uint32_t b3_t90;
    uint32_t b3_t91;
    uint32_t b3_t92;
    uint32_t b3_t93;
    uint32_t b3_t94;
    uint32_t b3_t95;
    uint32_t b3_t96;
    uint32_t b3_t97;
    uint32_t b3_t98;
    uint32_t b3_t99;
    uint32_t b3_t100;
    uint32_t b3_t101;
    uint32_t b3_t102;
    uint32_t b3_t103;
    uint32_t b3_t104;
    uint32_t b3_t105;
    uint32_t b3_t106;
    uint32_t b3_t107;
    uint32_t b3_t108;
    uint32_t b3_t109;
    uint32_t b3_t110;
    uint32_t b3_t111;
    uint32_t b3_t112;
    uint32_t b3_t113;
    uint32_t b3_t114;
    uint32_t b3_t115;
    uint32_t b3_t116;
    uint32_t b3_t117;
    uint32_t b3_t118;
    uint32_t b3_t119;
    uint32_t b3_t120;
    uint32_t b3_t121;
    uint32_t b3_t122;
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
    uint32_t b4_t64;
    uint32_t b4_t65;
    uint32_t b4_t66;
    uint32_t b4_t67;
    uint32_t b4_t68;
    uint32_t b4_t69;
    uint32_t b4_t70;
    uint32_t b4_t71;
    uint32_t b4_t72;
    uint32_t b4_t73;
    uint32_t b4_t74;
    uint32_t b4_t75;
    uint32_t b4_t76;
    uint32_t b4_t77;
    uint32_t b4_t78;
    uint32_t b4_t79;
    uint32_t b4_t80;
    uint32_t b4_t81;
    uint32_t b4_t82;
    uint32_t b4_t83;
    uint32_t b4_t84;
    uint32_t b4_t85;
    uint32_t b4_t86;
    uint32_t b4_t87;
    uint32_t b4_t88;
    uint32_t b4_t89;
    uint32_t b4_t90;
    uint32_t b4_t91;
    uint32_t b4_t92;
    uint32_t b4_t93;
    uint32_t b4_t94;
    uint32_t b4_t95;
    uint32_t b4_t96;
    uint32_t b4_t97;
    uint32_t b4_t98;
    uint32_t b4_t99;
    uint32_t b4_t100;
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
    uint32_t b6_t37;
    uint32_t b6_t38;
    uint32_t b6_t39;
    uint32_t b6_t40;
    uint32_t b6_t41;
    uint32_t b6_t42;
    uint32_t b6_t43;
    uint32_t b6_t44;
    uint32_t b6_t45;
    uint32_t b6_t46;
    uint32_t b6_t47;
    uint32_t b6_t48;
    uint32_t b6_t49;
    uint32_t b6_t50;
    uint32_t b6_t51;
    uint32_t b6_t52;
    uint32_t b6_t53;
    uint32_t b6_t54;
    uint32_t b6_t55;
    uint32_t b6_t56;
    uint32_t b6_t57;
    uint32_t b6_t58;
    uint32_t b6_t59;
    uint32_t b6_t60;
    uint32_t b6_t61;
    uint32_t b6_t62;
    uint32_t b6_t63;
    uint32_t b6_t64;
    uint32_t b6_t65;
    uint32_t b6_t66;
    uint32_t b6_t67;
    uint32_t b6_t68;
    uint32_t b6_t69;
    uint32_t b6_t70;
    uint32_t b6_t71;
    uint32_t b6_t72;
    uint32_t b6_t73;
    uint32_t b6_t74;
    uint32_t b6_t75;
    uint32_t b6_t76;
    uint32_t b6_t77;
    uint32_t b6_t78;
    uint32_t b6_t79;
    uint32_t b6_t80;
    uint32_t b6_t81;
    uint32_t b6_t82;
    uint32_t b6_t83;
    uint32_t b6_t84;
    uint32_t b6_t85;
    uint32_t b6_t86;
    uint32_t b6_t87;
    uint32_t b6_t88;
    uint32_t b6_t89;
    uint32_t b6_t90;
    uint32_t b6_t91;
    uint32_t b6_t92;
    uint32_t b6_t93;
    uint32_t b6_t94;
    uint32_t b6_t95;
    uint32_t b6_t96;
    uint32_t b6_t97;
    uint32_t b6_t98;
    uint32_t b6_t99;
    uint32_t b6_t100;
    uint32_t b6_t101;
    uint32_t b6_t102;
    uint32_t b6_t103;
    uint32_t b6_t104;

    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV.L @(80,PC),R1  ! 0x8C01018C */
    b0_t3 = sh4_read32(cpu, 0x8C01018Cu);
    cpu->r[1] = b0_t3;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010140u;
    b0_t4 = cpu->r[1];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b0_t4);
    sh4_check_return(cpu, 0x8C010140u);
    goto L_8C010140;
L_8C010140: fntest_mark(0x8C010140u);
    sh4_check_fpu_enabled(cpu, 0x8C010140u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted MOVA @(76,PC),R0  ! 0x8C010190 */
    cpu->r[0] = 0x8C010190u;
    /* Lifted FMOV.S @R0+,FR2 */
    b1_t0 = cpu->r[0];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->fr[2] = b1_t1;
    b1_t2 = b1_t0 + 0x00000004u;
    cpu->r[0] = b1_t2;
    /* Lifted FCMP/GT FR2,FR0 */
    b1_t3 = cpu->fr[0];
    b1_t4 = cpu->fr[2];
    b1_t5 = sh4_fcmp_gt_s(cpu, b1_t3, b1_t4);
    cpu->sr_t = b1_t5;
    /* Lifted BF/S 0x8C01017A */
    b1_t6 = cpu->sr_t;
    b1_t7 = !(b1_t6);
    /* Lifted FMOV FR0,FR1 */
    b1_t8 = cpu->fr[0];
    cpu->fr[1] = b1_t8;
    if (b1_t7) goto L_8C01017A;
    goto L_8C01014A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOVA @(76,PC),R0  ! 0x8C010190 */
    cpu->r[0] = 0x8C010190u;
    /* Lifted FMOV.S @R0+,FR2 */
    b1_t9 = cpu->r[0];
    sh4_check_align8(cpu, b1_t9);
    b1_t10 = sh4_read32(cpu, b1_t9);
    b1_t11 = b1_t9 + 0x00000004u;
    b1_t12 = sh4_read32(cpu, b1_t11);
    cpu->fr[2] = b1_t10;
    cpu->fr[3] = b1_t12;
    b1_t13 = b1_t9 + 0x00000008u;
    cpu->r[0] = b1_t13;
    /* Lifted FCMP/GT FR2,FR0 */
    b1_t14 = cpu->fr[0];
    b1_t15 = cpu->fr[2];
    b1_t16 = sh4_fcmp_gt_s(cpu, b1_t14, b1_t15);
    cpu->sr_t = b1_t16;
    /* Lifted BF/S 0x8C01017A */
    b1_t17 = cpu->sr_t;
    b1_t18 = !(b1_t17);
    /* Lifted FMOV FR0,FR1 */
    b1_t19 = cpu->fr[0];
    b1_t20 = cpu->fr[1];
    cpu->xf[0] = b1_t19;
    cpu->xf[1] = b1_t20;
    if (b1_t18) goto L_8C01017A;
    goto L_8C01014A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOVA @(76,PC),R0  ! 0x8C010190 */
    cpu->r[0] = 0x8C010190u;
    /* Lifted FMOV.S @R0+,FR2 */
    b1_t21 = cpu->r[0];
    b1_t22 = sh4_read32(cpu, b1_t21);
    cpu->fr[2] = b1_t22;
    b1_t23 = b1_t21 + 0x00000004u;
    cpu->r[0] = b1_t23;
    /* Lifted FCMP/GT FR2,FR0 */
    b1_t24 = sh4_fcmp_gt_d(cpu, 0x00000000u, 0x00000002u);
    cpu->sr_t = b1_t24;
    /* Lifted BF/S 0x8C01017A */
    b1_t25 = cpu->sr_t;
    b1_t26 = !(b1_t25);
    /* Lifted FMOV FR0,FR1 */
    b1_t27 = cpu->fr[0];
    cpu->fr[1] = b1_t27;
    if (b1_t26) goto L_8C01017A;
    goto L_8C01014A;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010140u, 0x0000C713u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01017A: fntest_mark(0x8C01017Au);
    sh4_check_fpu_enabled(cpu, 0x8C01017Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    /* Lifted MOVA @(44,PC),R0  ! 0x8C0101A8 */
    cpu->r[0] = 0x8C0101A8u;
    /* Lifted FMOV.S @R0+,FR2 */
    b2_t0 = cpu->r[0];
    b2_t1 = sh4_read32(cpu, b2_t0);
    cpu->fr[2] = b2_t1;
    b2_t2 = b2_t0 + 0x00000004u;
    cpu->r[0] = b2_t2;
    /* Lifted FCMP/GT FR0,FR2 */
    b2_t3 = cpu->fr[2];
    b2_t4 = cpu->fr[0];
    b2_t5 = sh4_fcmp_gt_s(cpu, b2_t3, b2_t4);
    cpu->sr_t = b2_t5;
    /* Lifted BF/S 0x8C010152 */
    b2_t6 = cpu->sr_t;
    b2_t7 = !(b2_t6);
    /* Lifted FMOV FR1,FR4 */
    b2_t8 = cpu->fr[1];
    cpu->fr[4] = b2_t8;
    if (b2_t7) goto L_8C010152;
    goto L_8C010184;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted MOVA @(44,PC),R0  ! 0x8C0101A8 */
    cpu->r[0] = 0x8C0101A8u;
    /* Lifted FMOV.S @R0+,FR2 */
    b2_t9 = cpu->r[0];
    sh4_check_align8(cpu, b2_t9);
    b2_t10 = sh4_read32(cpu, b2_t9);
    b2_t11 = b2_t9 + 0x00000004u;
    b2_t12 = sh4_read32(cpu, b2_t11);
    cpu->fr[2] = b2_t10;
    cpu->fr[3] = b2_t12;
    b2_t13 = b2_t9 + 0x00000008u;
    cpu->r[0] = b2_t13;
    /* Lifted FCMP/GT FR0,FR2 */
    b2_t14 = cpu->fr[2];
    b2_t15 = cpu->fr[0];
    b2_t16 = sh4_fcmp_gt_s(cpu, b2_t14, b2_t15);
    cpu->sr_t = b2_t16;
    /* Lifted BF/S 0x8C010152 */
    b2_t17 = cpu->sr_t;
    b2_t18 = !(b2_t17);
    /* Lifted FMOV FR1,FR4 */
    b2_t19 = cpu->xf[0];
    b2_t20 = cpu->xf[1];
    cpu->fr[4] = b2_t19;
    cpu->fr[5] = b2_t20;
    if (b2_t18) goto L_8C010152;
    goto L_8C010184;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted MOVA @(44,PC),R0  ! 0x8C0101A8 */
    cpu->r[0] = 0x8C0101A8u;
    /* Lifted FMOV.S @R0+,FR2 */
    b2_t21 = cpu->r[0];
    b2_t22 = sh4_read32(cpu, b2_t21);
    cpu->fr[2] = b2_t22;
    b2_t23 = b2_t21 + 0x00000004u;
    cpu->r[0] = b2_t23;
    /* Lifted FCMP/GT FR0,FR2 */
    b2_t24 = sh4_fcmp_gt_d(cpu, 0x00000002u, 0x00000000u);
    cpu->sr_t = b2_t24;
    /* Lifted BF/S 0x8C010152 */
    b2_t25 = cpu->sr_t;
    b2_t26 = !(b2_t25);
    /* Lifted FMOV FR1,FR4 */
    b2_t27 = cpu->fr[1];
    cpu->fr[4] = b2_t27;
    if (b2_t26) goto L_8C010152;
    goto L_8C010184;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C01017Au, 0x0000C70Bu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01014A: fntest_mark(0x8C01014Au);
    sh4_check_fpu_enabled(cpu, 0x8C01014Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    /* Lifted FMOV.S @R0,FR2 */
    b3_t0 = cpu->r[0];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->fr[2] = b3_t1;
    /* Lifted FSUB FR0,FR2 */
    b3_t2 = cpu->fr[2];
    b3_t3 = cpu->fr[0];
    b3_t4 = sh4_fsub_s(cpu, b3_t2, b3_t3);
    cpu->fr[2] = b3_t4;
    /* Lifted FMOV FR2,FR1 */
    b3_t5 = cpu->fr[2];
    cpu->fr[1] = b3_t5;
    /* Lifted FMOV FR1,FR4 */
    b3_t6 = cpu->fr[1];
    cpu->fr[4] = b3_t6;
    /* Lifted FMUL FR1,FR4 */
    b3_t7 = cpu->fr[4];
    b3_t8 = cpu->fr[1];
    b3_t9 = sh4_fmul_s(cpu, b3_t7, b3_t8);
    cpu->fr[4] = b3_t9;
    /* Lifted MOVA @(64,PC),R0  ! 0x8C010198 */
    cpu->r[0] = 0x8C010198u;
    /* Lifted FMOV.S @R0+,FR2 */
    b3_t10 = cpu->r[0];
    b3_t11 = sh4_read32(cpu, b3_t10);
    cpu->fr[2] = b3_t11;
    b3_t12 = b3_t10 + 0x00000004u;
    cpu->r[0] = b3_t12;
    /* Lifted FMOV FR4,FR3 */
    b3_t13 = cpu->fr[4];
    cpu->fr[3] = b3_t13;
    /* Lifted FMUL FR2,FR3 */
    b3_t14 = cpu->fr[3];
    b3_t15 = cpu->fr[2];
    b3_t16 = sh4_fmul_s(cpu, b3_t14, b3_t15);
    cpu->fr[3] = b3_t16;
    /* Lifted FMOV.S @R0+,FR2 */
    b3_t17 = cpu->r[0];
    b3_t18 = sh4_read32(cpu, b3_t17);
    cpu->fr[2] = b3_t18;
    b3_t19 = b3_t17 + 0x00000004u;
    cpu->r[0] = b3_t19;
    /* Lifted FSUB FR3,FR2 */
    b3_t20 = cpu->fr[2];
    b3_t21 = cpu->fr[3];
    b3_t22 = sh4_fsub_s(cpu, b3_t20, b3_t21);
    cpu->fr[2] = b3_t22;
    /* Lifted FMUL FR4,FR2 */
    b3_t23 = cpu->fr[2];
    b3_t24 = cpu->fr[4];
    b3_t25 = sh4_fmul_s(cpu, b3_t23, b3_t24);
    cpu->fr[2] = b3_t25;
    /* Lifted FMOV.S @R0+,FR3 */
    b3_t26 = cpu->r[0];
    b3_t27 = sh4_read32(cpu, b3_t26);
    cpu->fr[3] = b3_t27;
    b3_t28 = b3_t26 + 0x00000004u;
    cpu->r[0] = b3_t28;
    /* Lifted FSUB FR2,FR3 */
    b3_t29 = cpu->fr[3];
    b3_t30 = cpu->fr[2];
    b3_t31 = sh4_fsub_s(cpu, b3_t29, b3_t30);
    cpu->fr[3] = b3_t31;
    /* Lifted FMUL FR4,FR3 */
    b3_t32 = cpu->fr[3];
    b3_t33 = cpu->fr[4];
    b3_t34 = sh4_fmul_s(cpu, b3_t32, b3_t33);
    cpu->fr[3] = b3_t34;
    /* Lifted FMOV.S @R0,FR2 */
    b3_t35 = cpu->r[0];
    b3_t36 = sh4_read32(cpu, b3_t35);
    cpu->fr[2] = b3_t36;
    /* Lifted FSUB FR3,FR2 */
    b3_t37 = cpu->fr[2];
    b3_t38 = cpu->fr[3];
    b3_t39 = sh4_fsub_s(cpu, b3_t37, b3_t38);
    cpu->fr[2] = b3_t39;
    /* Lifted FMUL FR4,FR2 */
    b3_t40 = cpu->fr[2];
    b3_t41 = cpu->fr[4];
    b3_t42 = sh4_fmul_s(cpu, b3_t40, b3_t41);
    cpu->fr[2] = b3_t42;
    /* Lifted FLDI1 FR0 */
    cpu->fr[0] = 0x3F800000u;
    /* Lifted FSUB FR2,FR0 */
    b3_t43 = cpu->fr[0];
    b3_t44 = cpu->fr[2];
    b3_t45 = sh4_fsub_s(cpu, b3_t43, b3_t44);
    cpu->fr[0] = b3_t45;
    /* Lifted FMUL FR1,FR0 */
    b3_t46 = cpu->fr[0];
    b3_t47 = cpu->fr[1];
    b3_t48 = sh4_fmul_s(cpu, b3_t46, b3_t47);
    cpu->fr[0] = b3_t48;
    /* Lifted LDS.L @R15+,PR */
    b3_t49 = cpu->r[15];
    b3_t50 = sh4_read32(cpu, b3_t49);
    cpu->pr = b3_t50;
    b3_t51 = b3_t49 + 0x00000004u;
    cpu->r[15] = b3_t51;
    /* Lifted RTS */
    b3_t52 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b3_t52;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000009u);
    /* Lifted FMOV.S @R0,FR2 */
    b3_t53 = cpu->r[0];
    sh4_check_align8(cpu, b3_t53);
    b3_t54 = sh4_read32(cpu, b3_t53);
    b3_t55 = b3_t53 + 0x00000004u;
    b3_t56 = sh4_read32(cpu, b3_t55);
    cpu->fr[2] = b3_t54;
    cpu->fr[3] = b3_t56;
    /* Lifted FSUB FR0,FR2 */
    b3_t57 = cpu->fr[2];
    b3_t58 = cpu->fr[0];
    b3_t59 = sh4_fsub_s(cpu, b3_t57, b3_t58);
    cpu->fr[2] = b3_t59;
    /* Lifted FMOV FR2,FR1 */
    b3_t60 = cpu->fr[2];
    b3_t61 = cpu->fr[3];
    cpu->xf[0] = b3_t60;
    cpu->xf[1] = b3_t61;
    /* Lifted FMOV FR1,FR4 */
    b3_t62 = cpu->xf[0];
    b3_t63 = cpu->xf[1];
    cpu->fr[4] = b3_t62;
    cpu->fr[5] = b3_t63;
    /* Lifted FMUL FR1,FR4 */
    b3_t64 = cpu->fr[4];
    b3_t65 = cpu->fr[1];
    b3_t66 = sh4_fmul_s(cpu, b3_t64, b3_t65);
    cpu->fr[4] = b3_t66;
    /* Lifted MOVA @(64,PC),R0  ! 0x8C010198 */
    cpu->r[0] = 0x8C010198u;
    /* Lifted FMOV.S @R0+,FR2 */
    b3_t67 = cpu->r[0];
    sh4_check_align8(cpu, b3_t67);
    b3_t68 = sh4_read32(cpu, b3_t67);
    b3_t69 = b3_t67 + 0x00000004u;
    b3_t70 = sh4_read32(cpu, b3_t69);
    cpu->fr[2] = b3_t68;
    cpu->fr[3] = b3_t70;
    b3_t71 = b3_t67 + 0x00000008u;
    cpu->r[0] = b3_t71;
    /* Lifted FMOV FR4,FR3 */
    b3_t72 = cpu->fr[4];
    b3_t73 = cpu->fr[5];
    cpu->xf[2] = b3_t72;
    cpu->xf[3] = b3_t73;
    /* Lifted FMUL FR2,FR3 */
    b3_t74 = cpu->fr[3];
    b3_t75 = cpu->fr[2];
    b3_t76 = sh4_fmul_s(cpu, b3_t74, b3_t75);
    cpu->fr[3] = b3_t76;
    /* Lifted FMOV.S @R0+,FR2 */
    b3_t77 = cpu->r[0];
    sh4_check_align8(cpu, b3_t77);
    b3_t78 = sh4_read32(cpu, b3_t77);
    b3_t79 = b3_t77 + 0x00000004u;
    b3_t80 = sh4_read32(cpu, b3_t79);
    cpu->fr[2] = b3_t78;
    cpu->fr[3] = b3_t80;
    b3_t81 = b3_t77 + 0x00000008u;
    cpu->r[0] = b3_t81;
    /* Lifted FSUB FR3,FR2 */
    b3_t82 = cpu->fr[2];
    b3_t83 = cpu->fr[3];
    b3_t84 = sh4_fsub_s(cpu, b3_t82, b3_t83);
    cpu->fr[2] = b3_t84;
    /* Lifted FMUL FR4,FR2 */
    b3_t85 = cpu->fr[2];
    b3_t86 = cpu->fr[4];
    b3_t87 = sh4_fmul_s(cpu, b3_t85, b3_t86);
    cpu->fr[2] = b3_t87;
    /* Lifted FMOV.S @R0+,FR3 */
    b3_t88 = cpu->r[0];
    sh4_check_align8(cpu, b3_t88);
    b3_t89 = sh4_read32(cpu, b3_t88);
    b3_t90 = b3_t88 + 0x00000004u;
    b3_t91 = sh4_read32(cpu, b3_t90);
    cpu->xf[2] = b3_t89;
    cpu->xf[3] = b3_t91;
    b3_t92 = b3_t88 + 0x00000008u;
    cpu->r[0] = b3_t92;
    /* Lifted FSUB FR2,FR3 */
    b3_t93 = cpu->fr[3];
    b3_t94 = cpu->fr[2];
    b3_t95 = sh4_fsub_s(cpu, b3_t93, b3_t94);
    cpu->fr[3] = b3_t95;
    /* Lifted FMUL FR4,FR3 */
    b3_t96 = cpu->fr[3];
    b3_t97 = cpu->fr[4];
    b3_t98 = sh4_fmul_s(cpu, b3_t96, b3_t97);
    cpu->fr[3] = b3_t98;
    /* Lifted FMOV.S @R0,FR2 */
    b3_t99 = cpu->r[0];
    sh4_check_align8(cpu, b3_t99);
    b3_t100 = sh4_read32(cpu, b3_t99);
    b3_t101 = b3_t99 + 0x00000004u;
    b3_t102 = sh4_read32(cpu, b3_t101);
    cpu->fr[2] = b3_t100;
    cpu->fr[3] = b3_t102;
    /* Lifted FSUB FR3,FR2 */
    b3_t103 = cpu->fr[2];
    b3_t104 = cpu->fr[3];
    b3_t105 = sh4_fsub_s(cpu, b3_t103, b3_t104);
    cpu->fr[2] = b3_t105;
    /* Lifted FMUL FR4,FR2 */
    b3_t106 = cpu->fr[2];
    b3_t107 = cpu->fr[4];
    b3_t108 = sh4_fmul_s(cpu, b3_t106, b3_t107);
    cpu->fr[2] = b3_t108;
    /* Lifted FLDI1 FR0 */
    cpu->fr[0] = 0x3F800000u;
    /* Lifted FSUB FR2,FR0 */
    b3_t109 = cpu->fr[0];
    b3_t110 = cpu->fr[2];
    b3_t111 = sh4_fsub_s(cpu, b3_t109, b3_t110);
    cpu->fr[0] = b3_t111;
    /* Lifted FMUL FR1,FR0 */
    b3_t112 = cpu->fr[0];
    b3_t113 = cpu->fr[1];
    b3_t114 = sh4_fmul_s(cpu, b3_t112, b3_t113);
    cpu->fr[0] = b3_t114;
    /* Lifted LDS.L @R15+,PR */
    b3_t115 = cpu->r[15];
    b3_t116 = sh4_read32(cpu, b3_t115);
    cpu->pr = b3_t116;
    b3_t117 = b3_t115 + 0x00000004u;
    cpu->r[15] = b3_t117;
    /* Lifted RTS */
    b3_t118 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b3_t118;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Au);
    /* Lifted FMOV.S @R0,FR2 */
    b3_t119 = cpu->r[0];
    b3_t120 = sh4_read32(cpu, b3_t119);
    cpu->fr[2] = b3_t120;
    /* Lifted FSUB FR0,FR2 */
    sh4_fsub_d(cpu, 0x00000002u, 0x00000000u);
    /* Lifted FMOV FR2,FR1 */
    b3_t121 = cpu->fr[2];
    cpu->fr[1] = b3_t121;
    /* Lifted FMOV FR1,FR4 */
    b3_t122 = cpu->fr[1];
    cpu->fr[4] = b3_t122;
    /* Lifted FMUL FR1,FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C010152u, 0x0000F412u, "FMUL FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01014Au, 0x0000F208u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010152: fntest_mark(0x8C010152u);
    sh4_check_fpu_enabled(cpu, 0x8C010152u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    /* Lifted FMUL FR1,FR4 */
    b4_t0 = cpu->fr[4];
    b4_t1 = cpu->fr[1];
    b4_t2 = sh4_fmul_s(cpu, b4_t0, b4_t1);
    cpu->fr[4] = b4_t2;
    /* Lifted MOVA @(64,PC),R0  ! 0x8C010198 */
    cpu->r[0] = 0x8C010198u;
    /* Lifted FMOV.S @R0+,FR2 */
    b4_t3 = cpu->r[0];
    b4_t4 = sh4_read32(cpu, b4_t3);
    cpu->fr[2] = b4_t4;
    b4_t5 = b4_t3 + 0x00000004u;
    cpu->r[0] = b4_t5;
    /* Lifted FMOV FR4,FR3 */
    b4_t6 = cpu->fr[4];
    cpu->fr[3] = b4_t6;
    /* Lifted FMUL FR2,FR3 */
    b4_t7 = cpu->fr[3];
    b4_t8 = cpu->fr[2];
    b4_t9 = sh4_fmul_s(cpu, b4_t7, b4_t8);
    cpu->fr[3] = b4_t9;
    /* Lifted FMOV.S @R0+,FR2 */
    b4_t10 = cpu->r[0];
    b4_t11 = sh4_read32(cpu, b4_t10);
    cpu->fr[2] = b4_t11;
    b4_t12 = b4_t10 + 0x00000004u;
    cpu->r[0] = b4_t12;
    /* Lifted FSUB FR3,FR2 */
    b4_t13 = cpu->fr[2];
    b4_t14 = cpu->fr[3];
    b4_t15 = sh4_fsub_s(cpu, b4_t13, b4_t14);
    cpu->fr[2] = b4_t15;
    /* Lifted FMUL FR4,FR2 */
    b4_t16 = cpu->fr[2];
    b4_t17 = cpu->fr[4];
    b4_t18 = sh4_fmul_s(cpu, b4_t16, b4_t17);
    cpu->fr[2] = b4_t18;
    /* Lifted FMOV.S @R0+,FR3 */
    b4_t19 = cpu->r[0];
    b4_t20 = sh4_read32(cpu, b4_t19);
    cpu->fr[3] = b4_t20;
    b4_t21 = b4_t19 + 0x00000004u;
    cpu->r[0] = b4_t21;
    /* Lifted FSUB FR2,FR3 */
    b4_t22 = cpu->fr[3];
    b4_t23 = cpu->fr[2];
    b4_t24 = sh4_fsub_s(cpu, b4_t22, b4_t23);
    cpu->fr[3] = b4_t24;
    /* Lifted FMUL FR4,FR3 */
    b4_t25 = cpu->fr[3];
    b4_t26 = cpu->fr[4];
    b4_t27 = sh4_fmul_s(cpu, b4_t25, b4_t26);
    cpu->fr[3] = b4_t27;
    /* Lifted FMOV.S @R0,FR2 */
    b4_t28 = cpu->r[0];
    b4_t29 = sh4_read32(cpu, b4_t28);
    cpu->fr[2] = b4_t29;
    /* Lifted FSUB FR3,FR2 */
    b4_t30 = cpu->fr[2];
    b4_t31 = cpu->fr[3];
    b4_t32 = sh4_fsub_s(cpu, b4_t30, b4_t31);
    cpu->fr[2] = b4_t32;
    /* Lifted FMUL FR4,FR2 */
    b4_t33 = cpu->fr[2];
    b4_t34 = cpu->fr[4];
    b4_t35 = sh4_fmul_s(cpu, b4_t33, b4_t34);
    cpu->fr[2] = b4_t35;
    /* Lifted FLDI1 FR0 */
    cpu->fr[0] = 0x3F800000u;
    /* Lifted FSUB FR2,FR0 */
    b4_t36 = cpu->fr[0];
    b4_t37 = cpu->fr[2];
    b4_t38 = sh4_fsub_s(cpu, b4_t36, b4_t37);
    cpu->fr[0] = b4_t38;
    /* Lifted FMUL FR1,FR0 */
    b4_t39 = cpu->fr[0];
    b4_t40 = cpu->fr[1];
    b4_t41 = sh4_fmul_s(cpu, b4_t39, b4_t40);
    cpu->fr[0] = b4_t41;
    /* Lifted LDS.L @R15+,PR */
    b4_t42 = cpu->r[15];
    b4_t43 = sh4_read32(cpu, b4_t42);
    cpu->pr = b4_t43;
    b4_t44 = b4_t42 + 0x00000004u;
    cpu->r[15] = b4_t44;
    /* Lifted RTS */
    b4_t45 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t45;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted FMUL FR1,FR4 */
    b4_t46 = cpu->fr[4];
    b4_t47 = cpu->fr[1];
    b4_t48 = sh4_fmul_s(cpu, b4_t46, b4_t47);
    cpu->fr[4] = b4_t48;
    /* Lifted MOVA @(64,PC),R0  ! 0x8C010198 */
    cpu->r[0] = 0x8C010198u;
    /* Lifted FMOV.S @R0+,FR2 */
    b4_t49 = cpu->r[0];
    sh4_check_align8(cpu, b4_t49);
    b4_t50 = sh4_read32(cpu, b4_t49);
    b4_t51 = b4_t49 + 0x00000004u;
    b4_t52 = sh4_read32(cpu, b4_t51);
    cpu->fr[2] = b4_t50;
    cpu->fr[3] = b4_t52;
    b4_t53 = b4_t49 + 0x00000008u;
    cpu->r[0] = b4_t53;
    /* Lifted FMOV FR4,FR3 */
    b4_t54 = cpu->fr[4];
    b4_t55 = cpu->fr[5];
    cpu->xf[2] = b4_t54;
    cpu->xf[3] = b4_t55;
    /* Lifted FMUL FR2,FR3 */
    b4_t56 = cpu->fr[3];
    b4_t57 = cpu->fr[2];
    b4_t58 = sh4_fmul_s(cpu, b4_t56, b4_t57);
    cpu->fr[3] = b4_t58;
    /* Lifted FMOV.S @R0+,FR2 */
    b4_t59 = cpu->r[0];
    sh4_check_align8(cpu, b4_t59);
    b4_t60 = sh4_read32(cpu, b4_t59);
    b4_t61 = b4_t59 + 0x00000004u;
    b4_t62 = sh4_read32(cpu, b4_t61);
    cpu->fr[2] = b4_t60;
    cpu->fr[3] = b4_t62;
    b4_t63 = b4_t59 + 0x00000008u;
    cpu->r[0] = b4_t63;
    /* Lifted FSUB FR3,FR2 */
    b4_t64 = cpu->fr[2];
    b4_t65 = cpu->fr[3];
    b4_t66 = sh4_fsub_s(cpu, b4_t64, b4_t65);
    cpu->fr[2] = b4_t66;
    /* Lifted FMUL FR4,FR2 */
    b4_t67 = cpu->fr[2];
    b4_t68 = cpu->fr[4];
    b4_t69 = sh4_fmul_s(cpu, b4_t67, b4_t68);
    cpu->fr[2] = b4_t69;
    /* Lifted FMOV.S @R0+,FR3 */
    b4_t70 = cpu->r[0];
    sh4_check_align8(cpu, b4_t70);
    b4_t71 = sh4_read32(cpu, b4_t70);
    b4_t72 = b4_t70 + 0x00000004u;
    b4_t73 = sh4_read32(cpu, b4_t72);
    cpu->xf[2] = b4_t71;
    cpu->xf[3] = b4_t73;
    b4_t74 = b4_t70 + 0x00000008u;
    cpu->r[0] = b4_t74;
    /* Lifted FSUB FR2,FR3 */
    b4_t75 = cpu->fr[3];
    b4_t76 = cpu->fr[2];
    b4_t77 = sh4_fsub_s(cpu, b4_t75, b4_t76);
    cpu->fr[3] = b4_t77;
    /* Lifted FMUL FR4,FR3 */
    b4_t78 = cpu->fr[3];
    b4_t79 = cpu->fr[4];
    b4_t80 = sh4_fmul_s(cpu, b4_t78, b4_t79);
    cpu->fr[3] = b4_t80;
    /* Lifted FMOV.S @R0,FR2 */
    b4_t81 = cpu->r[0];
    sh4_check_align8(cpu, b4_t81);
    b4_t82 = sh4_read32(cpu, b4_t81);
    b4_t83 = b4_t81 + 0x00000004u;
    b4_t84 = sh4_read32(cpu, b4_t83);
    cpu->fr[2] = b4_t82;
    cpu->fr[3] = b4_t84;
    /* Lifted FSUB FR3,FR2 */
    b4_t85 = cpu->fr[2];
    b4_t86 = cpu->fr[3];
    b4_t87 = sh4_fsub_s(cpu, b4_t85, b4_t86);
    cpu->fr[2] = b4_t87;
    /* Lifted FMUL FR4,FR2 */
    b4_t88 = cpu->fr[2];
    b4_t89 = cpu->fr[4];
    b4_t90 = sh4_fmul_s(cpu, b4_t88, b4_t89);
    cpu->fr[2] = b4_t90;
    /* Lifted FLDI1 FR0 */
    cpu->fr[0] = 0x3F800000u;
    /* Lifted FSUB FR2,FR0 */
    b4_t91 = cpu->fr[0];
    b4_t92 = cpu->fr[2];
    b4_t93 = sh4_fsub_s(cpu, b4_t91, b4_t92);
    cpu->fr[0] = b4_t93;
    /* Lifted FMUL FR1,FR0 */
    b4_t94 = cpu->fr[0];
    b4_t95 = cpu->fr[1];
    b4_t96 = sh4_fmul_s(cpu, b4_t94, b4_t95);
    cpu->fr[0] = b4_t96;
    /* Lifted LDS.L @R15+,PR */
    b4_t97 = cpu->r[15];
    b4_t98 = sh4_read32(cpu, b4_t97);
    cpu->pr = b4_t98;
    b4_t99 = b4_t97 + 0x00000004u;
    cpu->r[15] = b4_t99;
    /* Lifted RTS */
    b4_t100 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t100;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted FMUL FR1,FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C010152u, 0x0000F412u, "FMUL FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010152u, 0x0000F412u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010184: fntest_mark(0x8C010184u);
    sh4_check_fpu_enabled(cpu, 0x8C010184u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000010u);
    /* Lifted FMOV.S @R0,FR2 */
    b5_t0 = cpu->r[0];
    b5_t1 = sh4_read32(cpu, b5_t0);
    cpu->fr[2] = b5_t1;
    /* Lifted FSUB FR0,FR2 */
    b5_t2 = cpu->fr[2];
    b5_t3 = cpu->fr[0];
    b5_t4 = sh4_fsub_s(cpu, b5_t2, b5_t3);
    cpu->fr[2] = b5_t4;
    /* Lifted BRA 0x8C010150 */
    /* Lifted FMOV FR2,FR1 */
    b5_t5 = cpu->fr[2];
    cpu->fr[1] = b5_t5;
    goto L_8C010150;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000011u);
    /* Lifted FMOV.S @R0,FR2 */
    b5_t6 = cpu->r[0];
    sh4_check_align8(cpu, b5_t6);
    b5_t7 = sh4_read32(cpu, b5_t6);
    b5_t8 = b5_t6 + 0x00000004u;
    b5_t9 = sh4_read32(cpu, b5_t8);
    cpu->fr[2] = b5_t7;
    cpu->fr[3] = b5_t9;
    /* Lifted FSUB FR0,FR2 */
    b5_t10 = cpu->fr[2];
    b5_t11 = cpu->fr[0];
    b5_t12 = sh4_fsub_s(cpu, b5_t10, b5_t11);
    cpu->fr[2] = b5_t12;
    /* Lifted BRA 0x8C010150 */
    /* Lifted FMOV FR2,FR1 */
    b5_t13 = cpu->fr[2];
    b5_t14 = cpu->fr[3];
    cpu->xf[0] = b5_t13;
    cpu->xf[1] = b5_t14;
    goto L_8C010150;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000012u);
    /* Lifted FMOV.S @R0,FR2 */
    b5_t15 = cpu->r[0];
    b5_t16 = sh4_read32(cpu, b5_t15);
    cpu->fr[2] = b5_t16;
    /* Lifted FSUB FR0,FR2 */
    sh4_fsub_d(cpu, 0x00000002u, 0x00000000u);
    /* Lifted BRA 0x8C010150 */
    /* Lifted FMOV FR2,FR1 */
    b5_t17 = cpu->fr[2];
    cpu->fr[1] = b5_t17;
    goto L_8C010150;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000013u);
    sh4_fpu_mode_stop(cpu, 0x8C010184u, 0x0000F208u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010150: fntest_mark(0x8C010150u);
    sh4_check_fpu_enabled(cpu, 0x8C010150u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000014u);
    /* Lifted FMOV FR1,FR4 */
    b6_t0 = cpu->fr[1];
    cpu->fr[4] = b6_t0;
    /* Lifted FMUL FR1,FR4 */
    b6_t1 = cpu->fr[4];
    b6_t2 = cpu->fr[1];
    b6_t3 = sh4_fmul_s(cpu, b6_t1, b6_t2);
    cpu->fr[4] = b6_t3;
    /* Lifted MOVA @(64,PC),R0  ! 0x8C010198 */
    cpu->r[0] = 0x8C010198u;
    /* Lifted FMOV.S @R0+,FR2 */
    b6_t4 = cpu->r[0];
    b6_t5 = sh4_read32(cpu, b6_t4);
    cpu->fr[2] = b6_t5;
    b6_t6 = b6_t4 + 0x00000004u;
    cpu->r[0] = b6_t6;
    /* Lifted FMOV FR4,FR3 */
    b6_t7 = cpu->fr[4];
    cpu->fr[3] = b6_t7;
    /* Lifted FMUL FR2,FR3 */
    b6_t8 = cpu->fr[3];
    b6_t9 = cpu->fr[2];
    b6_t10 = sh4_fmul_s(cpu, b6_t8, b6_t9);
    cpu->fr[3] = b6_t10;
    /* Lifted FMOV.S @R0+,FR2 */
    b6_t11 = cpu->r[0];
    b6_t12 = sh4_read32(cpu, b6_t11);
    cpu->fr[2] = b6_t12;
    b6_t13 = b6_t11 + 0x00000004u;
    cpu->r[0] = b6_t13;
    /* Lifted FSUB FR3,FR2 */
    b6_t14 = cpu->fr[2];
    b6_t15 = cpu->fr[3];
    b6_t16 = sh4_fsub_s(cpu, b6_t14, b6_t15);
    cpu->fr[2] = b6_t16;
    /* Lifted FMUL FR4,FR2 */
    b6_t17 = cpu->fr[2];
    b6_t18 = cpu->fr[4];
    b6_t19 = sh4_fmul_s(cpu, b6_t17, b6_t18);
    cpu->fr[2] = b6_t19;
    /* Lifted FMOV.S @R0+,FR3 */
    b6_t20 = cpu->r[0];
    b6_t21 = sh4_read32(cpu, b6_t20);
    cpu->fr[3] = b6_t21;
    b6_t22 = b6_t20 + 0x00000004u;
    cpu->r[0] = b6_t22;
    /* Lifted FSUB FR2,FR3 */
    b6_t23 = cpu->fr[3];
    b6_t24 = cpu->fr[2];
    b6_t25 = sh4_fsub_s(cpu, b6_t23, b6_t24);
    cpu->fr[3] = b6_t25;
    /* Lifted FMUL FR4,FR3 */
    b6_t26 = cpu->fr[3];
    b6_t27 = cpu->fr[4];
    b6_t28 = sh4_fmul_s(cpu, b6_t26, b6_t27);
    cpu->fr[3] = b6_t28;
    /* Lifted FMOV.S @R0,FR2 */
    b6_t29 = cpu->r[0];
    b6_t30 = sh4_read32(cpu, b6_t29);
    cpu->fr[2] = b6_t30;
    /* Lifted FSUB FR3,FR2 */
    b6_t31 = cpu->fr[2];
    b6_t32 = cpu->fr[3];
    b6_t33 = sh4_fsub_s(cpu, b6_t31, b6_t32);
    cpu->fr[2] = b6_t33;
    /* Lifted FMUL FR4,FR2 */
    b6_t34 = cpu->fr[2];
    b6_t35 = cpu->fr[4];
    b6_t36 = sh4_fmul_s(cpu, b6_t34, b6_t35);
    cpu->fr[2] = b6_t36;
    /* Lifted FLDI1 FR0 */
    cpu->fr[0] = 0x3F800000u;
    /* Lifted FSUB FR2,FR0 */
    b6_t37 = cpu->fr[0];
    b6_t38 = cpu->fr[2];
    b6_t39 = sh4_fsub_s(cpu, b6_t37, b6_t38);
    cpu->fr[0] = b6_t39;
    /* Lifted FMUL FR1,FR0 */
    b6_t40 = cpu->fr[0];
    b6_t41 = cpu->fr[1];
    b6_t42 = sh4_fmul_s(cpu, b6_t40, b6_t41);
    cpu->fr[0] = b6_t42;
    /* Lifted LDS.L @R15+,PR */
    b6_t43 = cpu->r[15];
    b6_t44 = sh4_read32(cpu, b6_t43);
    cpu->pr = b6_t44;
    b6_t45 = b6_t43 + 0x00000004u;
    cpu->r[15] = b6_t45;
    /* Lifted RTS */
    b6_t46 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b6_t46;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000015u);
    /* Lifted FMOV FR1,FR4 */
    b6_t47 = cpu->xf[0];
    b6_t48 = cpu->xf[1];
    cpu->fr[4] = b6_t47;
    cpu->fr[5] = b6_t48;
    /* Lifted FMUL FR1,FR4 */
    b6_t49 = cpu->fr[4];
    b6_t50 = cpu->fr[1];
    b6_t51 = sh4_fmul_s(cpu, b6_t49, b6_t50);
    cpu->fr[4] = b6_t51;
    /* Lifted MOVA @(64,PC),R0  ! 0x8C010198 */
    cpu->r[0] = 0x8C010198u;
    /* Lifted FMOV.S @R0+,FR2 */
    b6_t52 = cpu->r[0];
    sh4_check_align8(cpu, b6_t52);
    b6_t53 = sh4_read32(cpu, b6_t52);
    b6_t54 = b6_t52 + 0x00000004u;
    b6_t55 = sh4_read32(cpu, b6_t54);
    cpu->fr[2] = b6_t53;
    cpu->fr[3] = b6_t55;
    b6_t56 = b6_t52 + 0x00000008u;
    cpu->r[0] = b6_t56;
    /* Lifted FMOV FR4,FR3 */
    b6_t57 = cpu->fr[4];
    b6_t58 = cpu->fr[5];
    cpu->xf[2] = b6_t57;
    cpu->xf[3] = b6_t58;
    /* Lifted FMUL FR2,FR3 */
    b6_t59 = cpu->fr[3];
    b6_t60 = cpu->fr[2];
    b6_t61 = sh4_fmul_s(cpu, b6_t59, b6_t60);
    cpu->fr[3] = b6_t61;
    /* Lifted FMOV.S @R0+,FR2 */
    b6_t62 = cpu->r[0];
    sh4_check_align8(cpu, b6_t62);
    b6_t63 = sh4_read32(cpu, b6_t62);
    b6_t64 = b6_t62 + 0x00000004u;
    b6_t65 = sh4_read32(cpu, b6_t64);
    cpu->fr[2] = b6_t63;
    cpu->fr[3] = b6_t65;
    b6_t66 = b6_t62 + 0x00000008u;
    cpu->r[0] = b6_t66;
    /* Lifted FSUB FR3,FR2 */
    b6_t67 = cpu->fr[2];
    b6_t68 = cpu->fr[3];
    b6_t69 = sh4_fsub_s(cpu, b6_t67, b6_t68);
    cpu->fr[2] = b6_t69;
    /* Lifted FMUL FR4,FR2 */
    b6_t70 = cpu->fr[2];
    b6_t71 = cpu->fr[4];
    b6_t72 = sh4_fmul_s(cpu, b6_t70, b6_t71);
    cpu->fr[2] = b6_t72;
    /* Lifted FMOV.S @R0+,FR3 */
    b6_t73 = cpu->r[0];
    sh4_check_align8(cpu, b6_t73);
    b6_t74 = sh4_read32(cpu, b6_t73);
    b6_t75 = b6_t73 + 0x00000004u;
    b6_t76 = sh4_read32(cpu, b6_t75);
    cpu->xf[2] = b6_t74;
    cpu->xf[3] = b6_t76;
    b6_t77 = b6_t73 + 0x00000008u;
    cpu->r[0] = b6_t77;
    /* Lifted FSUB FR2,FR3 */
    b6_t78 = cpu->fr[3];
    b6_t79 = cpu->fr[2];
    b6_t80 = sh4_fsub_s(cpu, b6_t78, b6_t79);
    cpu->fr[3] = b6_t80;
    /* Lifted FMUL FR4,FR3 */
    b6_t81 = cpu->fr[3];
    b6_t82 = cpu->fr[4];
    b6_t83 = sh4_fmul_s(cpu, b6_t81, b6_t82);
    cpu->fr[3] = b6_t83;
    /* Lifted FMOV.S @R0,FR2 */
    b6_t84 = cpu->r[0];
    sh4_check_align8(cpu, b6_t84);
    b6_t85 = sh4_read32(cpu, b6_t84);
    b6_t86 = b6_t84 + 0x00000004u;
    b6_t87 = sh4_read32(cpu, b6_t86);
    cpu->fr[2] = b6_t85;
    cpu->fr[3] = b6_t87;
    /* Lifted FSUB FR3,FR2 */
    b6_t88 = cpu->fr[2];
    b6_t89 = cpu->fr[3];
    b6_t90 = sh4_fsub_s(cpu, b6_t88, b6_t89);
    cpu->fr[2] = b6_t90;
    /* Lifted FMUL FR4,FR2 */
    b6_t91 = cpu->fr[2];
    b6_t92 = cpu->fr[4];
    b6_t93 = sh4_fmul_s(cpu, b6_t91, b6_t92);
    cpu->fr[2] = b6_t93;
    /* Lifted FLDI1 FR0 */
    cpu->fr[0] = 0x3F800000u;
    /* Lifted FSUB FR2,FR0 */
    b6_t94 = cpu->fr[0];
    b6_t95 = cpu->fr[2];
    b6_t96 = sh4_fsub_s(cpu, b6_t94, b6_t95);
    cpu->fr[0] = b6_t96;
    /* Lifted FMUL FR1,FR0 */
    b6_t97 = cpu->fr[0];
    b6_t98 = cpu->fr[1];
    b6_t99 = sh4_fmul_s(cpu, b6_t97, b6_t98);
    cpu->fr[0] = b6_t99;
    /* Lifted LDS.L @R15+,PR */
    b6_t100 = cpu->r[15];
    b6_t101 = sh4_read32(cpu, b6_t100);
    cpu->pr = b6_t101;
    b6_t102 = b6_t100 + 0x00000004u;
    cpu->r[15] = b6_t102;
    /* Lifted RTS */
    b6_t103 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b6_t103;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000016u);
    /* Lifted FMOV FR1,FR4 */
    b6_t104 = cpu->fr[1];
    cpu->fr[4] = b6_t104;
    /* Lifted FMUL FR1,FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C010152u, 0x0000F412u, "FMUL FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000017u);
    sh4_fpu_mode_stop(cpu, 0x8C010150u, 0x0000F41Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
