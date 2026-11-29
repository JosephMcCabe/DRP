/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010084 fntest_original
/* sh4_fn_8C010084 - _tp_text - 0x8C010084..0x8C0100FA (59 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010084(CPUState* cpu) {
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
    uint8_t b0_t26;
    uint8_t b0_t27;
    uint8_t b0_t28;
    uint32_t b0_t29;
    uint32_t b0_t30;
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
    uint8_t b1_t40;
    uint8_t b1_t41;
    uint8_t b1_t42;
    uint32_t b1_t43;
    uint32_t b1_t44;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint8_t b2_t9;
    uint8_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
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
    uint8_t b3_t37;
    uint8_t b3_t38;
    uint8_t b3_t39;
    uint32_t b3_t40;
    uint32_t b3_t41;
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
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint8_t b6_t6;
    uint8_t b6_t7;
    uint8_t b6_t8;
    uint32_t b6_t9;
    uint32_t b6_t10;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint8_t b7_t3;
    uint8_t b7_t4;
    uint32_t b7_t5;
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
    /* Lifted MOV R7,R2 */
    b0_t6 = cpu->r[7];
    cpu->r[2] = b0_t6;
    /* Lifted ADD #4,R2 */
    b0_t7 = cpu->r[2];
    b0_t8 = b0_t7 + 0x00000004u;
    cpu->r[2] = b0_t8;
    /* Lifted MOV R2,R9 */
    b0_t9 = cpu->r[2];
    cpu->r[9] = b0_t9;
    /* Lifted SHLR2 R9 */
    b0_t10 = cpu->r[9];
    b0_t11 = b0_t10 >> 2u;
    cpu->r[9] = b0_t11;
    /* Lifted MOV R5,R8 */
    b0_t12 = cpu->r[5];
    cpu->r[8] = b0_t12;
    /* Lifted MOV R5,R0 */
    b0_t13 = cpu->r[5];
    cpu->r[0] = b0_t13;
    /* Lifted SHLL2 R0 */
    b0_t14 = cpu->r[0];
    b0_t15 = (uint32_t)(b0_t14 << 2u);
    cpu->r[0] = b0_t15;
    /* Lifted MOV.L @(100,PC),R1  ! 0x8C0100FC */
    b0_t16 = sh4_read32(cpu, 0x8C0100FCu);
    cpu->r[1] = b0_t16;
    /* Lifted OR R9,R1 */
    b0_t17 = cpu->r[1];
    b0_t18 = cpu->r[9];
    b0_t19 = b0_t17 | b0_t18;
    cpu->r[1] = b0_t19;
    /* Lifted MOV.L R1,@(R0,R4) */
    b0_t20 = cpu->r[4];
    b0_t21 = cpu->r[0];
    b0_t22 = b0_t21 + b0_t20;
    b0_t23 = cpu->r[1];
    sh4_write32(cpu, b0_t22, b0_t23);
    /* Lifted MOV #3,R1 */
    cpu->r[1] = 0x00000003u;
    /* Lifted CMP/HI */
    b0_t24 = cpu->r[2];
    b0_t25 = cpu->r[1];
    b0_t26 = (b0_t24 > b0_t25);
    cpu->sr_t = b0_t26;
    /* Lifted BF/S 0x8C0100C4 */
    b0_t27 = cpu->sr_t;
    b0_t28 = !(b0_t27);
    /* Lifted ADD #1,R8 */
    b0_t29 = cpu->r[8];
    b0_t30 = b0_t29 + 0x00000001u;
    cpu->r[8] = b0_t30;
    if (b0_t28) goto L_8C0100C4;
    goto L_8C0100A4;
L_8C0100C4: fntest_mark(0x8C0100C4u);
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted SUB */
    b1_t0 = cpu->r[7];
    b1_t1 = cpu->r[3];
    b1_t2 = b1_t0 - b1_t1;
    cpu->r[7] = b1_t2;
    /* Lifted MOV R3,R1 */
    b1_t3 = cpu->r[3];
    cpu->r[1] = b1_t3;
    /* Lifted SHLR2 R1 */
    b1_t4 = cpu->r[1];
    b1_t5 = b1_t4 >> 2u;
    cpu->r[1] = b1_t5;
    /* Lifted ADD */
    b1_t6 = cpu->r[1];
    b1_t7 = cpu->r[8];
    b1_t8 = b1_t6 + b1_t7;
    cpu->r[1] = b1_t8;
    /* Lifted SHLL2 R1 */
    b1_t9 = cpu->r[1];
    b1_t10 = (uint32_t)(b1_t9 << 2u);
    cpu->r[1] = b1_t10;
    /* Lifted ADD */
    b1_t11 = cpu->r[1];
    b1_t12 = cpu->r[4];
    b1_t13 = b1_t11 + b1_t12;
    cpu->r[1] = b1_t13;
    /* Lifted MOV.B @R6+,R2 */
    b1_t14 = cpu->r[6];
    b1_t15 = sh4_read8(cpu, b1_t14);
    b1_t16 = ((b1_t15 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[2] = b1_t16;
    b1_t17 = b1_t14 + 0x00000001u;
    cpu->r[6] = b1_t17;
    /* Lifted EXTU.B R2,R2 */
    b1_t18 = cpu->r[2];
    b1_t19 = b1_t18 & 0x000000FFu;
    cpu->r[2] = b1_t19;
    /* Lifted MOV R3,R0 */
    b1_t20 = cpu->r[3];
    cpu->r[0] = b1_t20;
    /* Lifted AND #3,R0 */
    b1_t21 = cpu->r[0];
    b1_t22 = b1_t21 & 0x00000003u;
    cpu->r[0] = b1_t22;
    /* Lifted SHLL2 R0 */
    b1_t23 = cpu->r[0];
    b1_t24 = (uint32_t)(b1_t23 << 2u);
    cpu->r[0] = b1_t24;
    /* Lifted ADD */
    b1_t25 = cpu->r[0];
    b1_t26 = cpu->r[0];
    b1_t27 = b1_t25 + b1_t26;
    cpu->r[0] = b1_t27;
    /* Lifted SHLD R0,R2 */
    b1_t28 = cpu->r[2];
    b1_t29 = cpu->r[0];
    b1_t30 = sh4_shld(cpu, b1_t28, b1_t29);
    cpu->r[2] = b1_t30;
    /* Lifted MOV.L @R1,R5 */
    b1_t31 = cpu->r[1];
    b1_t32 = sh4_read32(cpu, b1_t31);
    cpu->r[5] = b1_t32;
    /* Lifted OR R5,R2 */
    b1_t33 = cpu->r[2];
    b1_t34 = cpu->r[5];
    b1_t35 = b1_t33 | b1_t34;
    cpu->r[2] = b1_t35;
    /* Lifted MOV.L R2,@R1 */
    b1_t36 = cpu->r[1];
    b1_t37 = cpu->r[2];
    sh4_write32(cpu, b1_t36, b1_t37);
    /* Lifted DT R7 */
    b1_t38 = cpu->r[7];
    b1_t39 = b1_t38 - 0x00000001u;
    cpu->r[7] = b1_t39;
    b1_t40 = (b1_t39 == 0x00000000u);
    cpu->sr_t = b1_t40;
    /* Lifted BF/S 0x8C0100C8 */
    b1_t41 = cpu->sr_t;
    b1_t42 = !(b1_t41);
    /* Lifted ADD #1,R3 */
    b1_t43 = cpu->r[3];
    b1_t44 = b1_t43 + 0x00000001u;
    cpu->r[3] = b1_t44;
    if (b1_t42) goto L_8C0100C8;
    goto L_8C0100EC;
L_8C0100A4: fntest_mark(0x8C0100A4u);
    /* Lifted ADD #4,R0 */
    b2_t0 = cpu->r[0];
    b2_t1 = b2_t0 + 0x00000004u;
    cpu->r[0] = b2_t1;
    /* Lifted ADD */
    b2_t2 = cpu->r[0];
    b2_t3 = cpu->r[4];
    b2_t4 = b2_t2 + b2_t3;
    cpu->r[0] = b2_t4;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted MOV R9,R1 */
    b2_t5 = cpu->r[9];
    cpu->r[1] = b2_t5;
    /* Lifted TST R9,R9 */
    b2_t6 = cpu->r[9];
    b2_t7 = cpu->r[9];
    b2_t8 = b2_t6 & b2_t7;
    b2_t9 = (b2_t8 == 0x00000000u);
    cpu->sr_t = b2_t9;
    /* Lifted BT/S 0x8C0100F6 */
    b2_t10 = cpu->sr_t;
    /* Lifted SUB */
    b2_t11 = cpu->r[1];
    b2_t12 = cpu->r[2];
    b2_t13 = b2_t11 - b2_t12;
    cpu->r[1] = b2_t13;
    if (b2_t10) goto L_8C0100F6;
    goto L_8C0100B4;
L_8C0100C8: fntest_mark(0x8C0100C8u);
    /* Lifted MOV R3,R1 */
    b3_t0 = cpu->r[3];
    cpu->r[1] = b3_t0;
    /* Lifted SHLR2 R1 */
    b3_t1 = cpu->r[1];
    b3_t2 = b3_t1 >> 2u;
    cpu->r[1] = b3_t2;
    /* Lifted ADD */
    b3_t3 = cpu->r[1];
    b3_t4 = cpu->r[8];
    b3_t5 = b3_t3 + b3_t4;
    cpu->r[1] = b3_t5;
    /* Lifted SHLL2 R1 */
    b3_t6 = cpu->r[1];
    b3_t7 = (uint32_t)(b3_t6 << 2u);
    cpu->r[1] = b3_t7;
    /* Lifted ADD */
    b3_t8 = cpu->r[1];
    b3_t9 = cpu->r[4];
    b3_t10 = b3_t8 + b3_t9;
    cpu->r[1] = b3_t10;
    /* Lifted MOV.B @R6+,R2 */
    b3_t11 = cpu->r[6];
    b3_t12 = sh4_read8(cpu, b3_t11);
    b3_t13 = ((b3_t12 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[2] = b3_t13;
    b3_t14 = b3_t11 + 0x00000001u;
    cpu->r[6] = b3_t14;
    /* Lifted EXTU.B R2,R2 */
    b3_t15 = cpu->r[2];
    b3_t16 = b3_t15 & 0x000000FFu;
    cpu->r[2] = b3_t16;
    /* Lifted MOV R3,R0 */
    b3_t17 = cpu->r[3];
    cpu->r[0] = b3_t17;
    /* Lifted AND #3,R0 */
    b3_t18 = cpu->r[0];
    b3_t19 = b3_t18 & 0x00000003u;
    cpu->r[0] = b3_t19;
    /* Lifted SHLL2 R0 */
    b3_t20 = cpu->r[0];
    b3_t21 = (uint32_t)(b3_t20 << 2u);
    cpu->r[0] = b3_t21;
    /* Lifted ADD */
    b3_t22 = cpu->r[0];
    b3_t23 = cpu->r[0];
    b3_t24 = b3_t22 + b3_t23;
    cpu->r[0] = b3_t24;
    /* Lifted SHLD R0,R2 */
    b3_t25 = cpu->r[2];
    b3_t26 = cpu->r[0];
    b3_t27 = sh4_shld(cpu, b3_t25, b3_t26);
    cpu->r[2] = b3_t27;
    /* Lifted MOV.L @R1,R5 */
    b3_t28 = cpu->r[1];
    b3_t29 = sh4_read32(cpu, b3_t28);
    cpu->r[5] = b3_t29;
    /* Lifted OR R5,R2 */
    b3_t30 = cpu->r[2];
    b3_t31 = cpu->r[5];
    b3_t32 = b3_t30 | b3_t31;
    cpu->r[2] = b3_t32;
    /* Lifted MOV.L R2,@R1 */
    b3_t33 = cpu->r[1];
    b3_t34 = cpu->r[2];
    sh4_write32(cpu, b3_t33, b3_t34);
    /* Lifted DT R7 */
    b3_t35 = cpu->r[7];
    b3_t36 = b3_t35 - 0x00000001u;
    cpu->r[7] = b3_t36;
    b3_t37 = (b3_t36 == 0x00000000u);
    cpu->sr_t = b3_t37;
    /* Lifted BF/S 0x8C0100C8 */
    b3_t38 = cpu->sr_t;
    b3_t39 = !(b3_t38);
    /* Lifted ADD #1,R3 */
    b3_t40 = cpu->r[3];
    b3_t41 = b3_t40 + 0x00000001u;
    cpu->r[3] = b3_t41;
    if (b3_t39) goto L_8C0100C8;
    goto L_8C0100EC;
L_8C0100EC: fntest_mark(0x8C0100ECu);
    /* Lifted MOV R9,R0 */
    b4_t0 = cpu->r[9];
    cpu->r[0] = b4_t0;
    /* Lifted ADD */
    b4_t1 = cpu->r[0];
    b4_t2 = cpu->r[8];
    b4_t3 = b4_t1 + b4_t2;
    cpu->r[0] = b4_t3;
    /* Lifted MOV.L @R15+,R9 */
    b4_t4 = cpu->r[15];
    b4_t5 = sh4_read32(cpu, b4_t4);
    cpu->r[9] = b4_t5;
    b4_t6 = b4_t4 + 0x00000004u;
    cpu->r[15] = b4_t6;
    /* Lifted RTS */
    b4_t7 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b4_t8 = cpu->r[15];
    b4_t9 = sh4_read32(cpu, b4_t8);
    cpu->r[8] = b4_t9;
    b4_t10 = b4_t8 + 0x00000004u;
    cpu->r[15] = b4_t10;
    cpu->pc = b4_t7;
    return;
L_8C0100F6: fntest_mark(0x8C0100F6u);
    /* Lifted BRA 0x8C0100B4 */
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    goto L_8C0100B4;
L_8C0100B4: fntest_mark(0x8C0100B4u);
    /* Lifted MOV.L R3,@R0 */
    b6_t0 = cpu->r[0];
    b6_t1 = cpu->r[3];
    sh4_write32(cpu, b6_t0, b6_t1);
    /* Lifted ADD #4,R0 */
    b6_t2 = cpu->r[0];
    b6_t3 = b6_t2 + 0x00000004u;
    cpu->r[0] = b6_t3;
    /* Lifted DT R1 */
    b6_t4 = cpu->r[1];
    b6_t5 = b6_t4 - 0x00000001u;
    cpu->r[1] = b6_t5;
    b6_t6 = (b6_t5 == 0x00000000u);
    cpu->sr_t = b6_t6;
    /* Lifted BF/S 0x8C0100B4 */
    b6_t7 = cpu->sr_t;
    b6_t8 = !(b6_t7);
    /* Lifted ADD #1,R2 */
    b6_t9 = cpu->r[2];
    b6_t10 = b6_t9 + 0x00000001u;
    cpu->r[2] = b6_t10;
    if (b6_t8) goto L_8C0100B4;
    goto L_8C0100BE;
L_8C0100BE: fntest_mark(0x8C0100BEu);
    /* Lifted TST R7,R7 */
    b7_t0 = cpu->r[7];
    b7_t1 = cpu->r[7];
    b7_t2 = b7_t0 & b7_t1;
    b7_t3 = (b7_t2 == 0x00000000u);
    cpu->sr_t = b7_t3;
    /* Lifted BT/S 0x8C0100EE */
    b7_t4 = cpu->sr_t;
    /* Lifted MOV R9,R0 */
    b7_t5 = cpu->r[9];
    cpu->r[0] = b7_t5;
    if (b7_t4) goto L_8C0100EE;
    goto L_8C0100C4;
L_8C0100EE: fntest_mark(0x8C0100EEu);
    /* Lifted ADD */
    b8_t0 = cpu->r[0];
    b8_t1 = cpu->r[8];
    b8_t2 = b8_t0 + b8_t1;
    cpu->r[0] = b8_t2;
    /* Lifted MOV.L @R15+,R9 */
    b8_t3 = cpu->r[15];
    b8_t4 = sh4_read32(cpu, b8_t3);
    cpu->r[9] = b8_t4;
    b8_t5 = b8_t3 + 0x00000004u;
    cpu->r[15] = b8_t5;
    /* Lifted RTS */
    b8_t6 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b8_t7 = cpu->r[15];
    b8_t8 = sh4_read32(cpu, b8_t7);
    cpu->r[8] = b8_t8;
    b8_t9 = b8_t7 + 0x00000004u;
    cpu->r[15] = b8_t9;
    cpu->pc = b8_t6;
    return;
}
