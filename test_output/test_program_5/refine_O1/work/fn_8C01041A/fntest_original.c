/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01041A fntest_original
/* sh4_fn_8C01041A - _mat_transform - 0x8C01041A..0x8C01049C (65 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01041A(CPUState* cpu) {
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
    uint32_t b0_t204;
    uint32_t b0_t205;
    uint32_t b0_t206;
    uint32_t b0_t207;
    uint32_t b0_t208;
    uint32_t b0_t209;
    uint32_t b0_t210;
    uint32_t b0_t211;
    uint32_t b0_t212;
    uint32_t b0_t213;
    uint32_t b0_t214;
    uint32_t b0_t215;
    uint32_t b0_t216;
    uint32_t b0_t217;
    uint32_t b0_t218;
    uint32_t b0_t219;
    uint32_t b0_t220;
    uint32_t b0_t221;
    uint32_t b0_t222;
    uint32_t b0_t223;
    uint32_t b0_t224;
    uint32_t b0_t225;
    uint32_t b0_t226;
    uint32_t b0_t227;
    uint32_t b0_t228;
    uint32_t b0_t229;
    uint32_t b0_t230;
    uint32_t b0_t231;
    uint32_t b0_t232;
    uint32_t b0_t233;
    uint32_t b0_t234;
    uint32_t b0_t235;
    uint32_t b0_t236;
    uint32_t b0_t237;
    uint32_t b0_t238;
    uint32_t b0_t239;
    uint32_t b0_t240;
    uint32_t b0_t241;
    uint32_t b0_t242;
    uint32_t b0_t243;
    uint32_t b0_t244;
    uint32_t b0_t245;
    uint32_t b0_t246;
    uint32_t b0_t247;
    uint32_t b0_t248;
    uint32_t b0_t249;
    uint32_t b0_t250;
    uint32_t b0_t251;
    uint32_t b0_t252;
    uint32_t b0_t253;
    uint32_t b0_t254;
    uint32_t b0_t255;
    uint32_t b0_t256;
    uint32_t b0_t257;
    uint32_t b0_t258;
    uint32_t b0_t259;
    uint32_t b0_t260;
    uint32_t b0_t261;
    uint32_t b0_t262;
    uint32_t b0_t263;
    uint32_t b0_t264;
    uint32_t b0_t265;
    uint32_t b0_t266;
    uint32_t b0_t267;
    uint32_t b0_t268;
    uint32_t b0_t269;
    uint32_t b0_t270;
    uint32_t b0_t271;
    uint32_t b0_t272;
    uint32_t b0_t273;
    uint32_t b0_t274;
    uint32_t b0_t275;
    uint32_t b0_t276;
    uint32_t b0_t277;
    uint32_t b0_t278;
    uint32_t b0_t279;
    uint32_t b0_t280;
    uint32_t b0_t281;
    uint32_t b0_t282;
    uint32_t b0_t283;
    uint32_t b0_t284;
    uint32_t b0_t285;
    uint32_t b0_t286;
    uint32_t b0_t287;
    uint32_t b0_t288;
    uint32_t b0_t289;
    uint32_t b0_t290;
    uint32_t b0_t291;
    uint32_t b0_t292;
    uint32_t b0_t293;
    uint32_t b0_t294;
    uint32_t b0_t295;
    uint32_t b0_t296;
    uint32_t b0_t297;
    uint32_t b0_t298;
    uint32_t b0_t299;
    uint32_t b0_t300;
    uint32_t b0_t301;
    uint32_t b0_t302;
    uint32_t b0_t303;
    uint32_t b0_t304;
    uint32_t b0_t305;
    uint32_t b0_t306;
    uint32_t b0_t307;
    uint32_t b0_t308;
    uint32_t b0_t309;
    uint32_t b0_t310;
    uint32_t b0_t311;
    uint32_t b0_t312;
    uint32_t b0_t313;
    uint32_t b0_t314;
    uint32_t b0_t315;
    uint32_t b0_t316;
    uint32_t b0_t317;
    uint32_t b0_t318;
    uint32_t b0_t319;
    uint32_t b0_t320;
    uint32_t b0_t321;
    uint32_t b0_t322;
    uint32_t b0_t323;
    uint32_t b0_t324;
    uint32_t b0_t325;
    uint32_t b0_t326;
    uint32_t b0_t327;
    uint32_t b0_t328;
    uint32_t b0_t329;
    uint32_t b0_t330;
    uint32_t b0_t331;
    uint32_t b0_t332;
    uint32_t b0_t333;

    sh4_check_fpu_enabled(cpu, 0x8C01041Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted FMOV.S @R4,FR1 */
    b0_t0 = cpu->r[4];
    b0_t1 = sh4_read32(cpu, b0_t0);
    cpu->fr[1] = b0_t1;
    /* Lifted MOV R5,R1 */
    b0_t2 = cpu->r[5];
    cpu->r[1] = b0_t2;
    /* Lifted FMOV.S @R1+,FR2 */
    b0_t3 = cpu->r[1];
    b0_t4 = sh4_read32(cpu, b0_t3);
    cpu->fr[2] = b0_t4;
    b0_t5 = b0_t3 + 0x00000004u;
    cpu->r[1] = b0_t5;
    /* Lifted FMUL FR2,FR1 */
    b0_t6 = cpu->fr[1];
    b0_t7 = cpu->fr[2];
    b0_t8 = sh4_fmul_s(cpu, b0_t6, b0_t7);
    cpu->fr[1] = b0_t8;
    /* Lifted MOV R4,R2 */
    b0_t9 = cpu->r[4];
    cpu->r[2] = b0_t9;
    /* Lifted ADD #16,R2 */
    b0_t10 = cpu->r[2];
    b0_t11 = b0_t10 + 0x00000010u;
    cpu->r[2] = b0_t11;
    /* Lifted FMOV.S @R2,FR2 */
    b0_t12 = cpu->r[2];
    b0_t13 = sh4_read32(cpu, b0_t12);
    cpu->fr[2] = b0_t13;
    /* Lifted FMOV.S @R1,FR3 */
    b0_t14 = cpu->r[1];
    b0_t15 = sh4_read32(cpu, b0_t14);
    cpu->fr[3] = b0_t15;
    /* Lifted FMUL FR3,FR2 */
    b0_t16 = cpu->fr[2];
    b0_t17 = cpu->fr[3];
    b0_t18 = sh4_fmul_s(cpu, b0_t16, b0_t17);
    cpu->fr[2] = b0_t18;
    /* Lifted FADD FR2,FR1 */
    b0_t19 = cpu->fr[1];
    b0_t20 = cpu->fr[2];
    b0_t21 = sh4_fadd_s(cpu, b0_t19, b0_t20);
    cpu->fr[1] = b0_t21;
    /* Lifted MOV R4,R3 */
    b0_t22 = cpu->r[4];
    cpu->r[3] = b0_t22;
    /* Lifted ADD #32,R3 */
    b0_t23 = cpu->r[3];
    b0_t24 = b0_t23 + 0x00000020u;
    cpu->r[3] = b0_t24;
    /* Lifted MOV R5,R2 */
    b0_t25 = cpu->r[5];
    cpu->r[2] = b0_t25;
    /* Lifted ADD #8,R2 */
    b0_t26 = cpu->r[2];
    b0_t27 = b0_t26 + 0x00000008u;
    cpu->r[2] = b0_t27;
    /* Lifted FMOV.S @R3,FR2 */
    b0_t28 = cpu->r[3];
    b0_t29 = sh4_read32(cpu, b0_t28);
    cpu->fr[2] = b0_t29;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t30 = cpu->r[2];
    b0_t31 = sh4_read32(cpu, b0_t30);
    cpu->fr[3] = b0_t31;
    /* Lifted FMUL FR3,FR2 */
    b0_t32 = cpu->fr[2];
    b0_t33 = cpu->fr[3];
    b0_t34 = sh4_fmul_s(cpu, b0_t32, b0_t33);
    cpu->fr[2] = b0_t34;
    /* Lifted FADD FR2,FR1 */
    b0_t35 = cpu->fr[1];
    b0_t36 = cpu->fr[2];
    b0_t37 = sh4_fadd_s(cpu, b0_t35, b0_t36);
    cpu->fr[1] = b0_t37;
    /* Lifted ADD #16,R3 */
    b0_t38 = cpu->r[3];
    b0_t39 = b0_t38 + 0x00000010u;
    cpu->r[3] = b0_t39;
    /* Lifted FMOV.S @R3,FR2 */
    b0_t40 = cpu->r[3];
    b0_t41 = sh4_read32(cpu, b0_t40);
    cpu->fr[2] = b0_t41;
    /* Lifted FADD FR2,FR1 */
    b0_t42 = cpu->fr[1];
    b0_t43 = cpu->fr[2];
    b0_t44 = sh4_fadd_s(cpu, b0_t42, b0_t43);
    cpu->fr[1] = b0_t44;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t45 = cpu->r[6];
    b0_t46 = cpu->fr[1];
    sh4_write32(cpu, b0_t45, b0_t46);
    /* Lifted MOV R6,R3 */
    b0_t47 = cpu->r[6];
    cpu->r[3] = b0_t47;
    /* Lifted ADD #4,R3 */
    b0_t48 = cpu->r[3];
    b0_t49 = b0_t48 + 0x00000004u;
    cpu->r[3] = b0_t49;
    /* Lifted MOV R4,R7 */
    b0_t50 = cpu->r[4];
    cpu->r[7] = b0_t50;
    /* Lifted ADD #4,R7 */
    b0_t51 = cpu->r[7];
    b0_t52 = b0_t51 + 0x00000004u;
    cpu->r[7] = b0_t52;
    /* Lifted FMOV.S @R7,FR1 */
    b0_t53 = cpu->r[7];
    b0_t54 = sh4_read32(cpu, b0_t53);
    cpu->fr[1] = b0_t54;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t55 = cpu->r[5];
    b0_t56 = sh4_read32(cpu, b0_t55);
    cpu->fr[2] = b0_t56;
    /* Lifted FMUL FR2,FR1 */
    b0_t57 = cpu->fr[1];
    b0_t58 = cpu->fr[2];
    b0_t59 = sh4_fmul_s(cpu, b0_t57, b0_t58);
    cpu->fr[1] = b0_t59;
    /* Lifted ADD #16,R7 */
    b0_t60 = cpu->r[7];
    b0_t61 = b0_t60 + 0x00000010u;
    cpu->r[7] = b0_t61;
    /* Lifted FMOV.S @R7,FR2 */
    b0_t62 = cpu->r[7];
    b0_t63 = sh4_read32(cpu, b0_t62);
    cpu->fr[2] = b0_t63;
    /* Lifted FMOV.S @R1,FR3 */
    b0_t64 = cpu->r[1];
    b0_t65 = sh4_read32(cpu, b0_t64);
    cpu->fr[3] = b0_t65;
    /* Lifted FMUL FR3,FR2 */
    b0_t66 = cpu->fr[2];
    b0_t67 = cpu->fr[3];
    b0_t68 = sh4_fmul_s(cpu, b0_t66, b0_t67);
    cpu->fr[2] = b0_t68;
    /* Lifted FADD FR2,FR1 */
    b0_t69 = cpu->fr[1];
    b0_t70 = cpu->fr[2];
    b0_t71 = sh4_fadd_s(cpu, b0_t69, b0_t70);
    cpu->fr[1] = b0_t71;
    /* Lifted ADD #16,R7 */
    b0_t72 = cpu->r[7];
    b0_t73 = b0_t72 + 0x00000010u;
    cpu->r[7] = b0_t73;
    /* Lifted FMOV.S @R7,FR2 */
    b0_t74 = cpu->r[7];
    b0_t75 = sh4_read32(cpu, b0_t74);
    cpu->fr[2] = b0_t75;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t76 = cpu->r[2];
    b0_t77 = sh4_read32(cpu, b0_t76);
    cpu->fr[3] = b0_t77;
    /* Lifted FMUL FR3,FR2 */
    b0_t78 = cpu->fr[2];
    b0_t79 = cpu->fr[3];
    b0_t80 = sh4_fmul_s(cpu, b0_t78, b0_t79);
    cpu->fr[2] = b0_t80;
    /* Lifted FADD FR2,FR1 */
    b0_t81 = cpu->fr[1];
    b0_t82 = cpu->fr[2];
    b0_t83 = sh4_fadd_s(cpu, b0_t81, b0_t82);
    cpu->fr[1] = b0_t83;
    /* Lifted ADD #16,R7 */
    b0_t84 = cpu->r[7];
    b0_t85 = b0_t84 + 0x00000010u;
    cpu->r[7] = b0_t85;
    /* Lifted FMOV.S @R7,FR2 */
    b0_t86 = cpu->r[7];
    b0_t87 = sh4_read32(cpu, b0_t86);
    cpu->fr[2] = b0_t87;
    /* Lifted FADD FR2,FR1 */
    b0_t88 = cpu->fr[1];
    b0_t89 = cpu->fr[2];
    b0_t90 = sh4_fadd_s(cpu, b0_t88, b0_t89);
    cpu->fr[1] = b0_t90;
    /* Lifted FMOV.S FR1,@R3 */
    b0_t91 = cpu->r[3];
    b0_t92 = cpu->fr[1];
    sh4_write32(cpu, b0_t91, b0_t92);
    /* Lifted ADD #8,R6 */
    b0_t93 = cpu->r[6];
    b0_t94 = b0_t93 + 0x00000008u;
    cpu->r[6] = b0_t94;
    /* Lifted MOV R4,R3 */
    b0_t95 = cpu->r[4];
    cpu->r[3] = b0_t95;
    /* Lifted ADD #8,R3 */
    b0_t96 = cpu->r[3];
    b0_t97 = b0_t96 + 0x00000008u;
    cpu->r[3] = b0_t97;
    /* Lifted FMOV.S @R3,FR1 */
    b0_t98 = cpu->r[3];
    b0_t99 = sh4_read32(cpu, b0_t98);
    cpu->fr[1] = b0_t99;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t100 = cpu->r[5];
    b0_t101 = sh4_read32(cpu, b0_t100);
    cpu->fr[2] = b0_t101;
    /* Lifted FMUL FR2,FR1 */
    b0_t102 = cpu->fr[1];
    b0_t103 = cpu->fr[2];
    b0_t104 = sh4_fmul_s(cpu, b0_t102, b0_t103);
    cpu->fr[1] = b0_t104;
    /* Lifted ADD #16,R3 */
    b0_t105 = cpu->r[3];
    b0_t106 = b0_t105 + 0x00000010u;
    cpu->r[3] = b0_t106;
    /* Lifted FMOV.S @R3,FR2 */
    b0_t107 = cpu->r[3];
    b0_t108 = sh4_read32(cpu, b0_t107);
    cpu->fr[2] = b0_t108;
    /* Lifted FMOV.S @R1,FR3 */
    b0_t109 = cpu->r[1];
    b0_t110 = sh4_read32(cpu, b0_t109);
    cpu->fr[3] = b0_t110;
    /* Lifted FMUL FR3,FR2 */
    b0_t111 = cpu->fr[2];
    b0_t112 = cpu->fr[3];
    b0_t113 = sh4_fmul_s(cpu, b0_t111, b0_t112);
    cpu->fr[2] = b0_t113;
    /* Lifted FADD FR2,FR1 */
    b0_t114 = cpu->fr[1];
    b0_t115 = cpu->fr[2];
    b0_t116 = sh4_fadd_s(cpu, b0_t114, b0_t115);
    cpu->fr[1] = b0_t116;
    /* Lifted MOV R4,R1 */
    b0_t117 = cpu->r[4];
    cpu->r[1] = b0_t117;
    /* Lifted ADD #40,R1 */
    b0_t118 = cpu->r[1];
    b0_t119 = b0_t118 + 0x00000028u;
    cpu->r[1] = b0_t119;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t120 = cpu->r[1];
    b0_t121 = sh4_read32(cpu, b0_t120);
    cpu->fr[2] = b0_t121;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t122 = cpu->r[2];
    b0_t123 = sh4_read32(cpu, b0_t122);
    cpu->fr[3] = b0_t123;
    /* Lifted FMUL FR3,FR2 */
    b0_t124 = cpu->fr[2];
    b0_t125 = cpu->fr[3];
    b0_t126 = sh4_fmul_s(cpu, b0_t124, b0_t125);
    cpu->fr[2] = b0_t126;
    /* Lifted FADD FR2,FR1 */
    b0_t127 = cpu->fr[1];
    b0_t128 = cpu->fr[2];
    b0_t129 = sh4_fadd_s(cpu, b0_t127, b0_t128);
    cpu->fr[1] = b0_t129;
    /* Lifted ADD #56,R4 */
    b0_t130 = cpu->r[4];
    b0_t131 = b0_t130 + 0x00000038u;
    cpu->r[4] = b0_t131;
    /* Lifted FMOV.S @R4,FR2 */
    b0_t132 = cpu->r[4];
    b0_t133 = sh4_read32(cpu, b0_t132);
    cpu->fr[2] = b0_t133;
    /* Lifted FADD FR2,FR1 */
    b0_t134 = cpu->fr[1];
    b0_t135 = cpu->fr[2];
    b0_t136 = sh4_fadd_s(cpu, b0_t134, b0_t135);
    cpu->fr[1] = b0_t136;
    /* Lifted RTS */
    b0_t137 = cpu->pr;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t138 = cpu->r[6];
    b0_t139 = cpu->fr[1];
    sh4_write32(cpu, b0_t138, b0_t139);
    cpu->pc = b0_t137;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted FMOV.S @R4,FR1 */
    b0_t140 = cpu->r[4];
    sh4_check_align8(cpu, b0_t140);
    b0_t141 = sh4_read32(cpu, b0_t140);
    b0_t142 = b0_t140 + 0x00000004u;
    b0_t143 = sh4_read32(cpu, b0_t142);
    cpu->xf[0] = b0_t141;
    cpu->xf[1] = b0_t143;
    /* Lifted MOV R5,R1 */
    b0_t144 = cpu->r[5];
    cpu->r[1] = b0_t144;
    /* Lifted FMOV.S @R1+,FR2 */
    b0_t145 = cpu->r[1];
    sh4_check_align8(cpu, b0_t145);
    b0_t146 = sh4_read32(cpu, b0_t145);
    b0_t147 = b0_t145 + 0x00000004u;
    b0_t148 = sh4_read32(cpu, b0_t147);
    cpu->fr[2] = b0_t146;
    cpu->fr[3] = b0_t148;
    b0_t149 = b0_t145 + 0x00000008u;
    cpu->r[1] = b0_t149;
    /* Lifted FMUL FR2,FR1 */
    b0_t150 = cpu->fr[1];
    b0_t151 = cpu->fr[2];
    b0_t152 = sh4_fmul_s(cpu, b0_t150, b0_t151);
    cpu->fr[1] = b0_t152;
    /* Lifted MOV R4,R2 */
    b0_t153 = cpu->r[4];
    cpu->r[2] = b0_t153;
    /* Lifted ADD #16,R2 */
    b0_t154 = cpu->r[2];
    b0_t155 = b0_t154 + 0x00000010u;
    cpu->r[2] = b0_t155;
    /* Lifted FMOV.S @R2,FR2 */
    b0_t156 = cpu->r[2];
    sh4_check_align8(cpu, b0_t156);
    b0_t157 = sh4_read32(cpu, b0_t156);
    b0_t158 = b0_t156 + 0x00000004u;
    b0_t159 = sh4_read32(cpu, b0_t158);
    cpu->fr[2] = b0_t157;
    cpu->fr[3] = b0_t159;
    /* Lifted FMOV.S @R1,FR3 */
    b0_t160 = cpu->r[1];
    sh4_check_align8(cpu, b0_t160);
    b0_t161 = sh4_read32(cpu, b0_t160);
    b0_t162 = b0_t160 + 0x00000004u;
    b0_t163 = sh4_read32(cpu, b0_t162);
    cpu->xf[2] = b0_t161;
    cpu->xf[3] = b0_t163;
    /* Lifted FMUL FR3,FR2 */
    b0_t164 = cpu->fr[2];
    b0_t165 = cpu->fr[3];
    b0_t166 = sh4_fmul_s(cpu, b0_t164, b0_t165);
    cpu->fr[2] = b0_t166;
    /* Lifted FADD FR2,FR1 */
    b0_t167 = cpu->fr[1];
    b0_t168 = cpu->fr[2];
    b0_t169 = sh4_fadd_s(cpu, b0_t167, b0_t168);
    cpu->fr[1] = b0_t169;
    /* Lifted MOV R4,R3 */
    b0_t170 = cpu->r[4];
    cpu->r[3] = b0_t170;
    /* Lifted ADD #32,R3 */
    b0_t171 = cpu->r[3];
    b0_t172 = b0_t171 + 0x00000020u;
    cpu->r[3] = b0_t172;
    /* Lifted MOV R5,R2 */
    b0_t173 = cpu->r[5];
    cpu->r[2] = b0_t173;
    /* Lifted ADD #8,R2 */
    b0_t174 = cpu->r[2];
    b0_t175 = b0_t174 + 0x00000008u;
    cpu->r[2] = b0_t175;
    /* Lifted FMOV.S @R3,FR2 */
    b0_t176 = cpu->r[3];
    sh4_check_align8(cpu, b0_t176);
    b0_t177 = sh4_read32(cpu, b0_t176);
    b0_t178 = b0_t176 + 0x00000004u;
    b0_t179 = sh4_read32(cpu, b0_t178);
    cpu->fr[2] = b0_t177;
    cpu->fr[3] = b0_t179;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t180 = cpu->r[2];
    sh4_check_align8(cpu, b0_t180);
    b0_t181 = sh4_read32(cpu, b0_t180);
    b0_t182 = b0_t180 + 0x00000004u;
    b0_t183 = sh4_read32(cpu, b0_t182);
    cpu->xf[2] = b0_t181;
    cpu->xf[3] = b0_t183;
    /* Lifted FMUL FR3,FR2 */
    b0_t184 = cpu->fr[2];
    b0_t185 = cpu->fr[3];
    b0_t186 = sh4_fmul_s(cpu, b0_t184, b0_t185);
    cpu->fr[2] = b0_t186;
    /* Lifted FADD FR2,FR1 */
    b0_t187 = cpu->fr[1];
    b0_t188 = cpu->fr[2];
    b0_t189 = sh4_fadd_s(cpu, b0_t187, b0_t188);
    cpu->fr[1] = b0_t189;
    /* Lifted ADD #16,R3 */
    b0_t190 = cpu->r[3];
    b0_t191 = b0_t190 + 0x00000010u;
    cpu->r[3] = b0_t191;
    /* Lifted FMOV.S @R3,FR2 */
    b0_t192 = cpu->r[3];
    sh4_check_align8(cpu, b0_t192);
    b0_t193 = sh4_read32(cpu, b0_t192);
    b0_t194 = b0_t192 + 0x00000004u;
    b0_t195 = sh4_read32(cpu, b0_t194);
    cpu->fr[2] = b0_t193;
    cpu->fr[3] = b0_t195;
    /* Lifted FADD FR2,FR1 */
    b0_t196 = cpu->fr[1];
    b0_t197 = cpu->fr[2];
    b0_t198 = sh4_fadd_s(cpu, b0_t196, b0_t197);
    cpu->fr[1] = b0_t198;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t199 = cpu->r[6];
    sh4_check_align8(cpu, b0_t199);
    b0_t200 = cpu->xf[0];
    sh4_write32(cpu, b0_t199, b0_t200);
    b0_t201 = cpu->xf[1];
    b0_t202 = b0_t199 + 0x00000004u;
    sh4_write32(cpu, b0_t202, b0_t201);
    /* Lifted MOV R6,R3 */
    b0_t203 = cpu->r[6];
    cpu->r[3] = b0_t203;
    /* Lifted ADD #4,R3 */
    b0_t204 = cpu->r[3];
    b0_t205 = b0_t204 + 0x00000004u;
    cpu->r[3] = b0_t205;
    /* Lifted MOV R4,R7 */
    b0_t206 = cpu->r[4];
    cpu->r[7] = b0_t206;
    /* Lifted ADD #4,R7 */
    b0_t207 = cpu->r[7];
    b0_t208 = b0_t207 + 0x00000004u;
    cpu->r[7] = b0_t208;
    /* Lifted FMOV.S @R7,FR1 */
    b0_t209 = cpu->r[7];
    sh4_check_align8(cpu, b0_t209);
    b0_t210 = sh4_read32(cpu, b0_t209);
    b0_t211 = b0_t209 + 0x00000004u;
    b0_t212 = sh4_read32(cpu, b0_t211);
    cpu->xf[0] = b0_t210;
    cpu->xf[1] = b0_t212;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t213 = cpu->r[5];
    sh4_check_align8(cpu, b0_t213);
    b0_t214 = sh4_read32(cpu, b0_t213);
    b0_t215 = b0_t213 + 0x00000004u;
    b0_t216 = sh4_read32(cpu, b0_t215);
    cpu->fr[2] = b0_t214;
    cpu->fr[3] = b0_t216;
    /* Lifted FMUL FR2,FR1 */
    b0_t217 = cpu->fr[1];
    b0_t218 = cpu->fr[2];
    b0_t219 = sh4_fmul_s(cpu, b0_t217, b0_t218);
    cpu->fr[1] = b0_t219;
    /* Lifted ADD #16,R7 */
    b0_t220 = cpu->r[7];
    b0_t221 = b0_t220 + 0x00000010u;
    cpu->r[7] = b0_t221;
    /* Lifted FMOV.S @R7,FR2 */
    b0_t222 = cpu->r[7];
    sh4_check_align8(cpu, b0_t222);
    b0_t223 = sh4_read32(cpu, b0_t222);
    b0_t224 = b0_t222 + 0x00000004u;
    b0_t225 = sh4_read32(cpu, b0_t224);
    cpu->fr[2] = b0_t223;
    cpu->fr[3] = b0_t225;
    /* Lifted FMOV.S @R1,FR3 */
    b0_t226 = cpu->r[1];
    sh4_check_align8(cpu, b0_t226);
    b0_t227 = sh4_read32(cpu, b0_t226);
    b0_t228 = b0_t226 + 0x00000004u;
    b0_t229 = sh4_read32(cpu, b0_t228);
    cpu->xf[2] = b0_t227;
    cpu->xf[3] = b0_t229;
    /* Lifted FMUL FR3,FR2 */
    b0_t230 = cpu->fr[2];
    b0_t231 = cpu->fr[3];
    b0_t232 = sh4_fmul_s(cpu, b0_t230, b0_t231);
    cpu->fr[2] = b0_t232;
    /* Lifted FADD FR2,FR1 */
    b0_t233 = cpu->fr[1];
    b0_t234 = cpu->fr[2];
    b0_t235 = sh4_fadd_s(cpu, b0_t233, b0_t234);
    cpu->fr[1] = b0_t235;
    /* Lifted ADD #16,R7 */
    b0_t236 = cpu->r[7];
    b0_t237 = b0_t236 + 0x00000010u;
    cpu->r[7] = b0_t237;
    /* Lifted FMOV.S @R7,FR2 */
    b0_t238 = cpu->r[7];
    sh4_check_align8(cpu, b0_t238);
    b0_t239 = sh4_read32(cpu, b0_t238);
    b0_t240 = b0_t238 + 0x00000004u;
    b0_t241 = sh4_read32(cpu, b0_t240);
    cpu->fr[2] = b0_t239;
    cpu->fr[3] = b0_t241;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t242 = cpu->r[2];
    sh4_check_align8(cpu, b0_t242);
    b0_t243 = sh4_read32(cpu, b0_t242);
    b0_t244 = b0_t242 + 0x00000004u;
    b0_t245 = sh4_read32(cpu, b0_t244);
    cpu->xf[2] = b0_t243;
    cpu->xf[3] = b0_t245;
    /* Lifted FMUL FR3,FR2 */
    b0_t246 = cpu->fr[2];
    b0_t247 = cpu->fr[3];
    b0_t248 = sh4_fmul_s(cpu, b0_t246, b0_t247);
    cpu->fr[2] = b0_t248;
    /* Lifted FADD FR2,FR1 */
    b0_t249 = cpu->fr[1];
    b0_t250 = cpu->fr[2];
    b0_t251 = sh4_fadd_s(cpu, b0_t249, b0_t250);
    cpu->fr[1] = b0_t251;
    /* Lifted ADD #16,R7 */
    b0_t252 = cpu->r[7];
    b0_t253 = b0_t252 + 0x00000010u;
    cpu->r[7] = b0_t253;
    /* Lifted FMOV.S @R7,FR2 */
    b0_t254 = cpu->r[7];
    sh4_check_align8(cpu, b0_t254);
    b0_t255 = sh4_read32(cpu, b0_t254);
    b0_t256 = b0_t254 + 0x00000004u;
    b0_t257 = sh4_read32(cpu, b0_t256);
    cpu->fr[2] = b0_t255;
    cpu->fr[3] = b0_t257;
    /* Lifted FADD FR2,FR1 */
    b0_t258 = cpu->fr[1];
    b0_t259 = cpu->fr[2];
    b0_t260 = sh4_fadd_s(cpu, b0_t258, b0_t259);
    cpu->fr[1] = b0_t260;
    /* Lifted FMOV.S FR1,@R3 */
    b0_t261 = cpu->r[3];
    sh4_check_align8(cpu, b0_t261);
    b0_t262 = cpu->xf[0];
    sh4_write32(cpu, b0_t261, b0_t262);
    b0_t263 = cpu->xf[1];
    b0_t264 = b0_t261 + 0x00000004u;
    sh4_write32(cpu, b0_t264, b0_t263);
    /* Lifted ADD #8,R6 */
    b0_t265 = cpu->r[6];
    b0_t266 = b0_t265 + 0x00000008u;
    cpu->r[6] = b0_t266;
    /* Lifted MOV R4,R3 */
    b0_t267 = cpu->r[4];
    cpu->r[3] = b0_t267;
    /* Lifted ADD #8,R3 */
    b0_t268 = cpu->r[3];
    b0_t269 = b0_t268 + 0x00000008u;
    cpu->r[3] = b0_t269;
    /* Lifted FMOV.S @R3,FR1 */
    b0_t270 = cpu->r[3];
    sh4_check_align8(cpu, b0_t270);
    b0_t271 = sh4_read32(cpu, b0_t270);
    b0_t272 = b0_t270 + 0x00000004u;
    b0_t273 = sh4_read32(cpu, b0_t272);
    cpu->xf[0] = b0_t271;
    cpu->xf[1] = b0_t273;
    /* Lifted FMOV.S @R5,FR2 */
    b0_t274 = cpu->r[5];
    sh4_check_align8(cpu, b0_t274);
    b0_t275 = sh4_read32(cpu, b0_t274);
    b0_t276 = b0_t274 + 0x00000004u;
    b0_t277 = sh4_read32(cpu, b0_t276);
    cpu->fr[2] = b0_t275;
    cpu->fr[3] = b0_t277;
    /* Lifted FMUL FR2,FR1 */
    b0_t278 = cpu->fr[1];
    b0_t279 = cpu->fr[2];
    b0_t280 = sh4_fmul_s(cpu, b0_t278, b0_t279);
    cpu->fr[1] = b0_t280;
    /* Lifted ADD #16,R3 */
    b0_t281 = cpu->r[3];
    b0_t282 = b0_t281 + 0x00000010u;
    cpu->r[3] = b0_t282;
    /* Lifted FMOV.S @R3,FR2 */
    b0_t283 = cpu->r[3];
    sh4_check_align8(cpu, b0_t283);
    b0_t284 = sh4_read32(cpu, b0_t283);
    b0_t285 = b0_t283 + 0x00000004u;
    b0_t286 = sh4_read32(cpu, b0_t285);
    cpu->fr[2] = b0_t284;
    cpu->fr[3] = b0_t286;
    /* Lifted FMOV.S @R1,FR3 */
    b0_t287 = cpu->r[1];
    sh4_check_align8(cpu, b0_t287);
    b0_t288 = sh4_read32(cpu, b0_t287);
    b0_t289 = b0_t287 + 0x00000004u;
    b0_t290 = sh4_read32(cpu, b0_t289);
    cpu->xf[2] = b0_t288;
    cpu->xf[3] = b0_t290;
    /* Lifted FMUL FR3,FR2 */
    b0_t291 = cpu->fr[2];
    b0_t292 = cpu->fr[3];
    b0_t293 = sh4_fmul_s(cpu, b0_t291, b0_t292);
    cpu->fr[2] = b0_t293;
    /* Lifted FADD FR2,FR1 */
    b0_t294 = cpu->fr[1];
    b0_t295 = cpu->fr[2];
    b0_t296 = sh4_fadd_s(cpu, b0_t294, b0_t295);
    cpu->fr[1] = b0_t296;
    /* Lifted MOV R4,R1 */
    b0_t297 = cpu->r[4];
    cpu->r[1] = b0_t297;
    /* Lifted ADD #40,R1 */
    b0_t298 = cpu->r[1];
    b0_t299 = b0_t298 + 0x00000028u;
    cpu->r[1] = b0_t299;
    /* Lifted FMOV.S @R1,FR2 */
    b0_t300 = cpu->r[1];
    sh4_check_align8(cpu, b0_t300);
    b0_t301 = sh4_read32(cpu, b0_t300);
    b0_t302 = b0_t300 + 0x00000004u;
    b0_t303 = sh4_read32(cpu, b0_t302);
    cpu->fr[2] = b0_t301;
    cpu->fr[3] = b0_t303;
    /* Lifted FMOV.S @R2,FR3 */
    b0_t304 = cpu->r[2];
    sh4_check_align8(cpu, b0_t304);
    b0_t305 = sh4_read32(cpu, b0_t304);
    b0_t306 = b0_t304 + 0x00000004u;
    b0_t307 = sh4_read32(cpu, b0_t306);
    cpu->xf[2] = b0_t305;
    cpu->xf[3] = b0_t307;
    /* Lifted FMUL FR3,FR2 */
    b0_t308 = cpu->fr[2];
    b0_t309 = cpu->fr[3];
    b0_t310 = sh4_fmul_s(cpu, b0_t308, b0_t309);
    cpu->fr[2] = b0_t310;
    /* Lifted FADD FR2,FR1 */
    b0_t311 = cpu->fr[1];
    b0_t312 = cpu->fr[2];
    b0_t313 = sh4_fadd_s(cpu, b0_t311, b0_t312);
    cpu->fr[1] = b0_t313;
    /* Lifted ADD #56,R4 */
    b0_t314 = cpu->r[4];
    b0_t315 = b0_t314 + 0x00000038u;
    cpu->r[4] = b0_t315;
    /* Lifted FMOV.S @R4,FR2 */
    b0_t316 = cpu->r[4];
    sh4_check_align8(cpu, b0_t316);
    b0_t317 = sh4_read32(cpu, b0_t316);
    b0_t318 = b0_t316 + 0x00000004u;
    b0_t319 = sh4_read32(cpu, b0_t318);
    cpu->fr[2] = b0_t317;
    cpu->fr[3] = b0_t319;
    /* Lifted FADD FR2,FR1 */
    b0_t320 = cpu->fr[1];
    b0_t321 = cpu->fr[2];
    b0_t322 = sh4_fadd_s(cpu, b0_t320, b0_t321);
    cpu->fr[1] = b0_t322;
    /* Lifted RTS */
    b0_t323 = cpu->pr;
    /* Lifted FMOV.S FR1,@R6 */
    b0_t324 = cpu->r[6];
    sh4_check_align8(cpu, b0_t324);
    b0_t325 = cpu->xf[0];
    sh4_write32(cpu, b0_t324, b0_t325);
    b0_t326 = cpu->xf[1];
    b0_t327 = b0_t324 + 0x00000004u;
    sh4_write32(cpu, b0_t327, b0_t326);
    cpu->pc = b0_t323;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted FMOV.S @R4,FR1 */
    b0_t328 = cpu->r[4];
    b0_t329 = sh4_read32(cpu, b0_t328);
    cpu->fr[1] = b0_t329;
    /* Lifted MOV R5,R1 */
    b0_t330 = cpu->r[5];
    cpu->r[1] = b0_t330;
    /* Lifted FMOV.S @R1+,FR2 */
    b0_t331 = cpu->r[1];
    b0_t332 = sh4_read32(cpu, b0_t331);
    cpu->fr[2] = b0_t332;
    b0_t333 = b0_t331 + 0x00000004u;
    cpu->r[1] = b0_t333;
    /* Lifted FMUL FR2,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010420u, 0x0000F122u, "FMUL FR2,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C01041Au, 0x0000F148u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
