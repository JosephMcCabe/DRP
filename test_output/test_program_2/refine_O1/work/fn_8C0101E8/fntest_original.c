/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0101E8 fntest_original
/* sh4_fn_8C0101E8 - _collatz_steps - 0x8C0101E8..0x8C01020E (19 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0101E8(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint8_t b3_t0;
    uint32_t b3_t1;
    uint32_t b4_t0;
    uint8_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint8_t b4_t4;
    uint8_t b4_t5;
    uint32_t b4_t6;
    uint32_t b4_t7;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint8_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;
    uint8_t b5_t8;
    uint32_t b5_t9;
    uint8_t b5_t10;
    uint8_t b5_t11;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint8_t b6_t2;
    uint8_t b6_t3;
    uint32_t b6_t4;
    uint32_t b7_t0;
    uint8_t b7_t1;
    uint8_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;

    /* Lifted MOV R4,R0 */
    b0_t0 = cpu->r[4];
    cpu->r[0] = b0_t0;
    /* Lifted CMP/EQ #imm */
    b0_t1 = cpu->r[0];
    b0_t2 = (b0_t1 == 0x00000001u);
    cpu->sr_t = b0_t2;
    /* Lifted BT/S 0x8C01020A */
    b0_t3 = cpu->sr_t;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    if (b0_t3) goto L_8C01020A;
    goto L_8C0101F0;
L_8C01020A: fntest_mark(0x8C01020Au);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV R1,R0 */
    b1_t1 = cpu->r[1];
    cpu->r[0] = b1_t1;
    cpu->pc = b1_t0;
    return;
L_8C0101F0: fntest_mark(0x8C0101F0u);
    /* Lifted BRA 0x8C0101FE */
    /* Lifted TST #1,R0 */
    b2_t0 = cpu->r[0];
    b2_t1 = b2_t0 & 0x00000001u;
    b2_t2 = (b2_t1 == 0x00000000u);
    cpu->sr_t = b2_t2;
    goto L_8C0101FE;
L_8C0101FE: fntest_mark(0x8C0101FEu);
    /* Lifted BT/S 0x8C0101F4 */
    b3_t0 = cpu->sr_t;
    /* Lifted MOV R0,R2 */
    b3_t1 = cpu->r[0];
    cpu->r[2] = b3_t1;
    if (b3_t0) goto L_8C0101F4;
    goto L_8C010202;
L_8C0101F4: fntest_mark(0x8C0101F4u);
    /* Lifted SHLR R0 */
    b4_t0 = cpu->r[0];
    b4_t1 = (uint8_t)(b4_t0 & 1u);
    b4_t2 = b4_t0 >> 1u;
    cpu->r[0] = b4_t2;
    cpu->sr_t = b4_t1;
    /* Lifted CMP/EQ #imm */
    b4_t3 = cpu->r[0];
    b4_t4 = (b4_t3 == 0x00000001u);
    cpu->sr_t = b4_t4;
    /* Lifted BT/S 0x8C01020A */
    b4_t5 = cpu->sr_t;
    /* Lifted ADD #1,R1 */
    b4_t6 = cpu->r[1];
    b4_t7 = b4_t6 + 0x00000001u;
    cpu->r[1] = b4_t7;
    if (b4_t5) goto L_8C01020A;
    goto L_8C0101FC;
L_8C010202: fntest_mark(0x8C010202u);
    /* Lifted ADD */
    b5_t0 = cpu->r[2];
    b5_t1 = cpu->r[2];
    b5_t2 = b5_t0 + b5_t1;
    cpu->r[2] = b5_t2;
    /* Lifted SETT */
    cpu->sr_t = 1;
    /* Lifted BRA 0x8C0101F6 */
    /* Lifted ADDC R2,R0 */
    b5_t3 = cpu->r[0];
    b5_t4 = cpu->r[2];
    b5_t5 = cpu->sr_t;
    b5_t6 = (uint32_t)(b5_t5 & 1u);
    b5_t7 = b5_t3 + b5_t4;
    b5_t8 = (b5_t3 > b5_t7);
    b5_t9 = b5_t7 + b5_t6;
    b5_t10 = (b5_t7 > b5_t9);
    cpu->r[0] = b5_t9;
    b5_t11 = (uint8_t)(b5_t8 | b5_t10);
    cpu->sr_t = b5_t11;
    goto L_8C0101F6;
L_8C0101FC: fntest_mark(0x8C0101FCu);
    /* Lifted TST #1,R0 */
    b6_t0 = cpu->r[0];
    b6_t1 = b6_t0 & 0x00000001u;
    b6_t2 = (b6_t1 == 0x00000000u);
    cpu->sr_t = b6_t2;
    /* Lifted BT/S 0x8C0101F4 */
    b6_t3 = cpu->sr_t;
    /* Lifted MOV R0,R2 */
    b6_t4 = cpu->r[0];
    cpu->r[2] = b6_t4;
    if (b6_t3) goto L_8C0101F4;
    goto L_8C010202;
L_8C0101F6: fntest_mark(0x8C0101F6u);
    /* Lifted CMP/EQ #imm */
    b7_t0 = cpu->r[0];
    b7_t1 = (b7_t0 == 0x00000001u);
    cpu->sr_t = b7_t1;
    /* Lifted BT/S 0x8C01020A */
    b7_t2 = cpu->sr_t;
    /* Lifted ADD #1,R1 */
    b7_t3 = cpu->r[1];
    b7_t4 = b7_t3 + 0x00000001u;
    cpu->r[1] = b7_t4;
    if (b7_t2) goto L_8C01020A;
    goto L_8C0101FC;
}
