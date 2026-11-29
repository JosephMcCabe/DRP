/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010214 fntest_original
/* sh4_fn_8C010214 - _vec_normalize - 0x8C010214..0x8C01025A (35 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010214(CPUState* cpu) {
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
    uint32_t b0_t78;
    uint32_t b0_t79;
    uint32_t b0_t80;
    uint32_t b0_t81;
    uint32_t b0_t82;
    uint32_t b0_t83;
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
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint8_t b1_t2;
    uint8_t b1_t3;
    uint8_t b1_t4;
    uint32_t b1_t5;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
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

    sh4_check_fpu_enabled(cpu, 0x8C010214u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->r[8];
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted STS.L PR,@-R15 */
    b0_t3 = cpu->r[15];
    b0_t4 = b0_t3 - 0x00000004u;
    b0_t5 = cpu->pr;
    sh4_write32(cpu, b0_t4, b0_t5);
    cpu->r[15] = b0_t4;
    /* Lifted MOV R4,R8 */
    b0_t6 = cpu->r[4];
    cpu->r[8] = b0_t6;
    /* Lifted MOV R4,R1 */
    b0_t7 = cpu->r[4];
    cpu->r[1] = b0_t7;
    /* Lifted FMOV.S @R1+,FR1 */
    b0_t8 = cpu->r[1];
    b0_t9 = sh4_read32(cpu, b0_t8);
    cpu->fr[1] = b0_t9;
    b0_t10 = b0_t8 + 0x00000004u;
    cpu->r[1] = b0_t10;
    /* Lifted FMOV.S @R1,FR3 */
    b0_t11 = cpu->r[1];
    b0_t12 = sh4_read32(cpu, b0_t11);
    cpu->fr[3] = b0_t12;
    /* Lifted MOV R4,R1 */
    b0_t13 = cpu->r[4];
    cpu->r[1] = b0_t13;
    /* Lifted ADD #8,R1 */
    b0_t14 = cpu->r[1];
    b0_t15 = b0_t14 + 0x00000008u;
    cpu->r[1] = b0_t15;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t16 = cpu->r[1];
    b0_t17 = sh4_read32(cpu, b0_t16);
    cpu->fr[2] = b0_t17;
    /* Lifted FMOV FR1,FR4 */
    b0_t18 = cpu->fr[1];
    cpu->fr[4] = b0_t18;
    /* Lifted FMUL FR1,FR4 */
    b0_t19 = cpu->fr[4];
    b0_t20 = cpu->fr[1];
    b0_t21 = sh4_fmul_s(cpu, b0_t19, b0_t20);
    cpu->fr[4] = b0_t21;
    /* Lifted FMUL FR3,FR3 */
    b0_t22 = cpu->fr[3];
    b0_t23 = cpu->fr[3];
    b0_t24 = sh4_fmul_s(cpu, b0_t22, b0_t23);
    cpu->fr[3] = b0_t24;
    /* Lifted FADD FR3,FR4 */
    b0_t25 = cpu->fr[4];
    b0_t26 = cpu->fr[3];
    b0_t27 = sh4_fadd_s(cpu, b0_t25, b0_t26);
    cpu->fr[4] = b0_t27;
    /* Lifted FMUL FR2,FR2 */
    b0_t28 = cpu->fr[2];
    b0_t29 = cpu->fr[2];
    b0_t30 = sh4_fmul_s(cpu, b0_t28, b0_t29);
    cpu->fr[2] = b0_t30;
    /* Lifted MOV.L @(40,PC),R1  ! 0x8C01025C */
    b0_t31 = sh4_read32(cpu, 0x8C01025Cu);
    cpu->r[1] = b0_t31;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010236u;
    b0_t32 = cpu->r[1];
    /* Lifted FADD FR2,FR4 */
    b0_t33 = cpu->fr[4];
    b0_t34 = cpu->fr[2];
    b0_t35 = sh4_fadd_s(cpu, b0_t33, b0_t34);
    cpu->fr[4] = b0_t35;
    sh4_call(cpu, b0_t32);
    sh4_check_return(cpu, 0x8C010236u);
    goto L_8C010236;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t36 = cpu->r[15];
    b0_t37 = b0_t36 - 0x00000004u;
    b0_t38 = cpu->r[8];
    sh4_write32(cpu, b0_t37, b0_t38);
    cpu->r[15] = b0_t37;
    /* Lifted STS.L PR,@-R15 */
    b0_t39 = cpu->r[15];
    b0_t40 = b0_t39 - 0x00000004u;
    b0_t41 = cpu->pr;
    sh4_write32(cpu, b0_t40, b0_t41);
    cpu->r[15] = b0_t40;
    /* Lifted MOV R4,R8 */
    b0_t42 = cpu->r[4];
    cpu->r[8] = b0_t42;
    /* Lifted MOV R4,R1 */
    b0_t43 = cpu->r[4];
    cpu->r[1] = b0_t43;
    /* Lifted FMOV.S @R1+,FR1 */
    b0_t44 = cpu->r[1];
    sh4_check_align8(cpu, b0_t44);
    b0_t45 = sh4_read32(cpu, b0_t44);
    b0_t46 = b0_t44 + 0x00000004u;
    b0_t47 = sh4_read32(cpu, b0_t46);
    cpu->xf[0] = b0_t45;
    cpu->xf[1] = b0_t47;
    b0_t48 = b0_t44 + 0x00000008u;
    cpu->r[1] = b0_t48;
    /* Lifted FMOV.S @R1,FR3 */
    b0_t49 = cpu->r[1];
    sh4_check_align8(cpu, b0_t49);
    b0_t50 = sh4_read32(cpu, b0_t49);
    b0_t51 = b0_t49 + 0x00000004u;
    b0_t52 = sh4_read32(cpu, b0_t51);
    cpu->xf[2] = b0_t50;
    cpu->xf[3] = b0_t52;
    /* Lifted MOV R4,R1 */
    b0_t53 = cpu->r[4];
    cpu->r[1] = b0_t53;
    /* Lifted ADD #8,R1 */
    b0_t54 = cpu->r[1];
    b0_t55 = b0_t54 + 0x00000008u;
    cpu->r[1] = b0_t55;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t56 = cpu->r[1];
    sh4_check_align8(cpu, b0_t56);
    b0_t57 = sh4_read32(cpu, b0_t56);
    b0_t58 = b0_t56 + 0x00000004u;
    b0_t59 = sh4_read32(cpu, b0_t58);
    cpu->fr[2] = b0_t57;
    cpu->fr[3] = b0_t59;
    /* Lifted FMOV FR1,FR4 */
    b0_t60 = cpu->xf[0];
    b0_t61 = cpu->xf[1];
    cpu->fr[4] = b0_t60;
    cpu->fr[5] = b0_t61;
    /* Lifted FMUL FR1,FR4 */
    b0_t62 = cpu->fr[4];
    b0_t63 = cpu->fr[1];
    b0_t64 = sh4_fmul_s(cpu, b0_t62, b0_t63);
    cpu->fr[4] = b0_t64;
    /* Lifted FMUL FR3,FR3 */
    b0_t65 = cpu->fr[3];
    b0_t66 = cpu->fr[3];
    b0_t67 = sh4_fmul_s(cpu, b0_t65, b0_t66);
    cpu->fr[3] = b0_t67;
    /* Lifted FADD FR3,FR4 */
    b0_t68 = cpu->fr[4];
    b0_t69 = cpu->fr[3];
    b0_t70 = sh4_fadd_s(cpu, b0_t68, b0_t69);
    cpu->fr[4] = b0_t70;
    /* Lifted FMUL FR2,FR2 */
    b0_t71 = cpu->fr[2];
    b0_t72 = cpu->fr[2];
    b0_t73 = sh4_fmul_s(cpu, b0_t71, b0_t72);
    cpu->fr[2] = b0_t73;
    /* Lifted MOV.L @(40,PC),R1  ! 0x8C01025C */
    b0_t74 = sh4_read32(cpu, 0x8C01025Cu);
    cpu->r[1] = b0_t74;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010236u;
    b0_t75 = cpu->r[1];
    /* Lifted FADD FR2,FR4 */
    b0_t76 = cpu->fr[4];
    b0_t77 = cpu->fr[2];
    b0_t78 = sh4_fadd_s(cpu, b0_t76, b0_t77);
    cpu->fr[4] = b0_t78;
    sh4_call(cpu, b0_t75);
    sh4_check_return(cpu, 0x8C010236u);
    goto L_8C010236;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t79 = cpu->r[15];
    b0_t80 = b0_t79 - 0x00000004u;
    b0_t81 = cpu->r[8];
    sh4_write32(cpu, b0_t80, b0_t81);
    cpu->r[15] = b0_t80;
    /* Lifted STS.L PR,@-R15 */
    b0_t82 = cpu->r[15];
    b0_t83 = b0_t82 - 0x00000004u;
    b0_t84 = cpu->pr;
    sh4_write32(cpu, b0_t83, b0_t84);
    cpu->r[15] = b0_t83;
    /* Lifted MOV R4,R8 */
    b0_t85 = cpu->r[4];
    cpu->r[8] = b0_t85;
    /* Lifted MOV R4,R1 */
    b0_t86 = cpu->r[4];
    cpu->r[1] = b0_t86;
    /* Lifted FMOV.S @R1+,FR1 */
    b0_t87 = cpu->r[1];
    b0_t88 = sh4_read32(cpu, b0_t87);
    cpu->fr[1] = b0_t88;
    b0_t89 = b0_t87 + 0x00000004u;
    cpu->r[1] = b0_t89;
    /* Lifted FMOV.S @R1,FR3 */
    b0_t90 = cpu->r[1];
    b0_t91 = sh4_read32(cpu, b0_t90);
    cpu->fr[3] = b0_t91;
    /* Lifted MOV R4,R1 */
    b0_t92 = cpu->r[4];
    cpu->r[1] = b0_t92;
    /* Lifted ADD #8,R1 */
    b0_t93 = cpu->r[1];
    b0_t94 = b0_t93 + 0x00000008u;
    cpu->r[1] = b0_t94;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t95 = cpu->r[1];
    b0_t96 = sh4_read32(cpu, b0_t95);
    cpu->fr[2] = b0_t96;
    /* Lifted FMOV FR1,FR4 */
    b0_t97 = cpu->fr[1];
    cpu->fr[4] = b0_t97;
    /* Lifted FMUL FR1,FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C010228u, 0x0000F412u, "FMUL FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010214u, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010236: fntest_mark(0x8C010236u);
    sh4_check_fpu_enabled(cpu, 0x8C010236u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted FLDI0 FR1 */
    cpu->fr[1] = 0x00000000u;
    /* Lifted FCMP/GT FR1,FR0 */
    b1_t0 = cpu->fr[0];
    b1_t1 = cpu->fr[1];
    b1_t2 = sh4_fcmp_gt_s(cpu, b1_t0, b1_t1);
    cpu->sr_t = b1_t2;
    /* Lifted BF/S 0x8C010254 */
    b1_t3 = cpu->sr_t;
    b1_t4 = !(b1_t3);
    /* Lifted MOV R8,R1 */
    b1_t5 = cpu->r[8];
    cpu->r[1] = b1_t5;
    if (b1_t4) goto L_8C010254;
    goto L_8C01023E;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted FLDI0 FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010236u, 0x0000F18Du, "FLDI0 FR1: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C010236u, 0x0000F18Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010254: fntest_mark(0x8C010254u);
    /* Lifted LDS.L @R15+,PR */
    b2_t0 = cpu->r[15];
    b2_t1 = sh4_read32(cpu, b2_t0);
    cpu->pr = b2_t1;
    b2_t2 = b2_t0 + 0x00000004u;
    cpu->r[15] = b2_t2;
    /* Lifted RTS */
    b2_t3 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b2_t4 = cpu->r[15];
    b2_t5 = sh4_read32(cpu, b2_t4);
    cpu->r[8] = b2_t5;
    b2_t6 = b2_t4 + 0x00000004u;
    cpu->r[15] = b2_t6;
    cpu->pc = b2_t3;
    return;
L_8C01023E: fntest_mark(0x8C01023Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01023Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    /* Lifted FMOV.S @R8,FR1 */
    b3_t0 = cpu->r[8];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->fr[1] = b3_t1;
    /* Lifted FDIV FR0,FR1 */
    b3_t2 = cpu->fr[1];
    b3_t3 = cpu->fr[0];
    b3_t4 = sh4_fdiv_s(cpu, b3_t2, b3_t3);
    cpu->fr[1] = b3_t4;
    /* Lifted FMOV.S FR1,@R8 */
    b3_t5 = cpu->r[8];
    b3_t6 = cpu->fr[1];
    sh4_write32(cpu, b3_t5, b3_t6);
    /* Lifted ADD #4,R1 */
    b3_t7 = cpu->r[1];
    b3_t8 = b3_t7 + 0x00000004u;
    cpu->r[1] = b3_t8;
    /* Lifted FMOV.S @R1,FR1 */
    b3_t9 = cpu->r[1];
    b3_t10 = sh4_read32(cpu, b3_t9);
    cpu->fr[1] = b3_t10;
    /* Lifted FDIV FR0,FR1 */
    b3_t11 = cpu->fr[1];
    b3_t12 = cpu->fr[0];
    b3_t13 = sh4_fdiv_s(cpu, b3_t11, b3_t12);
    cpu->fr[1] = b3_t13;
    /* Lifted FMOV.S FR1,@R1 */
    b3_t14 = cpu->r[1];
    b3_t15 = cpu->fr[1];
    sh4_write32(cpu, b3_t14, b3_t15);
    /* Lifted ADD #8,R8 */
    b3_t16 = cpu->r[8];
    b3_t17 = b3_t16 + 0x00000008u;
    cpu->r[8] = b3_t17;
    /* Lifted FMOV.S @R8,FR1 */
    b3_t18 = cpu->r[8];
    b3_t19 = sh4_read32(cpu, b3_t18);
    cpu->fr[1] = b3_t19;
    /* Lifted FDIV FR0,FR1 */
    b3_t20 = cpu->fr[1];
    b3_t21 = cpu->fr[0];
    b3_t22 = sh4_fdiv_s(cpu, b3_t20, b3_t21);
    cpu->fr[1] = b3_t22;
    /* Lifted FMOV.S FR1,@R8 */
    b3_t23 = cpu->r[8];
    b3_t24 = cpu->fr[1];
    sh4_write32(cpu, b3_t23, b3_t24);
    /* Lifted LDS.L @R15+,PR */
    b3_t25 = cpu->r[15];
    b3_t26 = sh4_read32(cpu, b3_t25);
    cpu->pr = b3_t26;
    b3_t27 = b3_t25 + 0x00000004u;
    cpu->r[15] = b3_t27;
    /* Lifted RTS */
    b3_t28 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t29 = cpu->r[15];
    b3_t30 = sh4_read32(cpu, b3_t29);
    cpu->r[8] = b3_t30;
    b3_t31 = b3_t29 + 0x00000004u;
    cpu->r[15] = b3_t31;
    cpu->pc = b3_t28;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000009u);
    /* Lifted FMOV.S @R8,FR1 */
    b3_t32 = cpu->r[8];
    sh4_check_align8(cpu, b3_t32);
    b3_t33 = sh4_read32(cpu, b3_t32);
    b3_t34 = b3_t32 + 0x00000004u;
    b3_t35 = sh4_read32(cpu, b3_t34);
    cpu->xf[0] = b3_t33;
    cpu->xf[1] = b3_t35;
    /* Lifted FDIV FR0,FR1 */
    b3_t36 = cpu->fr[1];
    b3_t37 = cpu->fr[0];
    b3_t38 = sh4_fdiv_s(cpu, b3_t36, b3_t37);
    cpu->fr[1] = b3_t38;
    /* Lifted FMOV.S FR1,@R8 */
    b3_t39 = cpu->r[8];
    sh4_check_align8(cpu, b3_t39);
    b3_t40 = cpu->xf[0];
    sh4_write32(cpu, b3_t39, b3_t40);
    b3_t41 = cpu->xf[1];
    b3_t42 = b3_t39 + 0x00000004u;
    sh4_write32(cpu, b3_t42, b3_t41);
    /* Lifted ADD #4,R1 */
    b3_t43 = cpu->r[1];
    b3_t44 = b3_t43 + 0x00000004u;
    cpu->r[1] = b3_t44;
    /* Lifted FMOV.S @R1,FR1 */
    b3_t45 = cpu->r[1];
    sh4_check_align8(cpu, b3_t45);
    b3_t46 = sh4_read32(cpu, b3_t45);
    b3_t47 = b3_t45 + 0x00000004u;
    b3_t48 = sh4_read32(cpu, b3_t47);
    cpu->xf[0] = b3_t46;
    cpu->xf[1] = b3_t48;
    /* Lifted FDIV FR0,FR1 */
    b3_t49 = cpu->fr[1];
    b3_t50 = cpu->fr[0];
    b3_t51 = sh4_fdiv_s(cpu, b3_t49, b3_t50);
    cpu->fr[1] = b3_t51;
    /* Lifted FMOV.S FR1,@R1 */
    b3_t52 = cpu->r[1];
    sh4_check_align8(cpu, b3_t52);
    b3_t53 = cpu->xf[0];
    sh4_write32(cpu, b3_t52, b3_t53);
    b3_t54 = cpu->xf[1];
    b3_t55 = b3_t52 + 0x00000004u;
    sh4_write32(cpu, b3_t55, b3_t54);
    /* Lifted ADD #8,R8 */
    b3_t56 = cpu->r[8];
    b3_t57 = b3_t56 + 0x00000008u;
    cpu->r[8] = b3_t57;
    /* Lifted FMOV.S @R8,FR1 */
    b3_t58 = cpu->r[8];
    sh4_check_align8(cpu, b3_t58);
    b3_t59 = sh4_read32(cpu, b3_t58);
    b3_t60 = b3_t58 + 0x00000004u;
    b3_t61 = sh4_read32(cpu, b3_t60);
    cpu->xf[0] = b3_t59;
    cpu->xf[1] = b3_t61;
    /* Lifted FDIV FR0,FR1 */
    b3_t62 = cpu->fr[1];
    b3_t63 = cpu->fr[0];
    b3_t64 = sh4_fdiv_s(cpu, b3_t62, b3_t63);
    cpu->fr[1] = b3_t64;
    /* Lifted FMOV.S FR1,@R8 */
    b3_t65 = cpu->r[8];
    sh4_check_align8(cpu, b3_t65);
    b3_t66 = cpu->xf[0];
    sh4_write32(cpu, b3_t65, b3_t66);
    b3_t67 = cpu->xf[1];
    b3_t68 = b3_t65 + 0x00000004u;
    sh4_write32(cpu, b3_t68, b3_t67);
    /* Lifted LDS.L @R15+,PR */
    b3_t69 = cpu->r[15];
    b3_t70 = sh4_read32(cpu, b3_t69);
    cpu->pr = b3_t70;
    b3_t71 = b3_t69 + 0x00000004u;
    cpu->r[15] = b3_t71;
    /* Lifted RTS */
    b3_t72 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t73 = cpu->r[15];
    b3_t74 = sh4_read32(cpu, b3_t73);
    cpu->r[8] = b3_t74;
    b3_t75 = b3_t73 + 0x00000004u;
    cpu->r[15] = b3_t75;
    cpu->pc = b3_t72;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Au);
    /* Lifted FMOV.S @R8,FR1 */
    b3_t76 = cpu->r[8];
    b3_t77 = sh4_read32(cpu, b3_t76);
    cpu->fr[1] = b3_t77;
    /* Lifted FDIV FR0,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010240u, 0x0000F103u, "FDIV FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01023Eu, 0x0000F188u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
