/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010100 fntest_original
/* sh4_fn_8C010100 - _tree_insert - 0x8C010100..0x8C010170 (56 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010100(CPUState* cpu) {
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
    uint8_t b0_t10;
    uint8_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint8_t b1_t5;
    uint8_t b1_t6;
    uint32_t b1_t7;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint8_t b2_t4;
    uint8_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint8_t b2_t8;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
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
    uint32_t b4_t16;
    uint32_t b4_t17;
    uint32_t b4_t18;
    uint32_t b4_t19;
    uint32_t b4_t20;
    uint32_t b4_t21;
    uint32_t b4_t22;
    uint32_t b4_t23;
    uint32_t b4_t24;
    uint32_t b4_t25;
    uint32_t b4_t26;
    uint32_t b4_t27;
    uint32_t b4_t28;
    uint32_t b4_t29;
    uint32_t b4_t30;
    uint32_t b4_t31;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;
    uint32_t b5_t8;
    uint8_t b6_t0;
    uint8_t b6_t1;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint32_t b8_t7;
    uint32_t b8_t8;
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
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;

    /* Lifted MOV.L R8,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->r[8];
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted STS.L PR,@-R15 */
    b0_t3 = cpu->r[15];
    b0_t4 = b0_t3 - 0x00000004u;
    b0_t5 = cpu->pr;
    sh4_write32(cpu, b0_t4, b0_t5);
    cpu->r[15] = b0_t4;
    /* Lifted MOV R4,R8 */
    b0_t6 = cpu->r[4];
    cpu->r[8] = b0_t6;
    /* Lifted TST R4,R4 */
    b0_t7 = cpu->r[4];
    b0_t8 = cpu->r[4];
    b0_t9 = b0_t7 & b0_t8;
    b0_t10 = (b0_t9 == 0x00000000u);
    cpu->sr_t = b0_t10;
    /* Lifted BT/S 0x8C010124 */
    b0_t11 = cpu->sr_t;
    /* Lifted EXTS.B R6,R6 */
    b0_t12 = cpu->r[6];
    b0_t13 = ((b0_t12 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[6] = b0_t13;
    if (b0_t11) goto L_8C010124;
    goto L_8C01010C;
L_8C010124: fntest_mark(0x8C010124u);
    /* Lifted MOV.L @(72,PC),R1  ! 0x8C010170 */
    b1_t0 = sh4_read32(cpu, 0x8C010170u);
    cpu->r[1] = b1_t0;
    /* Lifted MOV.L @R1,R1 */
    b1_t1 = cpu->r[1];
    b1_t2 = sh4_read32(cpu, b1_t1);
    cpu->r[1] = b1_t2;
    /* Lifted MOV #63,R2 */
    cpu->r[2] = 0x0000003Fu;
    /* Lifted CMP/HI */
    b1_t3 = cpu->r[1];
    b1_t4 = cpu->r[2];
    b1_t5 = (b1_t3 > b1_t4);
    cpu->sr_t = b1_t5;
    /* Lifted BT/S 0x8C01011C */
    b1_t6 = cpu->sr_t;
    /* Lifted MOV R1,R3 */
    b1_t7 = cpu->r[1];
    cpu->r[3] = b1_t7;
    if (b1_t6) goto L_8C01011C;
    goto L_8C010130;
L_8C01010C: fntest_mark(0x8C01010Cu);
    /* Lifted MOV.L @R4,R1 */
    b2_t0 = cpu->r[4];
    b2_t1 = sh4_read32(cpu, b2_t0);
    cpu->r[1] = b2_t1;
    /* Lifted CMP/GT */
    b2_t2 = cpu->r[1];
    b2_t3 = cpu->r[5];
    b2_t4 = ((int32_t)b2_t2 > (int32_t)b2_t3);
    cpu->sr_t = b2_t4;
    /* Lifted BT/S 0x8C010154 */
    b2_t5 = cpu->sr_t;
    /* Lifted CMP/GE */
    b2_t6 = cpu->r[1];
    b2_t7 = cpu->r[5];
    b2_t8 = ((int32_t)b2_t6 >= (int32_t)b2_t7);
    cpu->sr_t = b2_t8;
    if (b2_t5) goto L_8C010154;
    goto L_8C010114;
L_8C01011C: fntest_mark(0x8C01011Cu);
    /* Lifted MOV R8,R0 */
    b3_t0 = cpu->r[8];
    cpu->r[0] = b3_t0;
    /* Lifted LDS.L @R15+,PR */
    b3_t1 = cpu->r[15];
    b3_t2 = sh4_read32(cpu, b3_t1);
    cpu->pr = b3_t2;
    b3_t3 = b3_t1 + 0x00000004u;
    cpu->r[15] = b3_t3;
    /* Lifted RTS */
    b3_t4 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b3_t5 = cpu->r[15];
    b3_t6 = sh4_read32(cpu, b3_t5);
    cpu->r[8] = b3_t6;
    b3_t7 = b3_t5 + 0x00000004u;
    cpu->r[15] = b3_t7;
    cpu->pc = b3_t4;
    return;
L_8C010130: fntest_mark(0x8C010130u);
    /* Lifted ADD #1,R3 */
    b4_t0 = cpu->r[3];
    b4_t1 = b4_t0 + 0x00000001u;
    cpu->r[3] = b4_t1;
    /* Lifted MOV.L @(60,PC),R2  ! 0x8C010170 */
    b4_t2 = sh4_read32(cpu, 0x8C010170u);
    cpu->r[2] = b4_t2;
    /* Lifted MOV.L R3,@R2 */
    b4_t3 = cpu->r[2];
    b4_t4 = cpu->r[3];
    sh4_write32(cpu, b4_t3, b4_t4);
    /* Lifted SHLL2 R1 */
    b4_t5 = cpu->r[1];
    b4_t6 = (uint32_t)(b4_t5 << 2u);
    cpu->r[1] = b4_t6;
    /* Lifted SHLL2 R1 */
    b4_t7 = cpu->r[1];
    b4_t8 = (uint32_t)(b4_t7 << 2u);
    cpu->r[1] = b4_t8;
    /* Lifted MOV.L @(56,PC),R8  ! 0x8C010174 */
    b4_t9 = sh4_read32(cpu, 0x8C010174u);
    cpu->r[8] = b4_t9;
    /* Lifted ADD */
    b4_t10 = cpu->r[8];
    b4_t11 = cpu->r[1];
    b4_t12 = b4_t10 + b4_t11;
    cpu->r[8] = b4_t12;
    /* Lifted MOV.L R5,@R8 */
    b4_t13 = cpu->r[8];
    b4_t14 = cpu->r[5];
    sh4_write32(cpu, b4_t13, b4_t14);
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    /* Lifted MOV.W R0,@(4,R8) */
    b4_t15 = cpu->r[8];
    b4_t16 = b4_t15 + 0x00000004u;
    b4_t17 = cpu->r[0];
    sh4_write16(cpu, b4_t16, b4_t17);
    /* Lifted MOV R6,R0 */
    b4_t18 = cpu->r[6];
    cpu->r[0] = b4_t18;
    /* Lifted MOV.B R0,@(6,R8) */
    b4_t19 = cpu->r[8];
    b4_t20 = b4_t19 + 0x00000006u;
    b4_t21 = cpu->r[0];
    sh4_write8(cpu, b4_t20, b4_t21);
    /* Lifted MOV R5,R0 */
    b4_t22 = cpu->r[5];
    cpu->r[0] = b4_t22;
    /* Lifted MOV.B R0,@(7,R8) */
    b4_t23 = cpu->r[8];
    b4_t24 = b4_t23 + 0x00000007u;
    b4_t25 = cpu->r[0];
    sh4_write8(cpu, b4_t24, b4_t25);
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV.L R1,@(12,R8) */
    b4_t26 = cpu->r[8];
    b4_t27 = b4_t26 + 0x0000000Cu;
    b4_t28 = cpu->r[1];
    sh4_write32(cpu, b4_t27, b4_t28);
    /* Lifted BRA 0x8C01011C */
    /* Lifted MOV.L R1,@(8,R8) */
    b4_t29 = cpu->r[8];
    b4_t30 = b4_t29 + 0x00000008u;
    b4_t31 = cpu->r[1];
    sh4_write32(cpu, b4_t30, b4_t31);
    goto L_8C01011C;
L_8C010154: fntest_mark(0x8C010154u);
    /* Lifted ADD #1,R6 */
    b5_t0 = cpu->r[6];
    b5_t1 = b5_t0 + 0x00000001u;
    cpu->r[6] = b5_t1;
    /* Lifted EXTS.B R6,R6 */
    b5_t2 = cpu->r[6];
    b5_t3 = ((b5_t2 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[6] = b5_t3;
    /* Lifted MOV.L @(28,PC),R0  ! 0x8C010178 */
    b5_t4 = sh4_read32(cpu, 0x8C010178u);
    cpu->r[0] = b5_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01015Eu;
    b5_t5 = cpu->r[0];
    /* Lifted MOV.L @(8,R4),R4 */
    b5_t6 = cpu->r[4];
    b5_t7 = b5_t6 + 0x00000008u;
    b5_t8 = sh4_read32(cpu, b5_t7);
    cpu->r[4] = b5_t8;
    sh4_call(cpu, b5_t5);
    sh4_check_return(cpu, 0x8C01015Eu);
    goto L_8C01015E;
L_8C010114: fntest_mark(0x8C010114u);
    /* Lifted BF */
    b6_t0 = cpu->sr_t;
    b6_t1 = !(b6_t0);
    if (b6_t1) goto L_8C010162;
    goto L_8C010116;
L_8C01015E: fntest_mark(0x8C01015Eu);
    /* Lifted BRA 0x8C01011C */
    /* Lifted MOV.L R0,@(8,R8) */
    b7_t0 = cpu->r[8];
    b7_t1 = b7_t0 + 0x00000008u;
    b7_t2 = cpu->r[0];
    sh4_write32(cpu, b7_t1, b7_t2);
    goto L_8C01011C;
L_8C010162: fntest_mark(0x8C010162u);
    /* Lifted ADD #1,R6 */
    b8_t0 = cpu->r[6];
    b8_t1 = b8_t0 + 0x00000001u;
    cpu->r[6] = b8_t1;
    /* Lifted EXTS.B R6,R6 */
    b8_t2 = cpu->r[6];
    b8_t3 = ((b8_t2 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[6] = b8_t3;
    /* Lifted MOV.L @(16,PC),R0  ! 0x8C010178 */
    b8_t4 = sh4_read32(cpu, 0x8C010178u);
    cpu->r[0] = b8_t4;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C01016Cu;
    b8_t5 = cpu->r[0];
    /* Lifted MOV.L @(12,R4),R4 */
    b8_t6 = cpu->r[4];
    b8_t7 = b8_t6 + 0x0000000Cu;
    b8_t8 = sh4_read32(cpu, b8_t7);
    cpu->r[4] = b8_t8;
    sh4_call(cpu, b8_t5);
    sh4_check_return(cpu, 0x8C01016Cu);
    goto L_8C01016C;
L_8C010116: fntest_mark(0x8C010116u);
    /* Lifted MOV.W @(4,R4),R0 */
    b9_t0 = cpu->r[4];
    b9_t1 = b9_t0 + 0x00000004u;
    b9_t2 = sh4_read16(cpu, b9_t1);
    b9_t3 = ((b9_t2 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b9_t3;
    /* Lifted ADD #1,R0 */
    b9_t4 = cpu->r[0];
    b9_t5 = b9_t4 + 0x00000001u;
    cpu->r[0] = b9_t5;
    /* Lifted MOV.W R0,@(4,R4) */
    b9_t6 = cpu->r[4];
    b9_t7 = b9_t6 + 0x00000004u;
    b9_t8 = cpu->r[0];
    sh4_write16(cpu, b9_t7, b9_t8);
    /* Lifted MOV R8,R0 */
    b9_t9 = cpu->r[8];
    cpu->r[0] = b9_t9;
    /* Lifted LDS.L @R15+,PR */
    b9_t10 = cpu->r[15];
    b9_t11 = sh4_read32(cpu, b9_t10);
    cpu->pr = b9_t11;
    b9_t12 = b9_t10 + 0x00000004u;
    cpu->r[15] = b9_t12;
    /* Lifted RTS */
    b9_t13 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b9_t14 = cpu->r[15];
    b9_t15 = sh4_read32(cpu, b9_t14);
    cpu->r[8] = b9_t15;
    b9_t16 = b9_t14 + 0x00000004u;
    cpu->r[15] = b9_t16;
    cpu->pc = b9_t13;
    return;
L_8C01016C: fntest_mark(0x8C01016Cu);
    /* Lifted BRA 0x8C01011C */
    /* Lifted MOV.L R0,@(12,R8) */
    b10_t0 = cpu->r[8];
    b10_t1 = b10_t0 + 0x0000000Cu;
    b10_t2 = cpu->r[0];
    sh4_write32(cpu, b10_t1, b10_t2);
    goto L_8C01011C;
}
