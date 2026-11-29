/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0108F0 fntest_original
/* sh4_fn_8C0108F0 - _render_cube - 0x8C0108F0..0x8C010BCE (330 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0108F0(CPUState* cpu) {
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
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint32_t b2_t15;
    uint32_t b2_t16;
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
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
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
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint32_t b8_t7;
    uint32_t b8_t8;
    uint32_t b8_t9;
    uint32_t b8_t10;
    uint32_t b8_t11;
    uint32_t b8_t12;
    uint32_t b8_t13;
    uint32_t b8_t14;
    uint32_t b8_t15;
    uint32_t b8_t16;
    uint32_t b8_t17;
    uint32_t b8_t18;
    uint32_t b8_t19;
    uint32_t b8_t20;
    uint32_t b8_t21;
    uint32_t b8_t22;
    uint32_t b8_t23;
    uint32_t b8_t24;
    uint32_t b8_t25;
    uint32_t b8_t26;
    uint32_t b8_t27;
    uint32_t b8_t28;
    uint32_t b8_t29;
    uint32_t b8_t30;
    uint32_t b8_t31;
    uint32_t b8_t32;
    uint32_t b8_t33;
    uint32_t b8_t34;
    uint32_t b8_t35;
    uint32_t b8_t36;
    uint32_t b8_t37;
    uint32_t b8_t38;
    uint32_t b8_t39;
    uint32_t b8_t40;
    uint32_t b8_t41;
    uint32_t b8_t42;
    uint32_t b8_t43;
    uint32_t b8_t44;
    uint32_t b8_t45;
    uint32_t b8_t46;
    uint32_t b8_t47;
    uint8_t b8_t48;
    uint8_t b8_t49;
    uint8_t b8_t50;
    uint32_t b8_t51;
    uint32_t b8_t52;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint32_t b9_t3;
    uint32_t b9_t4;
    uint32_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint32_t b9_t8;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint32_t b11_t4;
    uint32_t b11_t5;
    uint32_t b11_t6;
    uint32_t b11_t7;
    uint32_t b11_t8;
    uint32_t b11_t9;
    uint32_t b11_t10;
    uint32_t b11_t11;
    uint32_t b11_t12;
    uint32_t b11_t13;
    uint32_t b11_t14;
    uint32_t b11_t15;
    uint32_t b11_t16;
    uint32_t b11_t17;
    uint32_t b11_t18;
    uint32_t b11_t19;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint32_t b12_t3;
    uint32_t b12_t4;
    uint32_t b12_t5;
    uint32_t b12_t6;
    uint32_t b12_t7;
    uint32_t b12_t8;
    uint32_t b12_t9;
    uint32_t b12_t10;
    uint32_t b12_t11;
    uint32_t b12_t12;
    uint32_t b12_t13;
    uint32_t b12_t14;
    uint32_t b12_t15;
    uint32_t b12_t16;
    uint32_t b12_t17;
    uint32_t b12_t18;
    uint32_t b12_t19;
    uint32_t b12_t20;
    uint32_t b12_t21;
    uint32_t b12_t22;
    uint32_t b12_t23;
    uint32_t b12_t24;
    uint32_t b12_t25;
    uint32_t b12_t26;
    uint32_t b12_t27;
    uint32_t b12_t28;
    uint32_t b12_t29;
    uint32_t b12_t30;
    uint32_t b12_t31;
    uint32_t b12_t32;
    uint32_t b12_t33;
    uint32_t b12_t34;
    uint32_t b12_t35;
    uint32_t b12_t36;
    uint32_t b12_t37;
    uint32_t b12_t38;
    uint32_t b12_t39;
    uint32_t b12_t40;
    uint32_t b12_t41;
    uint32_t b12_t42;
    uint32_t b12_t43;
    uint32_t b12_t44;
    uint32_t b12_t45;
    uint32_t b12_t46;
    uint32_t b12_t47;
    uint32_t b12_t48;
    uint32_t b12_t49;
    uint32_t b12_t50;
    uint32_t b12_t51;
    uint32_t b12_t52;
    uint32_t b12_t53;
    uint32_t b12_t54;
    uint32_t b12_t55;
    uint32_t b12_t56;
    uint32_t b12_t57;
    uint32_t b12_t58;
    uint32_t b12_t59;
    uint32_t b12_t60;
    uint32_t b12_t61;
    uint32_t b12_t62;
    uint32_t b12_t63;
    uint32_t b12_t64;
    uint32_t b12_t65;
    uint32_t b12_t66;
    uint32_t b12_t67;
    uint32_t b12_t68;
    uint32_t b12_t69;
    uint32_t b12_t70;
    uint32_t b12_t71;
    uint32_t b12_t72;
    uint32_t b12_t73;
    uint32_t b12_t74;
    uint32_t b12_t75;
    uint32_t b12_t76;
    uint32_t b12_t77;
    uint32_t b12_t78;
    uint32_t b12_t79;
    uint32_t b12_t80;
    uint32_t b12_t81;
    uint32_t b12_t82;
    uint32_t b12_t83;
    uint32_t b12_t84;
    uint32_t b12_t85;
    uint32_t b12_t86;
    uint32_t b12_t87;
    uint32_t b12_t88;
    uint32_t b12_t89;
    uint32_t b12_t90;
    uint32_t b12_t91;
    uint32_t b12_t92;
    uint32_t b12_t93;
    uint32_t b12_t94;
    uint32_t b12_t95;
    uint32_t b12_t96;
    uint32_t b12_t97;
    uint32_t b12_t98;
    uint32_t b12_t99;
    uint32_t b12_t100;
    uint32_t b12_t101;
    uint32_t b12_t102;
    uint32_t b12_t103;
    uint32_t b12_t104;
    uint32_t b12_t105;
    uint32_t b12_t106;
    uint32_t b12_t107;
    uint32_t b12_t108;
    uint32_t b12_t109;
    uint32_t b12_t110;
    uint32_t b12_t111;
    uint32_t b12_t112;
    uint32_t b12_t113;
    uint32_t b12_t114;
    uint32_t b12_t115;
    uint32_t b12_t116;
    uint32_t b12_t117;
    uint32_t b12_t118;
    uint32_t b12_t119;
    uint32_t b12_t120;
    uint32_t b12_t121;
    uint32_t b12_t122;
    uint32_t b12_t123;
    uint32_t b12_t124;
    uint32_t b12_t125;
    uint32_t b12_t126;
    uint32_t b12_t127;
    uint32_t b12_t128;
    uint32_t b12_t129;
    uint32_t b12_t130;
    uint32_t b12_t131;
    uint32_t b12_t132;
    uint32_t b12_t133;
    uint32_t b12_t134;
    uint32_t b12_t135;
    uint32_t b12_t136;
    uint32_t b12_t137;
    uint32_t b12_t138;
    uint32_t b12_t139;
    uint32_t b12_t140;
    uint32_t b12_t141;
    uint32_t b12_t142;
    uint32_t b12_t143;
    uint32_t b12_t144;
    uint32_t b12_t145;
    uint32_t b12_t146;
    uint32_t b12_t147;
    uint32_t b12_t148;
    uint32_t b12_t149;
    uint32_t b12_t150;
    uint32_t b12_t151;
    uint32_t b12_t152;
    uint32_t b12_t153;
    uint32_t b12_t154;
    uint32_t b12_t155;
    uint32_t b12_t156;
    uint32_t b12_t157;
    uint32_t b12_t158;
    uint32_t b12_t159;
    uint32_t b12_t160;
    uint32_t b12_t161;
    uint32_t b12_t162;
    uint32_t b12_t163;
    uint32_t b12_t164;
    uint32_t b12_t165;
    uint32_t b12_t166;
    uint32_t b12_t167;
    uint32_t b12_t168;
    uint32_t b12_t169;
    uint32_t b12_t170;
    uint32_t b12_t171;
    uint32_t b12_t172;
    uint32_t b12_t173;
    uint32_t b12_t174;
    uint32_t b12_t175;
    uint32_t b12_t176;
    uint32_t b12_t177;
    uint32_t b12_t178;
    uint32_t b12_t179;
    uint32_t b12_t180;
    uint32_t b12_t181;
    uint32_t b12_t182;
    uint32_t b12_t183;
    uint32_t b12_t184;
    uint32_t b12_t185;
    uint32_t b12_t186;
    uint32_t b12_t187;
    uint32_t b12_t188;
    uint32_t b12_t189;
    uint32_t b12_t190;
    uint32_t b12_t191;
    uint32_t b12_t192;
    uint32_t b12_t193;
    uint32_t b12_t194;
    uint32_t b12_t195;
    uint32_t b12_t196;
    uint32_t b12_t197;
    uint32_t b12_t198;
    uint32_t b12_t199;
    uint32_t b12_t200;
    uint32_t b12_t201;
    uint32_t b12_t202;
    uint32_t b12_t203;
    uint32_t b12_t204;
    uint32_t b12_t205;
    uint32_t b12_t206;
    uint32_t b12_t207;
    uint32_t b12_t208;
    uint32_t b12_t209;
    uint32_t b12_t210;
    uint32_t b12_t211;
    uint32_t b12_t212;
    uint32_t b12_t213;
    uint32_t b12_t214;
    uint32_t b12_t215;
    uint32_t b12_t216;
    uint32_t b12_t217;
    uint32_t b12_t218;
    uint32_t b12_t219;
    uint32_t b12_t220;
    uint32_t b12_t221;
    uint32_t b12_t222;
    uint32_t b12_t223;
    uint32_t b12_t224;
    uint32_t b12_t225;
    uint32_t b12_t226;
    uint32_t b12_t227;
    uint32_t b12_t228;
    uint32_t b12_t229;
    uint32_t b12_t230;
    uint32_t b12_t231;
    uint32_t b12_t232;
    uint32_t b12_t233;
    uint32_t b12_t234;
    uint32_t b12_t235;
    uint32_t b12_t236;
    uint32_t b12_t237;
    uint32_t b12_t238;
    uint32_t b12_t239;
    uint32_t b12_t240;
    uint32_t b12_t241;
    uint32_t b12_t242;
    uint32_t b12_t243;
    uint32_t b12_t244;
    uint32_t b12_t245;
    uint32_t b12_t246;
    uint32_t b12_t247;
    uint32_t b12_t248;
    uint32_t b12_t249;
    uint32_t b12_t250;
    uint32_t b12_t251;
    uint32_t b12_t252;
    uint32_t b12_t253;
    uint32_t b12_t254;
    uint32_t b12_t255;
    uint32_t b12_t256;
    uint32_t b12_t257;
    uint32_t b12_t258;
    uint32_t b12_t259;
    uint32_t b12_t260;
    uint32_t b12_t261;
    uint32_t b12_t262;
    uint32_t b12_t263;
    uint32_t b12_t264;
    uint32_t b12_t265;
    uint32_t b12_t266;
    uint32_t b12_t267;
    uint32_t b12_t268;
    uint32_t b12_t269;
    uint32_t b12_t270;
    uint32_t b12_t271;
    uint32_t b12_t272;
    uint32_t b12_t273;
    uint32_t b12_t274;
    uint32_t b12_t275;
    uint32_t b12_t276;
    uint32_t b12_t277;
    uint32_t b12_t278;
    uint32_t b12_t279;
    uint32_t b12_t280;
    uint32_t b12_t281;
    uint32_t b12_t282;
    uint32_t b12_t283;
    uint32_t b12_t284;
    uint32_t b12_t285;
    uint32_t b12_t286;
    uint32_t b12_t287;
    uint32_t b12_t288;
    uint32_t b12_t289;
    uint32_t b12_t290;
    uint32_t b12_t291;
    uint32_t b12_t292;
    uint32_t b12_t293;
    uint32_t b12_t294;
    uint32_t b12_t295;
    uint32_t b12_t296;
    uint32_t b12_t297;
    uint32_t b12_t298;
    uint32_t b12_t299;
    uint32_t b12_t300;
    uint32_t b12_t301;
    uint32_t b12_t302;
    uint32_t b12_t303;
    uint32_t b12_t304;
    uint32_t b12_t305;
    uint32_t b12_t306;
    uint32_t b12_t307;
    uint32_t b12_t308;
    uint32_t b12_t309;
    uint32_t b12_t310;
    uint32_t b12_t311;
    uint32_t b12_t312;
    uint32_t b12_t313;
    uint32_t b12_t314;
    uint32_t b12_t315;
    uint32_t b12_t316;
    uint32_t b12_t317;
    uint32_t b12_t318;
    uint32_t b12_t319;
    uint32_t b12_t320;
    uint32_t b12_t321;
    uint32_t b12_t322;
    uint32_t b12_t323;
    uint32_t b12_t324;
    uint32_t b12_t325;
    uint32_t b12_t326;
    uint32_t b12_t327;
    uint32_t b12_t328;
    uint32_t b12_t329;
    uint32_t b12_t330;
    uint32_t b12_t331;
    uint32_t b12_t332;
    uint32_t b12_t333;
    uint32_t b12_t334;
    uint32_t b12_t335;
    uint32_t b12_t336;
    uint32_t b12_t337;
    uint32_t b12_t338;
    uint32_t b12_t339;
    uint32_t b12_t340;
    uint32_t b12_t341;
    uint32_t b12_t342;
    uint32_t b12_t343;
    uint32_t b12_t344;
    uint32_t b12_t345;
    uint32_t b12_t346;
    uint32_t b12_t347;
    uint32_t b12_t348;
    uint32_t b12_t349;
    uint32_t b12_t350;
    uint32_t b12_t351;
    uint32_t b12_t352;
    uint32_t b12_t353;
    uint32_t b12_t354;
    uint32_t b12_t355;
    uint32_t b12_t356;
    uint32_t b12_t357;
    uint32_t b12_t358;
    uint32_t b12_t359;
    uint32_t b12_t360;
    uint32_t b12_t361;
    uint32_t b12_t362;
    uint32_t b12_t363;
    uint32_t b12_t364;
    uint32_t b12_t365;
    uint32_t b12_t366;
    uint32_t b12_t367;
    uint32_t b12_t368;
    uint32_t b12_t369;
    uint32_t b12_t370;
    uint32_t b12_t371;
    uint32_t b12_t372;
    uint32_t b12_t373;
    uint32_t b12_t374;
    uint32_t b12_t375;
    uint32_t b12_t376;
    uint32_t b12_t377;
    uint32_t b12_t378;
    uint32_t b12_t379;
    uint32_t b12_t380;
    uint32_t b12_t381;
    uint32_t b12_t382;
    uint32_t b12_t383;
    uint32_t b12_t384;
    uint32_t b12_t385;
    uint32_t b12_t386;
    uint32_t b12_t387;
    uint32_t b12_t388;
    uint32_t b12_t389;
    uint32_t b12_t390;
    uint32_t b12_t391;
    uint32_t b12_t392;
    uint32_t b12_t393;
    uint32_t b12_t394;
    uint32_t b12_t395;
    uint32_t b12_t396;
    uint32_t b12_t397;
    uint32_t b12_t398;
    uint32_t b12_t399;
    uint32_t b12_t400;
    uint32_t b12_t401;
    uint32_t b12_t402;
    uint32_t b12_t403;
    uint32_t b12_t404;
    uint32_t b12_t405;
    uint32_t b12_t406;
    uint32_t b12_t407;
    uint32_t b12_t408;
    uint32_t b12_t409;
    uint32_t b12_t410;
    uint32_t b12_t411;
    uint32_t b12_t412;
    uint32_t b12_t413;
    uint32_t b12_t414;
    uint32_t b12_t415;
    uint32_t b12_t416;
    uint32_t b12_t417;
    uint32_t b12_t418;
    uint32_t b12_t419;
    uint32_t b12_t420;
    uint32_t b12_t421;
    uint32_t b12_t422;
    uint32_t b12_t423;
    uint32_t b12_t424;
    uint32_t b12_t425;
    uint32_t b12_t426;
    uint32_t b12_t427;
    uint32_t b12_t428;
    uint32_t b12_t429;
    uint32_t b12_t430;
    uint32_t b12_t431;
    uint32_t b12_t432;
    uint32_t b12_t433;
    uint32_t b12_t434;
    uint32_t b12_t435;
    uint32_t b12_t436;
    uint32_t b12_t437;
    uint32_t b12_t438;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;
    uint32_t b13_t3;
    uint32_t b13_t4;
    uint32_t b14_t0;
    uint32_t b14_t1;
    uint32_t b14_t2;
    uint32_t b14_t3;
    uint32_t b14_t4;
    uint32_t b14_t5;
    uint32_t b14_t6;
    uint32_t b14_t7;
    uint32_t b14_t8;
    uint32_t b14_t9;
    uint32_t b14_t10;
    uint32_t b14_t11;
    uint32_t b14_t12;
    uint32_t b14_t13;
    uint32_t b14_t14;
    uint32_t b14_t15;
    uint32_t b14_t16;
    uint32_t b14_t17;
    uint32_t b14_t18;
    uint32_t b14_t19;
    uint32_t b14_t20;
    uint32_t b14_t21;
    uint32_t b14_t22;
    uint32_t b14_t23;
    uint32_t b14_t24;
    uint32_t b14_t25;
    uint32_t b14_t26;
    uint32_t b14_t27;
    uint32_t b14_t28;
    uint32_t b14_t29;
    uint32_t b14_t30;
    uint32_t b14_t31;
    uint32_t b14_t32;
    uint32_t b14_t33;
    uint32_t b14_t34;
    uint32_t b14_t35;
    uint32_t b14_t36;
    uint32_t b14_t37;
    uint32_t b14_t38;
    uint32_t b14_t39;
    uint32_t b14_t40;
    uint32_t b14_t41;
    uint32_t b14_t42;
    uint32_t b14_t43;
    uint32_t b14_t44;
    uint32_t b14_t45;
    uint32_t b14_t46;
    uint32_t b14_t47;
    uint32_t b14_t48;
    uint32_t b14_t49;
    uint32_t b14_t50;
    uint32_t b14_t51;
    uint32_t b14_t52;
    uint32_t b14_t53;
    uint32_t b14_t54;
    uint32_t b14_t55;
    uint32_t b14_t56;
    uint32_t b14_t57;
    uint32_t b14_t58;
    uint32_t b14_t59;
    uint32_t b14_t60;
    uint32_t b14_t61;
    uint32_t b14_t62;
    uint32_t b14_t63;
    uint32_t b14_t64;
    uint32_t b14_t65;
    uint32_t b14_t66;
    uint32_t b14_t67;
    uint32_t b14_t68;
    uint32_t b14_t69;
    uint32_t b14_t70;
    uint32_t b14_t71;
    uint32_t b14_t72;
    uint32_t b14_t73;
    uint32_t b14_t74;
    uint32_t b14_t75;
    uint32_t b14_t76;
    uint32_t b14_t77;
    uint32_t b14_t78;
    uint32_t b14_t79;
    uint32_t b14_t80;
    uint32_t b14_t81;
    uint32_t b14_t82;
    uint32_t b14_t83;
    uint32_t b14_t84;
    uint32_t b14_t85;
    uint32_t b14_t86;
    uint32_t b14_t87;
    uint32_t b14_t88;
    uint32_t b14_t89;
    uint32_t b14_t90;
    uint32_t b14_t91;
    uint32_t b14_t92;
    uint32_t b14_t93;
    uint32_t b14_t94;
    uint32_t b14_t95;
    uint32_t b14_t96;
    uint32_t b14_t97;
    uint32_t b14_t98;
    uint32_t b14_t99;
    uint32_t b14_t100;
    uint32_t b14_t101;
    uint32_t b14_t102;
    uint32_t b14_t103;
    uint32_t b14_t104;
    uint32_t b14_t105;
    uint32_t b14_t106;
    uint32_t b14_t107;
    uint32_t b14_t108;
    uint32_t b14_t109;
    uint32_t b14_t110;
    uint32_t b15_t0;
    uint32_t b15_t1;
    uint8_t b15_t2;
    uint8_t b15_t3;
    uint8_t b16_t0;
    uint32_t b16_t1;
    uint32_t b17_t0;
    uint32_t b17_t1;
    uint8_t b17_t2;
    uint8_t b17_t3;
    uint32_t b17_t4;
    uint8_t b17_t5;
    uint8_t b17_t6;
    uint32_t b17_t7;
    uint32_t b18_t0;
    uint32_t b18_t1;
    uint32_t b18_t2;
    uint32_t b18_t3;
    uint32_t b18_t4;
    uint8_t b18_t5;
    uint8_t b18_t6;
    uint8_t b18_t7;
    uint32_t b19_t0;
    uint32_t b19_t1;
    uint32_t b19_t2;
    uint32_t b19_t3;
    uint32_t b19_t4;
    uint32_t b19_t5;
    uint32_t b19_t6;
    uint32_t b19_t7;
    uint32_t b19_t8;
    uint32_t b20_t0;
    uint32_t b20_t1;
    uint32_t b20_t2;
    uint32_t b21_t0;
    uint32_t b21_t1;
    uint32_t b21_t2;
    uint8_t b21_t3;
    uint8_t b21_t4;
    uint8_t b21_t5;
    uint32_t b21_t6;
    uint32_t b21_t7;
    uint32_t b21_t8;
    uint32_t b21_t9;
    uint8_t b21_t10;
    uint8_t b21_t11;
    uint8_t b21_t12;
    uint32_t b21_t13;
    uint32_t b22_t0;
    uint32_t b22_t1;
    uint32_t b22_t2;
    uint32_t b22_t3;
    uint32_t b22_t4;
    uint32_t b22_t5;
    uint32_t b22_t6;
    uint32_t b22_t7;
    uint32_t b22_t8;
    uint32_t b22_t9;
    uint32_t b22_t10;
    uint32_t b22_t11;
    uint32_t b22_t12;
    uint32_t b22_t13;
    uint32_t b22_t14;
    uint32_t b22_t15;
    uint32_t b22_t16;
    uint32_t b22_t17;
    uint32_t b22_t18;
    uint32_t b22_t19;
    uint32_t b22_t20;
    uint32_t b22_t21;
    uint32_t b22_t22;
    uint32_t b22_t23;
    uint32_t b22_t24;
    uint32_t b22_t25;
    uint32_t b22_t26;
    uint32_t b22_t27;
    uint32_t b22_t28;
    uint32_t b22_t29;
    uint32_t b22_t30;
    uint32_t b22_t31;
    uint32_t b22_t32;
    uint32_t b22_t33;
    uint32_t b22_t34;
    uint32_t b22_t35;
    uint32_t b22_t36;
    uint32_t b22_t37;
    uint32_t b22_t38;
    uint32_t b22_t39;
    uint32_t b22_t40;
    uint32_t b22_t41;
    uint32_t b22_t42;
    uint32_t b22_t43;
    uint32_t b22_t44;
    uint32_t b22_t45;
    uint32_t b22_t46;
    uint32_t b22_t47;
    uint32_t b22_t48;
    uint32_t b22_t49;
    uint32_t b22_t50;
    uint32_t b22_t51;
    uint32_t b22_t52;
    uint32_t b22_t53;
    uint32_t b22_t54;
    uint32_t b22_t55;
    uint32_t b22_t56;
    uint32_t b22_t57;
    uint32_t b22_t58;
    uint32_t b22_t59;
    uint32_t b22_t60;
    uint32_t b22_t61;
    uint32_t b22_t62;
    uint32_t b22_t63;
    uint32_t b22_t64;
    uint32_t b22_t65;
    uint32_t b22_t66;
    uint32_t b22_t67;
    uint32_t b22_t68;
    uint32_t b22_t69;
    uint32_t b22_t70;
    uint32_t b22_t71;
    uint32_t b22_t72;
    uint32_t b22_t73;
    uint32_t b22_t74;
    uint32_t b22_t75;
    uint32_t b22_t76;
    uint32_t b22_t77;
    uint32_t b22_t78;
    uint32_t b22_t79;
    uint32_t b22_t80;
    uint32_t b22_t81;
    uint32_t b22_t82;
    uint32_t b22_t83;
    uint32_t b22_t84;
    uint32_t b22_t85;
    uint32_t b22_t86;
    uint32_t b22_t87;
    uint32_t b22_t88;
    uint32_t b22_t89;
    uint32_t b22_t90;
    uint32_t b22_t91;
    uint32_t b22_t92;
    uint32_t b22_t93;
    uint32_t b22_t94;
    uint32_t b22_t95;
    uint32_t b22_t96;
    uint32_t b22_t97;
    uint32_t b22_t98;
    uint32_t b22_t99;
    uint32_t b22_t100;
    uint32_t b22_t101;
    uint32_t b22_t102;
    uint32_t b22_t103;
    uint32_t b22_t104;
    uint32_t b22_t105;
    uint32_t b22_t106;
    uint32_t b22_t107;
    uint32_t b22_t108;
    uint32_t b22_t109;
    uint32_t b22_t110;
    uint32_t b22_t111;
    uint32_t b22_t112;
    uint32_t b22_t113;
    uint32_t b22_t114;
    uint32_t b22_t115;
    uint32_t b24_t0;
    uint32_t b24_t1;
    uint32_t b24_t2;
    uint32_t b25_t0;
    uint32_t b25_t1;
    uint32_t b25_t2;
    uint32_t b25_t3;
    uint32_t b25_t4;
    uint32_t b25_t5;
    uint32_t b25_t6;
    uint32_t b25_t7;
    uint32_t b25_t8;
    uint32_t b25_t9;
    uint32_t b25_t10;
    uint32_t b25_t11;
    uint32_t b25_t12;
    uint32_t b25_t13;
    uint32_t b25_t14;
    uint32_t b25_t15;
    uint32_t b25_t16;
    uint32_t b25_t17;
    uint32_t b25_t18;
    uint32_t b25_t19;
    uint32_t b25_t20;
    uint32_t b25_t21;
    uint32_t b25_t22;
    uint32_t b25_t23;
    uint32_t b25_t24;
    uint32_t b25_t25;
    uint32_t b25_t26;
    uint32_t b25_t27;
    uint32_t b25_t28;
    uint32_t b25_t29;
    uint32_t b25_t30;
    uint32_t b25_t31;
    uint32_t b25_t32;
    uint32_t b25_t33;
    uint32_t b25_t34;
    uint32_t b25_t35;
    uint32_t b25_t36;
    uint32_t b25_t37;
    uint32_t b25_t38;
    uint32_t b25_t39;
    uint32_t b25_t40;
    uint32_t b25_t41;
    uint32_t b25_t42;
    uint32_t b25_t43;
    uint32_t b25_t44;
    uint32_t b25_t45;
    uint32_t b25_t46;
    uint32_t b25_t47;
    uint32_t b25_t48;
    uint32_t b25_t49;
    uint32_t b25_t50;
    uint32_t b25_t51;
    uint32_t b25_t52;
    uint32_t b25_t53;
    uint32_t b25_t54;
    uint32_t b25_t55;
    uint32_t b25_t56;
    uint32_t b25_t57;
    uint32_t b25_t58;
    uint32_t b25_t59;
    uint32_t b26_t0;
    uint32_t b26_t1;
    uint32_t b26_t2;
    uint32_t b26_t3;
    uint32_t b26_t4;
    uint32_t b26_t5;
    uint32_t b26_t6;
    uint32_t b26_t7;
    uint32_t b26_t8;
    uint32_t b26_t9;
    uint32_t b26_t10;
    uint32_t b26_t11;
    uint32_t b26_t12;
    uint32_t b26_t13;
    uint32_t b26_t14;
    uint32_t b26_t15;
    uint32_t b26_t16;
    uint32_t b26_t17;
    uint32_t b26_t18;
    uint32_t b26_t19;
    uint32_t b26_t20;
    uint32_t b26_t21;
    uint32_t b26_t22;
    uint32_t b26_t23;
    uint32_t b26_t24;
    uint32_t b26_t25;
    uint32_t b26_t26;
    uint32_t b26_t27;
    uint32_t b26_t28;
    uint32_t b26_t29;
    uint32_t b26_t30;
    uint32_t b26_t31;
    uint32_t b26_t32;
    uint32_t b26_t33;
    uint32_t b26_t34;
    uint32_t b26_t35;
    uint32_t b26_t36;
    uint32_t b26_t37;
    uint32_t b26_t38;
    uint32_t b26_t39;
    uint32_t b26_t40;
    uint32_t b26_t41;
    uint32_t b26_t42;
    uint32_t b26_t43;
    uint32_t b26_t44;
    uint32_t b26_t45;
    uint32_t b26_t46;
    uint32_t b27_t0;
    uint32_t b27_t1;
    uint32_t b27_t2;
    uint32_t b27_t3;
    uint32_t b27_t4;
    uint32_t b27_t5;
    uint32_t b27_t6;
    uint32_t b27_t7;
    uint32_t b27_t8;
    uint32_t b27_t9;
    uint32_t b27_t10;
    uint32_t b27_t11;
    uint32_t b27_t12;
    uint32_t b27_t13;
    uint32_t b27_t14;
    uint32_t b27_t15;
    uint32_t b27_t16;
    uint32_t b27_t17;
    uint32_t b27_t18;
    uint32_t b27_t19;
    uint32_t b27_t20;
    uint32_t b27_t21;
    uint32_t b27_t22;
    uint32_t b27_t23;
    uint32_t b27_t24;
    uint32_t b27_t25;
    uint32_t b27_t26;
    uint32_t b27_t27;
    uint32_t b27_t28;
    uint32_t b27_t29;
    uint32_t b27_t30;
    uint32_t b27_t31;
    uint32_t b27_t32;
    uint32_t b27_t33;
    uint32_t b27_t34;
    uint32_t b27_t35;
    uint32_t b27_t36;
    uint32_t b27_t37;
    uint32_t b27_t38;
    uint32_t b27_t39;
    uint32_t b27_t40;
    uint8_t b27_t41;
    uint8_t b27_t42;
    uint8_t b27_t43;

    sh4_check_fpu_enabled(cpu, 0x8C0108F0u);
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
    /* Lifted MOV.L R9,@-R15 */
    b0_t3 = cpu->r[15];
    b0_t4 = b0_t3 - 0x00000004u;
    b0_t5 = cpu->r[9];
    sh4_write32(cpu, b0_t4, b0_t5);
    cpu->r[15] = b0_t4;
    /* Lifted MOV.L R10,@-R15 */
    b0_t6 = cpu->r[15];
    b0_t7 = b0_t6 - 0x00000004u;
    b0_t8 = cpu->r[10];
    sh4_write32(cpu, b0_t7, b0_t8);
    cpu->r[15] = b0_t7;
    /* Lifted MOV.L R11,@-R15 */
    b0_t9 = cpu->r[15];
    b0_t10 = b0_t9 - 0x00000004u;
    b0_t11 = cpu->r[11];
    sh4_write32(cpu, b0_t10, b0_t11);
    cpu->r[15] = b0_t10;
    /* Lifted MOV.L R12,@-R15 */
    b0_t12 = cpu->r[15];
    b0_t13 = b0_t12 - 0x00000004u;
    b0_t14 = cpu->r[12];
    sh4_write32(cpu, b0_t13, b0_t14);
    cpu->r[15] = b0_t13;
    /* Lifted MOV.L R13,@-R15 */
    b0_t15 = cpu->r[15];
    b0_t16 = b0_t15 - 0x00000004u;
    b0_t17 = cpu->r[13];
    sh4_write32(cpu, b0_t16, b0_t17);
    cpu->r[15] = b0_t16;
    /* Lifted MOV.L R14,@-R15 */
    b0_t18 = cpu->r[15];
    b0_t19 = b0_t18 - 0x00000004u;
    b0_t20 = cpu->r[14];
    sh4_write32(cpu, b0_t19, b0_t20);
    cpu->r[15] = b0_t19;
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t21 = cpu->r[15];
    b0_t22 = b0_t21 - 0x00000004u;
    b0_t23 = cpu->fr[12];
    sh4_write32(cpu, b0_t22, b0_t23);
    cpu->r[15] = b0_t22;
    /* Lifted STS.L PR,@-R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 - 0x00000004u;
    b0_t26 = cpu->pr;
    sh4_write32(cpu, b0_t25, b0_t26);
    cpu->r[15] = b0_t25;
    /* Lifted MOV.W @(224,PC),R1  ! 0x8C0109E6 */
    b0_t27 = sh4_read16(cpu, 0x8C0109E6u);
    b0_t28 = ((b0_t27 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b0_t28;
    /* Lifted SUB */
    b0_t29 = cpu->r[15];
    b0_t30 = cpu->r[1];
    b0_t31 = b0_t29 - b0_t30;
    cpu->r[15] = b0_t31;
    /* Lifted FMOV FR5,FR12 */
    b0_t32 = cpu->fr[5];
    cpu->fr[12] = b0_t32;
    /* Lifted MOV.L R4,@(4,R15) */
    b0_t33 = cpu->r[15];
    b0_t34 = b0_t33 + 0x00000004u;
    b0_t35 = cpu->r[4];
    sh4_write32(cpu, b0_t34, b0_t35);
    /* Lifted MOV.L R5,@(8,R15) */
    b0_t36 = cpu->r[15];
    b0_t37 = b0_t36 + 0x00000008u;
    b0_t38 = cpu->r[5];
    sh4_write32(cpu, b0_t37, b0_t38);
    /* Lifted MOV.W @(216,PC),R8  ! 0x8C0109E8 */
    b0_t39 = sh4_read16(cpu, 0x8C0109E8u);
    b0_t40 = ((b0_t39 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b0_t40;
    /* Lifted ADD */
    b0_t41 = cpu->r[8];
    b0_t42 = cpu->r[15];
    b0_t43 = b0_t41 + b0_t42;
    cpu->r[8] = b0_t43;
    /* Lifted MOV.L @(228,PC),R1  ! 0x8C0109F8 */
    b0_t44 = sh4_read32(cpu, 0x8C0109F8u);
    cpu->r[1] = b0_t44;
    /* Lifted MOV.L R1,@R8 */
    b0_t45 = cpu->r[8];
    b0_t46 = cpu->r[1];
    sh4_write32(cpu, b0_t45, b0_t46);
    /* Lifted MOV R8,R1 */
    b0_t47 = cpu->r[8];
    cpu->r[1] = b0_t47;
    /* Lifted ADD #4,R1 */
    b0_t48 = cpu->r[1];
    b0_t49 = b0_t48 + 0x00000004u;
    cpu->r[1] = b0_t49;
    /* Lifted MOV.L @(224,PC),R2  ! 0x8C0109FC */
    b0_t50 = sh4_read32(cpu, 0x8C0109FCu);
    cpu->r[2] = b0_t50;
    /* Lifted MOV.L R2,@R1 */
    b0_t51 = cpu->r[1];
    b0_t52 = cpu->r[2];
    sh4_write32(cpu, b0_t51, b0_t52);
    /* Lifted MOV R8,R1 */
    b0_t53 = cpu->r[8];
    cpu->r[1] = b0_t53;
    /* Lifted ADD #8,R1 */
    b0_t54 = cpu->r[1];
    b0_t55 = b0_t54 + 0x00000008u;
    cpu->r[1] = b0_t55;
    /* Lifted MOV.L @(220,PC),R2  ! 0x8C010A00 */
    b0_t56 = sh4_read32(cpu, 0x8C010A00u);
    cpu->r[2] = b0_t56;
    /* Lifted MOV.L R2,@R1 */
    b0_t57 = cpu->r[1];
    b0_t58 = cpu->r[2];
    sh4_write32(cpu, b0_t57, b0_t58);
    /* Lifted MOV.W @(194,PC),R4  ! 0x8C0109EA */
    b0_t59 = sh4_read16(cpu, 0x8C0109EAu);
    b0_t60 = ((b0_t59 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b0_t60;
    /* Lifted MOV.L @(220,PC),R1  ! 0x8C010A04 */
    b0_t61 = sh4_read32(cpu, 0x8C010A04u);
    cpu->r[1] = b0_t61;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01092Cu;
    b0_t62 = cpu->r[1];
    /* Lifted ADD */
    b0_t63 = cpu->r[4];
    b0_t64 = cpu->r[15];
    b0_t65 = b0_t63 + b0_t64;
    cpu->r[4] = b0_t65;
    sh4_call(cpu, b0_t62);
    sh4_check_return(cpu, 0x8C01092Cu);
    goto L_8C01092C;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000002u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t66 = cpu->r[15];
    b0_t67 = b0_t66 - 0x00000004u;
    b0_t68 = cpu->r[8];
    sh4_write32(cpu, b0_t67, b0_t68);
    cpu->r[15] = b0_t67;
    /* Lifted MOV.L R9,@-R15 */
    b0_t69 = cpu->r[15];
    b0_t70 = b0_t69 - 0x00000004u;
    b0_t71 = cpu->r[9];
    sh4_write32(cpu, b0_t70, b0_t71);
    cpu->r[15] = b0_t70;
    /* Lifted MOV.L R10,@-R15 */
    b0_t72 = cpu->r[15];
    b0_t73 = b0_t72 - 0x00000004u;
    b0_t74 = cpu->r[10];
    sh4_write32(cpu, b0_t73, b0_t74);
    cpu->r[15] = b0_t73;
    /* Lifted MOV.L R11,@-R15 */
    b0_t75 = cpu->r[15];
    b0_t76 = b0_t75 - 0x00000004u;
    b0_t77 = cpu->r[11];
    sh4_write32(cpu, b0_t76, b0_t77);
    cpu->r[15] = b0_t76;
    /* Lifted MOV.L R12,@-R15 */
    b0_t78 = cpu->r[15];
    b0_t79 = b0_t78 - 0x00000004u;
    b0_t80 = cpu->r[12];
    sh4_write32(cpu, b0_t79, b0_t80);
    cpu->r[15] = b0_t79;
    /* Lifted MOV.L R13,@-R15 */
    b0_t81 = cpu->r[15];
    b0_t82 = b0_t81 - 0x00000004u;
    b0_t83 = cpu->r[13];
    sh4_write32(cpu, b0_t82, b0_t83);
    cpu->r[15] = b0_t82;
    /* Lifted MOV.L R14,@-R15 */
    b0_t84 = cpu->r[15];
    b0_t85 = b0_t84 - 0x00000004u;
    b0_t86 = cpu->r[14];
    sh4_write32(cpu, b0_t85, b0_t86);
    cpu->r[15] = b0_t85;
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t87 = cpu->r[15];
    b0_t88 = b0_t87 - 0x00000008u;
    sh4_check_align8(cpu, b0_t88);
    b0_t89 = cpu->fr[12];
    sh4_write32(cpu, b0_t88, b0_t89);
    b0_t90 = cpu->fr[13];
    b0_t91 = b0_t88 + 0x00000004u;
    sh4_write32(cpu, b0_t91, b0_t90);
    cpu->r[15] = b0_t88;
    /* Lifted STS.L PR,@-R15 */
    b0_t92 = cpu->r[15];
    b0_t93 = b0_t92 - 0x00000004u;
    b0_t94 = cpu->pr;
    sh4_write32(cpu, b0_t93, b0_t94);
    cpu->r[15] = b0_t93;
    /* Lifted MOV.W @(224,PC),R1  ! 0x8C0109E6 */
    b0_t95 = sh4_read16(cpu, 0x8C0109E6u);
    b0_t96 = ((b0_t95 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b0_t96;
    /* Lifted SUB */
    b0_t97 = cpu->r[15];
    b0_t98 = cpu->r[1];
    b0_t99 = b0_t97 - b0_t98;
    cpu->r[15] = b0_t99;
    /* Lifted FMOV FR5,FR12 */
    b0_t100 = cpu->xf[4];
    b0_t101 = cpu->xf[5];
    cpu->fr[12] = b0_t100;
    cpu->fr[13] = b0_t101;
    /* Lifted MOV.L R4,@(4,R15) */
    b0_t102 = cpu->r[15];
    b0_t103 = b0_t102 + 0x00000004u;
    b0_t104 = cpu->r[4];
    sh4_write32(cpu, b0_t103, b0_t104);
    /* Lifted MOV.L R5,@(8,R15) */
    b0_t105 = cpu->r[15];
    b0_t106 = b0_t105 + 0x00000008u;
    b0_t107 = cpu->r[5];
    sh4_write32(cpu, b0_t106, b0_t107);
    /* Lifted MOV.W @(216,PC),R8  ! 0x8C0109E8 */
    b0_t108 = sh4_read16(cpu, 0x8C0109E8u);
    b0_t109 = ((b0_t108 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[8] = b0_t109;
    /* Lifted ADD */
    b0_t110 = cpu->r[8];
    b0_t111 = cpu->r[15];
    b0_t112 = b0_t110 + b0_t111;
    cpu->r[8] = b0_t112;
    /* Lifted MOV.L @(228,PC),R1  ! 0x8C0109F8 */
    b0_t113 = sh4_read32(cpu, 0x8C0109F8u);
    cpu->r[1] = b0_t113;
    /* Lifted MOV.L R1,@R8 */
    b0_t114 = cpu->r[8];
    b0_t115 = cpu->r[1];
    sh4_write32(cpu, b0_t114, b0_t115);
    /* Lifted MOV R8,R1 */
    b0_t116 = cpu->r[8];
    cpu->r[1] = b0_t116;
    /* Lifted ADD #4,R1 */
    b0_t117 = cpu->r[1];
    b0_t118 = b0_t117 + 0x00000004u;
    cpu->r[1] = b0_t118;
    /* Lifted MOV.L @(224,PC),R2  ! 0x8C0109FC */
    b0_t119 = sh4_read32(cpu, 0x8C0109FCu);
    cpu->r[2] = b0_t119;
    /* Lifted MOV.L R2,@R1 */
    b0_t120 = cpu->r[1];
    b0_t121 = cpu->r[2];
    sh4_write32(cpu, b0_t120, b0_t121);
    /* Lifted MOV R8,R1 */
    b0_t122 = cpu->r[8];
    cpu->r[1] = b0_t122;
    /* Lifted ADD #8,R1 */
    b0_t123 = cpu->r[1];
    b0_t124 = b0_t123 + 0x00000008u;
    cpu->r[1] = b0_t124;
    /* Lifted MOV.L @(220,PC),R2  ! 0x8C010A00 */
    b0_t125 = sh4_read32(cpu, 0x8C010A00u);
    cpu->r[2] = b0_t125;
    /* Lifted MOV.L R2,@R1 */
    b0_t126 = cpu->r[1];
    b0_t127 = cpu->r[2];
    sh4_write32(cpu, b0_t126, b0_t127);
    /* Lifted MOV.W @(194,PC),R4  ! 0x8C0109EA */
    b0_t128 = sh4_read16(cpu, 0x8C0109EAu);
    b0_t129 = ((b0_t128 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b0_t129;
    /* Lifted MOV.L @(220,PC),R1  ! 0x8C010A04 */
    b0_t130 = sh4_read32(cpu, 0x8C010A04u);
    cpu->r[1] = b0_t130;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01092Cu;
    b0_t131 = cpu->r[1];
    /* Lifted ADD */
    b0_t132 = cpu->r[4];
    b0_t133 = cpu->r[15];
    b0_t134 = b0_t132 + b0_t133;
    cpu->r[4] = b0_t134;
    sh4_call(cpu, b0_t131);
    sh4_check_return(cpu, 0x8C01092Cu);
    goto L_8C01092C;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0108F0u, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01092C: fntest_mark(0x8C01092Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01092Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000005u);
    /* Lifted FMOV FR12,FR4 */
    b1_t0 = cpu->fr[12];
    cpu->fr[4] = b1_t0;
    /* Lifted MOV.W @(186,PC),R4  ! 0x8C0109EC */
    b1_t1 = sh4_read16(cpu, 0x8C0109ECu);
    b1_t2 = ((b1_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b1_t2;
    /* Lifted MOV.L @(212,PC),R1  ! 0x8C010A08 */
    b1_t3 = sh4_read32(cpu, 0x8C010A08u);
    cpu->r[1] = b1_t3;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010936u;
    b1_t4 = cpu->r[1];
    /* Lifted ADD */
    b1_t5 = cpu->r[4];
    b1_t6 = cpu->r[15];
    b1_t7 = b1_t5 + b1_t6;
    cpu->r[4] = b1_t7;
    sh4_call(cpu, b1_t4);
    sh4_check_return(cpu, 0x8C010936u);
    goto L_8C010936;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000006u);
    /* Lifted FMOV FR12,FR4 */
    b1_t8 = cpu->fr[12];
    b1_t9 = cpu->fr[13];
    cpu->fr[4] = b1_t8;
    cpu->fr[5] = b1_t9;
    /* Lifted MOV.W @(186,PC),R4  ! 0x8C0109EC */
    b1_t10 = sh4_read16(cpu, 0x8C0109ECu);
    b1_t11 = ((b1_t10 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b1_t11;
    /* Lifted MOV.L @(212,PC),R1  ! 0x8C010A08 */
    b1_t12 = sh4_read32(cpu, 0x8C010A08u);
    cpu->r[1] = b1_t12;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010936u;
    b1_t13 = cpu->r[1];
    /* Lifted ADD */
    b1_t14 = cpu->r[4];
    b1_t15 = cpu->r[15];
    b1_t16 = b1_t14 + b1_t15;
    cpu->r[4] = b1_t16;
    sh4_call(cpu, b1_t13);
    sh4_check_return(cpu, 0x8C010936u);
    goto L_8C010936;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C01092Cu, 0x0000F4CCu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010936: fntest_mark(0x8C010936u);
    /* Lifted MOV.L @(212,PC),R9  ! 0x8C010A0C */
    b2_t0 = sh4_read32(cpu, 0x8C010A0Cu);
    cpu->r[9] = b2_t0;
    /* Lifted MOV.W @(178,PC),R6  ! 0x8C0109EE */
    b2_t1 = sh4_read16(cpu, 0x8C0109EEu);
    b2_t2 = ((b2_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[6] = b2_t2;
    /* Lifted ADD */
    b2_t3 = cpu->r[6];
    b2_t4 = cpu->r[15];
    b2_t5 = b2_t3 + b2_t4;
    cpu->r[6] = b2_t5;
    /* Lifted MOV.W @(170,PC),R5  ! 0x8C0109EA */
    b2_t6 = sh4_read16(cpu, 0x8C0109EAu);
    b2_t7 = ((b2_t6 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[5] = b2_t7;
    /* Lifted ADD */
    b2_t8 = cpu->r[5];
    b2_t9 = cpu->r[15];
    b2_t10 = b2_t8 + b2_t9;
    cpu->r[5] = b2_t10;
    /* Lifted MOV.W @(168,PC),R4  ! 0x8C0109EC */
    b2_t11 = sh4_read16(cpu, 0x8C0109ECu);
    b2_t12 = ((b2_t11 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b2_t12;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010946u;
    b2_t13 = cpu->r[9];
    /* Lifted ADD */
    b2_t14 = cpu->r[4];
    b2_t15 = cpu->r[15];
    b2_t16 = b2_t14 + b2_t15;
    cpu->r[4] = b2_t16;
    sh4_call(cpu, b2_t13);
    sh4_check_return(cpu, 0x8C010946u);
    goto L_8C010946;
L_8C010946: fntest_mark(0x8C010946u);
    sh4_check_fpu_enabled(cpu, 0x8C010946u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    /* Lifted FLDI0 FR4 */
    cpu->fr[4] = 0x00000000u;
    /* Lifted MOVA @(196,PC),R0  ! 0x8C010A10 */
    cpu->r[0] = 0x8C010A10u;
    /* Lifted FMOV.S @R0,FR6 */
    b3_t0 = cpu->r[0];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->fr[6] = b3_t1;
    /* Lifted FMOV FR4,FR5 */
    b3_t2 = cpu->fr[4];
    cpu->fr[5] = b3_t2;
    /* Lifted MOV.W @(158,PC),R4  ! 0x8C0109F0 */
    b3_t3 = sh4_read16(cpu, 0x8C0109F0u);
    b3_t4 = ((b3_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b3_t4;
    /* Lifted MOV.L @(192,PC),R1  ! 0x8C010A14 */
    b3_t5 = sh4_read32(cpu, 0x8C010A14u);
    cpu->r[1] = b3_t5;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010956u;
    b3_t6 = cpu->r[1];
    /* Lifted ADD */
    b3_t7 = cpu->r[4];
    b3_t8 = cpu->r[15];
    b3_t9 = b3_t7 + b3_t8;
    cpu->r[4] = b3_t9;
    sh4_call(cpu, b3_t6);
    sh4_check_return(cpu, 0x8C010956u);
    goto L_8C010956;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000009u);
    /* Lifted FLDI0 FR4 */
    cpu->fr[4] = 0x00000000u;
    /* Lifted MOVA @(196,PC),R0  ! 0x8C010A10 */
    cpu->r[0] = 0x8C010A10u;
    /* Lifted FMOV.S @R0,FR6 */
    b3_t10 = cpu->r[0];
    sh4_check_align8(cpu, b3_t10);
    b3_t11 = sh4_read32(cpu, b3_t10);
    b3_t12 = b3_t10 + 0x00000004u;
    b3_t13 = sh4_read32(cpu, b3_t12);
    cpu->fr[6] = b3_t11;
    cpu->fr[7] = b3_t13;
    /* Lifted FMOV FR4,FR5 */
    b3_t14 = cpu->fr[4];
    b3_t15 = cpu->fr[5];
    cpu->xf[4] = b3_t14;
    cpu->xf[5] = b3_t15;
    /* Lifted MOV.W @(158,PC),R4  ! 0x8C0109F0 */
    b3_t16 = sh4_read16(cpu, 0x8C0109F0u);
    b3_t17 = ((b3_t16 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b3_t17;
    /* Lifted MOV.L @(192,PC),R1  ! 0x8C010A14 */
    b3_t18 = sh4_read32(cpu, 0x8C010A14u);
    cpu->r[1] = b3_t18;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010956u;
    b3_t19 = cpu->r[1];
    /* Lifted ADD */
    b3_t20 = cpu->r[4];
    b3_t21 = cpu->r[15];
    b3_t22 = b3_t20 + b3_t21;
    cpu->r[4] = b3_t22;
    sh4_call(cpu, b3_t19);
    sh4_check_return(cpu, 0x8C010956u);
    goto L_8C010956;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Au);
    /* Lifted FLDI0 FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C010946u, 0x0000F48Du, "FLDI0 FR4: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010946u, 0x0000F48Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010956: fntest_mark(0x8C010956u);
    /* Lifted MOV.W @(152,PC),R6  ! 0x8C0109F2 */
    b4_t0 = sh4_read16(cpu, 0x8C0109F2u);
    b4_t1 = ((b4_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[6] = b4_t1;
    /* Lifted ADD */
    b4_t2 = cpu->r[6];
    b4_t3 = cpu->r[15];
    b4_t4 = b4_t2 + b4_t3;
    cpu->r[6] = b4_t4;
    /* Lifted MOV.W @(144,PC),R5  ! 0x8C0109EE */
    b4_t5 = sh4_read16(cpu, 0x8C0109EEu);
    b4_t6 = ((b4_t5 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[5] = b4_t6;
    /* Lifted ADD */
    b4_t7 = cpu->r[5];
    b4_t8 = cpu->r[15];
    b4_t9 = b4_t7 + b4_t8;
    cpu->r[5] = b4_t9;
    /* Lifted MOV.W @(142,PC),R4  ! 0x8C0109F0 */
    b4_t10 = sh4_read16(cpu, 0x8C0109F0u);
    b4_t11 = ((b4_t10 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b4_t11;
    /* Lifted JSR @R9 */
    cpu->pr = 0x8C010964u;
    b4_t12 = cpu->r[9];
    /* Lifted ADD */
    b4_t13 = cpu->r[4];
    b4_t14 = cpu->r[15];
    b4_t15 = b4_t13 + b4_t14;
    cpu->r[4] = b4_t15;
    sh4_call(cpu, b4_t12);
    sh4_check_return(cpu, 0x8C010964u);
    goto L_8C010964;
L_8C010964: fntest_mark(0x8C010964u);
    /* Lifted MOV.L @(176,PC),R1  ! 0x8C010A18 */
    b5_t0 = sh4_read32(cpu, 0x8C010A18u);
    cpu->r[1] = b5_t0;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C01096Au;
    b5_t1 = cpu->r[1];
    /* Lifted MOV R8,R4 */
    b5_t2 = cpu->r[8];
    cpu->r[4] = b5_t2;
    sh4_call(cpu, b5_t1);
    sh4_check_return(cpu, 0x8C01096Au);
    goto L_8C01096A;
L_8C01096A: fntest_mark(0x8C01096Au);
    /* Lifted MOV.L @(176,PC),R8  ! 0x8C010A1C */
    b6_t0 = sh4_read32(cpu, 0x8C010A1Cu);
    cpu->r[8] = b6_t0;
    /* Lifted MOV.W @(132,PC),R10  ! 0x8C0109F4 */
    b6_t1 = sh4_read16(cpu, 0x8C0109F4u);
    b6_t2 = ((b6_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[10] = b6_t2;
    /* Lifted ADD */
    b6_t3 = cpu->r[10];
    b6_t4 = cpu->r[15];
    b6_t5 = b6_t3 + b6_t4;
    cpu->r[10] = b6_t5;
    /* Lifted MOV R15,R9 */
    b6_t6 = cpu->r[15];
    cpu->r[9] = b6_t6;
    /* Lifted ADD #72,R9 */
    b6_t7 = cpu->r[9];
    b6_t8 = b6_t7 + 0x00000048u;
    cpu->r[9] = b6_t8;
    /* Lifted MOV R15,R11 */
    b6_t9 = cpu->r[15];
    cpu->r[11] = b6_t9;
    /* Lifted ADD #76,R11 */
    b6_t10 = cpu->r[11];
    b6_t11 = b6_t10 + 0x0000004Cu;
    cpu->r[11] = b6_t11;
    /* Lifted MOV R8,R14 */
    b6_t12 = cpu->r[8];
    cpu->r[14] = b6_t12;
    /* Lifted ADD #96,R14 */
    b6_t13 = cpu->r[14];
    b6_t14 = b6_t13 + 0x00000060u;
    cpu->r[14] = b6_t14;
    /* Lifted MOV.L @(160,PC),R13  ! 0x8C010A20 */
    b6_t15 = sh4_read32(cpu, 0x8C010A20u);
    cpu->r[13] = b6_t15;
    /* Lifted MOV.L @(164,PC),R12  ! 0x8C010A24 */
    b6_t16 = sh4_read32(cpu, 0x8C010A24u);
    cpu->r[12] = b6_t16;
    /* Lifted MOV.L R10,@R15 */
    b6_t17 = cpu->r[15];
    b6_t18 = cpu->r[10];
    sh4_write32(cpu, b6_t17, b6_t18);
    /* Lifted MOV.L @(8,R15),R10 */
    b6_t19 = cpu->r[15];
    b6_t20 = b6_t19 + 0x00000008u;
    b6_t21 = sh4_read32(cpu, b6_t20);
    cpu->r[10] = b6_t21;
    /* Lifted MOV.L @R15,R6 */
    b6_t22 = cpu->r[15];
    b6_t23 = sh4_read32(cpu, b6_t22);
    cpu->r[6] = b6_t23;
    /* Lifted MOV R8,R5 */
    b6_t24 = cpu->r[8];
    cpu->r[5] = b6_t24;
    /* Lifted MOV.W @(102,PC),R4  ! 0x8C0109F2 */
    b6_t25 = sh4_read16(cpu, 0x8C0109F2u);
    b6_t26 = ((b6_t25 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b6_t26;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C01098Eu;
    b6_t27 = cpu->r[13];
    /* Lifted ADD */
    b6_t28 = cpu->r[4];
    b6_t29 = cpu->r[15];
    b6_t30 = b6_t28 + b6_t29;
    cpu->r[4] = b6_t30;
    sh4_call(cpu, b6_t27);
    sh4_check_return(cpu, 0x8C01098Eu);
    goto L_8C01098E;
L_8C01098E: fntest_mark(0x8C01098Eu);
    /* Lifted MOV R9,R5 */
    b7_t0 = cpu->r[9];
    cpu->r[5] = b7_t0;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C010994u;
    b7_t1 = cpu->r[12];
    /* Lifted MOV.L @R15,R4 */
    b7_t2 = cpu->r[15];
    b7_t3 = sh4_read32(cpu, b7_t2);
    cpu->r[4] = b7_t3;
    sh4_call(cpu, b7_t1);
    sh4_check_return(cpu, 0x8C010994u);
    goto L_8C010994;
L_8C010994: fntest_mark(0x8C010994u);
    /* Lifted MOV.L @R9,R1 */
    b8_t0 = cpu->r[9];
    b8_t1 = sh4_read32(cpu, b8_t0);
    cpu->r[1] = b8_t1;
    /* Lifted MOV.L @R10,R0 */
    b8_t2 = cpu->r[10];
    b8_t3 = sh4_read32(cpu, b8_t2);
    cpu->r[0] = b8_t3;
    /* Lifted MOV R0,R2 */
    b8_t4 = cpu->r[0];
    cpu->r[2] = b8_t4;
    /* Lifted ADD #1,R2 */
    b8_t5 = cpu->r[2];
    b8_t6 = b8_t5 + 0x00000001u;
    cpu->r[2] = b8_t6;
    /* Lifted MOV.L R2,@R10 */
    b8_t7 = cpu->r[10];
    b8_t8 = cpu->r[2];
    sh4_write32(cpu, b8_t7, b8_t8);
    /* Lifted SHLL2 R0 */
    b8_t9 = cpu->r[0];
    b8_t10 = (uint32_t)(b8_t9 << 2u);
    cpu->r[0] = b8_t10;
    /* Lifted MOV.L @(4,R15),R2 */
    b8_t11 = cpu->r[15];
    b8_t12 = b8_t11 + 0x00000004u;
    b8_t13 = sh4_read32(cpu, b8_t12);
    cpu->r[2] = b8_t13;
    /* Lifted MOV.L R1,@(R0,R2) */
    b8_t14 = cpu->r[2];
    b8_t15 = cpu->r[0];
    b8_t16 = b8_t15 + b8_t14;
    b8_t17 = cpu->r[1];
    sh4_write32(cpu, b8_t16, b8_t17);
    /* Lifted MOV.L @R11,R1 */
    b8_t18 = cpu->r[11];
    b8_t19 = sh4_read32(cpu, b8_t18);
    cpu->r[1] = b8_t19;
    /* Lifted MOV.L @R10,R0 */
    b8_t20 = cpu->r[10];
    b8_t21 = sh4_read32(cpu, b8_t20);
    cpu->r[0] = b8_t21;
    /* Lifted MOV R0,R2 */
    b8_t22 = cpu->r[0];
    cpu->r[2] = b8_t22;
    /* Lifted ADD #1,R2 */
    b8_t23 = cpu->r[2];
    b8_t24 = b8_t23 + 0x00000001u;
    cpu->r[2] = b8_t24;
    /* Lifted MOV.L R2,@R10 */
    b8_t25 = cpu->r[10];
    b8_t26 = cpu->r[2];
    sh4_write32(cpu, b8_t25, b8_t26);
    /* Lifted SHLL2 R0 */
    b8_t27 = cpu->r[0];
    b8_t28 = (uint32_t)(b8_t27 << 2u);
    cpu->r[0] = b8_t28;
    /* Lifted MOV.L @(4,R15),R3 */
    b8_t29 = cpu->r[15];
    b8_t30 = b8_t29 + 0x00000004u;
    b8_t31 = sh4_read32(cpu, b8_t30);
    cpu->r[3] = b8_t31;
    /* Lifted MOV.L R1,@(R0,R3) */
    b8_t32 = cpu->r[3];
    b8_t33 = cpu->r[0];
    b8_t34 = b8_t33 + b8_t32;
    b8_t35 = cpu->r[1];
    sh4_write32(cpu, b8_t34, b8_t35);
    /* Lifted ADD #12,R8 */
    b8_t36 = cpu->r[8];
    b8_t37 = b8_t36 + 0x0000000Cu;
    cpu->r[8] = b8_t37;
    /* Lifted MOV.L @R15,R0 */
    b8_t38 = cpu->r[15];
    b8_t39 = sh4_read32(cpu, b8_t38);
    cpu->r[0] = b8_t39;
    /* Lifted ADD #12,R0 */
    b8_t40 = cpu->r[0];
    b8_t41 = b8_t40 + 0x0000000Cu;
    cpu->r[0] = b8_t41;
    /* Lifted MOV.L R0,@R15 */
    b8_t42 = cpu->r[15];
    b8_t43 = cpu->r[0];
    sh4_write32(cpu, b8_t42, b8_t43);
    /* Lifted ADD #12,R9 */
    b8_t44 = cpu->r[9];
    b8_t45 = b8_t44 + 0x0000000Cu;
    cpu->r[9] = b8_t45;
    /* Lifted CMP/EQ */
    b8_t46 = cpu->r[8];
    b8_t47 = cpu->r[14];
    b8_t48 = (b8_t46 == b8_t47);
    cpu->sr_t = b8_t48;
    /* Lifted BF/S 0x8C010984 */
    b8_t49 = cpu->sr_t;
    b8_t50 = !(b8_t49);
    /* Lifted ADD #12,R11 */
    b8_t51 = cpu->r[11];
    b8_t52 = b8_t51 + 0x0000000Cu;
    cpu->r[11] = b8_t52;
    if (b8_t50) goto L_8C010984;
    goto L_8C0109C4;
L_8C010984: fntest_mark(0x8C010984u);
    /* Lifted MOV.L @R15,R6 */
    b9_t0 = cpu->r[15];
    b9_t1 = sh4_read32(cpu, b9_t0);
    cpu->r[6] = b9_t1;
    /* Lifted MOV R8,R5 */
    b9_t2 = cpu->r[8];
    cpu->r[5] = b9_t2;
    /* Lifted MOV.W @(102,PC),R4  ! 0x8C0109F2 */
    b9_t3 = sh4_read16(cpu, 0x8C0109F2u);
    b9_t4 = ((b9_t3 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[4] = b9_t4;
    /* Lifted JSR @R13 */
    cpu->pr = 0x8C01098Eu;
    b9_t5 = cpu->r[13];
    /* Lifted ADD */
    b9_t6 = cpu->r[4];
    b9_t7 = cpu->r[15];
    b9_t8 = b9_t6 + b9_t7;
    cpu->r[4] = b9_t8;
    sh4_call(cpu, b9_t5);
    sh4_check_return(cpu, 0x8C01098Eu);
    goto L_8C01098E;
L_8C0109C4: fntest_mark(0x8C0109C4u);
    /* Lifted MOV.L @(96,PC),R1  ! 0x8C010A28 */
    b10_t0 = sh4_read32(cpu, 0x8C010A28u);
    cpu->r[1] = b10_t0;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0109CAu;
    b10_t1 = cpu->r[1];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b10_t1);
    sh4_check_return(cpu, 0x8C0109CAu);
    goto L_8C0109CA;
L_8C0109CA: fntest_mark(0x8C0109CAu);
    /* Lifted MOV.L @(96,PC),R13  ! 0x8C010A2C */
    b11_t0 = sh4_read32(cpu, 0x8C010A2Cu);
    cpu->r[13] = b11_t0;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV.L R1,@R15 */
    b11_t1 = cpu->r[15];
    b11_t2 = cpu->r[1];
    sh4_write32(cpu, b11_t1, b11_t2);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV.L R0,@(12,R15) */
    b11_t3 = cpu->r[15];
    b11_t4 = b11_t3 + 0x0000000Cu;
    b11_t5 = cpu->r[0];
    sh4_write32(cpu, b11_t4, b11_t5);
    /* Lifted MOV #28,R0 */
    cpu->r[0] = 0x0000001Cu;
    /* Lifted MOV R0,R1 */
    b11_t6 = cpu->r[0];
    cpu->r[1] = b11_t6;
    /* Lifted ADD */
    b11_t7 = cpu->r[1];
    b11_t8 = cpu->r[15];
    b11_t9 = b11_t7 + b11_t8;
    cpu->r[1] = b11_t9;
    /* Lifted MOV.L R1,@(16,R15) */
    b11_t10 = cpu->r[15];
    b11_t11 = b11_t10 + 0x00000010u;
    b11_t12 = cpu->r[1];
    sh4_write32(cpu, b11_t11, b11_t12);
    /* Lifted MOV #40,R0 */
    cpu->r[0] = 0x00000028u;
    /* Lifted MOV R0,R2 */
    b11_t13 = cpu->r[0];
    cpu->r[2] = b11_t13;
    /* Lifted ADD */
    b11_t14 = cpu->r[2];
    b11_t15 = cpu->r[15];
    b11_t16 = b11_t14 + b11_t15;
    cpu->r[2] = b11_t16;
    /* Lifted BRA 0x8C010AA4 */
    /* Lifted MOV.L R2,@(20,R15) */
    b11_t17 = cpu->r[15];
    b11_t18 = b11_t17 + 0x00000014u;
    b11_t19 = cpu->r[2];
    sh4_write32(cpu, b11_t18, b11_t19);
    goto L_8C010AA4;
L_8C010AA4: fntest_mark(0x8C010AA4u);
    sh4_check_fpu_enabled(cpu, 0x8C010AA4u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    /* Lifted MOV.B @R13,R10 */
    b12_t0 = cpu->r[13];
    b12_t1 = sh4_read8(cpu, b12_t0);
    b12_t2 = ((b12_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[10] = b12_t2;
    /* Lifted EXTU.B R10,R10 */
    b12_t3 = cpu->r[10];
    b12_t4 = b12_t3 & 0x000000FFu;
    cpu->r[10] = b12_t4;
    /* Lifted MOV.B @(1,R13),R0 */
    b12_t5 = cpu->r[13];
    b12_t6 = b12_t5 + 0x00000001u;
    b12_t7 = sh4_read8(cpu, b12_t6);
    b12_t8 = ((b12_t7 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t8;
    /* Lifted EXTU.B R0,R11 */
    b12_t9 = cpu->r[0];
    b12_t10 = b12_t9 & 0x000000FFu;
    cpu->r[11] = b12_t10;
    /* Lifted MOV.B @(2,R13),R0 */
    b12_t11 = cpu->r[13];
    b12_t12 = b12_t11 + 0x00000002u;
    b12_t13 = sh4_read8(cpu, b12_t12);
    b12_t14 = ((b12_t13 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t14;
    /* Lifted EXTU.B R0,R12 */
    b12_t15 = cpu->r[0];
    b12_t16 = b12_t15 & 0x000000FFu;
    cpu->r[12] = b12_t16;
    /* Lifted MOV R10,R8 */
    b12_t17 = cpu->r[10];
    cpu->r[8] = b12_t17;
    /* Lifted ADD */
    b12_t18 = cpu->r[8];
    b12_t19 = cpu->r[8];
    b12_t20 = b12_t18 + b12_t19;
    cpu->r[8] = b12_t20;
    /* Lifted MOV R8,R9 */
    b12_t21 = cpu->r[8];
    cpu->r[9] = b12_t21;
    /* Lifted ADD */
    b12_t22 = cpu->r[9];
    b12_t23 = cpu->r[10];
    b12_t24 = b12_t22 + b12_t23;
    cpu->r[9] = b12_t24;
    /* Lifted SHLL2 R9 */
    b12_t25 = cpu->r[9];
    b12_t26 = (uint32_t)(b12_t25 << 2u);
    cpu->r[9] = b12_t26;
    /* Lifted MOV.W @(272,PC),R3  ! 0x8C010BCE */
    b12_t27 = sh4_read16(cpu, 0x8C010BCEu);
    b12_t28 = ((b12_t27 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b12_t28;
    /* Lifted ADD */
    b12_t29 = cpu->r[3];
    b12_t30 = cpu->r[15];
    b12_t31 = b12_t29 + b12_t30;
    cpu->r[3] = b12_t31;
    /* Lifted ADD */
    b12_t32 = cpu->r[9];
    b12_t33 = cpu->r[3];
    b12_t34 = b12_t32 + b12_t33;
    cpu->r[9] = b12_t34;
    /* Lifted MOV R9,R14 */
    b12_t35 = cpu->r[9];
    cpu->r[14] = b12_t35;
    /* Lifted FMOV.S @R14+,FR4 */
    b12_t36 = cpu->r[14];
    b12_t37 = sh4_read32(cpu, b12_t36);
    cpu->fr[4] = b12_t37;
    b12_t38 = b12_t36 + 0x00000004u;
    cpu->r[14] = b12_t38;
    /* Lifted MOV R11,R1 */
    b12_t39 = cpu->r[11];
    cpu->r[1] = b12_t39;
    /* Lifted ADD */
    b12_t40 = cpu->r[1];
    b12_t41 = cpu->r[1];
    b12_t42 = b12_t40 + b12_t41;
    cpu->r[1] = b12_t42;
    /* Lifted MOV R1,R2 */
    b12_t43 = cpu->r[1];
    cpu->r[2] = b12_t43;
    /* Lifted ADD */
    b12_t44 = cpu->r[2];
    b12_t45 = cpu->r[11];
    b12_t46 = b12_t44 + b12_t45;
    cpu->r[2] = b12_t46;
    /* Lifted SHLL2 R2 */
    b12_t47 = cpu->r[2];
    b12_t48 = (uint32_t)(b12_t47 << 2u);
    cpu->r[2] = b12_t48;
    /* Lifted ADD */
    b12_t49 = cpu->r[2];
    b12_t50 = cpu->r[3];
    b12_t51 = b12_t49 + b12_t50;
    cpu->r[2] = b12_t51;
    /* Lifted FMOV.S @R2+,FR1 */
    b12_t52 = cpu->r[2];
    b12_t53 = sh4_read32(cpu, b12_t52);
    cpu->fr[1] = b12_t53;
    b12_t54 = b12_t52 + 0x00000004u;
    cpu->r[2] = b12_t54;
    /* Lifted FSUB FR4,FR1 */
    b12_t55 = cpu->fr[1];
    b12_t56 = cpu->fr[4];
    b12_t57 = sh4_fsub_s(cpu, b12_t55, b12_t56);
    cpu->fr[1] = b12_t57;
    /* Lifted MOV #24,R0 */
    cpu->r[0] = 0x00000018u;
    /* Lifted FMOV.S FR1,@(R0,R15) */
    b12_t58 = cpu->r[15];
    b12_t59 = cpu->r[0];
    b12_t60 = b12_t59 + b12_t58;
    b12_t61 = cpu->fr[1];
    sh4_write32(cpu, b12_t60, b12_t61);
    /* Lifted FMOV.S @R14,FR3 */
    b12_t62 = cpu->r[14];
    b12_t63 = sh4_read32(cpu, b12_t62);
    cpu->fr[3] = b12_t63;
    /* Lifted FMOV.S @R2,FR1 */
    b12_t64 = cpu->r[2];
    b12_t65 = sh4_read32(cpu, b12_t64);
    cpu->fr[1] = b12_t65;
    /* Lifted FSUB FR3,FR1 */
    b12_t66 = cpu->fr[1];
    b12_t67 = cpu->fr[3];
    b12_t68 = sh4_fsub_s(cpu, b12_t66, b12_t67);
    cpu->fr[1] = b12_t68;
    /* Lifted MOV.L @(16,R15),R2 */
    b12_t69 = cpu->r[15];
    b12_t70 = b12_t69 + 0x00000010u;
    b12_t71 = sh4_read32(cpu, b12_t70);
    cpu->r[2] = b12_t71;
    /* Lifted FMOV.S FR1,@R2 */
    b12_t72 = cpu->r[2];
    b12_t73 = cpu->fr[1];
    sh4_write32(cpu, b12_t72, b12_t73);
    /* Lifted MOV R9,R2 */
    b12_t74 = cpu->r[9];
    cpu->r[2] = b12_t74;
    /* Lifted ADD #8,R2 */
    b12_t75 = cpu->r[2];
    b12_t76 = b12_t75 + 0x00000008u;
    cpu->r[2] = b12_t76;
    /* Lifted FMOV.S @R2,FR2 */
    b12_t77 = cpu->r[2];
    b12_t78 = sh4_read32(cpu, b12_t77);
    cpu->fr[2] = b12_t78;
    /* Lifted MOV R0,R2 */
    b12_t79 = cpu->r[0];
    cpu->r[2] = b12_t79;
    /* Lifted ADD */
    b12_t80 = cpu->r[2];
    b12_t81 = cpu->r[15];
    b12_t82 = b12_t80 + b12_t81;
    cpu->r[2] = b12_t82;
    /* Lifted ADD #8,R2 */
    b12_t83 = cpu->r[2];
    b12_t84 = b12_t83 + 0x00000008u;
    cpu->r[2] = b12_t84;
    /* Lifted ADD */
    b12_t85 = cpu->r[1];
    b12_t86 = cpu->r[11];
    b12_t87 = b12_t85 + b12_t86;
    cpu->r[1] = b12_t87;
    /* Lifted SHLL2 R1 */
    b12_t88 = cpu->r[1];
    b12_t89 = (uint32_t)(b12_t88 << 2u);
    cpu->r[1] = b12_t89;
    /* Lifted MOV.W @(216,PC),R0  ! 0x8C010BCE */
    b12_t90 = sh4_read16(cpu, 0x8C010BCEu);
    b12_t91 = ((b12_t90 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b12_t91;
    /* Lifted ADD */
    b12_t92 = cpu->r[0];
    b12_t93 = cpu->r[15];
    b12_t94 = b12_t92 + b12_t93;
    cpu->r[0] = b12_t94;
    /* Lifted ADD */
    b12_t95 = cpu->r[1];
    b12_t96 = cpu->r[0];
    b12_t97 = b12_t95 + b12_t96;
    cpu->r[1] = b12_t97;
    /* Lifted ADD #8,R1 */
    b12_t98 = cpu->r[1];
    b12_t99 = b12_t98 + 0x00000008u;
    cpu->r[1] = b12_t99;
    /* Lifted FMOV.S @R1,FR1 */
    b12_t100 = cpu->r[1];
    b12_t101 = sh4_read32(cpu, b12_t100);
    cpu->fr[1] = b12_t101;
    /* Lifted FSUB FR2,FR1 */
    b12_t102 = cpu->fr[1];
    b12_t103 = cpu->fr[2];
    b12_t104 = sh4_fsub_s(cpu, b12_t102, b12_t103);
    cpu->fr[1] = b12_t104;
    /* Lifted FMOV.S FR1,@R2 */
    b12_t105 = cpu->r[2];
    b12_t106 = cpu->fr[1];
    sh4_write32(cpu, b12_t105, b12_t106);
    /* Lifted MOV R12,R1 */
    b12_t107 = cpu->r[12];
    cpu->r[1] = b12_t107;
    /* Lifted ADD */
    b12_t108 = cpu->r[1];
    b12_t109 = cpu->r[1];
    b12_t110 = b12_t108 + b12_t109;
    cpu->r[1] = b12_t110;
    /* Lifted MOV R1,R2 */
    b12_t111 = cpu->r[1];
    cpu->r[2] = b12_t111;
    /* Lifted ADD */
    b12_t112 = cpu->r[2];
    b12_t113 = cpu->r[12];
    b12_t114 = b12_t112 + b12_t113;
    cpu->r[2] = b12_t114;
    /* Lifted SHLL2 R2 */
    b12_t115 = cpu->r[2];
    b12_t116 = (uint32_t)(b12_t115 << 2u);
    cpu->r[2] = b12_t116;
    /* Lifted ADD */
    b12_t117 = cpu->r[2];
    b12_t118 = cpu->r[0];
    b12_t119 = b12_t117 + b12_t118;
    cpu->r[2] = b12_t119;
    /* Lifted FMOV.S @R2+,FR1 */
    b12_t120 = cpu->r[2];
    b12_t121 = sh4_read32(cpu, b12_t120);
    cpu->fr[1] = b12_t121;
    b12_t122 = b12_t120 + 0x00000004u;
    cpu->r[2] = b12_t122;
    /* Lifted FSUB FR4,FR1 */
    b12_t123 = cpu->fr[1];
    b12_t124 = cpu->fr[4];
    b12_t125 = sh4_fsub_s(cpu, b12_t123, b12_t124);
    cpu->fr[1] = b12_t125;
    /* Lifted MOV #36,R3 */
    cpu->r[3] = 0x00000024u;
    /* Lifted ADD */
    b12_t126 = cpu->r[3];
    b12_t127 = cpu->r[15];
    b12_t128 = b12_t126 + b12_t127;
    cpu->r[3] = b12_t128;
    /* Lifted FMOV.S FR1,@R3 */
    b12_t129 = cpu->r[3];
    b12_t130 = cpu->fr[1];
    sh4_write32(cpu, b12_t129, b12_t130);
    /* Lifted FMOV.S @R2,FR1 */
    b12_t131 = cpu->r[2];
    b12_t132 = sh4_read32(cpu, b12_t131);
    cpu->fr[1] = b12_t132;
    /* Lifted FSUB FR3,FR1 */
    b12_t133 = cpu->fr[1];
    b12_t134 = cpu->fr[3];
    b12_t135 = sh4_fsub_s(cpu, b12_t133, b12_t134);
    cpu->fr[1] = b12_t135;
    /* Lifted MOV.L @(20,R15),R0 */
    b12_t136 = cpu->r[15];
    b12_t137 = b12_t136 + 0x00000014u;
    b12_t138 = sh4_read32(cpu, b12_t137);
    cpu->r[0] = b12_t138;
    /* Lifted FMOV.S FR1,@R0 */
    b12_t139 = cpu->r[0];
    b12_t140 = cpu->fr[1];
    sh4_write32(cpu, b12_t139, b12_t140);
    /* Lifted MOV R3,R2 */
    b12_t141 = cpu->r[3];
    cpu->r[2] = b12_t141;
    /* Lifted ADD #8,R2 */
    b12_t142 = cpu->r[2];
    b12_t143 = b12_t142 + 0x00000008u;
    cpu->r[2] = b12_t143;
    /* Lifted ADD */
    b12_t144 = cpu->r[1];
    b12_t145 = cpu->r[12];
    b12_t146 = b12_t144 + b12_t145;
    cpu->r[1] = b12_t146;
    /* Lifted SHLL2 R1 */
    b12_t147 = cpu->r[1];
    b12_t148 = (uint32_t)(b12_t147 << 2u);
    cpu->r[1] = b12_t148;
    /* Lifted MOV.W @(164,PC),R3  ! 0x8C010BCE */
    b12_t149 = sh4_read16(cpu, 0x8C010BCEu);
    b12_t150 = ((b12_t149 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b12_t150;
    /* Lifted ADD */
    b12_t151 = cpu->r[3];
    b12_t152 = cpu->r[15];
    b12_t153 = b12_t151 + b12_t152;
    cpu->r[3] = b12_t153;
    /* Lifted ADD */
    b12_t154 = cpu->r[1];
    b12_t155 = cpu->r[3];
    b12_t156 = b12_t154 + b12_t155;
    cpu->r[1] = b12_t156;
    /* Lifted ADD #8,R1 */
    b12_t157 = cpu->r[1];
    b12_t158 = b12_t157 + 0x00000008u;
    cpu->r[1] = b12_t158;
    /* Lifted FMOV.S @R1,FR1 */
    b12_t159 = cpu->r[1];
    b12_t160 = sh4_read32(cpu, b12_t159);
    cpu->fr[1] = b12_t160;
    /* Lifted FSUB FR2,FR1 */
    b12_t161 = cpu->fr[1];
    b12_t162 = cpu->fr[2];
    b12_t163 = sh4_fsub_s(cpu, b12_t161, b12_t162);
    cpu->fr[1] = b12_t163;
    /* Lifted FMOV.S FR1,@R2 */
    b12_t164 = cpu->r[2];
    b12_t165 = cpu->fr[1];
    sh4_write32(cpu, b12_t164, b12_t165);
    /* Lifted MOV R15,R6 */
    b12_t166 = cpu->r[15];
    cpu->r[6] = b12_t166;
    /* Lifted ADD #48,R6 */
    b12_t167 = cpu->r[6];
    b12_t168 = b12_t167 + 0x00000030u;
    cpu->r[6] = b12_t168;
    /* Lifted MOV R15,R5 */
    b12_t169 = cpu->r[15];
    cpu->r[5] = b12_t169;
    /* Lifted ADD #36,R5 */
    b12_t170 = cpu->r[5];
    b12_t171 = b12_t170 + 0x00000024u;
    cpu->r[5] = b12_t171;
    /* Lifted MOV R15,R4 */
    b12_t172 = cpu->r[15];
    cpu->r[4] = b12_t172;
    /* Lifted MOV.L @(176,PC),R1  ! 0x8C010BF0 */
    b12_t173 = sh4_read32(cpu, 0x8C010BF0u);
    cpu->r[1] = b12_t173;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010B44u;
    b12_t174 = cpu->r[1];
    /* Lifted ADD #24,R4 */
    b12_t175 = cpu->r[4];
    b12_t176 = b12_t175 + 0x00000018u;
    cpu->r[4] = b12_t176;
    sh4_call(cpu, b12_t174);
    sh4_check_return(cpu, 0x8C010B44u);
    goto L_8C010B44;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted MOV.B @R13,R10 */
    b12_t177 = cpu->r[13];
    b12_t178 = sh4_read8(cpu, b12_t177);
    b12_t179 = ((b12_t178 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[10] = b12_t179;
    /* Lifted EXTU.B R10,R10 */
    b12_t180 = cpu->r[10];
    b12_t181 = b12_t180 & 0x000000FFu;
    cpu->r[10] = b12_t181;
    /* Lifted MOV.B @(1,R13),R0 */
    b12_t182 = cpu->r[13];
    b12_t183 = b12_t182 + 0x00000001u;
    b12_t184 = sh4_read8(cpu, b12_t183);
    b12_t185 = ((b12_t184 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t185;
    /* Lifted EXTU.B R0,R11 */
    b12_t186 = cpu->r[0];
    b12_t187 = b12_t186 & 0x000000FFu;
    cpu->r[11] = b12_t187;
    /* Lifted MOV.B @(2,R13),R0 */
    b12_t188 = cpu->r[13];
    b12_t189 = b12_t188 + 0x00000002u;
    b12_t190 = sh4_read8(cpu, b12_t189);
    b12_t191 = ((b12_t190 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t191;
    /* Lifted EXTU.B R0,R12 */
    b12_t192 = cpu->r[0];
    b12_t193 = b12_t192 & 0x000000FFu;
    cpu->r[12] = b12_t193;
    /* Lifted MOV R10,R8 */
    b12_t194 = cpu->r[10];
    cpu->r[8] = b12_t194;
    /* Lifted ADD */
    b12_t195 = cpu->r[8];
    b12_t196 = cpu->r[8];
    b12_t197 = b12_t195 + b12_t196;
    cpu->r[8] = b12_t197;
    /* Lifted MOV R8,R9 */
    b12_t198 = cpu->r[8];
    cpu->r[9] = b12_t198;
    /* Lifted ADD */
    b12_t199 = cpu->r[9];
    b12_t200 = cpu->r[10];
    b12_t201 = b12_t199 + b12_t200;
    cpu->r[9] = b12_t201;
    /* Lifted SHLL2 R9 */
    b12_t202 = cpu->r[9];
    b12_t203 = (uint32_t)(b12_t202 << 2u);
    cpu->r[9] = b12_t203;
    /* Lifted MOV.W @(272,PC),R3  ! 0x8C010BCE */
    b12_t204 = sh4_read16(cpu, 0x8C010BCEu);
    b12_t205 = ((b12_t204 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b12_t205;
    /* Lifted ADD */
    b12_t206 = cpu->r[3];
    b12_t207 = cpu->r[15];
    b12_t208 = b12_t206 + b12_t207;
    cpu->r[3] = b12_t208;
    /* Lifted ADD */
    b12_t209 = cpu->r[9];
    b12_t210 = cpu->r[3];
    b12_t211 = b12_t209 + b12_t210;
    cpu->r[9] = b12_t211;
    /* Lifted MOV R9,R14 */
    b12_t212 = cpu->r[9];
    cpu->r[14] = b12_t212;
    /* Lifted FMOV.S @R14+,FR4 */
    b12_t213 = cpu->r[14];
    sh4_check_align8(cpu, b12_t213);
    b12_t214 = sh4_read32(cpu, b12_t213);
    b12_t215 = b12_t213 + 0x00000004u;
    b12_t216 = sh4_read32(cpu, b12_t215);
    cpu->fr[4] = b12_t214;
    cpu->fr[5] = b12_t216;
    b12_t217 = b12_t213 + 0x00000008u;
    cpu->r[14] = b12_t217;
    /* Lifted MOV R11,R1 */
    b12_t218 = cpu->r[11];
    cpu->r[1] = b12_t218;
    /* Lifted ADD */
    b12_t219 = cpu->r[1];
    b12_t220 = cpu->r[1];
    b12_t221 = b12_t219 + b12_t220;
    cpu->r[1] = b12_t221;
    /* Lifted MOV R1,R2 */
    b12_t222 = cpu->r[1];
    cpu->r[2] = b12_t222;
    /* Lifted ADD */
    b12_t223 = cpu->r[2];
    b12_t224 = cpu->r[11];
    b12_t225 = b12_t223 + b12_t224;
    cpu->r[2] = b12_t225;
    /* Lifted SHLL2 R2 */
    b12_t226 = cpu->r[2];
    b12_t227 = (uint32_t)(b12_t226 << 2u);
    cpu->r[2] = b12_t227;
    /* Lifted ADD */
    b12_t228 = cpu->r[2];
    b12_t229 = cpu->r[3];
    b12_t230 = b12_t228 + b12_t229;
    cpu->r[2] = b12_t230;
    /* Lifted FMOV.S @R2+,FR1 */
    b12_t231 = cpu->r[2];
    sh4_check_align8(cpu, b12_t231);
    b12_t232 = sh4_read32(cpu, b12_t231);
    b12_t233 = b12_t231 + 0x00000004u;
    b12_t234 = sh4_read32(cpu, b12_t233);
    cpu->xf[0] = b12_t232;
    cpu->xf[1] = b12_t234;
    b12_t235 = b12_t231 + 0x00000008u;
    cpu->r[2] = b12_t235;
    /* Lifted FSUB FR4,FR1 */
    b12_t236 = cpu->fr[1];
    b12_t237 = cpu->fr[4];
    b12_t238 = sh4_fsub_s(cpu, b12_t236, b12_t237);
    cpu->fr[1] = b12_t238;
    /* Lifted MOV #24,R0 */
    cpu->r[0] = 0x00000018u;
    /* Lifted FMOV.S FR1,@(R0,R15) */
    b12_t239 = cpu->r[15];
    b12_t240 = cpu->r[0];
    b12_t241 = b12_t240 + b12_t239;
    sh4_check_align8(cpu, b12_t241);
    b12_t242 = cpu->xf[0];
    sh4_write32(cpu, b12_t241, b12_t242);
    b12_t243 = cpu->xf[1];
    b12_t244 = b12_t241 + 0x00000004u;
    sh4_write32(cpu, b12_t244, b12_t243);
    /* Lifted FMOV.S @R14,FR3 */
    b12_t245 = cpu->r[14];
    sh4_check_align8(cpu, b12_t245);
    b12_t246 = sh4_read32(cpu, b12_t245);
    b12_t247 = b12_t245 + 0x00000004u;
    b12_t248 = sh4_read32(cpu, b12_t247);
    cpu->xf[2] = b12_t246;
    cpu->xf[3] = b12_t248;
    /* Lifted FMOV.S @R2,FR1 */
    b12_t249 = cpu->r[2];
    sh4_check_align8(cpu, b12_t249);
    b12_t250 = sh4_read32(cpu, b12_t249);
    b12_t251 = b12_t249 + 0x00000004u;
    b12_t252 = sh4_read32(cpu, b12_t251);
    cpu->xf[0] = b12_t250;
    cpu->xf[1] = b12_t252;
    /* Lifted FSUB FR3,FR1 */
    b12_t253 = cpu->fr[1];
    b12_t254 = cpu->fr[3];
    b12_t255 = sh4_fsub_s(cpu, b12_t253, b12_t254);
    cpu->fr[1] = b12_t255;
    /* Lifted MOV.L @(16,R15),R2 */
    b12_t256 = cpu->r[15];
    b12_t257 = b12_t256 + 0x00000010u;
    b12_t258 = sh4_read32(cpu, b12_t257);
    cpu->r[2] = b12_t258;
    /* Lifted FMOV.S FR1,@R2 */
    b12_t259 = cpu->r[2];
    sh4_check_align8(cpu, b12_t259);
    b12_t260 = cpu->xf[0];
    sh4_write32(cpu, b12_t259, b12_t260);
    b12_t261 = cpu->xf[1];
    b12_t262 = b12_t259 + 0x00000004u;
    sh4_write32(cpu, b12_t262, b12_t261);
    /* Lifted MOV R9,R2 */
    b12_t263 = cpu->r[9];
    cpu->r[2] = b12_t263;
    /* Lifted ADD #8,R2 */
    b12_t264 = cpu->r[2];
    b12_t265 = b12_t264 + 0x00000008u;
    cpu->r[2] = b12_t265;
    /* Lifted FMOV.S @R2,FR2 */
    b12_t266 = cpu->r[2];
    sh4_check_align8(cpu, b12_t266);
    b12_t267 = sh4_read32(cpu, b12_t266);
    b12_t268 = b12_t266 + 0x00000004u;
    b12_t269 = sh4_read32(cpu, b12_t268);
    cpu->fr[2] = b12_t267;
    cpu->fr[3] = b12_t269;
    /* Lifted MOV R0,R2 */
    b12_t270 = cpu->r[0];
    cpu->r[2] = b12_t270;
    /* Lifted ADD */
    b12_t271 = cpu->r[2];
    b12_t272 = cpu->r[15];
    b12_t273 = b12_t271 + b12_t272;
    cpu->r[2] = b12_t273;
    /* Lifted ADD #8,R2 */
    b12_t274 = cpu->r[2];
    b12_t275 = b12_t274 + 0x00000008u;
    cpu->r[2] = b12_t275;
    /* Lifted ADD */
    b12_t276 = cpu->r[1];
    b12_t277 = cpu->r[11];
    b12_t278 = b12_t276 + b12_t277;
    cpu->r[1] = b12_t278;
    /* Lifted SHLL2 R1 */
    b12_t279 = cpu->r[1];
    b12_t280 = (uint32_t)(b12_t279 << 2u);
    cpu->r[1] = b12_t280;
    /* Lifted MOV.W @(216,PC),R0  ! 0x8C010BCE */
    b12_t281 = sh4_read16(cpu, 0x8C010BCEu);
    b12_t282 = ((b12_t281 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b12_t282;
    /* Lifted ADD */
    b12_t283 = cpu->r[0];
    b12_t284 = cpu->r[15];
    b12_t285 = b12_t283 + b12_t284;
    cpu->r[0] = b12_t285;
    /* Lifted ADD */
    b12_t286 = cpu->r[1];
    b12_t287 = cpu->r[0];
    b12_t288 = b12_t286 + b12_t287;
    cpu->r[1] = b12_t288;
    /* Lifted ADD #8,R1 */
    b12_t289 = cpu->r[1];
    b12_t290 = b12_t289 + 0x00000008u;
    cpu->r[1] = b12_t290;
    /* Lifted FMOV.S @R1,FR1 */
    b12_t291 = cpu->r[1];
    sh4_check_align8(cpu, b12_t291);
    b12_t292 = sh4_read32(cpu, b12_t291);
    b12_t293 = b12_t291 + 0x00000004u;
    b12_t294 = sh4_read32(cpu, b12_t293);
    cpu->xf[0] = b12_t292;
    cpu->xf[1] = b12_t294;
    /* Lifted FSUB FR2,FR1 */
    b12_t295 = cpu->fr[1];
    b12_t296 = cpu->fr[2];
    b12_t297 = sh4_fsub_s(cpu, b12_t295, b12_t296);
    cpu->fr[1] = b12_t297;
    /* Lifted FMOV.S FR1,@R2 */
    b12_t298 = cpu->r[2];
    sh4_check_align8(cpu, b12_t298);
    b12_t299 = cpu->xf[0];
    sh4_write32(cpu, b12_t298, b12_t299);
    b12_t300 = cpu->xf[1];
    b12_t301 = b12_t298 + 0x00000004u;
    sh4_write32(cpu, b12_t301, b12_t300);
    /* Lifted MOV R12,R1 */
    b12_t302 = cpu->r[12];
    cpu->r[1] = b12_t302;
    /* Lifted ADD */
    b12_t303 = cpu->r[1];
    b12_t304 = cpu->r[1];
    b12_t305 = b12_t303 + b12_t304;
    cpu->r[1] = b12_t305;
    /* Lifted MOV R1,R2 */
    b12_t306 = cpu->r[1];
    cpu->r[2] = b12_t306;
    /* Lifted ADD */
    b12_t307 = cpu->r[2];
    b12_t308 = cpu->r[12];
    b12_t309 = b12_t307 + b12_t308;
    cpu->r[2] = b12_t309;
    /* Lifted SHLL2 R2 */
    b12_t310 = cpu->r[2];
    b12_t311 = (uint32_t)(b12_t310 << 2u);
    cpu->r[2] = b12_t311;
    /* Lifted ADD */
    b12_t312 = cpu->r[2];
    b12_t313 = cpu->r[0];
    b12_t314 = b12_t312 + b12_t313;
    cpu->r[2] = b12_t314;
    /* Lifted FMOV.S @R2+,FR1 */
    b12_t315 = cpu->r[2];
    sh4_check_align8(cpu, b12_t315);
    b12_t316 = sh4_read32(cpu, b12_t315);
    b12_t317 = b12_t315 + 0x00000004u;
    b12_t318 = sh4_read32(cpu, b12_t317);
    cpu->xf[0] = b12_t316;
    cpu->xf[1] = b12_t318;
    b12_t319 = b12_t315 + 0x00000008u;
    cpu->r[2] = b12_t319;
    /* Lifted FSUB FR4,FR1 */
    b12_t320 = cpu->fr[1];
    b12_t321 = cpu->fr[4];
    b12_t322 = sh4_fsub_s(cpu, b12_t320, b12_t321);
    cpu->fr[1] = b12_t322;
    /* Lifted MOV #36,R3 */
    cpu->r[3] = 0x00000024u;
    /* Lifted ADD */
    b12_t323 = cpu->r[3];
    b12_t324 = cpu->r[15];
    b12_t325 = b12_t323 + b12_t324;
    cpu->r[3] = b12_t325;
    /* Lifted FMOV.S FR1,@R3 */
    b12_t326 = cpu->r[3];
    sh4_check_align8(cpu, b12_t326);
    b12_t327 = cpu->xf[0];
    sh4_write32(cpu, b12_t326, b12_t327);
    b12_t328 = cpu->xf[1];
    b12_t329 = b12_t326 + 0x00000004u;
    sh4_write32(cpu, b12_t329, b12_t328);
    /* Lifted FMOV.S @R2,FR1 */
    b12_t330 = cpu->r[2];
    sh4_check_align8(cpu, b12_t330);
    b12_t331 = sh4_read32(cpu, b12_t330);
    b12_t332 = b12_t330 + 0x00000004u;
    b12_t333 = sh4_read32(cpu, b12_t332);
    cpu->xf[0] = b12_t331;
    cpu->xf[1] = b12_t333;
    /* Lifted FSUB FR3,FR1 */
    b12_t334 = cpu->fr[1];
    b12_t335 = cpu->fr[3];
    b12_t336 = sh4_fsub_s(cpu, b12_t334, b12_t335);
    cpu->fr[1] = b12_t336;
    /* Lifted MOV.L @(20,R15),R0 */
    b12_t337 = cpu->r[15];
    b12_t338 = b12_t337 + 0x00000014u;
    b12_t339 = sh4_read32(cpu, b12_t338);
    cpu->r[0] = b12_t339;
    /* Lifted FMOV.S FR1,@R0 */
    b12_t340 = cpu->r[0];
    sh4_check_align8(cpu, b12_t340);
    b12_t341 = cpu->xf[0];
    sh4_write32(cpu, b12_t340, b12_t341);
    b12_t342 = cpu->xf[1];
    b12_t343 = b12_t340 + 0x00000004u;
    sh4_write32(cpu, b12_t343, b12_t342);
    /* Lifted MOV R3,R2 */
    b12_t344 = cpu->r[3];
    cpu->r[2] = b12_t344;
    /* Lifted ADD #8,R2 */
    b12_t345 = cpu->r[2];
    b12_t346 = b12_t345 + 0x00000008u;
    cpu->r[2] = b12_t346;
    /* Lifted ADD */
    b12_t347 = cpu->r[1];
    b12_t348 = cpu->r[12];
    b12_t349 = b12_t347 + b12_t348;
    cpu->r[1] = b12_t349;
    /* Lifted SHLL2 R1 */
    b12_t350 = cpu->r[1];
    b12_t351 = (uint32_t)(b12_t350 << 2u);
    cpu->r[1] = b12_t351;
    /* Lifted MOV.W @(164,PC),R3  ! 0x8C010BCE */
    b12_t352 = sh4_read16(cpu, 0x8C010BCEu);
    b12_t353 = ((b12_t352 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b12_t353;
    /* Lifted ADD */
    b12_t354 = cpu->r[3];
    b12_t355 = cpu->r[15];
    b12_t356 = b12_t354 + b12_t355;
    cpu->r[3] = b12_t356;
    /* Lifted ADD */
    b12_t357 = cpu->r[1];
    b12_t358 = cpu->r[3];
    b12_t359 = b12_t357 + b12_t358;
    cpu->r[1] = b12_t359;
    /* Lifted ADD #8,R1 */
    b12_t360 = cpu->r[1];
    b12_t361 = b12_t360 + 0x00000008u;
    cpu->r[1] = b12_t361;
    /* Lifted FMOV.S @R1,FR1 */
    b12_t362 = cpu->r[1];
    sh4_check_align8(cpu, b12_t362);
    b12_t363 = sh4_read32(cpu, b12_t362);
    b12_t364 = b12_t362 + 0x00000004u;
    b12_t365 = sh4_read32(cpu, b12_t364);
    cpu->xf[0] = b12_t363;
    cpu->xf[1] = b12_t365;
    /* Lifted FSUB FR2,FR1 */
    b12_t366 = cpu->fr[1];
    b12_t367 = cpu->fr[2];
    b12_t368 = sh4_fsub_s(cpu, b12_t366, b12_t367);
    cpu->fr[1] = b12_t368;
    /* Lifted FMOV.S FR1,@R2 */
    b12_t369 = cpu->r[2];
    sh4_check_align8(cpu, b12_t369);
    b12_t370 = cpu->xf[0];
    sh4_write32(cpu, b12_t369, b12_t370);
    b12_t371 = cpu->xf[1];
    b12_t372 = b12_t369 + 0x00000004u;
    sh4_write32(cpu, b12_t372, b12_t371);
    /* Lifted MOV R15,R6 */
    b12_t373 = cpu->r[15];
    cpu->r[6] = b12_t373;
    /* Lifted ADD #48,R6 */
    b12_t374 = cpu->r[6];
    b12_t375 = b12_t374 + 0x00000030u;
    cpu->r[6] = b12_t375;
    /* Lifted MOV R15,R5 */
    b12_t376 = cpu->r[15];
    cpu->r[5] = b12_t376;
    /* Lifted ADD #36,R5 */
    b12_t377 = cpu->r[5];
    b12_t378 = b12_t377 + 0x00000024u;
    cpu->r[5] = b12_t378;
    /* Lifted MOV R15,R4 */
    b12_t379 = cpu->r[15];
    cpu->r[4] = b12_t379;
    /* Lifted MOV.L @(176,PC),R1  ! 0x8C010BF0 */
    b12_t380 = sh4_read32(cpu, 0x8C010BF0u);
    cpu->r[1] = b12_t380;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010B44u;
    b12_t381 = cpu->r[1];
    /* Lifted ADD #24,R4 */
    b12_t382 = cpu->r[4];
    b12_t383 = b12_t382 + 0x00000018u;
    cpu->r[4] = b12_t383;
    sh4_call(cpu, b12_t381);
    sh4_check_return(cpu, 0x8C010B44u);
    goto L_8C010B44;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted MOV.B @R13,R10 */
    b12_t384 = cpu->r[13];
    b12_t385 = sh4_read8(cpu, b12_t384);
    b12_t386 = ((b12_t385 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[10] = b12_t386;
    /* Lifted EXTU.B R10,R10 */
    b12_t387 = cpu->r[10];
    b12_t388 = b12_t387 & 0x000000FFu;
    cpu->r[10] = b12_t388;
    /* Lifted MOV.B @(1,R13),R0 */
    b12_t389 = cpu->r[13];
    b12_t390 = b12_t389 + 0x00000001u;
    b12_t391 = sh4_read8(cpu, b12_t390);
    b12_t392 = ((b12_t391 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t392;
    /* Lifted EXTU.B R0,R11 */
    b12_t393 = cpu->r[0];
    b12_t394 = b12_t393 & 0x000000FFu;
    cpu->r[11] = b12_t394;
    /* Lifted MOV.B @(2,R13),R0 */
    b12_t395 = cpu->r[13];
    b12_t396 = b12_t395 + 0x00000002u;
    b12_t397 = sh4_read8(cpu, b12_t396);
    b12_t398 = ((b12_t397 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b12_t398;
    /* Lifted EXTU.B R0,R12 */
    b12_t399 = cpu->r[0];
    b12_t400 = b12_t399 & 0x000000FFu;
    cpu->r[12] = b12_t400;
    /* Lifted MOV R10,R8 */
    b12_t401 = cpu->r[10];
    cpu->r[8] = b12_t401;
    /* Lifted ADD */
    b12_t402 = cpu->r[8];
    b12_t403 = cpu->r[8];
    b12_t404 = b12_t402 + b12_t403;
    cpu->r[8] = b12_t404;
    /* Lifted MOV R8,R9 */
    b12_t405 = cpu->r[8];
    cpu->r[9] = b12_t405;
    /* Lifted ADD */
    b12_t406 = cpu->r[9];
    b12_t407 = cpu->r[10];
    b12_t408 = b12_t406 + b12_t407;
    cpu->r[9] = b12_t408;
    /* Lifted SHLL2 R9 */
    b12_t409 = cpu->r[9];
    b12_t410 = (uint32_t)(b12_t409 << 2u);
    cpu->r[9] = b12_t410;
    /* Lifted MOV.W @(272,PC),R3  ! 0x8C010BCE */
    b12_t411 = sh4_read16(cpu, 0x8C010BCEu);
    b12_t412 = ((b12_t411 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b12_t412;
    /* Lifted ADD */
    b12_t413 = cpu->r[3];
    b12_t414 = cpu->r[15];
    b12_t415 = b12_t413 + b12_t414;
    cpu->r[3] = b12_t415;
    /* Lifted ADD */
    b12_t416 = cpu->r[9];
    b12_t417 = cpu->r[3];
    b12_t418 = b12_t416 + b12_t417;
    cpu->r[9] = b12_t418;
    /* Lifted MOV R9,R14 */
    b12_t419 = cpu->r[9];
    cpu->r[14] = b12_t419;
    /* Lifted FMOV.S @R14+,FR4 */
    b12_t420 = cpu->r[14];
    b12_t421 = sh4_read32(cpu, b12_t420);
    cpu->fr[4] = b12_t421;
    b12_t422 = b12_t420 + 0x00000004u;
    cpu->r[14] = b12_t422;
    /* Lifted MOV R11,R1 */
    b12_t423 = cpu->r[11];
    cpu->r[1] = b12_t423;
    /* Lifted ADD */
    b12_t424 = cpu->r[1];
    b12_t425 = cpu->r[1];
    b12_t426 = b12_t424 + b12_t425;
    cpu->r[1] = b12_t426;
    /* Lifted MOV R1,R2 */
    b12_t427 = cpu->r[1];
    cpu->r[2] = b12_t427;
    /* Lifted ADD */
    b12_t428 = cpu->r[2];
    b12_t429 = cpu->r[11];
    b12_t430 = b12_t428 + b12_t429;
    cpu->r[2] = b12_t430;
    /* Lifted SHLL2 R2 */
    b12_t431 = cpu->r[2];
    b12_t432 = (uint32_t)(b12_t431 << 2u);
    cpu->r[2] = b12_t432;
    /* Lifted ADD */
    b12_t433 = cpu->r[2];
    b12_t434 = cpu->r[3];
    b12_t435 = b12_t433 + b12_t434;
    cpu->r[2] = b12_t435;
    /* Lifted FMOV.S @R2+,FR1 */
    b12_t436 = cpu->r[2];
    b12_t437 = sh4_read32(cpu, b12_t436);
    cpu->fr[1] = b12_t437;
    b12_t438 = b12_t436 + 0x00000004u;
    cpu->r[2] = b12_t438;
    /* Lifted FSUB FR4,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010AD2u, 0x0000F141u, "FSUB FR4,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010AA4u, 0x00006AD0u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010B44: fntest_mark(0x8C010B44u);
    /* Lifted MOV R15,R4 */
    b13_t0 = cpu->r[15];
    cpu->r[4] = b13_t0;
    /* Lifted MOV.L @(172,PC),R1  ! 0x8C010BF4 */
    b13_t1 = sh4_read32(cpu, 0x8C010BF4u);
    cpu->r[1] = b13_t1;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010B4Cu;
    b13_t2 = cpu->r[1];
    /* Lifted ADD #48,R4 */
    b13_t3 = cpu->r[4];
    b13_t4 = b13_t3 + 0x00000030u;
    cpu->r[4] = b13_t4;
    sh4_call(cpu, b13_t2);
    sh4_check_return(cpu, 0x8C010B4Cu);
    goto L_8C010B4C;
L_8C010B4C: fntest_mark(0x8C010B4Cu);
    sh4_check_fpu_enabled(cpu, 0x8C010B4Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000010u);
    /* Lifted MOV R15,R5 */
    b14_t0 = cpu->r[15];
    cpu->r[5] = b14_t0;
    /* Lifted ADD #60,R5 */
    b14_t1 = cpu->r[5];
    b14_t2 = b14_t1 + 0x0000003Cu;
    cpu->r[5] = b14_t2;
    /* Lifted FMOV.S @R9,FR1 */
    b14_t3 = cpu->r[9];
    b14_t4 = sh4_read32(cpu, b14_t3);
    cpu->fr[1] = b14_t4;
    /* Lifted FNEG FR1 */
    b14_t5 = cpu->fr[1];
    b14_t6 = b14_t5 ^ 0x80000000u;
    cpu->fr[1] = b14_t6;
    /* Lifted FMOV.S FR1,@R5 */
    b14_t7 = cpu->r[5];
    b14_t8 = cpu->fr[1];
    sh4_write32(cpu, b14_t7, b14_t8);
    /* Lifted MOV R5,R1 */
    b14_t9 = cpu->r[5];
    cpu->r[1] = b14_t9;
    /* Lifted ADD #4,R1 */
    b14_t10 = cpu->r[1];
    b14_t11 = b14_t10 + 0x00000004u;
    cpu->r[1] = b14_t11;
    /* Lifted FMOV.S @R14,FR1 */
    b14_t12 = cpu->r[14];
    b14_t13 = sh4_read32(cpu, b14_t12);
    cpu->fr[1] = b14_t13;
    /* Lifted FNEG FR1 */
    b14_t14 = cpu->fr[1];
    b14_t15 = b14_t14 ^ 0x80000000u;
    cpu->fr[1] = b14_t15;
    /* Lifted FMOV.S FR1,@R1 */
    b14_t16 = cpu->r[1];
    b14_t17 = cpu->fr[1];
    sh4_write32(cpu, b14_t16, b14_t17);
    /* Lifted MOV R5,R1 */
    b14_t18 = cpu->r[5];
    cpu->r[1] = b14_t18;
    /* Lifted ADD #8,R1 */
    b14_t19 = cpu->r[1];
    b14_t20 = b14_t19 + 0x00000008u;
    cpu->r[1] = b14_t20;
    /* Lifted ADD */
    b14_t21 = cpu->r[8];
    b14_t22 = cpu->r[10];
    b14_t23 = b14_t21 + b14_t22;
    cpu->r[8] = b14_t23;
    /* Lifted SHLL2 R8 */
    b14_t24 = cpu->r[8];
    b14_t25 = (uint32_t)(b14_t24 << 2u);
    cpu->r[8] = b14_t25;
    /* Lifted MOV.W @(98,PC),R0  ! 0x8C010BCE */
    b14_t26 = sh4_read16(cpu, 0x8C010BCEu);
    b14_t27 = ((b14_t26 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b14_t27;
    /* Lifted ADD */
    b14_t28 = cpu->r[0];
    b14_t29 = cpu->r[15];
    b14_t30 = b14_t28 + b14_t29;
    cpu->r[0] = b14_t30;
    /* Lifted ADD */
    b14_t31 = cpu->r[8];
    b14_t32 = cpu->r[0];
    b14_t33 = b14_t31 + b14_t32;
    cpu->r[8] = b14_t33;
    /* Lifted ADD #8,R8 */
    b14_t34 = cpu->r[8];
    b14_t35 = b14_t34 + 0x00000008u;
    cpu->r[8] = b14_t35;
    /* Lifted FMOV.S @R8,FR1 */
    b14_t36 = cpu->r[8];
    b14_t37 = sh4_read32(cpu, b14_t36);
    cpu->fr[1] = b14_t37;
    /* Lifted FNEG FR1 */
    b14_t38 = cpu->fr[1];
    b14_t39 = b14_t38 ^ 0x80000000u;
    cpu->fr[1] = b14_t39;
    /* Lifted FMOV.S FR1,@R1 */
    b14_t40 = cpu->r[1];
    b14_t41 = cpu->fr[1];
    sh4_write32(cpu, b14_t40, b14_t41);
    /* Lifted MOV R15,R4 */
    b14_t42 = cpu->r[15];
    cpu->r[4] = b14_t42;
    /* Lifted MOV.L @(124,PC),R1  ! 0x8C010BF8 */
    b14_t43 = sh4_read32(cpu, 0x8C010BF8u);
    cpu->r[1] = b14_t43;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010B7Eu;
    b14_t44 = cpu->r[1];
    /* Lifted ADD #48,R4 */
    b14_t45 = cpu->r[4];
    b14_t46 = b14_t45 + 0x00000030u;
    cpu->r[4] = b14_t46;
    sh4_call(cpu, b14_t44);
    sh4_check_return(cpu, 0x8C010B7Eu);
    goto L_8C010B7E;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000011u);
    /* Lifted MOV R15,R5 */
    b14_t47 = cpu->r[15];
    cpu->r[5] = b14_t47;
    /* Lifted ADD #60,R5 */
    b14_t48 = cpu->r[5];
    b14_t49 = b14_t48 + 0x0000003Cu;
    cpu->r[5] = b14_t49;
    /* Lifted FMOV.S @R9,FR1 */
    b14_t50 = cpu->r[9];
    sh4_check_align8(cpu, b14_t50);
    b14_t51 = sh4_read32(cpu, b14_t50);
    b14_t52 = b14_t50 + 0x00000004u;
    b14_t53 = sh4_read32(cpu, b14_t52);
    cpu->xf[0] = b14_t51;
    cpu->xf[1] = b14_t53;
    /* Lifted FNEG FR1 */
    b14_t54 = cpu->fr[1];
    b14_t55 = b14_t54 ^ 0x80000000u;
    cpu->fr[1] = b14_t55;
    /* Lifted FMOV.S FR1,@R5 */
    b14_t56 = cpu->r[5];
    sh4_check_align8(cpu, b14_t56);
    b14_t57 = cpu->xf[0];
    sh4_write32(cpu, b14_t56, b14_t57);
    b14_t58 = cpu->xf[1];
    b14_t59 = b14_t56 + 0x00000004u;
    sh4_write32(cpu, b14_t59, b14_t58);
    /* Lifted MOV R5,R1 */
    b14_t60 = cpu->r[5];
    cpu->r[1] = b14_t60;
    /* Lifted ADD #4,R1 */
    b14_t61 = cpu->r[1];
    b14_t62 = b14_t61 + 0x00000004u;
    cpu->r[1] = b14_t62;
    /* Lifted FMOV.S @R14,FR1 */
    b14_t63 = cpu->r[14];
    sh4_check_align8(cpu, b14_t63);
    b14_t64 = sh4_read32(cpu, b14_t63);
    b14_t65 = b14_t63 + 0x00000004u;
    b14_t66 = sh4_read32(cpu, b14_t65);
    cpu->xf[0] = b14_t64;
    cpu->xf[1] = b14_t66;
    /* Lifted FNEG FR1 */
    b14_t67 = cpu->fr[1];
    b14_t68 = b14_t67 ^ 0x80000000u;
    cpu->fr[1] = b14_t68;
    /* Lifted FMOV.S FR1,@R1 */
    b14_t69 = cpu->r[1];
    sh4_check_align8(cpu, b14_t69);
    b14_t70 = cpu->xf[0];
    sh4_write32(cpu, b14_t69, b14_t70);
    b14_t71 = cpu->xf[1];
    b14_t72 = b14_t69 + 0x00000004u;
    sh4_write32(cpu, b14_t72, b14_t71);
    /* Lifted MOV R5,R1 */
    b14_t73 = cpu->r[5];
    cpu->r[1] = b14_t73;
    /* Lifted ADD #8,R1 */
    b14_t74 = cpu->r[1];
    b14_t75 = b14_t74 + 0x00000008u;
    cpu->r[1] = b14_t75;
    /* Lifted ADD */
    b14_t76 = cpu->r[8];
    b14_t77 = cpu->r[10];
    b14_t78 = b14_t76 + b14_t77;
    cpu->r[8] = b14_t78;
    /* Lifted SHLL2 R8 */
    b14_t79 = cpu->r[8];
    b14_t80 = (uint32_t)(b14_t79 << 2u);
    cpu->r[8] = b14_t80;
    /* Lifted MOV.W @(98,PC),R0  ! 0x8C010BCE */
    b14_t81 = sh4_read16(cpu, 0x8C010BCEu);
    b14_t82 = ((b14_t81 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b14_t82;
    /* Lifted ADD */
    b14_t83 = cpu->r[0];
    b14_t84 = cpu->r[15];
    b14_t85 = b14_t83 + b14_t84;
    cpu->r[0] = b14_t85;
    /* Lifted ADD */
    b14_t86 = cpu->r[8];
    b14_t87 = cpu->r[0];
    b14_t88 = b14_t86 + b14_t87;
    cpu->r[8] = b14_t88;
    /* Lifted ADD #8,R8 */
    b14_t89 = cpu->r[8];
    b14_t90 = b14_t89 + 0x00000008u;
    cpu->r[8] = b14_t90;
    /* Lifted FMOV.S @R8,FR1 */
    b14_t91 = cpu->r[8];
    sh4_check_align8(cpu, b14_t91);
    b14_t92 = sh4_read32(cpu, b14_t91);
    b14_t93 = b14_t91 + 0x00000004u;
    b14_t94 = sh4_read32(cpu, b14_t93);
    cpu->xf[0] = b14_t92;
    cpu->xf[1] = b14_t94;
    /* Lifted FNEG FR1 */
    b14_t95 = cpu->fr[1];
    b14_t96 = b14_t95 ^ 0x80000000u;
    cpu->fr[1] = b14_t96;
    /* Lifted FMOV.S FR1,@R1 */
    b14_t97 = cpu->r[1];
    sh4_check_align8(cpu, b14_t97);
    b14_t98 = cpu->xf[0];
    sh4_write32(cpu, b14_t97, b14_t98);
    b14_t99 = cpu->xf[1];
    b14_t100 = b14_t97 + 0x00000004u;
    sh4_write32(cpu, b14_t100, b14_t99);
    /* Lifted MOV R15,R4 */
    b14_t101 = cpu->r[15];
    cpu->r[4] = b14_t101;
    /* Lifted MOV.L @(124,PC),R1  ! 0x8C010BF8 */
    b14_t102 = sh4_read32(cpu, 0x8C010BF8u);
    cpu->r[1] = b14_t102;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010B7Eu;
    b14_t103 = cpu->r[1];
    /* Lifted ADD #48,R4 */
    b14_t104 = cpu->r[4];
    b14_t105 = b14_t104 + 0x00000030u;
    cpu->r[4] = b14_t105;
    sh4_call(cpu, b14_t103);
    sh4_check_return(cpu, 0x8C010B7Eu);
    goto L_8C010B7E;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000012u);
    /* Lifted MOV R15,R5 */
    b14_t106 = cpu->r[15];
    cpu->r[5] = b14_t106;
    /* Lifted ADD #60,R5 */
    b14_t107 = cpu->r[5];
    b14_t108 = b14_t107 + 0x0000003Cu;
    cpu->r[5] = b14_t108;
    /* Lifted FMOV.S @R9,FR1 */
    b14_t109 = cpu->r[9];
    b14_t110 = sh4_read32(cpu, b14_t109);
    cpu->fr[1] = b14_t110;
    /* Lifted FNEG FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010B52u, 0x0000F14Du, "FNEG FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000013u);
    sh4_fpu_mode_stop(cpu, 0x8C010B4Cu, 0x000065F3u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010B7E: fntest_mark(0x8C010B7Eu);
    sh4_check_fpu_enabled(cpu, 0x8C010B7Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000014u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000015u);
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted FCMP/GT FR0,FR2 */
    b15_t0 = cpu->fr[2];
    b15_t1 = cpu->fr[0];
    b15_t2 = sh4_fcmp_gt_s(cpu, b15_t0, b15_t1);
    cpu->sr_t = b15_t2;
    /* Lifted BT */
    b15_t3 = cpu->sr_t;
    if (b15_t3) goto L_8C010B86;
    goto L_8C010B84;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000016u);
    /* Lifted FLDI0 FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C010B7Eu, 0x0000F28Du, "FLDI0 FR2: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000017u);
    sh4_fpu_mode_stop(cpu, 0x8C010B7Eu, 0x0000F28Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010B86: fntest_mark(0x8C010B86u);
    /* Lifted BT/S 0x8C010A98 */
    b16_t0 = cpu->sr_t;
    /* Lifted MOV R15,R4 */
    b16_t1 = cpu->r[15];
    cpu->r[4] = b16_t1;
    if (b16_t0) goto L_8C010A98;
    goto L_8C010B8A;
L_8C010B84: fntest_mark(0x8C010B84u);
    sh4_check_fpu_enabled(cpu, 0x8C010B84u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000018u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000019u);
    /* Lifted FCMP/EQ FR0,FR2 */
    b17_t0 = cpu->fr[2];
    b17_t1 = cpu->fr[0];
    b17_t2 = sh4_fcmp_eq_s(cpu, b17_t0, b17_t1);
    cpu->sr_t = b17_t2;
    /* Lifted BT/S 0x8C010A98 */
    b17_t3 = cpu->sr_t;
    /* Lifted MOV R15,R4 */
    b17_t4 = cpu->r[15];
    cpu->r[4] = b17_t4;
    if (b17_t3) goto L_8C010A98;
    goto L_8C010B8A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00001Au);
    /* Lifted FCMP/EQ FR0,FR2 */
    b17_t5 = sh4_fcmp_eq_d(cpu, 0x00000002u, 0x00000000u);
    cpu->sr_t = b17_t5;
    /* Lifted BT/S 0x8C010A98 */
    b17_t6 = cpu->sr_t;
    /* Lifted MOV R15,R4 */
    b17_t7 = cpu->r[15];
    cpu->r[4] = b17_t7;
    if (b17_t6) goto L_8C010A98;
    goto L_8C010B8A;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010B84u, 0x0000F204u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010A98: fntest_mark(0x8C010A98u);
    /* Lifted ADD #3,R13 */
    b18_t0 = cpu->r[13];
    b18_t1 = b18_t0 + 0x00000003u;
    cpu->r[13] = b18_t1;
    /* Lifted MOV.L @(336,PC),R3  ! 0x8C010BEC */
    b18_t2 = sh4_read32(cpu, 0x8C010BECu);
    cpu->r[3] = b18_t2;
    /* Lifted CMP/EQ */
    b18_t3 = cpu->r[13];
    b18_t4 = cpu->r[3];
    b18_t5 = (b18_t3 == b18_t4);
    cpu->sr_t = b18_t5;
    /* Lifted BF */
    b18_t6 = cpu->sr_t;
    b18_t7 = !(b18_t6);
    if (b18_t7) goto L_8C010AA4;
    goto L_8C010AA0;
L_8C010B8A: fntest_mark(0x8C010B8Au);
    /* Lifted MOV.W @(66,PC),R5  ! 0x8C010BD0 */
    b19_t0 = sh4_read16(cpu, 0x8C010BD0u);
    b19_t1 = ((b19_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[5] = b19_t1;
    /* Lifted ADD */
    b19_t2 = cpu->r[5];
    b19_t3 = cpu->r[15];
    b19_t4 = b19_t2 + b19_t3;
    cpu->r[5] = b19_t4;
    /* Lifted MOV.L @(104,PC),R1  ! 0x8C010BF8 */
    b19_t5 = sh4_read32(cpu, 0x8C010BF8u);
    cpu->r[1] = b19_t5;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010B94u;
    b19_t6 = cpu->r[1];
    /* Lifted ADD #48,R4 */
    b19_t7 = cpu->r[4];
    b19_t8 = b19_t7 + 0x00000030u;
    cpu->r[4] = b19_t8;
    sh4_call(cpu, b19_t6);
    sh4_check_return(cpu, 0x8C010B94u);
    goto L_8C010B94;
L_8C010AA0: fntest_mark(0x8C010AA0u);
    /* Lifted BRA 0x8C010BA2 */
    /* Lifted MOV.L @(8,R15),R1 */
    b20_t0 = cpu->r[15];
    b20_t1 = b20_t0 + 0x00000008u;
    b20_t2 = sh4_read32(cpu, b20_t1);
    cpu->r[1] = b20_t2;
    goto L_8C010BA2;
L_8C010B94: fntest_mark(0x8C010B94u);
    sh4_check_fpu_enabled(cpu, 0x8C010B94u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00001Cu);
    /* Lifted FMOV FR0,FR1 */
    b21_t0 = cpu->fr[0];
    cpu->fr[1] = b21_t0;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted FCMP/GT FR0,FR2 */
    b21_t1 = cpu->fr[2];
    b21_t2 = cpu->fr[0];
    b21_t3 = sh4_fcmp_gt_s(cpu, b21_t1, b21_t2);
    cpu->sr_t = b21_t3;
    /* Lifted BF */
    b21_t4 = cpu->sr_t;
    b21_t5 = !(b21_t4);
    if (b21_t5) goto L_8C010B9E;
    goto L_8C010B9C;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00001Du);
    /* Lifted FMOV FR0,FR1 */
    b21_t6 = cpu->fr[0];
    b21_t7 = cpu->fr[1];
    cpu->xf[0] = b21_t6;
    cpu->xf[1] = b21_t7;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted FCMP/GT FR0,FR2 */
    b21_t8 = cpu->fr[2];
    b21_t9 = cpu->fr[0];
    b21_t10 = sh4_fcmp_gt_s(cpu, b21_t8, b21_t9);
    cpu->sr_t = b21_t10;
    /* Lifted BF */
    b21_t11 = cpu->sr_t;
    b21_t12 = !(b21_t11);
    if (b21_t12) goto L_8C010B9E;
    goto L_8C010B9C;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00001Eu);
    /* Lifted FMOV FR0,FR1 */
    b21_t13 = cpu->fr[0];
    cpu->fr[1] = b21_t13;
    /* Lifted FLDI0 FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C010B96u, 0x0000F28Du, "FLDI0 FR2: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Fu);
    sh4_fpu_mode_stop(cpu, 0x8C010B94u, 0x0000F10Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010BA2: fntest_mark(0x8C010BA2u);
    sh4_check_fpu_enabled(cpu, 0x8C010BA2u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000020u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000021u);
    /* Lifted MOV.L @R1,R0 */
    b22_t0 = cpu->r[1];
    b22_t1 = sh4_read32(cpu, b22_t0);
    cpu->r[0] = b22_t1;
    /* Lifted MOV R0,R1 */
    b22_t2 = cpu->r[0];
    cpu->r[1] = b22_t2;
    /* Lifted ADD #1,R1 */
    b22_t3 = cpu->r[1];
    b22_t4 = b22_t3 + 0x00000001u;
    cpu->r[1] = b22_t4;
    /* Lifted MOV.L @(8,R15),R2 */
    b22_t5 = cpu->r[15];
    b22_t6 = b22_t5 + 0x00000008u;
    b22_t7 = sh4_read32(cpu, b22_t6);
    cpu->r[2] = b22_t7;
    /* Lifted MOV.L R1,@R2 */
    b22_t8 = cpu->r[2];
    b22_t9 = cpu->r[1];
    sh4_write32(cpu, b22_t8, b22_t9);
    /* Lifted SHLL2 R0 */
    b22_t10 = cpu->r[0];
    b22_t11 = (uint32_t)(b22_t10 << 2u);
    cpu->r[0] = b22_t11;
    /* Lifted MOV.L @R15,R1 */
    b22_t12 = cpu->r[15];
    b22_t13 = sh4_read32(cpu, b22_t12);
    cpu->r[1] = b22_t13;
    /* Lifted MOV.L @(4,R15),R3 */
    b22_t14 = cpu->r[15];
    b22_t15 = b22_t14 + 0x00000004u;
    b22_t16 = sh4_read32(cpu, b22_t15);
    cpu->r[3] = b22_t16;
    /* Lifted MOV.L R1,@(R0,R3) */
    b22_t17 = cpu->r[3];
    b22_t18 = cpu->r[0];
    b22_t19 = b22_t18 + b22_t17;
    b22_t20 = cpu->r[1];
    sh4_write32(cpu, b22_t19, b22_t20);
    /* Lifted MOV.L @(12,R15),R0 */
    b22_t21 = cpu->r[15];
    b22_t22 = b22_t21 + 0x0000000Cu;
    b22_t23 = sh4_read32(cpu, b22_t22);
    cpu->r[0] = b22_t23;
    /* Lifted MOV.W @(24,PC),R7  ! 0x8C010BD2 */
    b22_t24 = sh4_read16(cpu, 0x8C010BD2u);
    b22_t25 = ((b22_t24 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[7] = b22_t25;
    /* Lifted ADD */
    b22_t26 = cpu->r[15];
    b22_t27 = cpu->r[7];
    b22_t28 = b22_t26 + b22_t27;
    cpu->r[15] = b22_t28;
    /* Lifted LDS.L @R15+,PR */
    b22_t29 = cpu->r[15];
    b22_t30 = sh4_read32(cpu, b22_t29);
    cpu->pr = b22_t30;
    b22_t31 = b22_t29 + 0x00000004u;
    cpu->r[15] = b22_t31;
    /* Lifted FMOV.S @R15+,FR12 */
    b22_t32 = cpu->r[15];
    b22_t33 = sh4_read32(cpu, b22_t32);
    cpu->fr[12] = b22_t33;
    b22_t34 = b22_t32 + 0x00000004u;
    cpu->r[15] = b22_t34;
    /* Lifted MOV.L @R15+,R14 */
    b22_t35 = cpu->r[15];
    b22_t36 = sh4_read32(cpu, b22_t35);
    cpu->r[14] = b22_t36;
    b22_t37 = b22_t35 + 0x00000004u;
    cpu->r[15] = b22_t37;
    /* Lifted MOV.L @R15+,R13 */
    b22_t38 = cpu->r[15];
    b22_t39 = sh4_read32(cpu, b22_t38);
    cpu->r[13] = b22_t39;
    b22_t40 = b22_t38 + 0x00000004u;
    cpu->r[15] = b22_t40;
    /* Lifted MOV.L @R15+,R12 */
    b22_t41 = cpu->r[15];
    b22_t42 = sh4_read32(cpu, b22_t41);
    cpu->r[12] = b22_t42;
    b22_t43 = b22_t41 + 0x00000004u;
    cpu->r[15] = b22_t43;
    /* Lifted MOV.L @R15+,R11 */
    b22_t44 = cpu->r[15];
    b22_t45 = sh4_read32(cpu, b22_t44);
    cpu->r[11] = b22_t45;
    b22_t46 = b22_t44 + 0x00000004u;
    cpu->r[15] = b22_t46;
    /* Lifted MOV.L @R15+,R10 */
    b22_t47 = cpu->r[15];
    b22_t48 = sh4_read32(cpu, b22_t47);
    cpu->r[10] = b22_t48;
    b22_t49 = b22_t47 + 0x00000004u;
    cpu->r[15] = b22_t49;
    /* Lifted MOV.L @R15+,R9 */
    b22_t50 = cpu->r[15];
    b22_t51 = sh4_read32(cpu, b22_t50);
    cpu->r[9] = b22_t51;
    b22_t52 = b22_t50 + 0x00000004u;
    cpu->r[15] = b22_t52;
    /* Lifted RTS */
    b22_t53 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b22_t54 = cpu->r[15];
    b22_t55 = sh4_read32(cpu, b22_t54);
    cpu->r[8] = b22_t55;
    b22_t56 = b22_t54 + 0x00000004u;
    cpu->r[15] = b22_t56;
    cpu->pc = b22_t53;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000022u);
    /* Lifted MOV.L @R1,R0 */
    b22_t57 = cpu->r[1];
    b22_t58 = sh4_read32(cpu, b22_t57);
    cpu->r[0] = b22_t58;
    /* Lifted MOV R0,R1 */
    b22_t59 = cpu->r[0];
    cpu->r[1] = b22_t59;
    /* Lifted ADD #1,R1 */
    b22_t60 = cpu->r[1];
    b22_t61 = b22_t60 + 0x00000001u;
    cpu->r[1] = b22_t61;
    /* Lifted MOV.L @(8,R15),R2 */
    b22_t62 = cpu->r[15];
    b22_t63 = b22_t62 + 0x00000008u;
    b22_t64 = sh4_read32(cpu, b22_t63);
    cpu->r[2] = b22_t64;
    /* Lifted MOV.L R1,@R2 */
    b22_t65 = cpu->r[2];
    b22_t66 = cpu->r[1];
    sh4_write32(cpu, b22_t65, b22_t66);
    /* Lifted SHLL2 R0 */
    b22_t67 = cpu->r[0];
    b22_t68 = (uint32_t)(b22_t67 << 2u);
    cpu->r[0] = b22_t68;
    /* Lifted MOV.L @R15,R1 */
    b22_t69 = cpu->r[15];
    b22_t70 = sh4_read32(cpu, b22_t69);
    cpu->r[1] = b22_t70;
    /* Lifted MOV.L @(4,R15),R3 */
    b22_t71 = cpu->r[15];
    b22_t72 = b22_t71 + 0x00000004u;
    b22_t73 = sh4_read32(cpu, b22_t72);
    cpu->r[3] = b22_t73;
    /* Lifted MOV.L R1,@(R0,R3) */
    b22_t74 = cpu->r[3];
    b22_t75 = cpu->r[0];
    b22_t76 = b22_t75 + b22_t74;
    b22_t77 = cpu->r[1];
    sh4_write32(cpu, b22_t76, b22_t77);
    /* Lifted MOV.L @(12,R15),R0 */
    b22_t78 = cpu->r[15];
    b22_t79 = b22_t78 + 0x0000000Cu;
    b22_t80 = sh4_read32(cpu, b22_t79);
    cpu->r[0] = b22_t80;
    /* Lifted MOV.W @(24,PC),R7  ! 0x8C010BD2 */
    b22_t81 = sh4_read16(cpu, 0x8C010BD2u);
    b22_t82 = ((b22_t81 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[7] = b22_t82;
    /* Lifted ADD */
    b22_t83 = cpu->r[15];
    b22_t84 = cpu->r[7];
    b22_t85 = b22_t83 + b22_t84;
    cpu->r[15] = b22_t85;
    /* Lifted LDS.L @R15+,PR */
    b22_t86 = cpu->r[15];
    b22_t87 = sh4_read32(cpu, b22_t86);
    cpu->pr = b22_t87;
    b22_t88 = b22_t86 + 0x00000004u;
    cpu->r[15] = b22_t88;
    /* Lifted FMOV.S @R15+,FR12 */
    b22_t89 = cpu->r[15];
    sh4_check_align8(cpu, b22_t89);
    b22_t90 = sh4_read32(cpu, b22_t89);
    b22_t91 = b22_t89 + 0x00000004u;
    b22_t92 = sh4_read32(cpu, b22_t91);
    cpu->fr[12] = b22_t90;
    cpu->fr[13] = b22_t92;
    b22_t93 = b22_t89 + 0x00000008u;
    cpu->r[15] = b22_t93;
    /* Lifted MOV.L @R15+,R14 */
    b22_t94 = cpu->r[15];
    b22_t95 = sh4_read32(cpu, b22_t94);
    cpu->r[14] = b22_t95;
    b22_t96 = b22_t94 + 0x00000004u;
    cpu->r[15] = b22_t96;
    /* Lifted MOV.L @R15+,R13 */
    b22_t97 = cpu->r[15];
    b22_t98 = sh4_read32(cpu, b22_t97);
    cpu->r[13] = b22_t98;
    b22_t99 = b22_t97 + 0x00000004u;
    cpu->r[15] = b22_t99;
    /* Lifted MOV.L @R15+,R12 */
    b22_t100 = cpu->r[15];
    b22_t101 = sh4_read32(cpu, b22_t100);
    cpu->r[12] = b22_t101;
    b22_t102 = b22_t100 + 0x00000004u;
    cpu->r[15] = b22_t102;
    /* Lifted MOV.L @R15+,R11 */
    b22_t103 = cpu->r[15];
    b22_t104 = sh4_read32(cpu, b22_t103);
    cpu->r[11] = b22_t104;
    b22_t105 = b22_t103 + 0x00000004u;
    cpu->r[15] = b22_t105;
    /* Lifted MOV.L @R15+,R10 */
    b22_t106 = cpu->r[15];
    b22_t107 = sh4_read32(cpu, b22_t106);
    cpu->r[10] = b22_t107;
    b22_t108 = b22_t106 + 0x00000004u;
    cpu->r[15] = b22_t108;
    /* Lifted MOV.L @R15+,R9 */
    b22_t109 = cpu->r[15];
    b22_t110 = sh4_read32(cpu, b22_t109);
    cpu->r[9] = b22_t110;
    b22_t111 = b22_t109 + 0x00000004u;
    cpu->r[15] = b22_t111;
    /* Lifted RTS */
    b22_t112 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b22_t113 = cpu->r[15];
    b22_t114 = sh4_read32(cpu, b22_t113);
    cpu->r[8] = b22_t114;
    b22_t115 = b22_t113 + 0x00000004u;
    cpu->r[15] = b22_t115;
    cpu->pc = b22_t112;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000023u);
    sh4_fpu_mode_stop(cpu, 0x8C010BA2u, 0x00006012u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010B9E: fntest_mark(0x8C010B9Eu);
    /* Lifted BRA 0x8C010A30 */
    /* Lifted MOV #9,R6 */
    cpu->r[6] = 0x00000009u;
    goto L_8C010A30;
L_8C010B9C: fntest_mark(0x8C010B9Cu);
    sh4_check_fpu_enabled(cpu, 0x8C010B9Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000024u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000025u);
    /* Lifted FMOV FR2,FR1 */
    b24_t0 = cpu->fr[2];
    cpu->fr[1] = b24_t0;
    /* Lifted BRA 0x8C010A30 */
    /* Lifted MOV #9,R6 */
    cpu->r[6] = 0x00000009u;
    goto L_8C010A30;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000026u);
    /* Lifted FMOV FR2,FR1 */
    b24_t1 = cpu->fr[2];
    b24_t2 = cpu->fr[3];
    cpu->xf[0] = b24_t1;
    cpu->xf[1] = b24_t2;
    /* Lifted BRA 0x8C010A30 */
    /* Lifted MOV #9,R6 */
    cpu->r[6] = 0x00000009u;
    goto L_8C010A30;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000027u);
    sh4_fpu_mode_stop(cpu, 0x8C010B9Cu, 0x0000F12Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010A30: fntest_mark(0x8C010A30u);
    sh4_check_fpu_enabled(cpu, 0x8C010A30u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000028u);
    /* Lifted MOVA @(416,PC),R0  ! 0x8C010BD4 */
    cpu->r[0] = 0x8C010BD4u;
    /* Lifted FMOV.S @R0+,FR2 */
    b25_t0 = cpu->r[0];
    b25_t1 = sh4_read32(cpu, b25_t0);
    cpu->fr[2] = b25_t1;
    b25_t2 = b25_t0 + 0x00000004u;
    cpu->r[0] = b25_t2;
    /* Lifted FMUL FR2,FR1 */
    b25_t3 = cpu->fr[1];
    b25_t4 = cpu->fr[2];
    b25_t5 = sh4_fmul_s(cpu, b25_t3, b25_t4);
    cpu->fr[1] = b25_t5;
    /* Lifted FMOV.S @R0+,FR2 */
    b25_t6 = cpu->r[0];
    b25_t7 = sh4_read32(cpu, b25_t6);
    cpu->fr[2] = b25_t7;
    b25_t8 = b25_t6 + 0x00000004u;
    cpu->r[0] = b25_t8;
    /* Lifted FMOV FR1,FR12 */
    b25_t9 = cpu->fr[1];
    cpu->fr[12] = b25_t9;
    /* Lifted FADD FR2,FR12 */
    b25_t10 = cpu->fr[12];
    b25_t11 = cpu->fr[2];
    b25_t12 = sh4_fadd_s(cpu, b25_t10, b25_t11);
    cpu->fr[12] = b25_t12;
    /* Lifted FMOV.S @R0,FR1 */
    b25_t13 = cpu->r[0];
    b25_t14 = sh4_read32(cpu, b25_t13);
    cpu->fr[1] = b25_t14;
    /* Lifted FMUL FR12,FR1 */
    b25_t15 = cpu->fr[1];
    b25_t16 = cpu->fr[12];
    b25_t17 = sh4_fmul_s(cpu, b25_t15, b25_t16);
    cpu->fr[1] = b25_t17;
    /* Lifted FTRC FR1,FPUL */
    b25_t18 = cpu->fr[1];
    b25_t19 = sh4_ftrc_s(cpu, b25_t18);
    cpu->fpul = b25_t19;
    /* Lifted STS FPUL,R4 */
    b25_t20 = cpu->fpul;
    cpu->r[4] = b25_t20;
    /* Lifted MOV #1,R5 */
    cpu->r[5] = 0x00000001u;
    /* Lifted MOV.L @(408,PC),R0  ! 0x8C010BE0 */
    b25_t21 = sh4_read32(cpu, 0x8C010BE0u);
    cpu->r[0] = b25_t21;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010A4Cu;
    b25_t22 = cpu->r[0];
    /* Lifted ADD #1,R4 */
    b25_t23 = cpu->r[4];
    b25_t24 = b25_t23 + 0x00000001u;
    cpu->r[4] = b25_t24;
    sh4_call(cpu, b25_t22);
    sh4_check_return(cpu, 0x8C010A4Cu);
    goto L_8C010A4C;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000029u);
    /* Lifted MOVA @(416,PC),R0  ! 0x8C010BD4 */
    cpu->r[0] = 0x8C010BD4u;
    /* Lifted FMOV.S @R0+,FR2 */
    b25_t25 = cpu->r[0];
    sh4_check_align8(cpu, b25_t25);
    b25_t26 = sh4_read32(cpu, b25_t25);
    b25_t27 = b25_t25 + 0x00000004u;
    b25_t28 = sh4_read32(cpu, b25_t27);
    cpu->fr[2] = b25_t26;
    cpu->fr[3] = b25_t28;
    b25_t29 = b25_t25 + 0x00000008u;
    cpu->r[0] = b25_t29;
    /* Lifted FMUL FR2,FR1 */
    b25_t30 = cpu->fr[1];
    b25_t31 = cpu->fr[2];
    b25_t32 = sh4_fmul_s(cpu, b25_t30, b25_t31);
    cpu->fr[1] = b25_t32;
    /* Lifted FMOV.S @R0+,FR2 */
    b25_t33 = cpu->r[0];
    sh4_check_align8(cpu, b25_t33);
    b25_t34 = sh4_read32(cpu, b25_t33);
    b25_t35 = b25_t33 + 0x00000004u;
    b25_t36 = sh4_read32(cpu, b25_t35);
    cpu->fr[2] = b25_t34;
    cpu->fr[3] = b25_t36;
    b25_t37 = b25_t33 + 0x00000008u;
    cpu->r[0] = b25_t37;
    /* Lifted FMOV FR1,FR12 */
    b25_t38 = cpu->xf[0];
    b25_t39 = cpu->xf[1];
    cpu->fr[12] = b25_t38;
    cpu->fr[13] = b25_t39;
    /* Lifted FADD FR2,FR12 */
    b25_t40 = cpu->fr[12];
    b25_t41 = cpu->fr[2];
    b25_t42 = sh4_fadd_s(cpu, b25_t40, b25_t41);
    cpu->fr[12] = b25_t42;
    /* Lifted FMOV.S @R0,FR1 */
    b25_t43 = cpu->r[0];
    sh4_check_align8(cpu, b25_t43);
    b25_t44 = sh4_read32(cpu, b25_t43);
    b25_t45 = b25_t43 + 0x00000004u;
    b25_t46 = sh4_read32(cpu, b25_t45);
    cpu->xf[0] = b25_t44;
    cpu->xf[1] = b25_t46;
    /* Lifted FMUL FR12,FR1 */
    b25_t47 = cpu->fr[1];
    b25_t48 = cpu->fr[12];
    b25_t49 = sh4_fmul_s(cpu, b25_t47, b25_t48);
    cpu->fr[1] = b25_t49;
    /* Lifted FTRC FR1,FPUL */
    b25_t50 = cpu->fr[1];
    b25_t51 = sh4_ftrc_s(cpu, b25_t50);
    cpu->fpul = b25_t51;
    /* Lifted STS FPUL,R4 */
    b25_t52 = cpu->fpul;
    cpu->r[4] = b25_t52;
    /* Lifted MOV #1,R5 */
    cpu->r[5] = 0x00000001u;
    /* Lifted MOV.L @(408,PC),R0  ! 0x8C010BE0 */
    b25_t53 = sh4_read32(cpu, 0x8C010BE0u);
    cpu->r[0] = b25_t53;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010A4Cu;
    b25_t54 = cpu->r[0];
    /* Lifted ADD #1,R4 */
    b25_t55 = cpu->r[4];
    b25_t56 = b25_t55 + 0x00000001u;
    cpu->r[4] = b25_t56;
    sh4_call(cpu, b25_t54);
    sh4_check_return(cpu, 0x8C010A4Cu);
    goto L_8C010A4C;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00002Au);
    /* Lifted MOVA @(416,PC),R0  ! 0x8C010BD4 */
    cpu->r[0] = 0x8C010BD4u;
    /* Lifted FMOV.S @R0+,FR2 */
    b25_t57 = cpu->r[0];
    b25_t58 = sh4_read32(cpu, b25_t57);
    cpu->fr[2] = b25_t58;
    b25_t59 = b25_t57 + 0x00000004u;
    cpu->r[0] = b25_t59;
    /* Lifted FMUL FR2,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010A34u, 0x0000F122u, "FMUL FR2,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00002Bu);
    sh4_fpu_mode_stop(cpu, 0x8C010A30u, 0x0000C768u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010A4C: fntest_mark(0x8C010A4Cu);
    /* Lifted MOV R12,R6 */
    b26_t0 = cpu->r[12];
    cpu->r[6] = b26_t0;
    /* Lifted ADD */
    b26_t1 = cpu->r[6];
    b26_t2 = cpu->r[6];
    b26_t3 = b26_t1 + b26_t2;
    cpu->r[6] = b26_t3;
    /* Lifted ADD */
    b26_t4 = cpu->r[6];
    b26_t5 = cpu->r[12];
    b26_t6 = b26_t4 + b26_t5;
    cpu->r[6] = b26_t6;
    /* Lifted SHLL2 R6 */
    b26_t7 = cpu->r[6];
    b26_t8 = (uint32_t)(b26_t7 << 2u);
    cpu->r[6] = b26_t8;
    /* Lifted MOV R11,R5 */
    b26_t9 = cpu->r[11];
    cpu->r[5] = b26_t9;
    /* Lifted ADD */
    b26_t10 = cpu->r[5];
    b26_t11 = cpu->r[5];
    b26_t12 = b26_t10 + b26_t11;
    cpu->r[5] = b26_t12;
    /* Lifted ADD */
    b26_t13 = cpu->r[5];
    b26_t14 = cpu->r[11];
    b26_t15 = b26_t13 + b26_t14;
    cpu->r[5] = b26_t15;
    /* Lifted SHLL2 R5 */
    b26_t16 = cpu->r[5];
    b26_t17 = (uint32_t)(b26_t16 << 2u);
    cpu->r[5] = b26_t17;
    /* Lifted MOV R10,R4 */
    b26_t18 = cpu->r[10];
    cpu->r[4] = b26_t18;
    /* Lifted ADD */
    b26_t19 = cpu->r[4];
    b26_t20 = cpu->r[4];
    b26_t21 = b26_t19 + b26_t20;
    cpu->r[4] = b26_t21;
    /* Lifted ADD */
    b26_t22 = cpu->r[4];
    b26_t23 = cpu->r[10];
    b26_t24 = b26_t22 + b26_t23;
    cpu->r[4] = b26_t24;
    /* Lifted SHLL2 R4 */
    b26_t25 = cpu->r[4];
    b26_t26 = (uint32_t)(b26_t25 << 2u);
    cpu->r[4] = b26_t26;
    /* Lifted MOV.L @(380,PC),R1  ! 0x8C010BE4 */
    b26_t27 = sh4_read32(cpu, 0x8C010BE4u);
    cpu->r[1] = b26_t27;
    /* Lifted MOV.B @(R0,R1),R7 */
    b26_t28 = cpu->r[1];
    b26_t29 = cpu->r[0];
    b26_t30 = b26_t29 + b26_t28;
    b26_t31 = sh4_read8(cpu, b26_t30);
    b26_t32 = ((b26_t31 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b26_t32;
    /* Lifted MOV #72,R0 */
    cpu->r[0] = 0x00000048u;
    /* Lifted ADD */
    b26_t33 = cpu->r[0];
    b26_t34 = cpu->r[15];
    b26_t35 = b26_t33 + b26_t34;
    cpu->r[0] = b26_t35;
    /* Lifted ADD */
    b26_t36 = cpu->r[6];
    b26_t37 = cpu->r[0];
    b26_t38 = b26_t36 + b26_t37;
    cpu->r[6] = b26_t38;
    /* Lifted ADD */
    b26_t39 = cpu->r[5];
    b26_t40 = cpu->r[0];
    b26_t41 = b26_t39 + b26_t40;
    cpu->r[5] = b26_t41;
    /* Lifted ADD */
    b26_t42 = cpu->r[4];
    b26_t43 = cpu->r[0];
    b26_t44 = b26_t42 + b26_t43;
    cpu->r[4] = b26_t44;
    /* Lifted MOV.L @(372,PC),R0  ! 0x8C010BE8 */
    b26_t45 = sh4_read32(cpu, 0x8C010BE8u);
    cpu->r[0] = b26_t45;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C010A78u;
    b26_t46 = cpu->r[0];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b26_t46);
    sh4_check_return(cpu, 0x8C010A78u);
    goto L_8C010A78;
L_8C010A78: fntest_mark(0x8C010A78u);
    sh4_check_fpu_enabled(cpu, 0x8C010A78u);
    /* Lifted MOV.L @(12,R15),R1 */
    b27_t0 = cpu->r[15];
    b27_t1 = b27_t0 + 0x0000000Cu;
    b27_t2 = sh4_read32(cpu, b27_t1);
    cpu->r[1] = b27_t2;
    /* Lifted ADD */
    b27_t3 = cpu->r[1];
    b27_t4 = cpu->r[0];
    b27_t5 = b27_t3 + b27_t4;
    cpu->r[1] = b27_t5;
    /* Lifted MOV.L R1,@(12,R15) */
    b27_t6 = cpu->r[15];
    b27_t7 = b27_t6 + 0x0000000Cu;
    b27_t8 = cpu->r[1];
    sh4_write32(cpu, b27_t7, b27_t8);
    /* Lifted MOV.L @R15,R2 */
    b27_t9 = cpu->r[15];
    b27_t10 = sh4_read32(cpu, b27_t9);
    cpu->r[2] = b27_t10;
    /* Lifted ADD #1,R2 */
    b27_t11 = cpu->r[2];
    b27_t12 = b27_t11 + 0x00000001u;
    cpu->r[2] = b27_t12;
    /* Lifted MOV.L R2,@R15 */
    b27_t13 = cpu->r[15];
    b27_t14 = cpu->r[2];
    sh4_write32(cpu, b27_t13, b27_t14);
    /* Lifted MOV.L @(8,R15),R3 */
    b27_t15 = cpu->r[15];
    b27_t16 = b27_t15 + 0x00000008u;
    b27_t17 = sh4_read32(cpu, b27_t16);
    cpu->r[3] = b27_t17;
    /* Lifted MOV.L @R3,R0 */
    b27_t18 = cpu->r[3];
    b27_t19 = sh4_read32(cpu, b27_t18);
    cpu->r[0] = b27_t19;
    /* Lifted MOV R0,R1 */
    b27_t20 = cpu->r[0];
    cpu->r[1] = b27_t20;
    /* Lifted ADD #1,R1 */
    b27_t21 = cpu->r[1];
    b27_t22 = b27_t21 + 0x00000001u;
    cpu->r[1] = b27_t22;
    /* Lifted MOV.L R1,@R3 */
    b27_t23 = cpu->r[3];
    b27_t24 = cpu->r[1];
    sh4_write32(cpu, b27_t23, b27_t24);
    /* Lifted SHLL2 R0 */
    b27_t25 = cpu->r[0];
    b27_t26 = (uint32_t)(b27_t25 << 2u);
    cpu->r[0] = b27_t26;
    /* Lifted FLDS FR12,FPUL */
    b27_t27 = cpu->fr[12];
    cpu->fpul = b27_t27;
    /* Lifted STS FPUL,R2 */
    b27_t28 = cpu->fpul;
    cpu->r[2] = b27_t28;
    /* Lifted MOV.L @(4,R15),R1 */
    b27_t29 = cpu->r[15];
    b27_t30 = b27_t29 + 0x00000004u;
    b27_t31 = sh4_read32(cpu, b27_t30);
    cpu->r[1] = b27_t31;
    /* Lifted MOV.L R2,@(R0,R1) */
    b27_t32 = cpu->r[1];
    b27_t33 = cpu->r[0];
    b27_t34 = b27_t33 + b27_t32;
    b27_t35 = cpu->r[2];
    sh4_write32(cpu, b27_t34, b27_t35);
    /* Lifted ADD #3,R13 */
    b27_t36 = cpu->r[13];
    b27_t37 = b27_t36 + 0x00000003u;
    cpu->r[13] = b27_t37;
    /* Lifted MOV.L @(336,PC),R3  ! 0x8C010BEC */
    b27_t38 = sh4_read32(cpu, 0x8C010BECu);
    cpu->r[3] = b27_t38;
    /* Lifted CMP/EQ */
    b27_t39 = cpu->r[13];
    b27_t40 = cpu->r[3];
    b27_t41 = (b27_t39 == b27_t40);
    cpu->sr_t = b27_t41;
    /* Lifted BF */
    b27_t42 = cpu->sr_t;
    b27_t43 = !(b27_t42);
    if (b27_t43) goto L_8C010AA4;
    goto L_8C010AA0;
}
