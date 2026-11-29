/* sh4_fn_8C011428 - ___udiv_qrnnd_16 - 0x8C011428..0x8C011486 (47 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C011428(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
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
    uint8_t b1_t15;
    uint32_t b1_t16;
    uint32_t b1_t17;
    uint8_t b1_t18;
    uint32_t b1_t19;
    uint8_t b1_t20;
    uint8_t b1_t21;
    uint8_t b1_t22;
    uint8_t b1_t23;
    uint32_t b1_t24;
    uint32_t b1_t25;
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
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint32_t b2_t19;
    uint32_t b2_t20;
    uint32_t b2_t21;
    uint32_t b2_t22;
    uint32_t b2_t23;
    uint32_t b2_t24;
    uint32_t b2_t25;
    uint32_t b2_t26;
    uint32_t b2_t27;
    uint32_t b2_t28;
    uint32_t b2_t29;
    uint32_t b2_t30;
    uint32_t b2_t31;
    uint32_t b2_t32;
    uint32_t b2_t33;
    uint32_t b2_t34;
    uint32_t b2_t35;
    uint32_t b2_t36;
    uint32_t b2_t37;
    uint32_t b2_t38;
    uint32_t b2_t39;
    uint32_t b2_t40;
    uint32_t b2_t41;
    uint32_t b2_t42;
    uint32_t b2_t43;
    uint32_t b2_t44;
    uint32_t b2_t45;
    uint32_t b2_t46;
    uint32_t b2_t47;
    uint32_t b2_t48;
    uint32_t b2_t49;
    uint8_t b2_t50;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b4_t0;
    uint32_t b5_t0;
    uint8_t b5_t1;
    uint32_t b5_t2;
    uint8_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;
    uint32_t b5_t8;
    uint32_t b5_t9;
    uint32_t b5_t10;
    uint32_t b5_t11;
    uint32_t b5_t12;
    uint32_t b5_t13;
    uint32_t b5_t14;
    uint32_t b5_t15;
    uint32_t b5_t16;
    uint32_t b5_t17;
    uint32_t b5_t18;
    uint32_t b5_t19;
    uint32_t b5_t20;
    uint32_t b5_t21;
    uint32_t b5_t22;
    uint32_t b5_t23;
    uint8_t b5_t24;
    uint32_t b5_t25;
    uint32_t b5_t26;
    uint32_t b5_t27;
    uint8_t b5_t28;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint8_t b6_t4;
    uint32_t b6_t5;
    uint8_t b6_t6;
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
    uint8_t b6_t27;
    uint32_t b6_t28;
    uint32_t b6_t29;
    uint32_t b6_t30;
    uint8_t b6_t31;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint8_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint8_t b7_t5;
    uint32_t b7_t6;
    uint8_t b7_t7;
    uint8_t b7_t8;
    uint32_t b7_t9;
    uint32_t b7_t10;
    uint8_t b7_t11;

    /* Lifted DIV0U */
    cpu->sr_m = 0;
    cpu->sr_q = 0;
    cpu->sr_t = 0;
    /* Lifted CMP/HI */
    b0_t0 = cpu->r[0];
    b0_t1 = cpu->r[6];
    b0_t2 = (b0_t0 > b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted BT */
    b0_t3 = cpu->sr_t;
    if (b0_t3) goto L_8C011470;
    goto L_8C01142E;
L_8C011470:
    /* Lifted SUB */
    b1_t0 = cpu->r[0];
    b1_t1 = cpu->r[5];
    b1_t2 = b1_t0 - b1_t1;
    cpu->r[0] = b1_t2;
    /* Lifted SWAP.W R4,R1 */
    b1_t3 = cpu->r[4];
    b1_t4 = b1_t3 >> 16u;
    b1_t5 = (uint32_t)(b1_t3 << 16u);
    b1_t6 = b1_t5 | b1_t4;
    cpu->r[1] = b1_t6;
    /* Lifted XTRCT R0,R1 */
    b1_t7 = cpu->r[0];
    b1_t8 = cpu->r[1];
    b1_t9 = b1_t8 >> 16u;
    b1_t10 = (uint32_t)(b1_t7 << 16u);
    b1_t11 = b1_t10 | b1_t9;
    cpu->r[1] = b1_t11;
    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted MOV R1,R0 */
    b1_t12 = cpu->r[1];
    cpu->r[0] = b1_t12;
    /* Lifted ADDC R5,R0 */
    b1_t13 = cpu->r[0];
    b1_t14 = cpu->r[5];
    b1_t15 = cpu->sr_t;
    b1_t16 = (uint32_t)(b1_t15 & 1u);
    b1_t17 = b1_t13 + b1_t14;
    b1_t18 = (b1_t13 > b1_t17);
    b1_t19 = b1_t17 + b1_t16;
    b1_t20 = (b1_t17 > b1_t19);
    cpu->r[0] = b1_t19;
    b1_t21 = (uint8_t)(b1_t18 | b1_t20);
    cpu->sr_t = b1_t21;
    /* Lifted MOV #-1,R1 */
    cpu->r[1] = 0xFFFFFFFFu;
    /* Lifted BF/S 0x8C01146A */
    b1_t22 = cpu->sr_t;
    b1_t23 = !(b1_t22);
    /* Lifted SHLR16 R1 */
    b1_t24 = cpu->r[1];
    b1_t25 = b1_t24 >> 16u;
    cpu->r[1] = b1_t25;
    if (b1_t23) goto L_8C01146A;
    goto L_8C011482;
L_8C01142E:
    /* Lifted DIV1 R6,R0 */
    b2_t0 = cpu->r[0];
    b2_t1 = cpu->r[6];
    b2_t2 = sh4_div1(cpu, b2_t0, b2_t1);
    cpu->r[0] = b2_t2;
    /* Lifted DIV1 R6,R0 */
    b2_t3 = cpu->r[0];
    b2_t4 = cpu->r[6];
    b2_t5 = sh4_div1(cpu, b2_t3, b2_t4);
    cpu->r[0] = b2_t5;
    /* Lifted DIV1 R6,R0 */
    b2_t6 = cpu->r[0];
    b2_t7 = cpu->r[6];
    b2_t8 = sh4_div1(cpu, b2_t6, b2_t7);
    cpu->r[0] = b2_t8;
    /* Lifted DIV1 R6,R0 */
    b2_t9 = cpu->r[0];
    b2_t10 = cpu->r[6];
    b2_t11 = sh4_div1(cpu, b2_t9, b2_t10);
    cpu->r[0] = b2_t11;
    /* Lifted DIV1 R6,R0 */
    b2_t12 = cpu->r[0];
    b2_t13 = cpu->r[6];
    b2_t14 = sh4_div1(cpu, b2_t12, b2_t13);
    cpu->r[0] = b2_t14;
    /* Lifted DIV1 R6,R0 */
    b2_t15 = cpu->r[0];
    b2_t16 = cpu->r[6];
    b2_t17 = sh4_div1(cpu, b2_t15, b2_t16);
    cpu->r[0] = b2_t17;
    /* Lifted DIV1 R6,R0 */
    b2_t18 = cpu->r[0];
    b2_t19 = cpu->r[6];
    b2_t20 = sh4_div1(cpu, b2_t18, b2_t19);
    cpu->r[0] = b2_t20;
    /* Lifted DIV1 R6,R0 */
    b2_t21 = cpu->r[0];
    b2_t22 = cpu->r[6];
    b2_t23 = sh4_div1(cpu, b2_t21, b2_t22);
    cpu->r[0] = b2_t23;
    /* Lifted DIV1 R6,R0 */
    b2_t24 = cpu->r[0];
    b2_t25 = cpu->r[6];
    b2_t26 = sh4_div1(cpu, b2_t24, b2_t25);
    cpu->r[0] = b2_t26;
    /* Lifted DIV1 R6,R0 */
    b2_t27 = cpu->r[0];
    b2_t28 = cpu->r[6];
    b2_t29 = sh4_div1(cpu, b2_t27, b2_t28);
    cpu->r[0] = b2_t29;
    /* Lifted DIV1 R6,R0 */
    b2_t30 = cpu->r[0];
    b2_t31 = cpu->r[6];
    b2_t32 = sh4_div1(cpu, b2_t30, b2_t31);
    cpu->r[0] = b2_t32;
    /* Lifted DIV1 R6,R0 */
    b2_t33 = cpu->r[0];
    b2_t34 = cpu->r[6];
    b2_t35 = sh4_div1(cpu, b2_t33, b2_t34);
    cpu->r[0] = b2_t35;
    /* Lifted DIV1 R6,R0 */
    b2_t36 = cpu->r[0];
    b2_t37 = cpu->r[6];
    b2_t38 = sh4_div1(cpu, b2_t36, b2_t37);
    cpu->r[0] = b2_t38;
    /* Lifted DIV1 R6,R0 */
    b2_t39 = cpu->r[0];
    b2_t40 = cpu->r[6];
    b2_t41 = sh4_div1(cpu, b2_t39, b2_t40);
    cpu->r[0] = b2_t41;
    /* Lifted DIV1 R6,R0 */
    b2_t42 = cpu->r[0];
    b2_t43 = cpu->r[6];
    b2_t44 = sh4_div1(cpu, b2_t42, b2_t43);
    cpu->r[0] = b2_t44;
    /* Lifted DIV1 R6,R0 */
    b2_t45 = cpu->r[0];
    b2_t46 = cpu->r[6];
    b2_t47 = sh4_div1(cpu, b2_t45, b2_t46);
    cpu->r[0] = b2_t47;
    /* Lifted EXTU.W R0,R1 */
    b2_t48 = cpu->r[0];
    b2_t49 = b2_t48 & 0x0000FFFFu;
    cpu->r[1] = b2_t49;
    /* Lifted BT */
    b2_t50 = cpu->sr_t;
    if (b2_t50) goto L_8C011454;
    goto L_8C011452;
L_8C01146A:
    /* Lifted ADD #-1,R1 */
    b3_t0 = cpu->r[1];
    b3_t1 = b3_t0 + 0xFFFFFFFFu;
    cpu->r[1] = b3_t1;
    /* Lifted RTS */
    b3_t2 = cpu->pr;
    /* Lifted ADD */
    b3_t3 = cpu->r[0];
    b3_t4 = cpu->r[5];
    b3_t5 = b3_t3 + b3_t4;
    cpu->r[0] = b3_t5;
    cpu->pc = b3_t2;
    return;
L_8C011482:
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
L_8C011454:
    /* Lifted ROTCL R1 */
    b5_t0 = cpu->r[1];
    b5_t1 = cpu->sr_t;
    b5_t2 = b5_t0 >> 31u;
    b5_t3 = (uint8_t)(b5_t2 & 1u);
    b5_t4 = (uint32_t)(b5_t1 & 1u);
    b5_t5 = (uint32_t)(b5_t0 << 1u);
    b5_t6 = b5_t5 | b5_t4;
    cpu->r[1] = b5_t6;
    cpu->sr_t = b5_t3;
    /* Lifted MULU.W R1,R5 */
    b5_t7 = cpu->r[5];
    b5_t8 = cpu->r[1];
    b5_t9 = b5_t7 & 0x0000FFFFu;
    b5_t10 = b5_t8 & 0x0000FFFFu;
    b5_t11 = (uint32_t)((uint64_t)b5_t9 * b5_t10);
    cpu->macl = b5_t11;
    /* Lifted XTRCT R4,R0 */
    b5_t12 = cpu->r[4];
    b5_t13 = cpu->r[0];
    b5_t14 = b5_t13 >> 16u;
    b5_t15 = (uint32_t)(b5_t12 << 16u);
    b5_t16 = b5_t15 | b5_t14;
    cpu->r[0] = b5_t16;
    /* Lifted SWAP.W R0,R0 */
    b5_t17 = cpu->r[0];
    b5_t18 = b5_t17 >> 16u;
    b5_t19 = (uint32_t)(b5_t17 << 16u);
    b5_t20 = b5_t19 | b5_t18;
    cpu->r[0] = b5_t20;
    /* Lifted STS MACL,R2 */
    b5_t21 = cpu->macl;
    cpu->r[2] = b5_t21;
    /* Lifted CMP/HS */
    b5_t22 = cpu->r[0];
    b5_t23 = cpu->r[2];
    b5_t24 = (b5_t22 >= b5_t23);
    cpu->sr_t = b5_t24;
    /* Lifted SUB */
    b5_t25 = cpu->r[0];
    b5_t26 = cpu->r[2];
    b5_t27 = b5_t25 - b5_t26;
    cpu->r[0] = b5_t27;
    /* Lifted BT */
    b5_t28 = cpu->sr_t;
    if (b5_t28) goto L_8C011482;
    goto L_8C011464;
L_8C011452:
    /* Lifted ADD */
    b6_t0 = cpu->r[0];
    b6_t1 = cpu->r[6];
    b6_t2 = b6_t0 + b6_t1;
    cpu->r[0] = b6_t2;
    /* Lifted ROTCL R1 */
    b6_t3 = cpu->r[1];
    b6_t4 = cpu->sr_t;
    b6_t5 = b6_t3 >> 31u;
    b6_t6 = (uint8_t)(b6_t5 & 1u);
    b6_t7 = (uint32_t)(b6_t4 & 1u);
    b6_t8 = (uint32_t)(b6_t3 << 1u);
    b6_t9 = b6_t8 | b6_t7;
    cpu->r[1] = b6_t9;
    cpu->sr_t = b6_t6;
    /* Lifted MULU.W R1,R5 */
    b6_t10 = cpu->r[5];
    b6_t11 = cpu->r[1];
    b6_t12 = b6_t10 & 0x0000FFFFu;
    b6_t13 = b6_t11 & 0x0000FFFFu;
    b6_t14 = (uint32_t)((uint64_t)b6_t12 * b6_t13);
    cpu->macl = b6_t14;
    /* Lifted XTRCT R4,R0 */
    b6_t15 = cpu->r[4];
    b6_t16 = cpu->r[0];
    b6_t17 = b6_t16 >> 16u;
    b6_t18 = (uint32_t)(b6_t15 << 16u);
    b6_t19 = b6_t18 | b6_t17;
    cpu->r[0] = b6_t19;
    /* Lifted SWAP.W R0,R0 */
    b6_t20 = cpu->r[0];
    b6_t21 = b6_t20 >> 16u;
    b6_t22 = (uint32_t)(b6_t20 << 16u);
    b6_t23 = b6_t22 | b6_t21;
    cpu->r[0] = b6_t23;
    /* Lifted STS MACL,R2 */
    b6_t24 = cpu->macl;
    cpu->r[2] = b6_t24;
    /* Lifted CMP/HS */
    b6_t25 = cpu->r[0];
    b6_t26 = cpu->r[2];
    b6_t27 = (b6_t25 >= b6_t26);
    cpu->sr_t = b6_t27;
    /* Lifted SUB */
    b6_t28 = cpu->r[0];
    b6_t29 = cpu->r[2];
    b6_t30 = b6_t28 - b6_t29;
    cpu->r[0] = b6_t30;
    /* Lifted BT */
    b6_t31 = cpu->sr_t;
    if (b6_t31) goto L_8C011482;
    goto L_8C011464;
L_8C011464:
    /* Lifted ADDC R5,R0 */
    b7_t0 = cpu->r[0];
    b7_t1 = cpu->r[5];
    b7_t2 = cpu->sr_t;
    b7_t3 = (uint32_t)(b7_t2 & 1u);
    b7_t4 = b7_t0 + b7_t1;
    b7_t5 = (b7_t0 > b7_t4);
    b7_t6 = b7_t4 + b7_t3;
    b7_t7 = (b7_t4 > b7_t6);
    cpu->r[0] = b7_t6;
    b7_t8 = (uint8_t)(b7_t5 | b7_t7);
    cpu->sr_t = b7_t8;
    /* Lifted ADD #-1,R1 */
    b7_t9 = cpu->r[1];
    b7_t10 = b7_t9 + 0xFFFFFFFFu;
    cpu->r[1] = b7_t10;
    /* Lifted BT */
    b7_t11 = cpu->sr_t;
    if (b7_t11) goto L_8C011482;
    goto L_8C01146A;
}
