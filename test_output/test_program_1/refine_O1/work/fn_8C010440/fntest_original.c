/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010440 fntest_original
/* sh4_fn_8C010440 - _rt_mat4vec - 0x8C010440..0x8C01048A (37 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010440(CPUState* cpu) {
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
    uint8_t b0_t69;
    uint8_t b0_t70;
    uint8_t b0_t71;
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
    uint8_t b0_t161;
    uint8_t b0_t162;
    uint8_t b0_t163;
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
    uint32_t b0_t190;
    uint32_t b0_t191;
    uint32_t b0_t192;
    uint32_t b0_t193;
    uint32_t b0_t194;
    uint32_t b0_t195;
    uint32_t b0_t196;
    uint32_t b0_t197;
    uint32_t b0_t198;
    uint32_t b0_t199;
    uint32_t b0_t200;
    uint32_t b0_t201;
    uint32_t b0_t202;
    uint32_t b0_t203;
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
    uint32_t b1_t13;
    uint32_t b1_t14;
    uint32_t b1_t15;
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
    uint32_t b1_t35;
    uint32_t b1_t36;
    uint32_t b1_t37;
    uint32_t b1_t38;
    uint32_t b1_t39;
    uint32_t b1_t40;
    uint32_t b1_t41;
    uint32_t b1_t42;
    uint32_t b1_t43;
    uint32_t b1_t44;
    uint8_t b1_t45;
    uint8_t b1_t46;
    uint8_t b1_t47;
    uint32_t b1_t48;
    uint32_t b1_t49;
    uint32_t b1_t50;
    uint32_t b1_t51;
    uint32_t b1_t52;
    uint32_t b1_t53;
    uint32_t b1_t54;
    uint32_t b1_t55;
    uint32_t b1_t56;
    uint32_t b1_t57;
    uint32_t b1_t58;
    uint32_t b1_t59;
    uint32_t b1_t60;
    uint32_t b1_t61;
    uint32_t b1_t62;
    uint32_t b1_t63;
    uint32_t b1_t64;
    uint32_t b1_t65;
    uint32_t b1_t66;
    uint32_t b1_t67;
    uint32_t b1_t68;
    uint32_t b1_t69;
    uint32_t b1_t70;
    uint32_t b1_t71;
    uint32_t b1_t72;
    uint32_t b1_t73;
    uint32_t b1_t74;
    uint32_t b1_t75;
    uint32_t b1_t76;
    uint32_t b1_t77;
    uint32_t b1_t78;
    uint32_t b1_t79;
    uint32_t b1_t80;
    uint32_t b1_t81;
    uint32_t b1_t82;
    uint32_t b1_t83;
    uint32_t b1_t84;
    uint32_t b1_t85;
    uint32_t b1_t86;
    uint32_t b1_t87;
    uint32_t b1_t88;
    uint32_t b1_t89;
    uint32_t b1_t90;
    uint32_t b1_t91;
    uint32_t b1_t92;
    uint32_t b1_t93;
    uint32_t b1_t94;
    uint32_t b1_t95;
    uint32_t b1_t96;
    uint32_t b1_t97;
    uint32_t b1_t98;
    uint32_t b1_t99;
    uint32_t b1_t100;
    uint32_t b1_t101;
    uint32_t b1_t102;
    uint32_t b1_t103;
    uint32_t b1_t104;
    uint32_t b1_t105;
    uint32_t b1_t106;
    uint32_t b1_t107;
    uint32_t b1_t108;
    uint32_t b1_t109;
    uint32_t b1_t110;
    uint32_t b1_t111;
    uint32_t b1_t112;
    uint8_t b1_t113;
    uint8_t b1_t114;
    uint8_t b1_t115;
    uint32_t b1_t116;
    uint32_t b1_t117;
    uint32_t b1_t118;
    uint32_t b1_t119;
    uint32_t b1_t120;
    uint32_t b1_t121;
    uint32_t b1_t122;
    uint32_t b1_t123;
    uint32_t b1_t124;
    uint32_t b1_t125;
    uint32_t b1_t126;
    uint32_t b1_t127;
    uint32_t b1_t128;
    uint32_t b1_t129;
    uint32_t b1_t130;
    uint32_t b1_t131;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;

    sh4_check_fpu_enabled(cpu, 0x8C010440u);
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
    /* Lifted MOV R4,R7 */
    b0_t6 = cpu->r[4];
    cpu->r[7] = b0_t6;
    /* Lifted MOV R4,R3 */
    b0_t7 = cpu->r[4];
    cpu->r[3] = b0_t7;
    /* Lifted ADD #16,R3 */
    b0_t8 = cpu->r[3];
    b0_t9 = b0_t8 + 0x00000010u;
    cpu->r[3] = b0_t9;
    /* Lifted MOV R4,R2 */
    b0_t10 = cpu->r[4];
    cpu->r[2] = b0_t10;
    /* Lifted ADD #32,R2 */
    b0_t11 = cpu->r[2];
    b0_t12 = b0_t11 + 0x00000020u;
    cpu->r[2] = b0_t12;
    /* Lifted ADD #48,R4 */
    b0_t13 = cpu->r[4];
    b0_t14 = b0_t13 + 0x00000030u;
    cpu->r[4] = b0_t14;
    /* Lifted MOV R5,R9 */
    b0_t15 = cpu->r[5];
    cpu->r[9] = b0_t15;
    /* Lifted ADD #4,R9 */
    b0_t16 = cpu->r[9];
    b0_t17 = b0_t16 + 0x00000004u;
    cpu->r[9] = b0_t17;
    /* Lifted MOV R5,R8 */
    b0_t18 = cpu->r[5];
    cpu->r[8] = b0_t18;
    /* Lifted ADD #8,R8 */
    b0_t19 = cpu->r[8];
    b0_t20 = b0_t19 + 0x00000008u;
    cpu->r[8] = b0_t20;
    /* Lifted MOV R5,R0 */
    b0_t21 = cpu->r[5];
    cpu->r[0] = b0_t21;
    /* Lifted ADD #12,R0 */
    b0_t22 = cpu->r[0];
    b0_t23 = b0_t22 + 0x0000000Cu;
    cpu->r[0] = b0_t23;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted FMOV.S @R7+,FR1 */
    b0_t24 = cpu->r[7];
    b0_t25 = sh4_read32(cpu, b0_t24);
    cpu->fr[1] = b0_t25;
    b0_t26 = b0_t24 + 0x00000004u;
    cpu->r[7] = b0_t26;
    /* Lifted FMOV.S @R3+,FR4 */
    b0_t27 = cpu->r[3];
    b0_t28 = sh4_read32(cpu, b0_t27);
    cpu->fr[4] = b0_t28;
    b0_t29 = b0_t27 + 0x00000004u;
    cpu->r[3] = b0_t29;
    /* Lifted FMOV.S @R2+,FR3 */
    b0_t30 = cpu->r[2];
    b0_t31 = sh4_read32(cpu, b0_t30);
    cpu->fr[3] = b0_t31;
    b0_t32 = b0_t30 + 0x00000004u;
    cpu->r[2] = b0_t32;
    /* Lifted FMOV.S @R4+,FR2 */
    b0_t33 = cpu->r[4];
    b0_t34 = sh4_read32(cpu, b0_t33);
    cpu->fr[2] = b0_t34;
    b0_t35 = b0_t33 + 0x00000004u;
    cpu->r[4] = b0_t35;
    /* Lifted FMOV.S @R5,FR5 */
    b0_t36 = cpu->r[5];
    b0_t37 = sh4_read32(cpu, b0_t36);
    cpu->fr[5] = b0_t37;
    /* Lifted FMUL FR5,FR1 */
    b0_t38 = cpu->fr[1];
    b0_t39 = cpu->fr[5];
    b0_t40 = sh4_fmul_s(cpu, b0_t38, b0_t39);
    cpu->fr[1] = b0_t40;
    /* Lifted FMOV.S @R9,FR5 */
    b0_t41 = cpu->r[9];
    b0_t42 = sh4_read32(cpu, b0_t41);
    cpu->fr[5] = b0_t42;
    /* Lifted FMUL FR5,FR4 */
    b0_t43 = cpu->fr[4];
    b0_t44 = cpu->fr[5];
    b0_t45 = sh4_fmul_s(cpu, b0_t43, b0_t44);
    cpu->fr[4] = b0_t45;
    /* Lifted FADD FR4,FR1 */
    b0_t46 = cpu->fr[1];
    b0_t47 = cpu->fr[4];
    b0_t48 = sh4_fadd_s(cpu, b0_t46, b0_t47);
    cpu->fr[1] = b0_t48;
    /* Lifted FMOV.S @R8,FR4 */
    b0_t49 = cpu->r[8];
    b0_t50 = sh4_read32(cpu, b0_t49);
    cpu->fr[4] = b0_t50;
    /* Lifted FMUL FR4,FR3 */
    b0_t51 = cpu->fr[3];
    b0_t52 = cpu->fr[4];
    b0_t53 = sh4_fmul_s(cpu, b0_t51, b0_t52);
    cpu->fr[3] = b0_t53;
    /* Lifted FADD FR3,FR1 */
    b0_t54 = cpu->fr[1];
    b0_t55 = cpu->fr[3];
    b0_t56 = sh4_fadd_s(cpu, b0_t54, b0_t55);
    cpu->fr[1] = b0_t56;
    /* Lifted FMOV.S @R0,FR3 */
    b0_t57 = cpu->r[0];
    b0_t58 = sh4_read32(cpu, b0_t57);
    cpu->fr[3] = b0_t58;
    /* Lifted FMUL FR3,FR2 */
    b0_t59 = cpu->fr[2];
    b0_t60 = cpu->fr[3];
    b0_t61 = sh4_fmul_s(cpu, b0_t59, b0_t60);
    cpu->fr[2] = b0_t61;
    /* Lifted FADD FR2,FR1 */
    b0_t62 = cpu->fr[1];
    b0_t63 = cpu->fr[2];
    b0_t64 = sh4_fadd_s(cpu, b0_t62, b0_t63);
    cpu->fr[1] = b0_t64;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t65 = cpu->r[6];
    b0_t66 = cpu->fr[1];
    sh4_write32(cpu, b0_t65, b0_t66);
    /* Lifted DT R1 */
    b0_t67 = cpu->r[1];
    b0_t68 = b0_t67 - 0x00000001u;
    cpu->r[1] = b0_t68;
    b0_t69 = (b0_t68 == 0x00000000u);
    cpu->sr_t = b0_t69;
    /* Lifted BF/S 0x8C01045E */
    b0_t70 = cpu->sr_t;
    b0_t71 = !(b0_t70);
    /* Lifted ADD #4,R6 */
    b0_t72 = cpu->r[6];
    b0_t73 = b0_t72 + 0x00000004u;
    cpu->r[6] = b0_t73;
    if (b0_t71) goto L_8C01045E;
    goto L_8C010484;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t74 = cpu->r[15];
    b0_t75 = b0_t74 - 0x00000004u;
    b0_t76 = cpu->r[8];
    sh4_write32(cpu, b0_t75, b0_t76);
    cpu->r[15] = b0_t75;
    /* Lifted MOV.L R9,@-R15 */
    b0_t77 = cpu->r[15];
    b0_t78 = b0_t77 - 0x00000004u;
    b0_t79 = cpu->r[9];
    sh4_write32(cpu, b0_t78, b0_t79);
    cpu->r[15] = b0_t78;
    /* Lifted MOV R4,R7 */
    b0_t80 = cpu->r[4];
    cpu->r[7] = b0_t80;
    /* Lifted MOV R4,R3 */
    b0_t81 = cpu->r[4];
    cpu->r[3] = b0_t81;
    /* Lifted ADD #16,R3 */
    b0_t82 = cpu->r[3];
    b0_t83 = b0_t82 + 0x00000010u;
    cpu->r[3] = b0_t83;
    /* Lifted MOV R4,R2 */
    b0_t84 = cpu->r[4];
    cpu->r[2] = b0_t84;
    /* Lifted ADD #32,R2 */
    b0_t85 = cpu->r[2];
    b0_t86 = b0_t85 + 0x00000020u;
    cpu->r[2] = b0_t86;
    /* Lifted ADD #48,R4 */
    b0_t87 = cpu->r[4];
    b0_t88 = b0_t87 + 0x00000030u;
    cpu->r[4] = b0_t88;
    /* Lifted MOV R5,R9 */
    b0_t89 = cpu->r[5];
    cpu->r[9] = b0_t89;
    /* Lifted ADD #4,R9 */
    b0_t90 = cpu->r[9];
    b0_t91 = b0_t90 + 0x00000004u;
    cpu->r[9] = b0_t91;
    /* Lifted MOV R5,R8 */
    b0_t92 = cpu->r[5];
    cpu->r[8] = b0_t92;
    /* Lifted ADD #8,R8 */
    b0_t93 = cpu->r[8];
    b0_t94 = b0_t93 + 0x00000008u;
    cpu->r[8] = b0_t94;
    /* Lifted MOV R5,R0 */
    b0_t95 = cpu->r[5];
    cpu->r[0] = b0_t95;
    /* Lifted ADD #12,R0 */
    b0_t96 = cpu->r[0];
    b0_t97 = b0_t96 + 0x0000000Cu;
    cpu->r[0] = b0_t97;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted FMOV.S @R7+,FR1 */
    b0_t98 = cpu->r[7];
    sh4_check_align8(cpu, b0_t98);
    b0_t99 = sh4_read32(cpu, b0_t98);
    b0_t100 = b0_t98 + 0x00000004u;
    b0_t101 = sh4_read32(cpu, b0_t100);
    cpu->xf[0] = b0_t99;
    cpu->xf[1] = b0_t101;
    b0_t102 = b0_t98 + 0x00000008u;
    cpu->r[7] = b0_t102;
    /* Lifted FMOV.S @R3+,FR4 */
    b0_t103 = cpu->r[3];
    sh4_check_align8(cpu, b0_t103);
    b0_t104 = sh4_read32(cpu, b0_t103);
    b0_t105 = b0_t103 + 0x00000004u;
    b0_t106 = sh4_read32(cpu, b0_t105);
    cpu->fr[4] = b0_t104;
    cpu->fr[5] = b0_t106;
    b0_t107 = b0_t103 + 0x00000008u;
    cpu->r[3] = b0_t107;
    /* Lifted FMOV.S @R2+,FR3 */
    b0_t108 = cpu->r[2];
    sh4_check_align8(cpu, b0_t108);
    b0_t109 = sh4_read32(cpu, b0_t108);
    b0_t110 = b0_t108 + 0x00000004u;
    b0_t111 = sh4_read32(cpu, b0_t110);
    cpu->xf[2] = b0_t109;
    cpu->xf[3] = b0_t111;
    b0_t112 = b0_t108 + 0x00000008u;
    cpu->r[2] = b0_t112;
    /* Lifted FMOV.S @R4+,FR2 */
    b0_t113 = cpu->r[4];
    sh4_check_align8(cpu, b0_t113);
    b0_t114 = sh4_read32(cpu, b0_t113);
    b0_t115 = b0_t113 + 0x00000004u;
    b0_t116 = sh4_read32(cpu, b0_t115);
    cpu->fr[2] = b0_t114;
    cpu->fr[3] = b0_t116;
    b0_t117 = b0_t113 + 0x00000008u;
    cpu->r[4] = b0_t117;
    /* Lifted FMOV.S @R5,FR5 */
    b0_t118 = cpu->r[5];
    sh4_check_align8(cpu, b0_t118);
    b0_t119 = sh4_read32(cpu, b0_t118);
    b0_t120 = b0_t118 + 0x00000004u;
    b0_t121 = sh4_read32(cpu, b0_t120);
    cpu->xf[4] = b0_t119;
    cpu->xf[5] = b0_t121;
    /* Lifted FMUL FR5,FR1 */
    b0_t122 = cpu->fr[1];
    b0_t123 = cpu->fr[5];
    b0_t124 = sh4_fmul_s(cpu, b0_t122, b0_t123);
    cpu->fr[1] = b0_t124;
    /* Lifted FMOV.S @R9,FR5 */
    b0_t125 = cpu->r[9];
    sh4_check_align8(cpu, b0_t125);
    b0_t126 = sh4_read32(cpu, b0_t125);
    b0_t127 = b0_t125 + 0x00000004u;
    b0_t128 = sh4_read32(cpu, b0_t127);
    cpu->xf[4] = b0_t126;
    cpu->xf[5] = b0_t128;
    /* Lifted FMUL FR5,FR4 */
    b0_t129 = cpu->fr[4];
    b0_t130 = cpu->fr[5];
    b0_t131 = sh4_fmul_s(cpu, b0_t129, b0_t130);
    cpu->fr[4] = b0_t131;
    /* Lifted FADD FR4,FR1 */
    b0_t132 = cpu->fr[1];
    b0_t133 = cpu->fr[4];
    b0_t134 = sh4_fadd_s(cpu, b0_t132, b0_t133);
    cpu->fr[1] = b0_t134;
    /* Lifted FMOV.S @R8,FR4 */
    b0_t135 = cpu->r[8];
    sh4_check_align8(cpu, b0_t135);
    b0_t136 = sh4_read32(cpu, b0_t135);
    b0_t137 = b0_t135 + 0x00000004u;
    b0_t138 = sh4_read32(cpu, b0_t137);
    cpu->fr[4] = b0_t136;
    cpu->fr[5] = b0_t138;
    /* Lifted FMUL FR4,FR3 */
    b0_t139 = cpu->fr[3];
    b0_t140 = cpu->fr[4];
    b0_t141 = sh4_fmul_s(cpu, b0_t139, b0_t140);
    cpu->fr[3] = b0_t141;
    /* Lifted FADD FR3,FR1 */
    b0_t142 = cpu->fr[1];
    b0_t143 = cpu->fr[3];
    b0_t144 = sh4_fadd_s(cpu, b0_t142, b0_t143);
    cpu->fr[1] = b0_t144;
    /* Lifted FMOV.S @R0,FR3 */
    b0_t145 = cpu->r[0];
    sh4_check_align8(cpu, b0_t145);
    b0_t146 = sh4_read32(cpu, b0_t145);
    b0_t147 = b0_t145 + 0x00000004u;
    b0_t148 = sh4_read32(cpu, b0_t147);
    cpu->xf[2] = b0_t146;
    cpu->xf[3] = b0_t148;
    /* Lifted FMUL FR3,FR2 */
    b0_t149 = cpu->fr[2];
    b0_t150 = cpu->fr[3];
    b0_t151 = sh4_fmul_s(cpu, b0_t149, b0_t150);
    cpu->fr[2] = b0_t151;
    /* Lifted FADD FR2,FR1 */
    b0_t152 = cpu->fr[1];
    b0_t153 = cpu->fr[2];
    b0_t154 = sh4_fadd_s(cpu, b0_t152, b0_t153);
    cpu->fr[1] = b0_t154;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t155 = cpu->r[6];
    sh4_check_align8(cpu, b0_t155);
    b0_t156 = cpu->xf[0];
    sh4_write32(cpu, b0_t155, b0_t156);
    b0_t157 = cpu->xf[1];
    b0_t158 = b0_t155 + 0x00000004u;
    sh4_write32(cpu, b0_t158, b0_t157);
    /* Lifted DT R1 */
    b0_t159 = cpu->r[1];
    b0_t160 = b0_t159 - 0x00000001u;
    cpu->r[1] = b0_t160;
    b0_t161 = (b0_t160 == 0x00000000u);
    cpu->sr_t = b0_t161;
    /* Lifted BF/S 0x8C01045E */
    b0_t162 = cpu->sr_t;
    b0_t163 = !(b0_t162);
    /* Lifted ADD #4,R6 */
    b0_t164 = cpu->r[6];
    b0_t165 = b0_t164 + 0x00000004u;
    cpu->r[6] = b0_t165;
    if (b0_t163) goto L_8C01045E;
    goto L_8C010484;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t166 = cpu->r[15];
    b0_t167 = b0_t166 - 0x00000004u;
    b0_t168 = cpu->r[8];
    sh4_write32(cpu, b0_t167, b0_t168);
    cpu->r[15] = b0_t167;
    /* Lifted MOV.L R9,@-R15 */
    b0_t169 = cpu->r[15];
    b0_t170 = b0_t169 - 0x00000004u;
    b0_t171 = cpu->r[9];
    sh4_write32(cpu, b0_t170, b0_t171);
    cpu->r[15] = b0_t170;
    /* Lifted MOV R4,R7 */
    b0_t172 = cpu->r[4];
    cpu->r[7] = b0_t172;
    /* Lifted MOV R4,R3 */
    b0_t173 = cpu->r[4];
    cpu->r[3] = b0_t173;
    /* Lifted ADD #16,R3 */
    b0_t174 = cpu->r[3];
    b0_t175 = b0_t174 + 0x00000010u;
    cpu->r[3] = b0_t175;
    /* Lifted MOV R4,R2 */
    b0_t176 = cpu->r[4];
    cpu->r[2] = b0_t176;
    /* Lifted ADD #32,R2 */
    b0_t177 = cpu->r[2];
    b0_t178 = b0_t177 + 0x00000020u;
    cpu->r[2] = b0_t178;
    /* Lifted ADD #48,R4 */
    b0_t179 = cpu->r[4];
    b0_t180 = b0_t179 + 0x00000030u;
    cpu->r[4] = b0_t180;
    /* Lifted MOV R5,R9 */
    b0_t181 = cpu->r[5];
    cpu->r[9] = b0_t181;
    /* Lifted ADD #4,R9 */
    b0_t182 = cpu->r[9];
    b0_t183 = b0_t182 + 0x00000004u;
    cpu->r[9] = b0_t183;
    /* Lifted MOV R5,R8 */
    b0_t184 = cpu->r[5];
    cpu->r[8] = b0_t184;
    /* Lifted ADD #8,R8 */
    b0_t185 = cpu->r[8];
    b0_t186 = b0_t185 + 0x00000008u;
    cpu->r[8] = b0_t186;
    /* Lifted MOV R5,R0 */
    b0_t187 = cpu->r[5];
    cpu->r[0] = b0_t187;
    /* Lifted ADD #12,R0 */
    b0_t188 = cpu->r[0];
    b0_t189 = b0_t188 + 0x0000000Cu;
    cpu->r[0] = b0_t189;
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted FMOV.S @R7+,FR1 */
    b0_t190 = cpu->r[7];
    b0_t191 = sh4_read32(cpu, b0_t190);
    cpu->fr[1] = b0_t191;
    b0_t192 = b0_t190 + 0x00000004u;
    cpu->r[7] = b0_t192;
    /* Lifted FMOV.S @R3+,FR4 */
    b0_t193 = cpu->r[3];
    b0_t194 = sh4_read32(cpu, b0_t193);
    cpu->fr[4] = b0_t194;
    b0_t195 = b0_t193 + 0x00000004u;
    cpu->r[3] = b0_t195;
    /* Lifted FMOV.S @R2+,FR3 */
    b0_t196 = cpu->r[2];
    b0_t197 = sh4_read32(cpu, b0_t196);
    cpu->fr[3] = b0_t197;
    b0_t198 = b0_t196 + 0x00000004u;
    cpu->r[2] = b0_t198;
    /* Lifted FMOV.S @R4+,FR2 */
    b0_t199 = cpu->r[4];
    b0_t200 = sh4_read32(cpu, b0_t199);
    cpu->fr[2] = b0_t200;
    b0_t201 = b0_t199 + 0x00000004u;
    cpu->r[4] = b0_t201;
    /* Lifted FMOV.S @R5,FR5 */
    b0_t202 = cpu->r[5];
    b0_t203 = sh4_read32(cpu, b0_t202);
    cpu->fr[5] = b0_t203;
    /* Lifted FMUL FR5,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010468u, 0x0000F152u, "FMUL FR5,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010440u, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01045E: fntest_mark(0x8C01045Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01045Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    /* Lifted FMOV.S @R7+,FR1 */
    b1_t0 = cpu->r[7];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->fr[1] = b1_t1;
    b1_t2 = b1_t0 + 0x00000004u;
    cpu->r[7] = b1_t2;
    /* Lifted FMOV.S @R3+,FR4 */
    b1_t3 = cpu->r[3];
    b1_t4 = sh4_read32(cpu, b1_t3);
    cpu->fr[4] = b1_t4;
    b1_t5 = b1_t3 + 0x00000004u;
    cpu->r[3] = b1_t5;
    /* Lifted FMOV.S @R2+,FR3 */
    b1_t6 = cpu->r[2];
    b1_t7 = sh4_read32(cpu, b1_t6);
    cpu->fr[3] = b1_t7;
    b1_t8 = b1_t6 + 0x00000004u;
    cpu->r[2] = b1_t8;
    /* Lifted FMOV.S @R4+,FR2 */
    b1_t9 = cpu->r[4];
    b1_t10 = sh4_read32(cpu, b1_t9);
    cpu->fr[2] = b1_t10;
    b1_t11 = b1_t9 + 0x00000004u;
    cpu->r[4] = b1_t11;
    /* Lifted FMOV.S @R5,FR5 */
    b1_t12 = cpu->r[5];
    b1_t13 = sh4_read32(cpu, b1_t12);
    cpu->fr[5] = b1_t13;
    /* Lifted FMUL FR5,FR1 */
    b1_t14 = cpu->fr[1];
    b1_t15 = cpu->fr[5];
    b1_t16 = sh4_fmul_s(cpu, b1_t14, b1_t15);
    cpu->fr[1] = b1_t16;
    /* Lifted FMOV.S @R9,FR5 */
    b1_t17 = cpu->r[9];
    b1_t18 = sh4_read32(cpu, b1_t17);
    cpu->fr[5] = b1_t18;
    /* Lifted FMUL FR5,FR4 */
    b1_t19 = cpu->fr[4];
    b1_t20 = cpu->fr[5];
    b1_t21 = sh4_fmul_s(cpu, b1_t19, b1_t20);
    cpu->fr[4] = b1_t21;
    /* Lifted FADD FR4,FR1 */
    b1_t22 = cpu->fr[1];
    b1_t23 = cpu->fr[4];
    b1_t24 = sh4_fadd_s(cpu, b1_t22, b1_t23);
    cpu->fr[1] = b1_t24;
    /* Lifted FMOV.S @R8,FR4 */
    b1_t25 = cpu->r[8];
    b1_t26 = sh4_read32(cpu, b1_t25);
    cpu->fr[4] = b1_t26;
    /* Lifted FMUL FR4,FR3 */
    b1_t27 = cpu->fr[3];
    b1_t28 = cpu->fr[4];
    b1_t29 = sh4_fmul_s(cpu, b1_t27, b1_t28);
    cpu->fr[3] = b1_t29;
    /* Lifted FADD FR3,FR1 */
    b1_t30 = cpu->fr[1];
    b1_t31 = cpu->fr[3];
    b1_t32 = sh4_fadd_s(cpu, b1_t30, b1_t31);
    cpu->fr[1] = b1_t32;
    /* Lifted FMOV.S @R0,FR3 */
    b1_t33 = cpu->r[0];
    b1_t34 = sh4_read32(cpu, b1_t33);
    cpu->fr[3] = b1_t34;
    /* Lifted FMUL FR3,FR2 */
    b1_t35 = cpu->fr[2];
    b1_t36 = cpu->fr[3];
    b1_t37 = sh4_fmul_s(cpu, b1_t35, b1_t36);
    cpu->fr[2] = b1_t37;
    /* Lifted FADD FR2,FR1 */
    b1_t38 = cpu->fr[1];
    b1_t39 = cpu->fr[2];
    b1_t40 = sh4_fadd_s(cpu, b1_t38, b1_t39);
    cpu->fr[1] = b1_t40;
    /* Lifted FMOV.S FR1,@R6 */
    b1_t41 = cpu->r[6];
    b1_t42 = cpu->fr[1];
    sh4_write32(cpu, b1_t41, b1_t42);
    /* Lifted DT R1 */
    b1_t43 = cpu->r[1];
    b1_t44 = b1_t43 - 0x00000001u;
    cpu->r[1] = b1_t44;
    b1_t45 = (b1_t44 == 0x00000000u);
    cpu->sr_t = b1_t45;
    /* Lifted BF/S 0x8C01045E */
    b1_t46 = cpu->sr_t;
    b1_t47 = !(b1_t46);
    /* Lifted ADD #4,R6 */
    b1_t48 = cpu->r[6];
    b1_t49 = b1_t48 + 0x00000004u;
    cpu->r[6] = b1_t49;
    if (b1_t47) goto L_8C01045E;
    goto L_8C010484;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted FMOV.S @R7+,FR1 */
    b1_t50 = cpu->r[7];
    sh4_check_align8(cpu, b1_t50);
    b1_t51 = sh4_read32(cpu, b1_t50);
    b1_t52 = b1_t50 + 0x00000004u;
    b1_t53 = sh4_read32(cpu, b1_t52);
    cpu->xf[0] = b1_t51;
    cpu->xf[1] = b1_t53;
    b1_t54 = b1_t50 + 0x00000008u;
    cpu->r[7] = b1_t54;
    /* Lifted FMOV.S @R3+,FR4 */
    b1_t55 = cpu->r[3];
    sh4_check_align8(cpu, b1_t55);
    b1_t56 = sh4_read32(cpu, b1_t55);
    b1_t57 = b1_t55 + 0x00000004u;
    b1_t58 = sh4_read32(cpu, b1_t57);
    cpu->fr[4] = b1_t56;
    cpu->fr[5] = b1_t58;
    b1_t59 = b1_t55 + 0x00000008u;
    cpu->r[3] = b1_t59;
    /* Lifted FMOV.S @R2+,FR3 */
    b1_t60 = cpu->r[2];
    sh4_check_align8(cpu, b1_t60);
    b1_t61 = sh4_read32(cpu, b1_t60);
    b1_t62 = b1_t60 + 0x00000004u;
    b1_t63 = sh4_read32(cpu, b1_t62);
    cpu->xf[2] = b1_t61;
    cpu->xf[3] = b1_t63;
    b1_t64 = b1_t60 + 0x00000008u;
    cpu->r[2] = b1_t64;
    /* Lifted FMOV.S @R4+,FR2 */
    b1_t65 = cpu->r[4];
    sh4_check_align8(cpu, b1_t65);
    b1_t66 = sh4_read32(cpu, b1_t65);
    b1_t67 = b1_t65 + 0x00000004u;
    b1_t68 = sh4_read32(cpu, b1_t67);
    cpu->fr[2] = b1_t66;
    cpu->fr[3] = b1_t68;
    b1_t69 = b1_t65 + 0x00000008u;
    cpu->r[4] = b1_t69;
    /* Lifted FMOV.S @R5,FR5 */
    b1_t70 = cpu->r[5];
    sh4_check_align8(cpu, b1_t70);
    b1_t71 = sh4_read32(cpu, b1_t70);
    b1_t72 = b1_t70 + 0x00000004u;
    b1_t73 = sh4_read32(cpu, b1_t72);
    cpu->xf[4] = b1_t71;
    cpu->xf[5] = b1_t73;
    /* Lifted FMUL FR5,FR1 */
    b1_t74 = cpu->fr[1];
    b1_t75 = cpu->fr[5];
    b1_t76 = sh4_fmul_s(cpu, b1_t74, b1_t75);
    cpu->fr[1] = b1_t76;
    /* Lifted FMOV.S @R9,FR5 */
    b1_t77 = cpu->r[9];
    sh4_check_align8(cpu, b1_t77);
    b1_t78 = sh4_read32(cpu, b1_t77);
    b1_t79 = b1_t77 + 0x00000004u;
    b1_t80 = sh4_read32(cpu, b1_t79);
    cpu->xf[4] = b1_t78;
    cpu->xf[5] = b1_t80;
    /* Lifted FMUL FR5,FR4 */
    b1_t81 = cpu->fr[4];
    b1_t82 = cpu->fr[5];
    b1_t83 = sh4_fmul_s(cpu, b1_t81, b1_t82);
    cpu->fr[4] = b1_t83;
    /* Lifted FADD FR4,FR1 */
    b1_t84 = cpu->fr[1];
    b1_t85 = cpu->fr[4];
    b1_t86 = sh4_fadd_s(cpu, b1_t84, b1_t85);
    cpu->fr[1] = b1_t86;
    /* Lifted FMOV.S @R8,FR4 */
    b1_t87 = cpu->r[8];
    sh4_check_align8(cpu, b1_t87);
    b1_t88 = sh4_read32(cpu, b1_t87);
    b1_t89 = b1_t87 + 0x00000004u;
    b1_t90 = sh4_read32(cpu, b1_t89);
    cpu->fr[4] = b1_t88;
    cpu->fr[5] = b1_t90;
    /* Lifted FMUL FR4,FR3 */
    b1_t91 = cpu->fr[3];
    b1_t92 = cpu->fr[4];
    b1_t93 = sh4_fmul_s(cpu, b1_t91, b1_t92);
    cpu->fr[3] = b1_t93;
    /* Lifted FADD FR3,FR1 */
    b1_t94 = cpu->fr[1];
    b1_t95 = cpu->fr[3];
    b1_t96 = sh4_fadd_s(cpu, b1_t94, b1_t95);
    cpu->fr[1] = b1_t96;
    /* Lifted FMOV.S @R0,FR3 */
    b1_t97 = cpu->r[0];
    sh4_check_align8(cpu, b1_t97);
    b1_t98 = sh4_read32(cpu, b1_t97);
    b1_t99 = b1_t97 + 0x00000004u;
    b1_t100 = sh4_read32(cpu, b1_t99);
    cpu->xf[2] = b1_t98;
    cpu->xf[3] = b1_t100;
    /* Lifted FMUL FR3,FR2 */
    b1_t101 = cpu->fr[2];
    b1_t102 = cpu->fr[3];
    b1_t103 = sh4_fmul_s(cpu, b1_t101, b1_t102);
    cpu->fr[2] = b1_t103;
    /* Lifted FADD FR2,FR1 */
    b1_t104 = cpu->fr[1];
    b1_t105 = cpu->fr[2];
    b1_t106 = sh4_fadd_s(cpu, b1_t104, b1_t105);
    cpu->fr[1] = b1_t106;
    /* Lifted FMOV.S FR1,@R6 */
    b1_t107 = cpu->r[6];
    sh4_check_align8(cpu, b1_t107);
    b1_t108 = cpu->xf[0];
    sh4_write32(cpu, b1_t107, b1_t108);
    b1_t109 = cpu->xf[1];
    b1_t110 = b1_t107 + 0x00000004u;
    sh4_write32(cpu, b1_t110, b1_t109);
    /* Lifted DT R1 */
    b1_t111 = cpu->r[1];
    b1_t112 = b1_t111 - 0x00000001u;
    cpu->r[1] = b1_t112;
    b1_t113 = (b1_t112 == 0x00000000u);
    cpu->sr_t = b1_t113;
    /* Lifted BF/S 0x8C01045E */
    b1_t114 = cpu->sr_t;
    b1_t115 = !(b1_t114);
    /* Lifted ADD #4,R6 */
    b1_t116 = cpu->r[6];
    b1_t117 = b1_t116 + 0x00000004u;
    cpu->r[6] = b1_t117;
    if (b1_t115) goto L_8C01045E;
    goto L_8C010484;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted FMOV.S @R7+,FR1 */
    b1_t118 = cpu->r[7];
    b1_t119 = sh4_read32(cpu, b1_t118);
    cpu->fr[1] = b1_t119;
    b1_t120 = b1_t118 + 0x00000004u;
    cpu->r[7] = b1_t120;
    /* Lifted FMOV.S @R3+,FR4 */
    b1_t121 = cpu->r[3];
    b1_t122 = sh4_read32(cpu, b1_t121);
    cpu->fr[4] = b1_t122;
    b1_t123 = b1_t121 + 0x00000004u;
    cpu->r[3] = b1_t123;
    /* Lifted FMOV.S @R2+,FR3 */
    b1_t124 = cpu->r[2];
    b1_t125 = sh4_read32(cpu, b1_t124);
    cpu->fr[3] = b1_t125;
    b1_t126 = b1_t124 + 0x00000004u;
    cpu->r[2] = b1_t126;
    /* Lifted FMOV.S @R4+,FR2 */
    b1_t127 = cpu->r[4];
    b1_t128 = sh4_read32(cpu, b1_t127);
    cpu->fr[2] = b1_t128;
    b1_t129 = b1_t127 + 0x00000004u;
    cpu->r[4] = b1_t129;
    /* Lifted FMOV.S @R5,FR5 */
    b1_t130 = cpu->r[5];
    b1_t131 = sh4_read32(cpu, b1_t130);
    cpu->fr[5] = b1_t131;
    /* Lifted FMUL FR5,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010468u, 0x0000F152u, "FMUL FR5,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C01045Eu, 0x0000F179u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010484: fntest_mark(0x8C010484u);
    /* Lifted MOV.L @R15+,R9 */
    b2_t0 = cpu->r[15];
    b2_t1 = sh4_read32(cpu, b2_t0);
    cpu->r[9] = b2_t1;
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
}
