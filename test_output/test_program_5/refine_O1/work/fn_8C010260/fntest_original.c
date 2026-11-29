/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010260 fntest_original
/* sh4_fn_8C010260 - _vec_dot - 0x8C010260..0x8C010280 (16 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010260(CPUState* cpu) {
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

    sh4_check_fpu_enabled(cpu, 0x8C010260u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted MOV R4,R2 */
    b0_t0 = cpu->r[4];
    cpu->r[2] = b0_t0;
    /* Lifted FMOV.S @R2+,FR0 */
    b0_t1 = cpu->r[2];
    b0_t2 = sh4_read32(cpu, b0_t1);
    cpu->fr[0] = b0_t2;
    b0_t3 = b0_t1 + 0x00000004u;
    cpu->r[2] = b0_t3;
    /* Lifted MOV R5,R1 */
    b0_t4 = cpu->r[5];
    cpu->r[1] = b0_t4;
    /* Lifted FMOV.S @R1+,FR1 */
    b0_t5 = cpu->r[1];
    b0_t6 = sh4_read32(cpu, b0_t5);
    cpu->fr[1] = b0_t6;
    b0_t7 = b0_t5 + 0x00000004u;
    cpu->r[1] = b0_t7;
    /* Lifted FMUL FR1,FR0 */
    b0_t8 = cpu->fr[0];
    b0_t9 = cpu->fr[1];
    b0_t10 = sh4_fmul_s(cpu, b0_t8, b0_t9);
    cpu->fr[0] = b0_t10;
    /* Lifted FMOV.S @R2,FR1 */
    b0_t11 = cpu->r[2];
    b0_t12 = sh4_read32(cpu, b0_t11);
    cpu->fr[1] = b0_t12;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t13 = cpu->r[1];
    b0_t14 = sh4_read32(cpu, b0_t13);
    cpu->fr[2] = b0_t14;
    /* Lifted FMUL FR2,FR1 */
    b0_t15 = cpu->fr[1];
    b0_t16 = cpu->fr[2];
    b0_t17 = sh4_fmul_s(cpu, b0_t15, b0_t16);
    cpu->fr[1] = b0_t17;
    /* Lifted FADD FR1,FR0 */
    b0_t18 = cpu->fr[0];
    b0_t19 = cpu->fr[1];
    b0_t20 = sh4_fadd_s(cpu, b0_t18, b0_t19);
    cpu->fr[0] = b0_t20;
    /* Lifted ADD #8,R4 */
    b0_t21 = cpu->r[4];
    b0_t22 = b0_t21 + 0x00000008u;
    cpu->r[4] = b0_t22;
    /* Lifted ADD #8,R5 */
    b0_t23 = cpu->r[5];
    b0_t24 = b0_t23 + 0x00000008u;
    cpu->r[5] = b0_t24;
    /* Lifted FMOV.S @R4,FR1 */
    b0_t25 = cpu->r[4];
    b0_t26 = sh4_read32(cpu, b0_t25);
    cpu->fr[1] = b0_t26;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t27 = cpu->r[5];
    b0_t28 = sh4_read32(cpu, b0_t27);
    cpu->fr[2] = b0_t28;
    /* Lifted FMUL FR2,FR1 */
    b0_t29 = cpu->fr[1];
    b0_t30 = cpu->fr[2];
    b0_t31 = sh4_fmul_s(cpu, b0_t29, b0_t30);
    cpu->fr[1] = b0_t31;
    /* Lifted RTS */
    b0_t32 = cpu->pr;
    /* Lifted FADD FR1,FR0 */
    b0_t33 = cpu->fr[0];
    b0_t34 = cpu->fr[1];
    b0_t35 = sh4_fadd_s(cpu, b0_t33, b0_t34);
    cpu->fr[0] = b0_t35;
    cpu->pc = b0_t32;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOV R4,R2 */
    b0_t36 = cpu->r[4];
    cpu->r[2] = b0_t36;
    /* Lifted FMOV.S @R2+,FR0 */
    b0_t37 = cpu->r[2];
    sh4_check_align8(cpu, b0_t37);
    b0_t38 = sh4_read32(cpu, b0_t37);
    b0_t39 = b0_t37 + 0x00000004u;
    b0_t40 = sh4_read32(cpu, b0_t39);
    cpu->fr[0] = b0_t38;
    cpu->fr[1] = b0_t40;
    b0_t41 = b0_t37 + 0x00000008u;
    cpu->r[2] = b0_t41;
    /* Lifted MOV R5,R1 */
    b0_t42 = cpu->r[5];
    cpu->r[1] = b0_t42;
    /* Lifted FMOV.S @R1+,FR1 */
    b0_t43 = cpu->r[1];
    sh4_check_align8(cpu, b0_t43);
    b0_t44 = sh4_read32(cpu, b0_t43);
    b0_t45 = b0_t43 + 0x00000004u;
    b0_t46 = sh4_read32(cpu, b0_t45);
    cpu->xf[0] = b0_t44;
    cpu->xf[1] = b0_t46;
    b0_t47 = b0_t43 + 0x00000008u;
    cpu->r[1] = b0_t47;
    /* Lifted FMUL FR1,FR0 */
    b0_t48 = cpu->fr[0];
    b0_t49 = cpu->fr[1];
    b0_t50 = sh4_fmul_s(cpu, b0_t48, b0_t49);
    cpu->fr[0] = b0_t50;
    /* Lifted FMOV.S @R2,FR1 */
    b0_t51 = cpu->r[2];
    sh4_check_align8(cpu, b0_t51);
    b0_t52 = sh4_read32(cpu, b0_t51);
    b0_t53 = b0_t51 + 0x00000004u;
    b0_t54 = sh4_read32(cpu, b0_t53);
    cpu->xf[0] = b0_t52;
    cpu->xf[1] = b0_t54;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t55 = cpu->r[1];
    sh4_check_align8(cpu, b0_t55);
    b0_t56 = sh4_read32(cpu, b0_t55);
    b0_t57 = b0_t55 + 0x00000004u;
    b0_t58 = sh4_read32(cpu, b0_t57);
    cpu->fr[2] = b0_t56;
    cpu->fr[3] = b0_t58;
    /* Lifted FMUL FR2,FR1 */
    b0_t59 = cpu->fr[1];
    b0_t60 = cpu->fr[2];
    b0_t61 = sh4_fmul_s(cpu, b0_t59, b0_t60);
    cpu->fr[1] = b0_t61;
    /* Lifted FADD FR1,FR0 */
    b0_t62 = cpu->fr[0];
    b0_t63 = cpu->fr[1];
    b0_t64 = sh4_fadd_s(cpu, b0_t62, b0_t63);
    cpu->fr[0] = b0_t64;
    /* Lifted ADD #8,R4 */
    b0_t65 = cpu->r[4];
    b0_t66 = b0_t65 + 0x00000008u;
    cpu->r[4] = b0_t66;
    /* Lifted ADD #8,R5 */
    b0_t67 = cpu->r[5];
    b0_t68 = b0_t67 + 0x00000008u;
    cpu->r[5] = b0_t68;
    /* Lifted FMOV.S @R4,FR1 */
    b0_t69 = cpu->r[4];
    sh4_check_align8(cpu, b0_t69);
    b0_t70 = sh4_read32(cpu, b0_t69);
    b0_t71 = b0_t69 + 0x00000004u;
    b0_t72 = sh4_read32(cpu, b0_t71);
    cpu->xf[0] = b0_t70;
    cpu->xf[1] = b0_t72;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t73 = cpu->r[5];
    sh4_check_align8(cpu, b0_t73);
    b0_t74 = sh4_read32(cpu, b0_t73);
    b0_t75 = b0_t73 + 0x00000004u;
    b0_t76 = sh4_read32(cpu, b0_t75);
    cpu->fr[2] = b0_t74;
    cpu->fr[3] = b0_t76;
    /* Lifted FMUL FR2,FR1 */
    b0_t77 = cpu->fr[1];
    b0_t78 = cpu->fr[2];
    b0_t79 = sh4_fmul_s(cpu, b0_t77, b0_t78);
    cpu->fr[1] = b0_t79;
    /* Lifted RTS */
    b0_t80 = cpu->pr;
    /* Lifted FADD FR1,FR0 */
    b0_t81 = cpu->fr[0];
    b0_t82 = cpu->fr[1];
    b0_t83 = sh4_fadd_s(cpu, b0_t81, b0_t82);
    cpu->fr[0] = b0_t83;
    cpu->pc = b0_t80;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOV R4,R2 */
    b0_t84 = cpu->r[4];
    cpu->r[2] = b0_t84;
    /* Lifted FMOV.S @R2+,FR0 */
    b0_t85 = cpu->r[2];
    b0_t86 = sh4_read32(cpu, b0_t85);
    cpu->fr[0] = b0_t86;
    b0_t87 = b0_t85 + 0x00000004u;
    cpu->r[2] = b0_t87;
    /* Lifted MOV R5,R1 */
    b0_t88 = cpu->r[5];
    cpu->r[1] = b0_t88;
    /* Lifted FMOV.S @R1+,FR1 */
    b0_t89 = cpu->r[1];
    b0_t90 = sh4_read32(cpu, b0_t89);
    cpu->fr[1] = b0_t90;
    b0_t91 = b0_t89 + 0x00000004u;
    cpu->r[1] = b0_t91;
    /* Lifted FMUL FR1,FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C010268u, 0x0000F012u, "FMUL FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010260u, 0x00006243u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
