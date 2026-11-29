/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010280 fntest_original
/* sh4_fn_8C010280 - _vec_cross - 0x8C010280..0x8C0102C8 (36 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010280(CPUState* cpu) {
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
    uint32_t b0_t128;
    uint32_t b0_t129;
    uint32_t b0_t130;
    uint32_t b0_t131;
    uint32_t b0_t132;
    uint32_t b0_t133;
    uint32_t b0_t134;
    uint32_t b0_t135;
    uint32_t b0_t136;
    uint32_t b0_t137;
    uint32_t b0_t138;
    uint32_t b0_t139;
    uint32_t b0_t140;
    uint32_t b0_t141;
    uint32_t b0_t142;
    uint32_t b0_t143;
    uint32_t b0_t144;
    uint32_t b0_t145;
    uint32_t b0_t146;
    uint32_t b0_t147;
    uint32_t b0_t148;
    uint32_t b0_t149;
    uint32_t b0_t150;
    uint32_t b0_t151;
    uint32_t b0_t152;
    uint32_t b0_t153;
    uint32_t b0_t154;
    uint32_t b0_t155;
    uint32_t b0_t156;
    uint32_t b0_t157;
    uint32_t b0_t158;
    uint32_t b0_t159;
    uint32_t b0_t160;
    uint32_t b0_t161;
    uint32_t b0_t162;
    uint32_t b0_t163;
    uint32_t b0_t164;
    uint32_t b0_t165;
    uint32_t b0_t166;
    uint32_t b0_t167;
    uint32_t b0_t168;
    uint32_t b0_t169;
    uint32_t b0_t170;
    uint32_t b0_t171;
    uint32_t b0_t172;
    uint32_t b0_t173;
    uint32_t b0_t174;
    uint32_t b0_t175;
    uint32_t b0_t176;
    uint32_t b0_t177;
    uint32_t b0_t178;
    uint32_t b0_t179;
    uint32_t b0_t180;
    uint32_t b0_t181;
    uint32_t b0_t182;
    uint32_t b0_t183;
    uint32_t b0_t184;
    uint32_t b0_t185;
    uint32_t b0_t186;
    uint32_t b0_t187;
    uint32_t b0_t188;
    uint32_t b0_t189;

    sh4_check_fpu_enabled(cpu, 0x8C010280u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted MOV R4,R1 */
    b0_t0 = cpu->r[4];
    cpu->r[1] = b0_t0;
    /* Lifted ADD #4,R1 */
    b0_t1 = cpu->r[1];
    b0_t2 = b0_t1 + 0x00000004u;
    cpu->r[1] = b0_t2;
    /* Lifted MOV R5,R3 */
    b0_t3 = cpu->r[5];
    cpu->r[3] = b0_t3;
    /* Lifted ADD #8,R3 */
    b0_t4 = cpu->r[3];
    b0_t5 = b0_t4 + 0x00000008u;
    cpu->r[3] = b0_t5;
    /* Lifted FMOV.S @R1,FR1 */
    b0_t6 = cpu->r[1];
    b0_t7 = sh4_read32(cpu, b0_t6);
    cpu->fr[1] = b0_t7;
    /* Lifted FMOV.S @R3,FR2 */
    b0_t8 = cpu->r[3];
    b0_t9 = sh4_read32(cpu, b0_t8);
    cpu->fr[2] = b0_t9;
    /* Lifted FMUL FR2,FR1 */
    b0_t10 = cpu->fr[1];
    b0_t11 = cpu->fr[2];
    b0_t12 = sh4_fmul_s(cpu, b0_t10, b0_t11);
    cpu->fr[1] = b0_t12;
    /* Lifted MOV R4,R7 */
    b0_t13 = cpu->r[4];
    cpu->r[7] = b0_t13;
    /* Lifted ADD #8,R7 */
    b0_t14 = cpu->r[7];
    b0_t15 = b0_t14 + 0x00000008u;
    cpu->r[7] = b0_t15;
    /* Lifted MOV R5,R2 */
    b0_t16 = cpu->r[5];
    cpu->r[2] = b0_t16;
    /* Lifted ADD #4,R2 */
    b0_t17 = cpu->r[2];
    b0_t18 = b0_t17 + 0x00000004u;
    cpu->r[2] = b0_t18;
    /* Lifted FMOV.S @R7,FR2 */
    b0_t19 = cpu->r[7];
    b0_t20 = sh4_read32(cpu, b0_t19);
    cpu->fr[2] = b0_t20;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t21 = cpu->r[2];
    b0_t22 = sh4_read32(cpu, b0_t21);
    cpu->fr[3] = b0_t22;
    /* Lifted FMUL FR3,FR2 */
    b0_t23 = cpu->fr[2];
    b0_t24 = cpu->fr[3];
    b0_t25 = sh4_fmul_s(cpu, b0_t23, b0_t24);
    cpu->fr[2] = b0_t25;
    /* Lifted FSUB FR2,FR1 */
    b0_t26 = cpu->fr[1];
    b0_t27 = cpu->fr[2];
    b0_t28 = sh4_fsub_s(cpu, b0_t26, b0_t27);
    cpu->fr[1] = b0_t28;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t29 = cpu->r[6];
    b0_t30 = cpu->fr[1];
    sh4_write32(cpu, b0_t29, b0_t30);
    /* Lifted MOV R6,R0 */
    b0_t31 = cpu->r[6];
    cpu->r[0] = b0_t31;
    /* Lifted ADD #4,R0 */
    b0_t32 = cpu->r[0];
    b0_t33 = b0_t32 + 0x00000004u;
    cpu->r[0] = b0_t33;
    /* Lifted FMOV.S @R7,FR1 */
    b0_t34 = cpu->r[7];
    b0_t35 = sh4_read32(cpu, b0_t34);
    cpu->fr[1] = b0_t35;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t36 = cpu->r[5];
    b0_t37 = sh4_read32(cpu, b0_t36);
    cpu->fr[2] = b0_t37;
    /* Lifted FMUL FR2,FR1 */
    b0_t38 = cpu->fr[1];
    b0_t39 = cpu->fr[2];
    b0_t40 = sh4_fmul_s(cpu, b0_t38, b0_t39);
    cpu->fr[1] = b0_t40;
    /* Lifted FMOV.S @R4,FR2 */
    b0_t41 = cpu->r[4];
    b0_t42 = sh4_read32(cpu, b0_t41);
    cpu->fr[2] = b0_t42;
    /* Lifted FMOV.S @R3,FR3 */
    b0_t43 = cpu->r[3];
    b0_t44 = sh4_read32(cpu, b0_t43);
    cpu->fr[3] = b0_t44;
    /* Lifted FMUL FR3,FR2 */
    b0_t45 = cpu->fr[2];
    b0_t46 = cpu->fr[3];
    b0_t47 = sh4_fmul_s(cpu, b0_t45, b0_t46);
    cpu->fr[2] = b0_t47;
    /* Lifted FSUB FR2,FR1 */
    b0_t48 = cpu->fr[1];
    b0_t49 = cpu->fr[2];
    b0_t50 = sh4_fsub_s(cpu, b0_t48, b0_t49);
    cpu->fr[1] = b0_t50;
    /* Lifted FMOV.S FR1,@R0 */
    b0_t51 = cpu->r[0];
    b0_t52 = cpu->fr[1];
    sh4_write32(cpu, b0_t51, b0_t52);
    /* Lifted ADD #8,R6 */
    b0_t53 = cpu->r[6];
    b0_t54 = b0_t53 + 0x00000008u;
    cpu->r[6] = b0_t54;
    /* Lifted FMOV.S @R4,FR1 */
    b0_t55 = cpu->r[4];
    b0_t56 = sh4_read32(cpu, b0_t55);
    cpu->fr[1] = b0_t56;
    /* Lifted FMOV.S @R2,FR2 */
    b0_t57 = cpu->r[2];
    b0_t58 = sh4_read32(cpu, b0_t57);
    cpu->fr[2] = b0_t58;
    /* Lifted FMUL FR2,FR1 */
    b0_t59 = cpu->fr[1];
    b0_t60 = cpu->fr[2];
    b0_t61 = sh4_fmul_s(cpu, b0_t59, b0_t60);
    cpu->fr[1] = b0_t61;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t62 = cpu->r[1];
    b0_t63 = sh4_read32(cpu, b0_t62);
    cpu->fr[2] = b0_t63;
    /* Lifted FMOV.S @R5,FR3 */
    b0_t64 = cpu->r[5];
    b0_t65 = sh4_read32(cpu, b0_t64);
    cpu->fr[3] = b0_t65;
    /* Lifted FMUL FR3,FR2 */
    b0_t66 = cpu->fr[2];
    b0_t67 = cpu->fr[3];
    b0_t68 = sh4_fmul_s(cpu, b0_t66, b0_t67);
    cpu->fr[2] = b0_t68;
    /* Lifted FSUB FR2,FR1 */
    b0_t69 = cpu->fr[1];
    b0_t70 = cpu->fr[2];
    b0_t71 = sh4_fsub_s(cpu, b0_t69, b0_t70);
    cpu->fr[1] = b0_t71;
    /* Lifted RTS */
    b0_t72 = cpu->pr;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t73 = cpu->r[6];
    b0_t74 = cpu->fr[1];
    sh4_write32(cpu, b0_t73, b0_t74);
    cpu->pc = b0_t72;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOV R4,R1 */
    b0_t75 = cpu->r[4];
    cpu->r[1] = b0_t75;
    /* Lifted ADD #4,R1 */
    b0_t76 = cpu->r[1];
    b0_t77 = b0_t76 + 0x00000004u;
    cpu->r[1] = b0_t77;
    /* Lifted MOV R5,R3 */
    b0_t78 = cpu->r[5];
    cpu->r[3] = b0_t78;
    /* Lifted ADD #8,R3 */
    b0_t79 = cpu->r[3];
    b0_t80 = b0_t79 + 0x00000008u;
    cpu->r[3] = b0_t80;
    /* Lifted FMOV.S @R1,FR1 */
    b0_t81 = cpu->r[1];
    sh4_check_align8(cpu, b0_t81);
    b0_t82 = sh4_read32(cpu, b0_t81);
    b0_t83 = b0_t81 + 0x00000004u;
    b0_t84 = sh4_read32(cpu, b0_t83);
    cpu->xf[0] = b0_t82;
    cpu->xf[1] = b0_t84;
    /* Lifted FMOV.S @R3,FR2 */
    b0_t85 = cpu->r[3];
    sh4_check_align8(cpu, b0_t85);
    b0_t86 = sh4_read32(cpu, b0_t85);
    b0_t87 = b0_t85 + 0x00000004u;
    b0_t88 = sh4_read32(cpu, b0_t87);
    cpu->fr[2] = b0_t86;
    cpu->fr[3] = b0_t88;
    /* Lifted FMUL FR2,FR1 */
    b0_t89 = cpu->fr[1];
    b0_t90 = cpu->fr[2];
    b0_t91 = sh4_fmul_s(cpu, b0_t89, b0_t90);
    cpu->fr[1] = b0_t91;
    /* Lifted MOV R4,R7 */
    b0_t92 = cpu->r[4];
    cpu->r[7] = b0_t92;
    /* Lifted ADD #8,R7 */
    b0_t93 = cpu->r[7];
    b0_t94 = b0_t93 + 0x00000008u;
    cpu->r[7] = b0_t94;
    /* Lifted MOV R5,R2 */
    b0_t95 = cpu->r[5];
    cpu->r[2] = b0_t95;
    /* Lifted ADD #4,R2 */
    b0_t96 = cpu->r[2];
    b0_t97 = b0_t96 + 0x00000004u;
    cpu->r[2] = b0_t97;
    /* Lifted FMOV.S @R7,FR2 */
    b0_t98 = cpu->r[7];
    sh4_check_align8(cpu, b0_t98);
    b0_t99 = sh4_read32(cpu, b0_t98);
    b0_t100 = b0_t98 + 0x00000004u;
    b0_t101 = sh4_read32(cpu, b0_t100);
    cpu->fr[2] = b0_t99;
    cpu->fr[3] = b0_t101;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t102 = cpu->r[2];
    sh4_check_align8(cpu, b0_t102);
    b0_t103 = sh4_read32(cpu, b0_t102);
    b0_t104 = b0_t102 + 0x00000004u;
    b0_t105 = sh4_read32(cpu, b0_t104);
    cpu->xf[2] = b0_t103;
    cpu->xf[3] = b0_t105;
    /* Lifted FMUL FR3,FR2 */
    b0_t106 = cpu->fr[2];
    b0_t107 = cpu->fr[3];
    b0_t108 = sh4_fmul_s(cpu, b0_t106, b0_t107);
    cpu->fr[2] = b0_t108;
    /* Lifted FSUB FR2,FR1 */
    b0_t109 = cpu->fr[1];
    b0_t110 = cpu->fr[2];
    b0_t111 = sh4_fsub_s(cpu, b0_t109, b0_t110);
    cpu->fr[1] = b0_t111;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t112 = cpu->r[6];
    sh4_check_align8(cpu, b0_t112);
    b0_t113 = cpu->xf[0];
    sh4_write32(cpu, b0_t112, b0_t113);
    b0_t114 = cpu->xf[1];
    b0_t115 = b0_t112 + 0x00000004u;
    sh4_write32(cpu, b0_t115, b0_t114);
    /* Lifted MOV R6,R0 */
    b0_t116 = cpu->r[6];
    cpu->r[0] = b0_t116;
    /* Lifted ADD #4,R0 */
    b0_t117 = cpu->r[0];
    b0_t118 = b0_t117 + 0x00000004u;
    cpu->r[0] = b0_t118;
    /* Lifted FMOV.S @R7,FR1 */
    b0_t119 = cpu->r[7];
    sh4_check_align8(cpu, b0_t119);
    b0_t120 = sh4_read32(cpu, b0_t119);
    b0_t121 = b0_t119 + 0x00000004u;
    b0_t122 = sh4_read32(cpu, b0_t121);
    cpu->xf[0] = b0_t120;
    cpu->xf[1] = b0_t122;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t123 = cpu->r[5];
    sh4_check_align8(cpu, b0_t123);
    b0_t124 = sh4_read32(cpu, b0_t123);
    b0_t125 = b0_t123 + 0x00000004u;
    b0_t126 = sh4_read32(cpu, b0_t125);
    cpu->fr[2] = b0_t124;
    cpu->fr[3] = b0_t126;
    /* Lifted FMUL FR2,FR1 */
    b0_t127 = cpu->fr[1];
    b0_t128 = cpu->fr[2];
    b0_t129 = sh4_fmul_s(cpu, b0_t127, b0_t128);
    cpu->fr[1] = b0_t129;
    /* Lifted FMOV.S @R4,FR2 */
    b0_t130 = cpu->r[4];
    sh4_check_align8(cpu, b0_t130);
    b0_t131 = sh4_read32(cpu, b0_t130);
    b0_t132 = b0_t130 + 0x00000004u;
    b0_t133 = sh4_read32(cpu, b0_t132);
    cpu->fr[2] = b0_t131;
    cpu->fr[3] = b0_t133;
    /* Lifted FMOV.S @R3,FR3 */
    b0_t134 = cpu->r[3];
    sh4_check_align8(cpu, b0_t134);
    b0_t135 = sh4_read32(cpu, b0_t134);
    b0_t136 = b0_t134 + 0x00000004u;
    b0_t137 = sh4_read32(cpu, b0_t136);
    cpu->xf[2] = b0_t135;
    cpu->xf[3] = b0_t137;
    /* Lifted FMUL FR3,FR2 */
    b0_t138 = cpu->fr[2];
    b0_t139 = cpu->fr[3];
    b0_t140 = sh4_fmul_s(cpu, b0_t138, b0_t139);
    cpu->fr[2] = b0_t140;
    /* Lifted FSUB FR2,FR1 */
    b0_t141 = cpu->fr[1];
    b0_t142 = cpu->fr[2];
    b0_t143 = sh4_fsub_s(cpu, b0_t141, b0_t142);
    cpu->fr[1] = b0_t143;
    /* Lifted FMOV.S FR1,@R0 */
    b0_t144 = cpu->r[0];
    sh4_check_align8(cpu, b0_t144);
    b0_t145 = cpu->xf[0];
    sh4_write32(cpu, b0_t144, b0_t145);
    b0_t146 = cpu->xf[1];
    b0_t147 = b0_t144 + 0x00000004u;
    sh4_write32(cpu, b0_t147, b0_t146);
    /* Lifted ADD #8,R6 */
    b0_t148 = cpu->r[6];
    b0_t149 = b0_t148 + 0x00000008u;
    cpu->r[6] = b0_t149;
    /* Lifted FMOV.S @R4,FR1 */
    b0_t150 = cpu->r[4];
    sh4_check_align8(cpu, b0_t150);
    b0_t151 = sh4_read32(cpu, b0_t150);
    b0_t152 = b0_t150 + 0x00000004u;
    b0_t153 = sh4_read32(cpu, b0_t152);
    cpu->xf[0] = b0_t151;
    cpu->xf[1] = b0_t153;
    /* Lifted FMOV.S @R2,FR2 */
    b0_t154 = cpu->r[2];
    sh4_check_align8(cpu, b0_t154);
    b0_t155 = sh4_read32(cpu, b0_t154);
    b0_t156 = b0_t154 + 0x00000004u;
    b0_t157 = sh4_read32(cpu, b0_t156);
    cpu->fr[2] = b0_t155;
    cpu->fr[3] = b0_t157;
    /* Lifted FMUL FR2,FR1 */
    b0_t158 = cpu->fr[1];
    b0_t159 = cpu->fr[2];
    b0_t160 = sh4_fmul_s(cpu, b0_t158, b0_t159);
    cpu->fr[1] = b0_t160;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t161 = cpu->r[1];
    sh4_check_align8(cpu, b0_t161);
    b0_t162 = sh4_read32(cpu, b0_t161);
    b0_t163 = b0_t161 + 0x00000004u;
    b0_t164 = sh4_read32(cpu, b0_t163);
    cpu->fr[2] = b0_t162;
    cpu->fr[3] = b0_t164;
    /* Lifted FMOV.S @R5,FR3 */
    b0_t165 = cpu->r[5];
    sh4_check_align8(cpu, b0_t165);
    b0_t166 = sh4_read32(cpu, b0_t165);
    b0_t167 = b0_t165 + 0x00000004u;
    b0_t168 = sh4_read32(cpu, b0_t167);
    cpu->xf[2] = b0_t166;
    cpu->xf[3] = b0_t168;
    /* Lifted FMUL FR3,FR2 */
    b0_t169 = cpu->fr[2];
    b0_t170 = cpu->fr[3];
    b0_t171 = sh4_fmul_s(cpu, b0_t169, b0_t170);
    cpu->fr[2] = b0_t171;
    /* Lifted FSUB FR2,FR1 */
    b0_t172 = cpu->fr[1];
    b0_t173 = cpu->fr[2];
    b0_t174 = sh4_fsub_s(cpu, b0_t172, b0_t173);
    cpu->fr[1] = b0_t174;
    /* Lifted RTS */
    b0_t175 = cpu->pr;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t176 = cpu->r[6];
    sh4_check_align8(cpu, b0_t176);
    b0_t177 = cpu->xf[0];
    sh4_write32(cpu, b0_t176, b0_t177);
    b0_t178 = cpu->xf[1];
    b0_t179 = b0_t176 + 0x00000004u;
    sh4_write32(cpu, b0_t179, b0_t178);
    cpu->pc = b0_t175;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOV R4,R1 */
    b0_t180 = cpu->r[4];
    cpu->r[1] = b0_t180;
    /* Lifted ADD #4,R1 */
    b0_t181 = cpu->r[1];
    b0_t182 = b0_t181 + 0x00000004u;
    cpu->r[1] = b0_t182;
    /* Lifted MOV R5,R3 */
    b0_t183 = cpu->r[5];
    cpu->r[3] = b0_t183;
    /* Lifted ADD #8,R3 */
    b0_t184 = cpu->r[3];
    b0_t185 = b0_t184 + 0x00000008u;
    cpu->r[3] = b0_t185;
    /* Lifted FMOV.S @R1,FR1 */
    b0_t186 = cpu->r[1];
    b0_t187 = sh4_read32(cpu, b0_t186);
    cpu->fr[1] = b0_t187;
    /* Lifted FMOV.S @R3,FR2 */
    b0_t188 = cpu->r[3];
    b0_t189 = sh4_read32(cpu, b0_t188);
    cpu->fr[2] = b0_t189;
    /* Lifted FMUL FR2,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C01028Cu, 0x0000F122u, "FMUL FR2,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010280u, 0x00006143u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
