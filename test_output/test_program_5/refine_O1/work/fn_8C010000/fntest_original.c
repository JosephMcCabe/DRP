/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010000 fntest_original
/* sh4_fn_8C010000 - _tp_pack - 0x8C010000..0x8C01006C (54 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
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
    uint8_t b2_t13;
    uint8_t b2_t14;
    uint8_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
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
    uint8_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b8_t0;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint32_t b9_t2;
    uint32_t b9_t3;
    uint32_t b9_t4;
    uint32_t b9_t5;
    uint32_t b9_t6;
    uint32_t b9_t7;
    uint32_t b9_t8;
    uint32_t b9_t9;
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
    uint8_t b9_t41;
    uint8_t b9_t42;
    uint32_t b9_t43;
    uint32_t b9_t44;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint32_t b10_t4;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint8_t b11_t2;
    uint8_t b11_t3;
    uint8_t b11_t4;
    uint32_t b11_t5;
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
    uint8_t b12_t33;
    uint8_t b12_t34;
    uint32_t b12_t35;
    uint32_t b12_t36;
    uint32_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;
    uint32_t b13_t3;
    uint32_t b13_t4;
    uint32_t b13_t5;

    /* Lifted TST R6,R6 */
    b0_t0 = cpu->r[6];
    b0_t1 = cpu->r[6];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C01005E */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV R5,R2 */
    b0_t5 = cpu->r[5];
    cpu->r[2] = b0_t5;
    if (b0_t4) goto L_8C01005E;
    goto L_8C010006;
L_8C01005E: fntest_mark(0x8C01005Eu);
    /* Lifted MOV R6,R3 */
    b1_t0 = cpu->r[6];
    cpu->r[3] = b1_t0;
    /* Lifted RTS */
    b1_t1 = cpu->pr;
    /* Lifted MOV R3,R0 */
    b1_t2 = cpu->r[3];
    cpu->r[0] = b1_t2;
    cpu->pc = b1_t1;
    return;
L_8C010006: fntest_mark(0x8C010006u);
    /* Lifted SHLL2 R6 */
    b2_t0 = cpu->r[6];
    b2_t1 = (uint32_t)(b2_t0 << 2u);
    cpu->r[6] = b2_t1;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted MOV R6,R1 */
    b2_t2 = cpu->r[6];
    cpu->r[1] = b2_t2;
    /* Lifted ADD #-4,R1 */
    b2_t3 = cpu->r[1];
    b2_t4 = b2_t3 + 0xFFFFFFFCu;
    cpu->r[1] = b2_t4;
    /* Lifted SHLR2 R1 */
    b2_t5 = cpu->r[1];
    b2_t6 = b2_t5 >> 2u;
    cpu->r[1] = b2_t6;
    /* Lifted ADD #1,R1 */
    b2_t7 = cpu->r[1];
    b2_t8 = b2_t7 + 0x00000001u;
    cpu->r[1] = b2_t8;
    /* Lifted MOV.L R3,@R2 */
    b2_t9 = cpu->r[2];
    b2_t10 = cpu->r[3];
    sh4_write32(cpu, b2_t9, b2_t10);
    /* Lifted DT R1 */
    b2_t11 = cpu->r[1];
    b2_t12 = b2_t11 - 0x00000001u;
    cpu->r[1] = b2_t12;
    b2_t13 = (b2_t12 == 0x00000000u);
    cpu->sr_t = b2_t13;
    /* Lifted BF/S 0x8C010012 */
    b2_t14 = cpu->sr_t;
    b2_t15 = !(b2_t14);
    /* Lifted ADD #4,R2 */
    b2_t16 = cpu->r[2];
    b2_t17 = b2_t16 + 0x00000004u;
    cpu->r[2] = b2_t17;
    if (b2_t15) goto L_8C010012;
    goto L_8C01001A;
L_8C010012: fntest_mark(0x8C010012u);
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
    /* Lifted BF/S 0x8C010012 */
    b3_t5 = cpu->sr_t;
    b3_t6 = !(b3_t5);
    /* Lifted ADD #4,R2 */
    b3_t7 = cpu->r[2];
    b3_t8 = b3_t7 + 0x00000004u;
    cpu->r[2] = b3_t8;
    if (b3_t6) goto L_8C010012;
    goto L_8C01001A;
L_8C01001A: fntest_mark(0x8C01001Au);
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
    /* Lifted BT/S 0x8C010064 */
    b4_t7 = cpu->sr_t;
    /* Lifted TST R6,R6 */
    b4_t8 = cpu->r[6];
    b4_t9 = cpu->r[6];
    b4_t10 = b4_t8 & b4_t9;
    b4_t11 = (b4_t10 == 0x00000000u);
    cpu->sr_t = b4_t11;
    if (b4_t7) goto L_8C010064;
    goto L_8C010022;
L_8C010064: fntest_mark(0x8C010064u);
    /* Lifted BRA 0x8C010060 */
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    goto L_8C010060;
L_8C010022: fntest_mark(0x8C010022u);
    /* Lifted BT/S 0x8C010068 */
    b6_t0 = cpu->sr_t;
    /* Lifted ADD #1,R4 */
    b6_t1 = cpu->r[4];
    b6_t2 = b6_t1 + 0x00000001u;
    cpu->r[4] = b6_t2;
    if (b6_t0) goto L_8C010068;
    goto L_8C010026;
L_8C010060: fntest_mark(0x8C010060u);
    /* Lifted RTS */
    b7_t0 = cpu->pr;
    /* Lifted MOV R3,R0 */
    b7_t1 = cpu->r[3];
    cpu->r[0] = b7_t1;
    cpu->pc = b7_t0;
    return;
L_8C010068: fntest_mark(0x8C010068u);
    /* Lifted BRA 0x8C010060 */
    /* Lifted MOV R6,R3 */
    b8_t0 = cpu->r[6];
    cpu->r[3] = b8_t0;
    goto L_8C010060;
L_8C010026: fntest_mark(0x8C010026u);
    /* Lifted MOV.L R8,@-R15 */
    b9_t0 = cpu->r[15];
    b9_t1 = b9_t0 - 0x00000004u;
    b9_t2 = cpu->r[8];
    sh4_write32(cpu, b9_t1, b9_t2);
    cpu->r[15] = b9_t1;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted MOV #-4,R8 */
    cpu->r[8] = 0xFFFFFFFCu;
    /* Lifted MOV R6,R7 */
    b9_t3 = cpu->r[6];
    cpu->r[7] = b9_t3;
    /* Lifted SUB */
    b9_t4 = cpu->r[7];
    b9_t5 = cpu->r[3];
    b9_t6 = b9_t4 - b9_t5;
    cpu->r[7] = b9_t6;
    /* Lifted MOV R3,R2 */
    b9_t7 = cpu->r[3];
    cpu->r[2] = b9_t7;
    /* Lifted AND */
    b9_t8 = cpu->r[2];
    b9_t9 = cpu->r[8];
    b9_t10 = b9_t8 & b9_t9;
    cpu->r[2] = b9_t10;
    /* Lifted ADD */
    b9_t11 = cpu->r[2];
    b9_t12 = cpu->r[5];
    b9_t13 = b9_t11 + b9_t12;
    cpu->r[2] = b9_t13;
    /* Lifted EXTU.B R1,R1 */
    b9_t14 = cpu->r[1];
    b9_t15 = b9_t14 & 0x000000FFu;
    cpu->r[1] = b9_t15;
    /* Lifted MOV R3,R0 */
    b9_t16 = cpu->r[3];
    cpu->r[0] = b9_t16;
    /* Lifted AND #3,R0 */
    b9_t17 = cpu->r[0];
    b9_t18 = b9_t17 & 0x00000003u;
    cpu->r[0] = b9_t18;
    /* Lifted SHLL2 R0 */
    b9_t19 = cpu->r[0];
    b9_t20 = (uint32_t)(b9_t19 << 2u);
    cpu->r[0] = b9_t20;
    /* Lifted ADD */
    b9_t21 = cpu->r[0];
    b9_t22 = cpu->r[0];
    b9_t23 = b9_t21 + b9_t22;
    cpu->r[0] = b9_t23;
    /* Lifted SHLD R0,R1 */
    b9_t24 = cpu->r[1];
    b9_t25 = cpu->r[0];
    b9_t26 = sh4_shld(cpu, b9_t24, b9_t25);
    cpu->r[1] = b9_t26;
    /* Lifted MOV.L @R2,R0 */
    b9_t27 = cpu->r[2];
    b9_t28 = sh4_read32(cpu, b9_t27);
    cpu->r[0] = b9_t28;
    /* Lifted OR R0,R1 */
    b9_t29 = cpu->r[1];
    b9_t30 = cpu->r[0];
    b9_t31 = b9_t29 | b9_t30;
    cpu->r[1] = b9_t31;
    /* Lifted MOV.L R1,@R2 */
    b9_t32 = cpu->r[2];
    b9_t33 = cpu->r[1];
    sh4_write32(cpu, b9_t32, b9_t33);
    /* Lifted MOV.B @R4+,R1 */
    b9_t34 = cpu->r[4];
    b9_t35 = sh4_read8(cpu, b9_t34);
    b9_t36 = ((b9_t35 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b9_t36;
    b9_t37 = b9_t34 + 0x00000001u;
    cpu->r[4] = b9_t37;
    /* Lifted TST R1,R1 */
    b9_t38 = cpu->r[1];
    b9_t39 = cpu->r[1];
    b9_t40 = b9_t38 & b9_t39;
    b9_t41 = (b9_t40 == 0x00000000u);
    cpu->sr_t = b9_t41;
    /* Lifted BT/S 0x8C010058 */
    b9_t42 = cpu->sr_t;
    /* Lifted ADD #1,R3 */
    b9_t43 = cpu->r[3];
    b9_t44 = b9_t43 + 0x00000001u;
    cpu->r[3] = b9_t44;
    if (b9_t42) goto L_8C010058;
    goto L_8C010050;
L_8C010058: fntest_mark(0x8C010058u);
    /* Lifted MOV R3,R0 */
    b10_t0 = cpu->r[3];
    cpu->r[0] = b10_t0;
    /* Lifted RTS */
    b10_t1 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b10_t2 = cpu->r[15];
    b10_t3 = sh4_read32(cpu, b10_t2);
    cpu->r[8] = b10_t3;
    b10_t4 = b10_t2 + 0x00000004u;
    cpu->r[15] = b10_t4;
    cpu->pc = b10_t1;
    return;
L_8C010050: fntest_mark(0x8C010050u);
    /* Lifted DT R7 */
    b11_t0 = cpu->r[7];
    b11_t1 = b11_t0 - 0x00000001u;
    cpu->r[7] = b11_t1;
    b11_t2 = (b11_t1 == 0x00000000u);
    cpu->sr_t = b11_t2;
    /* Lifted BF/S 0x8C010032 */
    b11_t3 = cpu->sr_t;
    b11_t4 = !(b11_t3);
    /* Lifted MOV R3,R2 */
    b11_t5 = cpu->r[3];
    cpu->r[2] = b11_t5;
    if (b11_t4) goto L_8C010032;
    goto L_8C010056;
L_8C010032: fntest_mark(0x8C010032u);
    /* Lifted AND */
    b12_t0 = cpu->r[2];
    b12_t1 = cpu->r[8];
    b12_t2 = b12_t0 & b12_t1;
    cpu->r[2] = b12_t2;
    /* Lifted ADD */
    b12_t3 = cpu->r[2];
    b12_t4 = cpu->r[5];
    b12_t5 = b12_t3 + b12_t4;
    cpu->r[2] = b12_t5;
    /* Lifted EXTU.B R1,R1 */
    b12_t6 = cpu->r[1];
    b12_t7 = b12_t6 & 0x000000FFu;
    cpu->r[1] = b12_t7;
    /* Lifted MOV R3,R0 */
    b12_t8 = cpu->r[3];
    cpu->r[0] = b12_t8;
    /* Lifted AND #3,R0 */
    b12_t9 = cpu->r[0];
    b12_t10 = b12_t9 & 0x00000003u;
    cpu->r[0] = b12_t10;
    /* Lifted SHLL2 R0 */
    b12_t11 = cpu->r[0];
    b12_t12 = (uint32_t)(b12_t11 << 2u);
    cpu->r[0] = b12_t12;
    /* Lifted ADD */
    b12_t13 = cpu->r[0];
    b12_t14 = cpu->r[0];
    b12_t15 = b12_t13 + b12_t14;
    cpu->r[0] = b12_t15;
    /* Lifted SHLD R0,R1 */
    b12_t16 = cpu->r[1];
    b12_t17 = cpu->r[0];
    b12_t18 = sh4_shld(cpu, b12_t16, b12_t17);
    cpu->r[1] = b12_t18;
    /* Lifted MOV.L @R2,R0 */
    b12_t19 = cpu->r[2];
    b12_t20 = sh4_read32(cpu, b12_t19);
    cpu->r[0] = b12_t20;
    /* Lifted OR R0,R1 */
    b12_t21 = cpu->r[1];
    b12_t22 = cpu->r[0];
    b12_t23 = b12_t21 | b12_t22;
    cpu->r[1] = b12_t23;
    /* Lifted MOV.L R1,@R2 */
    b12_t24 = cpu->r[2];
    b12_t25 = cpu->r[1];
    sh4_write32(cpu, b12_t24, b12_t25);
    /* Lifted MOV.B @R4+,R1 */
    b12_t26 = cpu->r[4];
    b12_t27 = sh4_read8(cpu, b12_t26);
    b12_t28 = ((b12_t27 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b12_t28;
    b12_t29 = b12_t26 + 0x00000001u;
    cpu->r[4] = b12_t29;
    /* Lifted TST R1,R1 */
    b12_t30 = cpu->r[1];
    b12_t31 = cpu->r[1];
    b12_t32 = b12_t30 & b12_t31;
    b12_t33 = (b12_t32 == 0x00000000u);
    cpu->sr_t = b12_t33;
    /* Lifted BT/S 0x8C010058 */
    b12_t34 = cpu->sr_t;
    /* Lifted ADD #1,R3 */
    b12_t35 = cpu->r[3];
    b12_t36 = b12_t35 + 0x00000001u;
    cpu->r[3] = b12_t36;
    if (b12_t34) goto L_8C010058;
    goto L_8C010050;
L_8C010056: fntest_mark(0x8C010056u);
    /* Lifted MOV R6,R3 */
    b13_t0 = cpu->r[6];
    cpu->r[3] = b13_t0;
    /* Lifted MOV R3,R0 */
    b13_t1 = cpu->r[3];
    cpu->r[0] = b13_t1;
    /* Lifted RTS */
    b13_t2 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b13_t3 = cpu->r[15];
    b13_t4 = sh4_read32(cpu, b13_t3);
    cpu->r[8] = b13_t4;
    b13_t5 = b13_t3 + 0x00000004u;
    cpu->r[15] = b13_t5;
    cpu->pc = b13_t2;
    return;
}
