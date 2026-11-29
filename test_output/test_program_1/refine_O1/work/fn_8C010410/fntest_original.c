/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010410 fntest_original
/* sh4_fn_8C010410 - _rt_dot4 - 0x8C010410..0x8C010440 (24 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010410(CPUState* cpu) {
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
    uint32_t b0_t109;
    uint32_t b0_t110;
    uint32_t b0_t111;
    uint32_t b0_t112;
    uint32_t b0_t113;
    uint32_t b0_t114;
    uint32_t b0_t115;
    uint32_t b0_t116;
    uint32_t b0_t117;
    uint32_t b0_t118;
    uint32_t b0_t119;
    uint32_t b0_t120;
    uint32_t b0_t121;
    uint32_t b0_t122;
    uint32_t b0_t123;
    uint32_t b0_t124;
    uint32_t b0_t125;
    uint32_t b0_t126;
    uint32_t b0_t127;

    sh4_check_fpu_enabled(cpu, 0x8C010410u);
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
    /* Lifted MOV R4,R2 */
    b0_t21 = cpu->r[4];
    cpu->r[2] = b0_t21;
    /* Lifted ADD #8,R2 */
    b0_t22 = cpu->r[2];
    b0_t23 = b0_t22 + 0x00000008u;
    cpu->r[2] = b0_t23;
    /* Lifted MOV R5,R1 */
    b0_t24 = cpu->r[5];
    cpu->r[1] = b0_t24;
    /* Lifted ADD #8,R1 */
    b0_t25 = cpu->r[1];
    b0_t26 = b0_t25 + 0x00000008u;
    cpu->r[1] = b0_t26;
    /* Lifted FMOV.S @R2,FR1 */
    b0_t27 = cpu->r[2];
    b0_t28 = sh4_read32(cpu, b0_t27);
    cpu->fr[1] = b0_t28;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t29 = cpu->r[1];
    b0_t30 = sh4_read32(cpu, b0_t29);
    cpu->fr[2] = b0_t30;
    /* Lifted FMUL FR2,FR1 */
    b0_t31 = cpu->fr[1];
    b0_t32 = cpu->fr[2];
    b0_t33 = sh4_fmul_s(cpu, b0_t31, b0_t32);
    cpu->fr[1] = b0_t33;
    /* Lifted FADD FR1,FR0 */
    b0_t34 = cpu->fr[0];
    b0_t35 = cpu->fr[1];
    b0_t36 = sh4_fadd_s(cpu, b0_t34, b0_t35);
    cpu->fr[0] = b0_t36;
    /* Lifted ADD #12,R4 */
    b0_t37 = cpu->r[4];
    b0_t38 = b0_t37 + 0x0000000Cu;
    cpu->r[4] = b0_t38;
    /* Lifted ADD #12,R5 */
    b0_t39 = cpu->r[5];
    b0_t40 = b0_t39 + 0x0000000Cu;
    cpu->r[5] = b0_t40;
    /* Lifted FMOV.S @R4,FR1 */
    b0_t41 = cpu->r[4];
    b0_t42 = sh4_read32(cpu, b0_t41);
    cpu->fr[1] = b0_t42;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t43 = cpu->r[5];
    b0_t44 = sh4_read32(cpu, b0_t43);
    cpu->fr[2] = b0_t44;
    /* Lifted FMUL FR2,FR1 */
    b0_t45 = cpu->fr[1];
    b0_t46 = cpu->fr[2];
    b0_t47 = sh4_fmul_s(cpu, b0_t45, b0_t46);
    cpu->fr[1] = b0_t47;
    /* Lifted RTS */
    b0_t48 = cpu->pr;
    /* Lifted FADD FR1,FR0 */
    b0_t49 = cpu->fr[0];
    b0_t50 = cpu->fr[1];
    b0_t51 = sh4_fadd_s(cpu, b0_t49, b0_t50);
    cpu->fr[0] = b0_t51;
    cpu->pc = b0_t48;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOV R4,R2 */
    b0_t52 = cpu->r[4];
    cpu->r[2] = b0_t52;
    /* Lifted FMOV.S @R2+,FR0 */
    b0_t53 = cpu->r[2];
    sh4_check_align8(cpu, b0_t53);
    b0_t54 = sh4_read32(cpu, b0_t53);
    b0_t55 = b0_t53 + 0x00000004u;
    b0_t56 = sh4_read32(cpu, b0_t55);
    cpu->fr[0] = b0_t54;
    cpu->fr[1] = b0_t56;
    b0_t57 = b0_t53 + 0x00000008u;
    cpu->r[2] = b0_t57;
    /* Lifted MOV R5,R1 */
    b0_t58 = cpu->r[5];
    cpu->r[1] = b0_t58;
    /* Lifted FMOV.S @R1+,FR1 */
    b0_t59 = cpu->r[1];
    sh4_check_align8(cpu, b0_t59);
    b0_t60 = sh4_read32(cpu, b0_t59);
    b0_t61 = b0_t59 + 0x00000004u;
    b0_t62 = sh4_read32(cpu, b0_t61);
    cpu->xf[0] = b0_t60;
    cpu->xf[1] = b0_t62;
    b0_t63 = b0_t59 + 0x00000008u;
    cpu->r[1] = b0_t63;
    /* Lifted FMUL FR1,FR0 */
    b0_t64 = cpu->fr[0];
    b0_t65 = cpu->fr[1];
    b0_t66 = sh4_fmul_s(cpu, b0_t64, b0_t65);
    cpu->fr[0] = b0_t66;
    /* Lifted FMOV.S @R2,FR1 */
    b0_t67 = cpu->r[2];
    sh4_check_align8(cpu, b0_t67);
    b0_t68 = sh4_read32(cpu, b0_t67);
    b0_t69 = b0_t67 + 0x00000004u;
    b0_t70 = sh4_read32(cpu, b0_t69);
    cpu->xf[0] = b0_t68;
    cpu->xf[1] = b0_t70;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t71 = cpu->r[1];
    sh4_check_align8(cpu, b0_t71);
    b0_t72 = sh4_read32(cpu, b0_t71);
    b0_t73 = b0_t71 + 0x00000004u;
    b0_t74 = sh4_read32(cpu, b0_t73);
    cpu->fr[2] = b0_t72;
    cpu->fr[3] = b0_t74;
    /* Lifted FMUL FR2,FR1 */
    b0_t75 = cpu->fr[1];
    b0_t76 = cpu->fr[2];
    b0_t77 = sh4_fmul_s(cpu, b0_t75, b0_t76);
    cpu->fr[1] = b0_t77;
    /* Lifted FADD FR1,FR0 */
    b0_t78 = cpu->fr[0];
    b0_t79 = cpu->fr[1];
    b0_t80 = sh4_fadd_s(cpu, b0_t78, b0_t79);
    cpu->fr[0] = b0_t80;
    /* Lifted MOV R4,R2 */
    b0_t81 = cpu->r[4];
    cpu->r[2] = b0_t81;
    /* Lifted ADD #8,R2 */
    b0_t82 = cpu->r[2];
    b0_t83 = b0_t82 + 0x00000008u;
    cpu->r[2] = b0_t83;
    /* Lifted MOV R5,R1 */
    b0_t84 = cpu->r[5];
    cpu->r[1] = b0_t84;
    /* Lifted ADD #8,R1 */
    b0_t85 = cpu->r[1];
    b0_t86 = b0_t85 + 0x00000008u;
    cpu->r[1] = b0_t86;
    /* Lifted FMOV.S @R2,FR1 */
    b0_t87 = cpu->r[2];
    sh4_check_align8(cpu, b0_t87);
    b0_t88 = sh4_read32(cpu, b0_t87);
    b0_t89 = b0_t87 + 0x00000004u;
    b0_t90 = sh4_read32(cpu, b0_t89);
    cpu->xf[0] = b0_t88;
    cpu->xf[1] = b0_t90;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t91 = cpu->r[1];
    sh4_check_align8(cpu, b0_t91);
    b0_t92 = sh4_read32(cpu, b0_t91);
    b0_t93 = b0_t91 + 0x00000004u;
    b0_t94 = sh4_read32(cpu, b0_t93);
    cpu->fr[2] = b0_t92;
    cpu->fr[3] = b0_t94;
    /* Lifted FMUL FR2,FR1 */
    b0_t95 = cpu->fr[1];
    b0_t96 = cpu->fr[2];
    b0_t97 = sh4_fmul_s(cpu, b0_t95, b0_t96);
    cpu->fr[1] = b0_t97;
    /* Lifted FADD FR1,FR0 */
    b0_t98 = cpu->fr[0];
    b0_t99 = cpu->fr[1];
    b0_t100 = sh4_fadd_s(cpu, b0_t98, b0_t99);
    cpu->fr[0] = b0_t100;
    /* Lifted ADD #12,R4 */
    b0_t101 = cpu->r[4];
    b0_t102 = b0_t101 + 0x0000000Cu;
    cpu->r[4] = b0_t102;
    /* Lifted ADD #12,R5 */
    b0_t103 = cpu->r[5];
    b0_t104 = b0_t103 + 0x0000000Cu;
    cpu->r[5] = b0_t104;
    /* Lifted FMOV.S @R4,FR1 */
    b0_t105 = cpu->r[4];
    sh4_check_align8(cpu, b0_t105);
    b0_t106 = sh4_read32(cpu, b0_t105);
    b0_t107 = b0_t105 + 0x00000004u;
    b0_t108 = sh4_read32(cpu, b0_t107);
    cpu->xf[0] = b0_t106;
    cpu->xf[1] = b0_t108;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t109 = cpu->r[5];
    sh4_check_align8(cpu, b0_t109);
    b0_t110 = sh4_read32(cpu, b0_t109);
    b0_t111 = b0_t109 + 0x00000004u;
    b0_t112 = sh4_read32(cpu, b0_t111);
    cpu->fr[2] = b0_t110;
    cpu->fr[3] = b0_t112;
    /* Lifted FMUL FR2,FR1 */
    b0_t113 = cpu->fr[1];
    b0_t114 = cpu->fr[2];
    b0_t115 = sh4_fmul_s(cpu, b0_t113, b0_t114);
    cpu->fr[1] = b0_t115;
    /* Lifted RTS */
    b0_t116 = cpu->pr;
    /* Lifted FADD FR1,FR0 */
    b0_t117 = cpu->fr[0];
    b0_t118 = cpu->fr[1];
    b0_t119 = sh4_fadd_s(cpu, b0_t117, b0_t118);
    cpu->fr[0] = b0_t119;
    cpu->pc = b0_t116;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOV R4,R2 */
    b0_t120 = cpu->r[4];
    cpu->r[2] = b0_t120;
    /* Lifted FMOV.S @R2+,FR0 */
    b0_t121 = cpu->r[2];
    b0_t122 = sh4_read32(cpu, b0_t121);
    cpu->fr[0] = b0_t122;
    b0_t123 = b0_t121 + 0x00000004u;
    cpu->r[2] = b0_t123;
    /* Lifted MOV R5,R1 */
    b0_t124 = cpu->r[5];
    cpu->r[1] = b0_t124;
    /* Lifted FMOV.S @R1+,FR1 */
    b0_t125 = cpu->r[1];
    b0_t126 = sh4_read32(cpu, b0_t125);
    cpu->fr[1] = b0_t126;
    b0_t127 = b0_t125 + 0x00000004u;
    cpu->r[1] = b0_t127;
    /* Lifted FMUL FR1,FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C010418u, 0x0000F012u, "FMUL FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010410u, 0x00006243u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
