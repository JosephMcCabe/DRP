/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01032E fntest_original
/* sh4_fn_8C01032E - _count_primes - 0x8C01032E..0x8C010388 (45 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01032E(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint8_t b2_t6;
    uint8_t b2_t7;
    uint8_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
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
    uint8_t b4_t2;
    uint8_t b4_t3;
    uint8_t b4_t4;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint32_t b6_t6;
    uint32_t b6_t7;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint32_t b8_t6;
    uint32_t b8_t7;
    uint32_t b8_t8;
    uint8_t b8_t9;
    uint8_t b8_t10;
    uint8_t b8_t11;
    uint32_t b8_t12;
    uint32_t b8_t13;
    uint32_t b8_t14;
    uint32_t b9_t0;
    uint32_t b9_t1;
    uint8_t b9_t2;
    uint8_t b9_t3;
    uint32_t b9_t4;
    uint32_t b9_t5;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint8_t b10_t3;
    uint8_t b10_t4;
    uint32_t b10_t5;
    uint32_t b10_t6;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint32_t b11_t3;
    uint32_t b11_t4;
    uint32_t b11_t5;
    uint32_t b11_t6;
    uint32_t b11_t7;
    uint32_t b11_t8;
    uint8_t b11_t9;
    uint8_t b11_t10;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint8_t b12_t2;
    uint8_t b13_t0;
    uint32_t b13_t1;
    uint32_t b13_t2;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C01037C */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV.L R8,@-R15 */
    b0_t5 = cpu->r[15];
    b0_t6 = b0_t5 - 0x00000004u;
    b0_t7 = cpu->r[8];
    sh4_write32(cpu, b0_t6, b0_t7);
    cpu->r[15] = b0_t6;
    if (b0_t4) goto L_8C01037C;
    goto L_8C010334;
L_8C01037C: fntest_mark(0x8C01037Cu);
    /* Lifted MOV R4,R8 */
    b1_t0 = cpu->r[4];
    cpu->r[8] = b1_t0;
    /* Lifted MOV R8,R0 */
    b1_t1 = cpu->r[8];
    cpu->r[0] = b1_t1;
    /* Lifted RTS */
    b1_t2 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b1_t3 = cpu->r[15];
    b1_t4 = sh4_read32(cpu, b1_t3);
    cpu->r[8] = b1_t4;
    b1_t5 = b1_t3 + 0x00000004u;
    cpu->r[15] = b1_t5;
    cpu->pc = b1_t2;
    return;
L_8C010334: fntest_mark(0x8C010334u);
    /* Lifted MOV.L @(80,PC),R2  ! 0x8C010388 */
    b2_t0 = sh4_read32(cpu, 0x8C010388u);
    cpu->r[2] = b2_t0;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted MOV R4,R1 */
    b2_t1 = cpu->r[4];
    cpu->r[1] = b2_t1;
    /* Lifted MOV.B R3,@R2 */
    b2_t2 = cpu->r[2];
    b2_t3 = cpu->r[3];
    sh4_write8(cpu, b2_t2, b2_t3);
    /* Lifted DT R1 */
    b2_t4 = cpu->r[1];
    b2_t5 = b2_t4 - 0x00000001u;
    cpu->r[1] = b2_t5;
    b2_t6 = (b2_t5 == 0x00000000u);
    cpu->sr_t = b2_t6;
    /* Lifted BF/S 0x8C01033A */
    b2_t7 = cpu->sr_t;
    b2_t8 = !(b2_t7);
    /* Lifted ADD #1,R2 */
    b2_t9 = cpu->r[2];
    b2_t10 = b2_t9 + 0x00000001u;
    cpu->r[2] = b2_t10;
    if (b2_t8) goto L_8C01033A;
    goto L_8C010342;
L_8C01033A: fntest_mark(0x8C01033Au);
    /* Lifted MOV.B R3,@R2 */
    b3_t0 = cpu->r[2];
    b3_t1 = cpu->r[3];
    sh4_write8(cpu, b3_t0, b3_t1);
    /* Lifted DT R1 */
    b3_t2 = cpu->r[1];
    b3_t3 = b3_t2 - 0x00000001u;
    cpu->r[1] = b3_t3;
    b3_t4 = (b3_t3 == 0x00000000u);
    cpu->sr_t = b3_t4;
    /* Lifted BF/S 0x8C01033A */
    b3_t5 = cpu->sr_t;
    b3_t6 = !(b3_t5);
    /* Lifted ADD #1,R2 */
    b3_t7 = cpu->r[2];
    b3_t8 = b3_t7 + 0x00000001u;
    cpu->r[2] = b3_t8;
    if (b3_t6) goto L_8C01033A;
    goto L_8C010342;
L_8C010342: fntest_mark(0x8C010342u);
    /* Lifted MOV #2,R1 */
    cpu->r[1] = 0x00000002u;
    /* Lifted CMP/HI */
    b4_t0 = cpu->r[4];
    b4_t1 = cpu->r[1];
    b4_t2 = (b4_t0 > b4_t1);
    cpu->sr_t = b4_t2;
    /* Lifted BF/S 0x8C010384 */
    b4_t3 = cpu->sr_t;
    b4_t4 = !(b4_t3);
    /* Lifted MOV #1,R3 */
    cpu->r[3] = 0x00000001u;
    if (b4_t4) goto L_8C010384;
    goto L_8C01034A;
L_8C010384: fntest_mark(0x8C010384u);
    /* Lifted BRA 0x8C01037E */
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    goto L_8C01037E;
L_8C01034A: fntest_mark(0x8C01034Au);
    /* Lifted MOV.L @(64,PC),R5  ! 0x8C01038C */
    b6_t0 = sh4_read32(cpu, 0x8C01038Cu);
    cpu->r[5] = b6_t0;
    /* Lifted MOV #0,R8 */
    cpu->r[8] = 0x00000000u;
    /* Lifted MOV R5,R7 */
    b6_t1 = cpu->r[5];
    cpu->r[7] = b6_t1;
    /* Lifted ADD #-2,R7 */
    b6_t2 = cpu->r[7];
    b6_t3 = b6_t2 + 0xFFFFFFFEu;
    cpu->r[7] = b6_t3;
    /* Lifted MOV R4,R6 */
    b6_t4 = cpu->r[4];
    cpu->r[6] = b6_t4;
    /* Lifted BRA 0x8C01035E */
    /* Lifted SUB */
    b6_t5 = cpu->r[6];
    b6_t6 = cpu->r[1];
    b6_t7 = b6_t5 - b6_t6;
    cpu->r[6] = b6_t7;
    goto L_8C01035E;
L_8C01037E: fntest_mark(0x8C01037Eu);
    /* Lifted MOV R8,R0 */
    b7_t0 = cpu->r[8];
    cpu->r[0] = b7_t0;
    /* Lifted RTS */
    b7_t1 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b7_t2 = cpu->r[15];
    b7_t3 = sh4_read32(cpu, b7_t2);
    cpu->r[8] = b7_t3;
    b7_t4 = b7_t2 + 0x00000004u;
    cpu->r[15] = b7_t4;
    cpu->pc = b7_t1;
    return;
L_8C01035E: fntest_mark(0x8C01035Eu);
    /* Lifted MOV.B @R5+,R2 */
    b8_t0 = cpu->r[5];
    b8_t1 = sh4_read8(cpu, b8_t0);
    b8_t2 = ((b8_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[2] = b8_t2;
    b8_t3 = b8_t0 + 0x00000001u;
    cpu->r[5] = b8_t3;
    /* Lifted EXTU.B R2,R2 */
    b8_t4 = cpu->r[2];
    b8_t5 = b8_t4 & 0x000000FFu;
    cpu->r[2] = b8_t5;
    /* Lifted TST R2,R2 */
    b8_t6 = cpu->r[2];
    b8_t7 = cpu->r[2];
    b8_t8 = b8_t6 & b8_t7;
    b8_t9 = (b8_t8 == 0x00000000u);
    cpu->sr_t = b8_t9;
    /* Lifted BF/S 0x8C010358 */
    b8_t10 = cpu->sr_t;
    b8_t11 = !(b8_t10);
    /* Lifted MUL.L R1,R1 */
    b8_t12 = cpu->r[1];
    b8_t13 = cpu->r[1];
    b8_t14 = (uint32_t)((uint64_t)b8_t12 * b8_t13);
    cpu->macl = b8_t14;
    if (b8_t11) goto L_8C010358;
    goto L_8C010368;
L_8C010358: fntest_mark(0x8C010358u);
    /* Lifted DT R6 */
    b9_t0 = cpu->r[6];
    b9_t1 = b9_t0 - 0x00000001u;
    cpu->r[6] = b9_t1;
    b9_t2 = (b9_t1 == 0x00000000u);
    cpu->sr_t = b9_t2;
    /* Lifted BT/S 0x8C01037E */
    b9_t3 = cpu->sr_t;
    /* Lifted ADD #1,R1 */
    b9_t4 = cpu->r[1];
    b9_t5 = b9_t4 + 0x00000001u;
    cpu->r[1] = b9_t5;
    if (b9_t3) goto L_8C01037E;
    goto L_8C01035E;
L_8C010368: fntest_mark(0x8C010368u);
    /* Lifted STS MACL,R0 */
    b10_t0 = cpu->macl;
    cpu->r[0] = b10_t0;
    /* Lifted CMP/HS */
    b10_t1 = cpu->r[0];
    b10_t2 = cpu->r[4];
    b10_t3 = (b10_t1 >= b10_t2);
    cpu->sr_t = b10_t3;
    /* Lifted BT/S 0x8C010358 */
    b10_t4 = cpu->sr_t;
    /* Lifted ADD #1,R8 */
    b10_t5 = cpu->r[8];
    b10_t6 = b10_t5 + 0x00000001u;
    cpu->r[8] = b10_t6;
    if (b10_t4) goto L_8C010358;
    goto L_8C010370;
L_8C010370: fntest_mark(0x8C010370u);
    /* Lifted MOV.B R3,@(R0,R7) */
    b11_t0 = cpu->r[7];
    b11_t1 = cpu->r[0];
    b11_t2 = b11_t1 + b11_t0;
    b11_t3 = cpu->r[3];
    sh4_write8(cpu, b11_t2, b11_t3);
    /* Lifted ADD */
    b11_t4 = cpu->r[0];
    b11_t5 = cpu->r[1];
    b11_t6 = b11_t4 + b11_t5;
    cpu->r[0] = b11_t6;
    /* Lifted CMP/HI */
    b11_t7 = cpu->r[4];
    b11_t8 = cpu->r[0];
    b11_t9 = (b11_t7 > b11_t8);
    cpu->sr_t = b11_t9;
    /* Lifted BT */
    b11_t10 = cpu->sr_t;
    if (b11_t10) goto L_8C010370;
    goto L_8C010378;
L_8C010378: fntest_mark(0x8C010378u);
    /* Lifted BRA 0x8C01035A */
    /* Lifted DT R6 */
    b12_t0 = cpu->r[6];
    b12_t1 = b12_t0 - 0x00000001u;
    cpu->r[6] = b12_t1;
    b12_t2 = (b12_t1 == 0x00000000u);
    cpu->sr_t = b12_t2;
    goto L_8C01035A;
L_8C01035A: fntest_mark(0x8C01035Au);
    /* Lifted BT/S 0x8C01037E */
    b13_t0 = cpu->sr_t;
    /* Lifted ADD #1,R1 */
    b13_t1 = cpu->r[1];
    b13_t2 = b13_t1 + 0x00000001u;
    cpu->r[1] = b13_t2;
    if (b13_t0) goto L_8C01037E;
    goto L_8C01035E;
}
