/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0106CA fntest_original
/* sh4_fn_8C0106CA - _big_to_decimal - 0x8C0106CA..0x8C010736 (54 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0106CA(CPUState* cpu) {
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
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint8_t b2_t3;
    uint8_t b2_t4;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint8_t b4_t3;
    uint8_t b4_t4;
    uint32_t b4_t5;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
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
    uint32_t b5_t24;
    uint32_t b5_t25;
    uint32_t b5_t26;
    uint32_t b5_t27;
    uint32_t b5_t28;
    uint32_t b5_t29;
    uint32_t b5_t30;
    uint32_t b5_t31;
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
    uint8_t b6_t17;
    uint8_t b6_t18;
    uint8_t b6_t19;
    uint32_t b6_t20;
    uint32_t b6_t21;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b7_t5;
    uint32_t b7_t6;
    uint32_t b7_t7;
    uint32_t b7_t8;
    uint8_t b7_t9;
    uint8_t b7_t10;
    uint8_t b7_t11;
    uint32_t b7_t12;
    uint32_t b7_t13;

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
    /* Lifted STS.L PR,@-R15 */
    b0_t21 = cpu->r[15];
    b0_t22 = b0_t21 - 0x00000004u;
    b0_t23 = cpu->pr;
    sh4_write32(cpu, b0_t22, b0_t23);
    cpu->r[15] = b0_t22;
    /* Lifted ADD #-48,R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 + 0xFFFFFFD0u;
    cpu->r[15] = b0_t25;
    /* Lifted MOV R4,R10 */
    b0_t26 = cpu->r[4];
    cpu->r[10] = b0_t26;
    /* Lifted MOV R5,R13 */
    b0_t27 = cpu->r[5];
    cpu->r[13] = b0_t27;
    /* Lifted MOV R15,R14 */
    b0_t28 = cpu->r[15];
    cpu->r[14] = b0_t28;
    /* Lifted MOV R15,R8 */
    b0_t29 = cpu->r[15];
    cpu->r[8] = b0_t29;
    /* Lifted MOV #0,R9 */
    cpu->r[9] = 0x00000000u;
    /* Lifted MOV.L @(80,PC),R12  ! 0x8C010738 */
    b0_t30 = sh4_read32(cpu, 0x8C010738u);
    cpu->r[12] = b0_t30;
    /* Lifted MOV.L @(80,PC),R11  ! 0x8C01073C */
    b0_t31 = sh4_read32(cpu, 0x8C01073Cu);
    cpu->r[11] = b0_t31;
    /* Lifted MOV #10,R5 */
    cpu->r[5] = 0x0000000Au;
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C0106F0u;
    b0_t32 = cpu->r[12];
    /* Lifted MOV R10,R4 */
    b0_t33 = cpu->r[10];
    cpu->r[4] = b0_t33;
    sh4_call(cpu, b0_t32);
    sh4_check_return(cpu, 0x8C0106F0u);
    goto L_8C0106F0;
L_8C0106F0: fntest_mark(0x8C0106F0u);
    /* Lifted ADD #1,R9 */
    b1_t0 = cpu->r[9];
    b1_t1 = b1_t0 + 0x00000001u;
    cpu->r[9] = b1_t1;
    /* Lifted ADD #48,R0 */
    b1_t2 = cpu->r[0];
    b1_t3 = b1_t2 + 0x00000030u;
    cpu->r[0] = b1_t3;
    /* Lifted MOV.B R0,@R8 */
    b1_t4 = cpu->r[8];
    b1_t5 = cpu->r[0];
    sh4_write8(cpu, b1_t4, b1_t5);
    /* Lifted ADD #1,R8 */
    b1_t6 = cpu->r[8];
    b1_t7 = b1_t6 + 0x00000001u;
    cpu->r[8] = b1_t7;
    /* Lifted JSR @R11 */
    cpu->pr = 0x8C0106FCu;
    b1_t8 = cpu->r[11];
    /* Lifted MOV R10,R4 */
    b1_t9 = cpu->r[10];
    cpu->r[4] = b1_t9;
    sh4_call(cpu, b1_t8);
    sh4_check_return(cpu, 0x8C0106FCu);
    goto L_8C0106FC;
L_8C0106FC: fntest_mark(0x8C0106FCu);
    /* Lifted TST R0,R0 */
    b2_t0 = cpu->r[0];
    b2_t1 = cpu->r[0];
    b2_t2 = b2_t0 & b2_t1;
    b2_t3 = (b2_t2 == 0x00000000u);
    cpu->sr_t = b2_t3;
    /* Lifted BT/S 0x8C0106EC */
    b2_t4 = cpu->sr_t;
    /* Lifted MOV #10,R5 */
    cpu->r[5] = 0x0000000Au;
    if (b2_t4) goto L_8C0106EC;
    goto L_8C010702;
L_8C0106EC: fntest_mark(0x8C0106ECu);
    /* Lifted JSR @R12 */
    cpu->pr = 0x8C0106F0u;
    b3_t0 = cpu->r[12];
    /* Lifted MOV R10,R4 */
    b3_t1 = cpu->r[10];
    cpu->r[4] = b3_t1;
    sh4_call(cpu, b3_t0);
    sh4_check_return(cpu, 0x8C0106F0u);
    goto L_8C0106F0;
L_8C010702: fntest_mark(0x8C010702u);
    /* Lifted TST R9,R9 */
    b4_t0 = cpu->r[9];
    b4_t1 = cpu->r[9];
    b4_t2 = b4_t0 & b4_t1;
    b4_t3 = (b4_t2 == 0x00000000u);
    cpu->sr_t = b4_t3;
    /* Lifted BT/S 0x8C01071C */
    b4_t4 = cpu->sr_t;
    /* Lifted MOV R15,R1 */
    b4_t5 = cpu->r[15];
    cpu->r[1] = b4_t5;
    if (b4_t4) goto L_8C01071C;
    goto L_8C010708;
L_8C01071C: fntest_mark(0x8C01071Cu);
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV R9,R0 */
    b5_t0 = cpu->r[9];
    cpu->r[0] = b5_t0;
    /* Lifted MOV.B R1,@(R0,R13) */
    b5_t1 = cpu->r[13];
    b5_t2 = cpu->r[0];
    b5_t3 = b5_t2 + b5_t1;
    b5_t4 = cpu->r[1];
    sh4_write8(cpu, b5_t3, b5_t4);
    /* Lifted ADD #48,R15 */
    b5_t5 = cpu->r[15];
    b5_t6 = b5_t5 + 0x00000030u;
    cpu->r[15] = b5_t6;
    /* Lifted LDS.L @R15+,PR */
    b5_t7 = cpu->r[15];
    b5_t8 = sh4_read32(cpu, b5_t7);
    cpu->pr = b5_t8;
    b5_t9 = b5_t7 + 0x00000004u;
    cpu->r[15] = b5_t9;
    /* Lifted MOV.L @R15+,R14 */
    b5_t10 = cpu->r[15];
    b5_t11 = sh4_read32(cpu, b5_t10);
    cpu->r[14] = b5_t11;
    b5_t12 = b5_t10 + 0x00000004u;
    cpu->r[15] = b5_t12;
    /* Lifted MOV.L @R15+,R13 */
    b5_t13 = cpu->r[15];
    b5_t14 = sh4_read32(cpu, b5_t13);
    cpu->r[13] = b5_t14;
    b5_t15 = b5_t13 + 0x00000004u;
    cpu->r[15] = b5_t15;
    /* Lifted MOV.L @R15+,R12 */
    b5_t16 = cpu->r[15];
    b5_t17 = sh4_read32(cpu, b5_t16);
    cpu->r[12] = b5_t17;
    b5_t18 = b5_t16 + 0x00000004u;
    cpu->r[15] = b5_t18;
    /* Lifted MOV.L @R15+,R11 */
    b5_t19 = cpu->r[15];
    b5_t20 = sh4_read32(cpu, b5_t19);
    cpu->r[11] = b5_t20;
    b5_t21 = b5_t19 + 0x00000004u;
    cpu->r[15] = b5_t21;
    /* Lifted MOV.L @R15+,R10 */
    b5_t22 = cpu->r[15];
    b5_t23 = sh4_read32(cpu, b5_t22);
    cpu->r[10] = b5_t23;
    b5_t24 = b5_t22 + 0x00000004u;
    cpu->r[15] = b5_t24;
    /* Lifted MOV.L @R15+,R9 */
    b5_t25 = cpu->r[15];
    b5_t26 = sh4_read32(cpu, b5_t25);
    cpu->r[9] = b5_t26;
    b5_t27 = b5_t25 + 0x00000004u;
    cpu->r[15] = b5_t27;
    /* Lifted RTS */
    b5_t28 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b5_t29 = cpu->r[15];
    b5_t30 = sh4_read32(cpu, b5_t29);
    cpu->r[8] = b5_t30;
    b5_t31 = b5_t29 + 0x00000004u;
    cpu->r[15] = b5_t31;
    cpu->pc = b5_t28;
    return;
L_8C010708: fntest_mark(0x8C010708u);
    /* Lifted ADD */
    b6_t0 = cpu->r[1];
    b6_t1 = cpu->r[9];
    b6_t2 = b6_t0 + b6_t1;
    cpu->r[1] = b6_t2;
    /* Lifted MOV R13,R3 */
    b6_t3 = cpu->r[13];
    cpu->r[3] = b6_t3;
    /* Lifted MOV R1,R2 */
    b6_t4 = cpu->r[1];
    cpu->r[2] = b6_t4;
    /* Lifted SUB */
    b6_t5 = cpu->r[2];
    b6_t6 = cpu->r[14];
    b6_t7 = b6_t5 - b6_t6;
    cpu->r[2] = b6_t7;
    /* Lifted ADD #-1,R1 */
    b6_t8 = cpu->r[1];
    b6_t9 = b6_t8 + 0xFFFFFFFFu;
    cpu->r[1] = b6_t9;
    /* Lifted MOV.B @R1,R7 */
    b6_t10 = cpu->r[1];
    b6_t11 = sh4_read8(cpu, b6_t10);
    b6_t12 = ((b6_t11 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b6_t12;
    /* Lifted MOV.B R7,@R3 */
    b6_t13 = cpu->r[3];
    b6_t14 = cpu->r[7];
    sh4_write8(cpu, b6_t13, b6_t14);
    /* Lifted DT R2 */
    b6_t15 = cpu->r[2];
    b6_t16 = b6_t15 - 0x00000001u;
    cpu->r[2] = b6_t16;
    b6_t17 = (b6_t16 == 0x00000000u);
    cpu->sr_t = b6_t17;
    /* Lifted BF/S 0x8C010710 */
    b6_t18 = cpu->sr_t;
    b6_t19 = !(b6_t18);
    /* Lifted ADD #1,R3 */
    b6_t20 = cpu->r[3];
    b6_t21 = b6_t20 + 0x00000001u;
    cpu->r[3] = b6_t21;
    if (b6_t19) goto L_8C010710;
    goto L_8C01071C;
L_8C010710: fntest_mark(0x8C010710u);
    /* Lifted ADD #-1,R1 */
    b7_t0 = cpu->r[1];
    b7_t1 = b7_t0 + 0xFFFFFFFFu;
    cpu->r[1] = b7_t1;
    /* Lifted MOV.B @R1,R7 */
    b7_t2 = cpu->r[1];
    b7_t3 = sh4_read8(cpu, b7_t2);
    b7_t4 = ((b7_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b7_t4;
    /* Lifted MOV.B R7,@R3 */
    b7_t5 = cpu->r[3];
    b7_t6 = cpu->r[7];
    sh4_write8(cpu, b7_t5, b7_t6);
    /* Lifted DT R2 */
    b7_t7 = cpu->r[2];
    b7_t8 = b7_t7 - 0x00000001u;
    cpu->r[2] = b7_t8;
    b7_t9 = (b7_t8 == 0x00000000u);
    cpu->sr_t = b7_t9;
    /* Lifted BF/S 0x8C010710 */
    b7_t10 = cpu->sr_t;
    b7_t11 = !(b7_t10);
    /* Lifted ADD #1,R3 */
    b7_t12 = cpu->r[3];
    b7_t13 = b7_t12 + 0x00000001u;
    cpu->r[3] = b7_t13;
    if (b7_t11) goto L_8C010710;
    goto L_8C01071C;
}
