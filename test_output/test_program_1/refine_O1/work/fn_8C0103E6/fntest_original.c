/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103E6 fntest_original
/* sh4_fn_8C0103E6 - _rt_poly - 0x8C0103E6..0x8C010400 (13 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103E6(CPUState* cpu) {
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

    sh4_check_fpu_enabled(cpu, 0x8C0103E6u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted MOVA @(24,PC),R0  ! 0x8C010400 */
    cpu->r[0] = 0x8C010400u;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t0 = cpu->r[0];
    b0_t1 = sh4_read32(cpu, b0_t0);
    cpu->fr[1] = b0_t1;
    b0_t2 = b0_t0 + 0x00000004u;
    cpu->r[0] = b0_t2;
    /* Lifted FMOV FR4,FR0 */
    b0_t3 = cpu->fr[4];
    cpu->fr[0] = b0_t3;
    /* Lifted FMUL FR1,FR0 */
    b0_t4 = cpu->fr[0];
    b0_t5 = cpu->fr[1];
    b0_t6 = sh4_fmul_s(cpu, b0_t4, b0_t5);
    cpu->fr[0] = b0_t6;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t7 = cpu->r[0];
    b0_t8 = sh4_read32(cpu, b0_t7);
    cpu->fr[1] = b0_t8;
    b0_t9 = b0_t7 + 0x00000004u;
    cpu->r[0] = b0_t9;
    /* Lifted FSUB FR1,FR0 */
    b0_t10 = cpu->fr[0];
    b0_t11 = cpu->fr[1];
    b0_t12 = sh4_fsub_s(cpu, b0_t10, b0_t11);
    cpu->fr[0] = b0_t12;
    /* Lifted FMUL FR4,FR0 */
    b0_t13 = cpu->fr[0];
    b0_t14 = cpu->fr[4];
    b0_t15 = sh4_fmul_s(cpu, b0_t13, b0_t14);
    cpu->fr[0] = b0_t15;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t16 = cpu->r[0];
    b0_t17 = sh4_read32(cpu, b0_t16);
    cpu->fr[1] = b0_t17;
    b0_t18 = b0_t16 + 0x00000004u;
    cpu->r[0] = b0_t18;
    /* Lifted FADD FR1,FR0 */
    b0_t19 = cpu->fr[0];
    b0_t20 = cpu->fr[1];
    b0_t21 = sh4_fadd_s(cpu, b0_t19, b0_t20);
    cpu->fr[0] = b0_t21;
    /* Lifted FMUL FR4,FR0 */
    b0_t22 = cpu->fr[0];
    b0_t23 = cpu->fr[4];
    b0_t24 = sh4_fmul_s(cpu, b0_t22, b0_t23);
    cpu->fr[0] = b0_t24;
    /* Lifted FMOV.S @R0,FR1 */
    b0_t25 = cpu->r[0];
    b0_t26 = sh4_read32(cpu, b0_t25);
    cpu->fr[1] = b0_t26;
    /* Lifted RTS */
    b0_t27 = cpu->pr;
    /* Lifted FSUB FR1,FR0 */
    b0_t28 = cpu->fr[0];
    b0_t29 = cpu->fr[1];
    b0_t30 = sh4_fsub_s(cpu, b0_t28, b0_t29);
    cpu->fr[0] = b0_t30;
    cpu->pc = b0_t27;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOVA @(24,PC),R0  ! 0x8C010400 */
    cpu->r[0] = 0x8C010400u;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t31 = cpu->r[0];
    sh4_check_align8(cpu, b0_t31);
    b0_t32 = sh4_read32(cpu, b0_t31);
    b0_t33 = b0_t31 + 0x00000004u;
    b0_t34 = sh4_read32(cpu, b0_t33);
    cpu->xf[0] = b0_t32;
    cpu->xf[1] = b0_t34;
    b0_t35 = b0_t31 + 0x00000008u;
    cpu->r[0] = b0_t35;
    /* Lifted FMOV FR4,FR0 */
    b0_t36 = cpu->fr[4];
    b0_t37 = cpu->fr[5];
    cpu->fr[0] = b0_t36;
    cpu->fr[1] = b0_t37;
    /* Lifted FMUL FR1,FR0 */
    b0_t38 = cpu->fr[0];
    b0_t39 = cpu->fr[1];
    b0_t40 = sh4_fmul_s(cpu, b0_t38, b0_t39);
    cpu->fr[0] = b0_t40;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t41 = cpu->r[0];
    sh4_check_align8(cpu, b0_t41);
    b0_t42 = sh4_read32(cpu, b0_t41);
    b0_t43 = b0_t41 + 0x00000004u;
    b0_t44 = sh4_read32(cpu, b0_t43);
    cpu->xf[0] = b0_t42;
    cpu->xf[1] = b0_t44;
    b0_t45 = b0_t41 + 0x00000008u;
    cpu->r[0] = b0_t45;
    /* Lifted FSUB FR1,FR0 */
    b0_t46 = cpu->fr[0];
    b0_t47 = cpu->fr[1];
    b0_t48 = sh4_fsub_s(cpu, b0_t46, b0_t47);
    cpu->fr[0] = b0_t48;
    /* Lifted FMUL FR4,FR0 */
    b0_t49 = cpu->fr[0];
    b0_t50 = cpu->fr[4];
    b0_t51 = sh4_fmul_s(cpu, b0_t49, b0_t50);
    cpu->fr[0] = b0_t51;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t52 = cpu->r[0];
    sh4_check_align8(cpu, b0_t52);
    b0_t53 = sh4_read32(cpu, b0_t52);
    b0_t54 = b0_t52 + 0x00000004u;
    b0_t55 = sh4_read32(cpu, b0_t54);
    cpu->xf[0] = b0_t53;
    cpu->xf[1] = b0_t55;
    b0_t56 = b0_t52 + 0x00000008u;
    cpu->r[0] = b0_t56;
    /* Lifted FADD FR1,FR0 */
    b0_t57 = cpu->fr[0];
    b0_t58 = cpu->fr[1];
    b0_t59 = sh4_fadd_s(cpu, b0_t57, b0_t58);
    cpu->fr[0] = b0_t59;
    /* Lifted FMUL FR4,FR0 */
    b0_t60 = cpu->fr[0];
    b0_t61 = cpu->fr[4];
    b0_t62 = sh4_fmul_s(cpu, b0_t60, b0_t61);
    cpu->fr[0] = b0_t62;
    /* Lifted FMOV.S @R0,FR1 */
    b0_t63 = cpu->r[0];
    sh4_check_align8(cpu, b0_t63);
    b0_t64 = sh4_read32(cpu, b0_t63);
    b0_t65 = b0_t63 + 0x00000004u;
    b0_t66 = sh4_read32(cpu, b0_t65);
    cpu->xf[0] = b0_t64;
    cpu->xf[1] = b0_t66;
    /* Lifted RTS */
    b0_t67 = cpu->pr;
    /* Lifted FSUB FR1,FR0 */
    b0_t68 = cpu->fr[0];
    b0_t69 = cpu->fr[1];
    b0_t70 = sh4_fsub_s(cpu, b0_t68, b0_t69);
    cpu->fr[0] = b0_t70;
    cpu->pc = b0_t67;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOVA @(24,PC),R0  ! 0x8C010400 */
    cpu->r[0] = 0x8C010400u;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t71 = cpu->r[0];
    b0_t72 = sh4_read32(cpu, b0_t71);
    cpu->fr[1] = b0_t72;
    b0_t73 = b0_t71 + 0x00000004u;
    cpu->r[0] = b0_t73;
    /* Lifted FMOV FR4,FR0 */
    b0_t74 = cpu->fr[4];
    cpu->fr[0] = b0_t74;
    /* Lifted FMUL FR1,FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C0103ECu, 0x0000F012u, "FMUL FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0103E6u, 0x0000C706u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
