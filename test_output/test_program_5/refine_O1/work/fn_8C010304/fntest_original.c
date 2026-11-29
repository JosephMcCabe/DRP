/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010304 fntest_original
/* sh4_fn_8C010304 - _mat_rotate_x - 0x8C010304..0x8C010342 (31 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010304(CPUState* cpu) {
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
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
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

    sh4_check_fpu_enabled(cpu, 0x8C010304u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000001u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->r[8];
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t3 = cpu->r[15];
    b0_t4 = b0_t3 - 0x00000004u;
    b0_t5 = cpu->fr[12];
    sh4_write32(cpu, b0_t4, b0_t5);
    cpu->r[15] = b0_t4;
    /* Lifted FMOV.S FR13,@-R15 */
    b0_t6 = cpu->r[15];
    b0_t7 = b0_t6 - 0x00000004u;
    b0_t8 = cpu->fr[13];
    sh4_write32(cpu, b0_t7, b0_t8);
    cpu->r[15] = b0_t7;
    /* Lifted STS.L PR,@-R15 */
    b0_t9 = cpu->r[15];
    b0_t10 = b0_t9 - 0x00000004u;
    b0_t11 = cpu->pr;
    sh4_write32(cpu, b0_t10, b0_t11);
    cpu->r[15] = b0_t10;
    /* Lifted MOV R4,R8 */
    b0_t12 = cpu->r[4];
    cpu->r[8] = b0_t12;
    /* Lifted MOV.L @(52,PC),R1  ! 0x8C010344 */
    b0_t13 = sh4_read32(cpu, 0x8C010344u);
    cpu->r[1] = b0_t13;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010314u;
    b0_t14 = cpu->r[1];
    /* Lifted FMOV FR4,FR12 */
    b0_t15 = cpu->fr[4];
    cpu->fr[12] = b0_t15;
    sh4_call(cpu, b0_t14);
    sh4_check_return(cpu, 0x8C010314u);
    goto L_8C010314;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000002u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t16 = cpu->r[15];
    b0_t17 = b0_t16 - 0x00000004u;
    b0_t18 = cpu->r[8];
    sh4_write32(cpu, b0_t17, b0_t18);
    cpu->r[15] = b0_t17;
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t19 = cpu->r[15];
    b0_t20 = b0_t19 - 0x00000008u;
    sh4_check_align8(cpu, b0_t20);
    b0_t21 = cpu->fr[12];
    sh4_write32(cpu, b0_t20, b0_t21);
    b0_t22 = cpu->fr[13];
    b0_t23 = b0_t20 + 0x00000004u;
    sh4_write32(cpu, b0_t23, b0_t22);
    cpu->r[15] = b0_t20;
    /* Lifted FMOV.S FR13,@-R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 - 0x00000008u;
    sh4_check_align8(cpu, b0_t25);
    b0_t26 = cpu->xf[12];
    sh4_write32(cpu, b0_t25, b0_t26);
    b0_t27 = cpu->xf[13];
    b0_t28 = b0_t25 + 0x00000004u;
    sh4_write32(cpu, b0_t28, b0_t27);
    cpu->r[15] = b0_t25;
    /* Lifted STS.L PR,@-R15 */
    b0_t29 = cpu->r[15];
    b0_t30 = b0_t29 - 0x00000004u;
    b0_t31 = cpu->pr;
    sh4_write32(cpu, b0_t30, b0_t31);
    cpu->r[15] = b0_t30;
    /* Lifted MOV R4,R8 */
    b0_t32 = cpu->r[4];
    cpu->r[8] = b0_t32;
    /* Lifted MOV.L @(52,PC),R1  ! 0x8C010344 */
    b0_t33 = sh4_read32(cpu, 0x8C010344u);
    cpu->r[1] = b0_t33;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010314u;
    b0_t34 = cpu->r[1];
    /* Lifted FMOV FR4,FR12 */
    b0_t35 = cpu->fr[4];
    b0_t36 = cpu->fr[5];
    cpu->fr[12] = b0_t35;
    cpu->fr[13] = b0_t36;
    sh4_call(cpu, b0_t34);
    sh4_check_return(cpu, 0x8C010314u);
    goto L_8C010314;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010304u, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010314: fntest_mark(0x8C010314u);
    sh4_check_fpu_enabled(cpu, 0x8C010314u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000005u);
    /* Lifted FMOV FR0,FR13 */
    b1_t0 = cpu->fr[0];
    cpu->fr[13] = b1_t0;
    /* Lifted MOV.L @(48,PC),R1  ! 0x8C010348 */
    b1_t1 = sh4_read32(cpu, 0x8C010348u);
    cpu->r[1] = b1_t1;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01031Cu;
    b1_t2 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b1_t3 = cpu->fr[12];
    cpu->fr[4] = b1_t3;
    sh4_call(cpu, b1_t2);
    sh4_check_return(cpu, 0x8C01031Cu);
    goto L_8C01031C;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000006u);
    /* Lifted FMOV FR0,FR13 */
    b1_t4 = cpu->fr[0];
    b1_t5 = cpu->fr[1];
    cpu->xf[12] = b1_t4;
    cpu->xf[13] = b1_t5;
    /* Lifted MOV.L @(48,PC),R1  ! 0x8C010348 */
    b1_t6 = sh4_read32(cpu, 0x8C010348u);
    cpu->r[1] = b1_t6;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01031Cu;
    b1_t7 = cpu->r[1];
    /* Lifted FMOV FR12,FR4 */
    b1_t8 = cpu->fr[12];
    b1_t9 = cpu->fr[13];
    cpu->fr[4] = b1_t8;
    cpu->fr[5] = b1_t9;
    sh4_call(cpu, b1_t7);
    sh4_check_return(cpu, 0x8C01031Cu);
    goto L_8C01031C;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C010314u, 0x0000FD0Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01031C: fntest_mark(0x8C01031Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01031Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000009u);
    /* Lifted FMOV FR0,FR12 */
    b2_t0 = cpu->fr[0];
    cpu->fr[12] = b2_t0;
    /* Lifted MOV.L @(44,PC),R1  ! 0x8C01034C */
    b2_t1 = sh4_read32(cpu, 0x8C01034Cu);
    cpu->r[1] = b2_t1;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010324u;
    b2_t2 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b2_t3 = cpu->r[8];
    cpu->r[4] = b2_t3;
    sh4_call(cpu, b2_t2);
    sh4_check_return(cpu, 0x8C010324u);
    goto L_8C010324;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Au);
    /* Lifted FMOV FR0,FR12 */
    b2_t4 = cpu->fr[0];
    b2_t5 = cpu->fr[1];
    cpu->fr[12] = b2_t4;
    cpu->fr[13] = b2_t5;
    /* Lifted MOV.L @(44,PC),R1  ! 0x8C01034C */
    b2_t6 = sh4_read32(cpu, 0x8C01034Cu);
    cpu->r[1] = b2_t6;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010324u;
    b2_t7 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b2_t8 = cpu->r[8];
    cpu->r[4] = b2_t8;
    sh4_call(cpu, b2_t7);
    sh4_check_return(cpu, 0x8C010324u);
    goto L_8C010324;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01031Cu, 0x0000FC0Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010324: fntest_mark(0x8C010324u);
    sh4_check_fpu_enabled(cpu, 0x8C010324u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    /* Lifted MOV R8,R1 */
    b3_t0 = cpu->r[8];
    cpu->r[1] = b3_t0;
    /* Lifted ADD #20,R1 */
    b3_t1 = cpu->r[1];
    b3_t2 = b3_t1 + 0x00000014u;
    cpu->r[1] = b3_t2;
    /* Lifted FMOV.S FR13,@R1 */
    b3_t3 = cpu->r[1];
    b3_t4 = cpu->fr[13];
    sh4_write32(cpu, b3_t3, b3_t4);
    /* Lifted ADD #4,R1 */
    b3_t5 = cpu->r[1];
    b3_t6 = b3_t5 + 0x00000004u;
    cpu->r[1] = b3_t6;
    /* Lifted FMOV.S FR12,@R1 */
    b3_t7 = cpu->r[1];
    b3_t8 = cpu->fr[12];
    sh4_write32(cpu, b3_t7, b3_t8);
    /* Lifted ADD #12,R1 */
    b3_t9 = cpu->r[1];
    b3_t10 = b3_t9 + 0x0000000Cu;
    cpu->r[1] = b3_t10;
    /* Lifted FNEG FR12 */
    b3_t11 = cpu->fr[12];
    b3_t12 = b3_t11 ^ 0x80000000u;
    cpu->fr[12] = b3_t12;
    /* Lifted FMOV.S FR12,@R1 */
    b3_t13 = cpu->r[1];
    b3_t14 = cpu->fr[12];
    sh4_write32(cpu, b3_t13, b3_t14);
    /* Lifted ADD #40,R8 */
    b3_t15 = cpu->r[8];
    b3_t16 = b3_t15 + 0x00000028u;
    cpu->r[8] = b3_t16;
    /* Lifted FMOV.S FR13,@R8 */
    b3_t17 = cpu->r[8];
    b3_t18 = cpu->fr[13];
    sh4_write32(cpu, b3_t17, b3_t18);
    /* Lifted LDS.L @R15+,PR */
    b3_t19 = cpu->r[15];
    b3_t20 = sh4_read32(cpu, b3_t19);
    cpu->pr = b3_t20;
    b3_t21 = b3_t19 + 0x00000004u;
    cpu->r[15] = b3_t21;
    /* Lifted FMOV.S @R15+,FR13 */
    b3_t22 = cpu->r[15];
    b3_t23 = sh4_read32(cpu, b3_t22);
    cpu->fr[13] = b3_t23;
    b3_t24 = b3_t22 + 0x00000004u;
    cpu->r[15] = b3_t24;
    /* Lifted FMOV.S @R15+,FR12 */
    b3_t25 = cpu->r[15];
    b3_t26 = sh4_read32(cpu, b3_t25);
    cpu->fr[12] = b3_t26;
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
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted MOV R8,R1 */
    b3_t32 = cpu->r[8];
    cpu->r[1] = b3_t32;
    /* Lifted ADD #20,R1 */
    b3_t33 = cpu->r[1];
    b3_t34 = b3_t33 + 0x00000014u;
    cpu->r[1] = b3_t34;
    /* Lifted FMOV.S FR13,@R1 */
    b3_t35 = cpu->r[1];
    sh4_check_align8(cpu, b3_t35);
    b3_t36 = cpu->xf[12];
    sh4_write32(cpu, b3_t35, b3_t36);
    b3_t37 = cpu->xf[13];
    b3_t38 = b3_t35 + 0x00000004u;
    sh4_write32(cpu, b3_t38, b3_t37);
    /* Lifted ADD #4,R1 */
    b3_t39 = cpu->r[1];
    b3_t40 = b3_t39 + 0x00000004u;
    cpu->r[1] = b3_t40;
    /* Lifted FMOV.S FR12,@R1 */
    b3_t41 = cpu->r[1];
    sh4_check_align8(cpu, b3_t41);
    b3_t42 = cpu->fr[12];
    sh4_write32(cpu, b3_t41, b3_t42);
    b3_t43 = cpu->fr[13];
    b3_t44 = b3_t41 + 0x00000004u;
    sh4_write32(cpu, b3_t44, b3_t43);
    /* Lifted ADD #12,R1 */
    b3_t45 = cpu->r[1];
    b3_t46 = b3_t45 + 0x0000000Cu;
    cpu->r[1] = b3_t46;
    /* Lifted FNEG FR12 */
    b3_t47 = cpu->fr[12];
    b3_t48 = b3_t47 ^ 0x80000000u;
    cpu->fr[12] = b3_t48;
    /* Lifted FMOV.S FR12,@R1 */
    b3_t49 = cpu->r[1];
    sh4_check_align8(cpu, b3_t49);
    b3_t50 = cpu->fr[12];
    sh4_write32(cpu, b3_t49, b3_t50);
    b3_t51 = cpu->fr[13];
    b3_t52 = b3_t49 + 0x00000004u;
    sh4_write32(cpu, b3_t52, b3_t51);
    /* Lifted ADD #40,R8 */
    b3_t53 = cpu->r[8];
    b3_t54 = b3_t53 + 0x00000028u;
    cpu->r[8] = b3_t54;
    /* Lifted FMOV.S FR13,@R8 */
    b3_t55 = cpu->r[8];
    sh4_check_align8(cpu, b3_t55);
    b3_t56 = cpu->xf[12];
    sh4_write32(cpu, b3_t55, b3_t56);
    b3_t57 = cpu->xf[13];
    b3_t58 = b3_t55 + 0x00000004u;
    sh4_write32(cpu, b3_t58, b3_t57);
    /* Lifted LDS.L @R15+,PR */
    b3_t59 = cpu->r[15];
    b3_t60 = sh4_read32(cpu, b3_t59);
    cpu->pr = b3_t60;
    b3_t61 = b3_t59 + 0x00000004u;
    cpu->r[15] = b3_t61;
    /* Lifted FMOV.S @R15+,FR13 */
    b3_t62 = cpu->r[15];
    sh4_check_align8(cpu, b3_t62);
    b3_t63 = sh4_read32(cpu, b3_t62);
    b3_t64 = b3_t62 + 0x00000004u;
    b3_t65 = sh4_read32(cpu, b3_t64);
    cpu->xf[12] = b3_t63;
    cpu->xf[13] = b3_t65;
    b3_t66 = b3_t62 + 0x00000008u;
    cpu->r[15] = b3_t66;
    /* Lifted FMOV.S @R15+,FR12 */
    b3_t67 = cpu->r[15];
    sh4_check_align8(cpu, b3_t67);
    b3_t68 = sh4_read32(cpu, b3_t67);
    b3_t69 = b3_t67 + 0x00000004u;
    b3_t70 = sh4_read32(cpu, b3_t69);
    cpu->fr[12] = b3_t68;
    cpu->fr[13] = b3_t70;
    b3_t71 = b3_t67 + 0x00000008u;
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
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted MOV R8,R1 */
    b3_t76 = cpu->r[8];
    cpu->r[1] = b3_t76;
    /* Lifted ADD #20,R1 */
    b3_t77 = cpu->r[1];
    b3_t78 = b3_t77 + 0x00000014u;
    cpu->r[1] = b3_t78;
    /* Lifted FMOV.S FR13,@R1 */
    b3_t79 = cpu->r[1];
    b3_t80 = cpu->fr[13];
    sh4_write32(cpu, b3_t79, b3_t80);
    /* Lifted ADD #4,R1 */
    b3_t81 = cpu->r[1];
    b3_t82 = b3_t81 + 0x00000004u;
    cpu->r[1] = b3_t82;
    /* Lifted FMOV.S FR12,@R1 */
    b3_t83 = cpu->r[1];
    b3_t84 = cpu->fr[12];
    sh4_write32(cpu, b3_t83, b3_t84);
    /* Lifted ADD #12,R1 */
    b3_t85 = cpu->r[1];
    b3_t86 = b3_t85 + 0x0000000Cu;
    cpu->r[1] = b3_t86;
    /* Lifted FNEG FR12 */
    b3_t87 = cpu->fr[12];
    b3_t88 = b3_t87 ^ 0x80000000u;
    cpu->fr[12] = b3_t88;
    /* Lifted FMOV.S FR12,@R1 */
    b3_t89 = cpu->r[1];
    b3_t90 = cpu->fr[12];
    sh4_write32(cpu, b3_t89, b3_t90);
    /* Lifted ADD #40,R8 */
    b3_t91 = cpu->r[8];
    b3_t92 = b3_t91 + 0x00000028u;
    cpu->r[8] = b3_t92;
    /* Lifted FMOV.S FR13,@R8 */
    b3_t93 = cpu->r[8];
    b3_t94 = cpu->fr[13];
    sh4_write32(cpu, b3_t93, b3_t94);
    /* Lifted LDS.L @R15+,PR */
    b3_t95 = cpu->r[15];
    b3_t96 = sh4_read32(cpu, b3_t95);
    cpu->pr = b3_t96;
    b3_t97 = b3_t95 + 0x00000004u;
    cpu->r[15] = b3_t97;
    /* Lifted FMOV.S @R15+,FR13 */
    b3_t98 = cpu->r[15];
    b3_t99 = sh4_read32(cpu, b3_t98);
    cpu->fr[13] = b3_t99;
    b3_t100 = b3_t98 + 0x00000004u;
    cpu->r[15] = b3_t100;
    /* Lifted FMOV.S @R15+,FR12 */
    b3_t101 = cpu->r[15];
    b3_t102 = sh4_read32(cpu, b3_t101);
    cpu->fr[12] = b3_t102;
    b3_t103 = b3_t101 + 0x00000004u;
    cpu->r[15] = b3_t103;
    /* Lifted RTS */
    b3_t104 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t105 = cpu->r[15];
    b3_t106 = sh4_read32(cpu, b3_t105);
    cpu->r[8] = b3_t106;
    b3_t107 = b3_t105 + 0x00000004u;
    cpu->r[15] = b3_t107;
    cpu->pc = b3_t104;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010324u, 0x00006183u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
