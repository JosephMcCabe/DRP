/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010390 fntest_original
/* sh4_fn_8C010390 - _nth_prime - 0x8C010390..0x8C0103B6 (19 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010390(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b1_t6;
    uint32_t b1_t7;
    uint32_t b1_t8;
    uint8_t b1_t9;
    uint8_t b1_t10;
    uint8_t b1_t11;
    uint32_t b1_t12;
    uint32_t b1_t13;
    uint32_t b1_t14;
    uint8_t b1_t15;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint8_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint8_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b4_t0;
    uint32_t b5_t0;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint8_t b6_t2;
    uint8_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;

    /* Lifted MOV.L @(36,PC),R3  ! 0x8C0103B8 */
    b0_t0 = sh4_read32(cpu, 0x8C0103B8u);
    cpu->r[3] = b0_t0;
    /* Lifted MOV.W @(32,PC),R2  ! 0x8C0103B6 */
    b0_t1 = sh4_read16(cpu, 0x8C0103B6u);
    b0_t2 = ((b0_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[2] = b0_t2;
    /* Lifted BRA 0x8C01039E */
    /* Lifted MOV #2,R0 */
    cpu->r[0] = 0x00000002u;
    goto L_8C01039E;
L_8C01039E: fntest_mark(0x8C01039Eu);
    /* Lifted MOV.B @R3+,R1 */
    b1_t0 = cpu->r[3];
    b1_t1 = sh4_read8(cpu, b1_t0);
    b1_t2 = ((b1_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[1] = b1_t2;
    b1_t3 = b1_t0 + 0x00000001u;
    cpu->r[3] = b1_t3;
    /* Lifted EXTU.B R1,R1 */
    b1_t4 = cpu->r[1];
    b1_t5 = b1_t4 & 0x000000FFu;
    cpu->r[1] = b1_t5;
    /* Lifted TST R1,R1 */
    b1_t6 = cpu->r[1];
    b1_t7 = cpu->r[1];
    b1_t8 = b1_t6 & b1_t7;
    b1_t9 = (b1_t8 == 0x00000000u);
    cpu->sr_t = b1_t9;
    /* Lifted BF/S 0x8C010398 */
    b1_t10 = cpu->sr_t;
    b1_t11 = !(b1_t10);
    /* Lifted TST R4,R4 */
    b1_t12 = cpu->r[4];
    b1_t13 = cpu->r[4];
    b1_t14 = b1_t12 & b1_t13;
    b1_t15 = (b1_t14 == 0x00000000u);
    cpu->sr_t = b1_t15;
    if (b1_t11) goto L_8C010398;
    goto L_8C0103A8;
L_8C010398: fntest_mark(0x8C010398u);
    /* Lifted DT R2 */
    b2_t0 = cpu->r[2];
    b2_t1 = b2_t0 - 0x00000001u;
    cpu->r[2] = b2_t1;
    b2_t2 = (b2_t1 == 0x00000000u);
    cpu->sr_t = b2_t2;
    /* Lifted BT/S 0x8C0103B0 */
    b2_t3 = cpu->sr_t;
    /* Lifted ADD #1,R0 */
    b2_t4 = cpu->r[0];
    b2_t5 = b2_t4 + 0x00000001u;
    cpu->r[0] = b2_t5;
    if (b2_t3) goto L_8C0103B0;
    goto L_8C01039E;
L_8C0103A8: fntest_mark(0x8C0103A8u);
    /* Lifted BT/S 0x8C0103B2 */
    b3_t0 = cpu->sr_t;
    /* Lifted ADD #-1,R4 */
    b3_t1 = cpu->r[4];
    b3_t2 = b3_t1 + 0xFFFFFFFFu;
    cpu->r[4] = b3_t2;
    if (b3_t0) goto L_8C0103B2;
    goto L_8C0103AC;
L_8C0103B0: fntest_mark(0x8C0103B0u);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
L_8C0103B2: fntest_mark(0x8C0103B2u);
    /* Lifted RTS */
    b5_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b5_t0;
    return;
L_8C0103AC: fntest_mark(0x8C0103ACu);
    /* Lifted BRA 0x8C01039A */
    /* Lifted DT R2 */
    b6_t0 = cpu->r[2];
    b6_t1 = b6_t0 - 0x00000001u;
    cpu->r[2] = b6_t1;
    b6_t2 = (b6_t1 == 0x00000000u);
    cpu->sr_t = b6_t2;
    goto L_8C01039A;
L_8C01039A: fntest_mark(0x8C01039Au);
    /* Lifted BT/S 0x8C0103B0 */
    b7_t0 = cpu->sr_t;
    /* Lifted ADD #1,R0 */
    b7_t1 = cpu->r[0];
    b7_t2 = b7_t1 + 0x00000001u;
    cpu->r[0] = b7_t2;
    if (b7_t0) goto L_8C0103B0;
    goto L_8C01039E;
}
