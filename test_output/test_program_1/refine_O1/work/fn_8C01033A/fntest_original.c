/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01033A fntest_original
/* sh4_fn_8C01033A - _rt_pack - 0x8C01033A..0x8C010398 (47 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01033A(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b1_t0;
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
    uint8_t b2_t14;
    uint8_t b2_t15;
    uint8_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint8_t b3_t4;
    uint8_t b3_t5;
    uint8_t b3_t6;
    uint32_t b3_t7;
    uint32_t b3_t8;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint8_t b4_t6;
    uint8_t b4_t7;
    uint32_t b4_t8;
    uint32_t b4_t9;
    uint32_t b4_t10;
    uint8_t b4_t11;
    uint8_t b5_t0;
    uint32_t b5_t1;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint32_t b6_t6;
    uint32_t b6_t7;
    uint8_t b6_t8;
    uint32_t b6_t9;
    uint32_t b6_t10;
    uint8_t b6_t11;
    uint32_t b6_t12;
    uint8_t b6_t13;
    uint8_t b6_t14;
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
    uint32_t b6_t31;
    uint32_t b6_t32;
    uint32_t b6_t33;
    uint32_t b6_t34;
    uint32_t b6_t35;
    uint32_t b6_t36;
    uint32_t b6_t37;
    uint32_t b6_t38;
    uint32_t b6_t39;
    uint32_t b6_t40;
    uint32_t b6_t41;
    uint32_t b6_t42;
    uint32_t b6_t43;
    uint32_t b6_t44;
    uint32_t b6_t45;
    uint32_t b6_t46;
    uint32_t b6_t47;
    uint8_t b6_t48;
    uint8_t b6_t49;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint8_t b8_t2;
    uint8_t b8_t3;
    uint8_t b8_t4;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint8_t b9_t3;
    uint32_t b9_t4;
    uint32_t b9_t5;
    uint8_t b9_t6;
    uint32_t b9_t7;
    uint8_t b9_t8;
    uint8_t b9_t9;
    uint32_t b9_t10;
    uint32_t b9_t11;
    uint32_t b9_t12;
    uint32_t b9_t13;
    uint32_t b9_t14;
    uint32_t b9_t15;
    uint32_t b9_t16;
    uint32_t b9_t17;
    uint32_t b9_t18;
    uint32_t b9_t19;
    uint32_t b9_t20;
    uint32_t b9_t21;
    uint32_t b9_t22;
    uint32_t b9_t23;
    uint32_t b9_t24;
    uint32_t b9_t25;
    uint32_t b9_t26;
    uint32_t b9_t27;
    uint32_t b9_t28;
    uint32_t b9_t29;
    uint32_t b9_t30;
    uint32_t b9_t31;
    uint32_t b9_t32;
    uint32_t b9_t33;
    uint32_t b9_t34;
    uint32_t b9_t35;
    uint32_t b9_t36;
    uint32_t b9_t37;
    uint32_t b9_t38;
    uint32_t b9_t39;
    uint32_t b9_t40;
    uint32_t b9_t41;
    uint32_t b9_t42;
    uint8_t b9_t43;
    uint8_t b9_t44;

    /* Lifted TST R6,R6 */
    b0_t0 = cpu->r[6];
    b0_t1 = cpu->r[6];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C010394 */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV R6,R7 */
    b0_t5 = cpu->r[6];
    cpu->r[7] = b0_t5;
    if (b0_t4) goto L_8C010394;
    goto L_8C010340;
L_8C010394: fntest_mark(0x8C010394u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C010340: fntest_mark(0x8C010340u);
    /* Lifted SHLL2 R7 */
    b2_t0 = cpu->r[7];
    b2_t1 = (uint32_t)(b2_t0 << 2u);
    cpu->r[7] = b2_t1;
    /* Lifted MOV R5,R2 */
    b2_t2 = cpu->r[5];
    cpu->r[2] = b2_t2;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted MOV R7,R1 */
    b2_t3 = cpu->r[7];
    cpu->r[1] = b2_t3;
    /* Lifted ADD #-4,R1 */
    b2_t4 = cpu->r[1];
    b2_t5 = b2_t4 + 0xFFFFFFFCu;
    cpu->r[1] = b2_t5;
    /* Lifted SHLR2 R1 */
    b2_t6 = cpu->r[1];
    b2_t7 = b2_t6 >> 2u;
    cpu->r[1] = b2_t7;
    /* Lifted ADD #1,R1 */
    b2_t8 = cpu->r[1];
    b2_t9 = b2_t8 + 0x00000001u;
    cpu->r[1] = b2_t9;
    /* Lifted MOV.L R3,@R2 */
    b2_t10 = cpu->r[2];
    b2_t11 = cpu->r[3];
    sh4_write32(cpu, b2_t10, b2_t11);
    /* Lifted DT R1 */
    b2_t12 = cpu->r[1];
    b2_t13 = b2_t12 - 0x00000001u;
    cpu->r[1] = b2_t13;
    b2_t14 = (b2_t13 == 0x00000000u);
    cpu->sr_t = b2_t14;
    /* Lifted BF/S 0x8C01034E */
    b2_t15 = cpu->sr_t;
    b2_t16 = !(b2_t15);
    /* Lifted ADD #4,R2 */
    b2_t17 = cpu->r[2];
    b2_t18 = b2_t17 + 0x00000004u;
    cpu->r[2] = b2_t18;
    if (b2_t16) goto L_8C01034E;
    goto L_8C010356;
L_8C01034E: fntest_mark(0x8C01034Eu);
    /* Lifted MOV.L R3,@R2 */
    b3_t0 = cpu->r[2];
    b3_t1 = cpu->r[3];
    sh4_write32(cpu, b3_t0, b3_t1);
    /* Lifted DT R1 */
    b3_t2 = cpu->r[1];
    b3_t3 = b3_t2 - 0x00000001u;
    cpu->r[1] = b3_t3;
    b3_t4 = (b3_t3 == 0x00000000u);
    cpu->sr_t = b3_t4;
    /* Lifted BF/S 0x8C01034E */
    b3_t5 = cpu->sr_t;
    b3_t6 = !(b3_t5);
    /* Lifted ADD #4,R2 */
    b3_t7 = cpu->r[2];
    b3_t8 = b3_t7 + 0x00000004u;
    cpu->r[2] = b3_t8;
    if (b3_t6) goto L_8C01034E;
    goto L_8C010356;
L_8C010356: fntest_mark(0x8C010356u);
    /* Lifted MOV.B @R4,R1 */
    b4_t0 = cpu->r[4];
    b4_t1 = sh4_read8(cpu, b4_t0);
    b4_t2 = ((b4_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b4_t2;
    /* Lifted TST R1,R1 */
    b4_t3 = cpu->r[1];
    b4_t4 = cpu->r[1];
    b4_t5 = b4_t3 & b4_t4;
    b4_t6 = (b4_t5 == 0x00000000u);
    cpu->sr_t = b4_t6;
    /* Lifted BT/S 0x8C010394 */
    b4_t7 = cpu->sr_t;
    /* Lifted TST R7,R7 */
    b4_t8 = cpu->r[7];
    b4_t9 = cpu->r[7];
    b4_t10 = b4_t8 & b4_t9;
    b4_t11 = (b4_t10 == 0x00000000u);
    cpu->sr_t = b4_t11;
    if (b4_t7) goto L_8C010394;
    goto L_8C01035E;
L_8C01035E: fntest_mark(0x8C01035Eu);
    /* Lifted BT/S 0x8C010394 */
    b5_t0 = cpu->sr_t;
    /* Lifted MOV R4,R2 */
    b5_t1 = cpu->r[4];
    cpu->r[2] = b5_t1;
    if (b5_t0) goto L_8C010394;
    goto L_8C010362;
L_8C010362: fntest_mark(0x8C010362u);
    /* Lifted MOV.L R8,@-R15 */
    b6_t0 = cpu->r[15];
    b6_t1 = b6_t0 - 0x00000004u;
    b6_t2 = cpu->r[8];
    sh4_write32(cpu, b6_t1, b6_t2);
    cpu->r[15] = b6_t1;
    /* Lifted ADD #1,R2 */
    b6_t3 = cpu->r[2];
    b6_t4 = b6_t3 + 0x00000001u;
    cpu->r[2] = b6_t4;
    /* Lifted MOV #-4,R8 */
    cpu->r[8] = 0xFFFFFFFCu;
    /* Lifted SETT */
    cpu->sr_t = 1;
    /* Lifted MOV R2,R0 */
    b6_t5 = cpu->r[2];
    cpu->r[0] = b6_t5;
    /* Lifted SUBC R4,R0 */
    b6_t6 = cpu->r[0];
    b6_t7 = cpu->r[4];
    b6_t8 = cpu->sr_t;
    b6_t9 = (uint32_t)(b6_t8 & 1u);
    b6_t10 = b6_t6 - b6_t7;
    b6_t11 = (b6_t7 > b6_t6);
    b6_t12 = b6_t10 - b6_t9;
    b6_t13 = (b6_t9 > b6_t10);
    cpu->r[0] = b6_t12;
    b6_t14 = (uint8_t)(b6_t11 | b6_t13);
    cpu->sr_t = b6_t14;
    /* Lifted MOV R0,R3 */
    b6_t15 = cpu->r[0];
    cpu->r[3] = b6_t15;
    /* Lifted AND */
    b6_t16 = cpu->r[3];
    b6_t17 = cpu->r[8];
    b6_t18 = b6_t16 & b6_t17;
    cpu->r[3] = b6_t18;
    /* Lifted ADD */
    b6_t19 = cpu->r[3];
    b6_t20 = cpu->r[5];
    b6_t21 = b6_t19 + b6_t20;
    cpu->r[3] = b6_t21;
    /* Lifted EXTU.B R1,R1 */
    b6_t22 = cpu->r[1];
    b6_t23 = b6_t22 & 0x000000FFu;
    cpu->r[1] = b6_t23;
    /* Lifted AND #3,R0 */
    b6_t24 = cpu->r[0];
    b6_t25 = b6_t24 & 0x00000003u;
    cpu->r[0] = b6_t25;
    /* Lifted SHLL2 R0 */
    b6_t26 = cpu->r[0];
    b6_t27 = (uint32_t)(b6_t26 << 2u);
    cpu->r[0] = b6_t27;
    /* Lifted ADD */
    b6_t28 = cpu->r[0];
    b6_t29 = cpu->r[0];
    b6_t30 = b6_t28 + b6_t29;
    cpu->r[0] = b6_t30;
    /* Lifted SHLD R0,R1 */
    b6_t31 = cpu->r[1];
    b6_t32 = cpu->r[0];
    b6_t33 = sh4_shld(cpu, b6_t31, b6_t32);
    cpu->r[1] = b6_t33;
    /* Lifted MOV.L @R3,R6 */
    b6_t34 = cpu->r[3];
    b6_t35 = sh4_read32(cpu, b6_t34);
    cpu->r[6] = b6_t35;
    /* Lifted OR R6,R1 */
    b6_t36 = cpu->r[1];
    b6_t37 = cpu->r[6];
    b6_t38 = b6_t36 | b6_t37;
    cpu->r[1] = b6_t38;
    /* Lifted MOV.L R1,@R3 */
    b6_t39 = cpu->r[3];
    b6_t40 = cpu->r[1];
    sh4_write32(cpu, b6_t39, b6_t40);
    /* Lifted MOV.B @R2+,R1 */
    b6_t41 = cpu->r[2];
    b6_t42 = sh4_read8(cpu, b6_t41);
    b6_t43 = ((b6_t42 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b6_t43;
    b6_t44 = b6_t41 + 0x00000001u;
    cpu->r[2] = b6_t44;
    /* Lifted TST R1,R1 */
    b6_t45 = cpu->r[1];
    b6_t46 = cpu->r[1];
    b6_t47 = b6_t45 & b6_t46;
    b6_t48 = (b6_t47 == 0x00000000u);
    cpu->sr_t = b6_t48;
    /* Lifted BT */
    b6_t49 = cpu->sr_t;
    if (b6_t49) goto L_8C010390;
    goto L_8C01038A;
L_8C010390: fntest_mark(0x8C010390u);
    /* Lifted RTS */
    b7_t0 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b7_t1 = cpu->r[15];
    b7_t2 = sh4_read32(cpu, b7_t1);
    cpu->r[8] = b7_t2;
    b7_t3 = b7_t1 + 0x00000004u;
    cpu->r[15] = b7_t3;
    cpu->pc = b7_t0;
    return;
L_8C01038A: fntest_mark(0x8C01038Au);
    /* Lifted DT R7 */
    b8_t0 = cpu->r[7];
    b8_t1 = b8_t0 - 0x00000001u;
    cpu->r[7] = b8_t1;
    b8_t2 = (b8_t1 == 0x00000000u);
    cpu->sr_t = b8_t2;
    /* Lifted BF/S 0x8C01036A */
    b8_t3 = cpu->sr_t;
    b8_t4 = !(b8_t3);
    /* Lifted SETT */
    cpu->sr_t = 1;
    if (b8_t4) goto L_8C01036A;
    goto L_8C010390;
L_8C01036A: fntest_mark(0x8C01036Au);
    /* Lifted MOV R2,R0 */
    b9_t0 = cpu->r[2];
    cpu->r[0] = b9_t0;
    /* Lifted SUBC R4,R0 */
    b9_t1 = cpu->r[0];
    b9_t2 = cpu->r[4];
    b9_t3 = cpu->sr_t;
    b9_t4 = (uint32_t)(b9_t3 & 1u);
    b9_t5 = b9_t1 - b9_t2;
    b9_t6 = (b9_t2 > b9_t1);
    b9_t7 = b9_t5 - b9_t4;
    b9_t8 = (b9_t4 > b9_t5);
    cpu->r[0] = b9_t7;
    b9_t9 = (uint8_t)(b9_t6 | b9_t8);
    cpu->sr_t = b9_t9;
    /* Lifted MOV R0,R3 */
    b9_t10 = cpu->r[0];
    cpu->r[3] = b9_t10;
    /* Lifted AND */
    b9_t11 = cpu->r[3];
    b9_t12 = cpu->r[8];
    b9_t13 = b9_t11 & b9_t12;
    cpu->r[3] = b9_t13;
    /* Lifted ADD */
    b9_t14 = cpu->r[3];
    b9_t15 = cpu->r[5];
    b9_t16 = b9_t14 + b9_t15;
    cpu->r[3] = b9_t16;
    /* Lifted EXTU.B R1,R1 */
    b9_t17 = cpu->r[1];
    b9_t18 = b9_t17 & 0x000000FFu;
    cpu->r[1] = b9_t18;
    /* Lifted AND #3,R0 */
    b9_t19 = cpu->r[0];
    b9_t20 = b9_t19 & 0x00000003u;
    cpu->r[0] = b9_t20;
    /* Lifted SHLL2 R0 */
    b9_t21 = cpu->r[0];
    b9_t22 = (uint32_t)(b9_t21 << 2u);
    cpu->r[0] = b9_t22;
    /* Lifted ADD */
    b9_t23 = cpu->r[0];
    b9_t24 = cpu->r[0];
    b9_t25 = b9_t23 + b9_t24;
    cpu->r[0] = b9_t25;
    /* Lifted SHLD R0,R1 */
    b9_t26 = cpu->r[1];
    b9_t27 = cpu->r[0];
    b9_t28 = sh4_shld(cpu, b9_t26, b9_t27);
    cpu->r[1] = b9_t28;
    /* Lifted MOV.L @R3,R6 */
    b9_t29 = cpu->r[3];
    b9_t30 = sh4_read32(cpu, b9_t29);
    cpu->r[6] = b9_t30;
    /* Lifted OR R6,R1 */
    b9_t31 = cpu->r[1];
    b9_t32 = cpu->r[6];
    b9_t33 = b9_t31 | b9_t32;
    cpu->r[1] = b9_t33;
    /* Lifted MOV.L R1,@R3 */
    b9_t34 = cpu->r[3];
    b9_t35 = cpu->r[1];
    sh4_write32(cpu, b9_t34, b9_t35);
    /* Lifted MOV.B @R2+,R1 */
    b9_t36 = cpu->r[2];
    b9_t37 = sh4_read8(cpu, b9_t36);
    b9_t38 = ((b9_t37 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b9_t38;
    b9_t39 = b9_t36 + 0x00000001u;
    cpu->r[2] = b9_t39;
    /* Lifted TST R1,R1 */
    b9_t40 = cpu->r[1];
    b9_t41 = cpu->r[1];
    b9_t42 = b9_t40 & b9_t41;
    b9_t43 = (b9_t42 == 0x00000000u);
    cpu->sr_t = b9_t43;
    /* Lifted BT */
    b9_t44 = cpu->sr_t;
    if (b9_t44) goto L_8C010390;
    goto L_8C01038A;
}
