/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010350 fntest_original
/* sh4_fn_8C010350 - _mat_rotate_y - 0x8C010350..0x8C01038E (31 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010350(CPUState* cpu) {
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

    sh4_check_fpu_enabled(cpu, 0x8C010350u);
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
    /* Lifted MOV.L @(52,PC),R1  ! 0x8C010390 */
    b0_t13 = sh4_read32(cpu, 0x8C010390u);
    cpu->r[1] = b0_t13;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010360u;
    b0_t14 = cpu->r[1];
    /* Lifted FMOV FR4,FR13 */
    b0_t15 = cpu->fr[4];
    cpu->fr[13] = b0_t15;
    sh4_call(cpu, b0_t14);
    sh4_check_return(cpu, 0x8C010360u);
    goto L_8C010360;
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
    /* Lifted MOV.L @(52,PC),R1  ! 0x8C010390 */
    b0_t33 = sh4_read32(cpu, 0x8C010390u);
    cpu->r[1] = b0_t33;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010360u;
    b0_t34 = cpu->r[1];
    /* Lifted FMOV FR4,FR13 */
    b0_t35 = cpu->fr[4];
    b0_t36 = cpu->fr[5];
    cpu->xf[12] = b0_t35;
    cpu->xf[13] = b0_t36;
    sh4_call(cpu, b0_t34);
    sh4_check_return(cpu, 0x8C010360u);
    goto L_8C010360;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010350u, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010360: fntest_mark(0x8C010360u);
    sh4_check_fpu_enabled(cpu, 0x8C010360u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000005u);
    /* Lifted FMOV FR0,FR12 */
    b1_t0 = cpu->fr[0];
    cpu->fr[12] = b1_t0;
    /* Lifted MOV.L @(48,PC),R1  ! 0x8C010394 */
    b1_t1 = sh4_read32(cpu, 0x8C010394u);
    cpu->r[1] = b1_t1;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010368u;
    b1_t2 = cpu->r[1];
    /* Lifted FMOV FR13,FR4 */
    b1_t3 = cpu->fr[13];
    cpu->fr[4] = b1_t3;
    sh4_call(cpu, b1_t2);
    sh4_check_return(cpu, 0x8C010368u);
    goto L_8C010368;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000006u);
    /* Lifted FMOV FR0,FR12 */
    b1_t4 = cpu->fr[0];
    b1_t5 = cpu->fr[1];
    cpu->fr[12] = b1_t4;
    cpu->fr[13] = b1_t5;
    /* Lifted MOV.L @(48,PC),R1  ! 0x8C010394 */
    b1_t6 = sh4_read32(cpu, 0x8C010394u);
    cpu->r[1] = b1_t6;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010368u;
    b1_t7 = cpu->r[1];
    /* Lifted FMOV FR13,FR4 */
    b1_t8 = cpu->xf[12];
    b1_t9 = cpu->xf[13];
    cpu->fr[4] = b1_t8;
    cpu->fr[5] = b1_t9;
    sh4_call(cpu, b1_t7);
    sh4_check_return(cpu, 0x8C010368u);
    goto L_8C010368;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C010360u, 0x0000FC0Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010368: fntest_mark(0x8C010368u);
    sh4_check_fpu_enabled(cpu, 0x8C010368u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000009u);
    /* Lifted FMOV FR0,FR13 */
    b2_t0 = cpu->fr[0];
    cpu->fr[13] = b2_t0;
    /* Lifted MOV.L @(44,PC),R1  ! 0x8C010398 */
    b2_t1 = sh4_read32(cpu, 0x8C010398u);
    cpu->r[1] = b2_t1;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010370u;
    b2_t2 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b2_t3 = cpu->r[8];
    cpu->r[4] = b2_t3;
    sh4_call(cpu, b2_t2);
    sh4_check_return(cpu, 0x8C010370u);
    goto L_8C010370;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Au);
    /* Lifted FMOV FR0,FR13 */
    b2_t4 = cpu->fr[0];
    b2_t5 = cpu->fr[1];
    cpu->xf[12] = b2_t4;
    cpu->xf[13] = b2_t5;
    /* Lifted MOV.L @(44,PC),R1  ! 0x8C010398 */
    b2_t6 = sh4_read32(cpu, 0x8C010398u);
    cpu->r[1] = b2_t6;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010370u;
    b2_t7 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b2_t8 = cpu->r[8];
    cpu->r[4] = b2_t8;
    sh4_call(cpu, b2_t7);
    sh4_check_return(cpu, 0x8C010370u);
    goto L_8C010370;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010368u, 0x0000FD0Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010370: fntest_mark(0x8C010370u);
    sh4_check_fpu_enabled(cpu, 0x8C010370u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    /* Lifted FMOV.S FR12,@R8 */
    b3_t0 = cpu->r[8];
    b3_t1 = cpu->fr[12];
    sh4_write32(cpu, b3_t0, b3_t1);
    /* Lifted MOV R8,R1 */
    b3_t2 = cpu->r[8];
    cpu->r[1] = b3_t2;
    /* Lifted ADD #8,R1 */
    b3_t3 = cpu->r[1];
    b3_t4 = b3_t3 + 0x00000008u;
    cpu->r[1] = b3_t4;
    /* Lifted FMOV FR13,FR1 */
    b3_t5 = cpu->fr[13];
    cpu->fr[1] = b3_t5;
    /* Lifted FNEG FR1 */
    b3_t6 = cpu->fr[1];
    b3_t7 = b3_t6 ^ 0x80000000u;
    cpu->fr[1] = b3_t7;
    /* Lifted FMOV.S FR1,@R1 */
    b3_t8 = cpu->r[1];
    b3_t9 = cpu->fr[1];
    sh4_write32(cpu, b3_t8, b3_t9);
    /* Lifted ADD #24,R1 */
    b3_t10 = cpu->r[1];
    b3_t11 = b3_t10 + 0x00000018u;
    cpu->r[1] = b3_t11;
    /* Lifted FMOV.S FR13,@R1 */
    b3_t12 = cpu->r[1];
    b3_t13 = cpu->fr[13];
    sh4_write32(cpu, b3_t12, b3_t13);
    /* Lifted ADD #40,R8 */
    b3_t14 = cpu->r[8];
    b3_t15 = b3_t14 + 0x00000028u;
    cpu->r[8] = b3_t15;
    /* Lifted FMOV.S FR12,@R8 */
    b3_t16 = cpu->r[8];
    b3_t17 = cpu->fr[12];
    sh4_write32(cpu, b3_t16, b3_t17);
    /* Lifted LDS.L @R15+,PR */
    b3_t18 = cpu->r[15];
    b3_t19 = sh4_read32(cpu, b3_t18);
    cpu->pr = b3_t19;
    b3_t20 = b3_t18 + 0x00000004u;
    cpu->r[15] = b3_t20;
    /* Lifted FMOV.S @R15+,FR13 */
    b3_t21 = cpu->r[15];
    b3_t22 = sh4_read32(cpu, b3_t21);
    cpu->fr[13] = b3_t22;
    b3_t23 = b3_t21 + 0x00000004u;
    cpu->r[15] = b3_t23;
    /* Lifted FMOV.S @R15+,FR12 */
    b3_t24 = cpu->r[15];
    b3_t25 = sh4_read32(cpu, b3_t24);
    cpu->fr[12] = b3_t25;
    b3_t26 = b3_t24 + 0x00000004u;
    cpu->r[15] = b3_t26;
    /* Lifted RTS */
    b3_t27 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t28 = cpu->r[15];
    b3_t29 = sh4_read32(cpu, b3_t28);
    cpu->r[8] = b3_t29;
    b3_t30 = b3_t28 + 0x00000004u;
    cpu->r[15] = b3_t30;
    cpu->pc = b3_t27;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted FMOV.S FR12,@R8 */
    b3_t31 = cpu->r[8];
    sh4_check_align8(cpu, b3_t31);
    b3_t32 = cpu->fr[12];
    sh4_write32(cpu, b3_t31, b3_t32);
    b3_t33 = cpu->fr[13];
    b3_t34 = b3_t31 + 0x00000004u;
    sh4_write32(cpu, b3_t34, b3_t33);
    /* Lifted MOV R8,R1 */
    b3_t35 = cpu->r[8];
    cpu->r[1] = b3_t35;
    /* Lifted ADD #8,R1 */
    b3_t36 = cpu->r[1];
    b3_t37 = b3_t36 + 0x00000008u;
    cpu->r[1] = b3_t37;
    /* Lifted FMOV FR13,FR1 */
    b3_t38 = cpu->xf[12];
    b3_t39 = cpu->xf[13];
    cpu->xf[0] = b3_t38;
    cpu->xf[1] = b3_t39;
    /* Lifted FNEG FR1 */
    b3_t40 = cpu->fr[1];
    b3_t41 = b3_t40 ^ 0x80000000u;
    cpu->fr[1] = b3_t41;
    /* Lifted FMOV.S FR1,@R1 */
    b3_t42 = cpu->r[1];
    sh4_check_align8(cpu, b3_t42);
    b3_t43 = cpu->xf[0];
    sh4_write32(cpu, b3_t42, b3_t43);
    b3_t44 = cpu->xf[1];
    b3_t45 = b3_t42 + 0x00000004u;
    sh4_write32(cpu, b3_t45, b3_t44);
    /* Lifted ADD #24,R1 */
    b3_t46 = cpu->r[1];
    b3_t47 = b3_t46 + 0x00000018u;
    cpu->r[1] = b3_t47;
    /* Lifted FMOV.S FR13,@R1 */
    b3_t48 = cpu->r[1];
    sh4_check_align8(cpu, b3_t48);
    b3_t49 = cpu->xf[12];
    sh4_write32(cpu, b3_t48, b3_t49);
    b3_t50 = cpu->xf[13];
    b3_t51 = b3_t48 + 0x00000004u;
    sh4_write32(cpu, b3_t51, b3_t50);
    /* Lifted ADD #40,R8 */
    b3_t52 = cpu->r[8];
    b3_t53 = b3_t52 + 0x00000028u;
    cpu->r[8] = b3_t53;
    /* Lifted FMOV.S FR12,@R8 */
    b3_t54 = cpu->r[8];
    sh4_check_align8(cpu, b3_t54);
    b3_t55 = cpu->fr[12];
    sh4_write32(cpu, b3_t54, b3_t55);
    b3_t56 = cpu->fr[13];
    b3_t57 = b3_t54 + 0x00000004u;
    sh4_write32(cpu, b3_t57, b3_t56);
    /* Lifted LDS.L @R15+,PR */
    b3_t58 = cpu->r[15];
    b3_t59 = sh4_read32(cpu, b3_t58);
    cpu->pr = b3_t59;
    b3_t60 = b3_t58 + 0x00000004u;
    cpu->r[15] = b3_t60;
    /* Lifted FMOV.S @R15+,FR13 */
    b3_t61 = cpu->r[15];
    sh4_check_align8(cpu, b3_t61);
    b3_t62 = sh4_read32(cpu, b3_t61);
    b3_t63 = b3_t61 + 0x00000004u;
    b3_t64 = sh4_read32(cpu, b3_t63);
    cpu->xf[12] = b3_t62;
    cpu->xf[13] = b3_t64;
    b3_t65 = b3_t61 + 0x00000008u;
    cpu->r[15] = b3_t65;
    /* Lifted FMOV.S @R15+,FR12 */
    b3_t66 = cpu->r[15];
    sh4_check_align8(cpu, b3_t66);
    b3_t67 = sh4_read32(cpu, b3_t66);
    b3_t68 = b3_t66 + 0x00000004u;
    b3_t69 = sh4_read32(cpu, b3_t68);
    cpu->fr[12] = b3_t67;
    cpu->fr[13] = b3_t69;
    b3_t70 = b3_t66 + 0x00000008u;
    cpu->r[15] = b3_t70;
    /* Lifted RTS */
    b3_t71 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t72 = cpu->r[15];
    b3_t73 = sh4_read32(cpu, b3_t72);
    cpu->r[8] = b3_t73;
    b3_t74 = b3_t72 + 0x00000004u;
    cpu->r[15] = b3_t74;
    cpu->pc = b3_t71;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted FMOV.S FR12,@R8 */
    b3_t75 = cpu->r[8];
    b3_t76 = cpu->fr[12];
    sh4_write32(cpu, b3_t75, b3_t76);
    /* Lifted MOV R8,R1 */
    b3_t77 = cpu->r[8];
    cpu->r[1] = b3_t77;
    /* Lifted ADD #8,R1 */
    b3_t78 = cpu->r[1];
    b3_t79 = b3_t78 + 0x00000008u;
    cpu->r[1] = b3_t79;
    /* Lifted FMOV FR13,FR1 */
    b3_t80 = cpu->fr[13];
    cpu->fr[1] = b3_t80;
    /* Lifted FNEG FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010378u, 0x0000F14Du, "FNEG FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010370u, 0x0000F8CAu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
