/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0100EC fntest_original
/* sh4_fn_8C0100EC - _rt_cmp64 - 0x8C0100EC..0x8C010104 (12 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0100EC(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint8_t b0_t7;
    uint8_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint8_t b1_t4;
    uint8_t b1_t5;
    uint8_t b1_t6;
    uint32_t b1_t7;
    uint32_t b1_t8;
    uint8_t b1_t9;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint8_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint8_t b2_t7;
    uint8_t b2_t8;
    uint8_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint8_t b2_t12;
    uint8_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint8_t b4_t2;
    uint8_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint32_t b4_t6;
    uint32_t b4_t7;
    uint32_t b4_t8;

    /* Lifted CMP/EQ */
    b0_t0 = cpu->r[7];
    b0_t1 = cpu->r[5];
    b0_t2 = (b0_t0 == b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted BF/S 0x8C0100F4 */
    b0_t3 = cpu->sr_t;
    b0_t4 = !(b0_t3);
    /* Lifted CMP/GT */
    b0_t5 = cpu->r[7];
    b0_t6 = cpu->r[5];
    b0_t7 = ((int32_t)b0_t5 > (int32_t)b0_t6);
    cpu->sr_t = b0_t7;
    if (b0_t4) goto L_8C0100F4;
    goto L_8C0100F2;
L_8C0100F4: fntest_mark(0x8C0100F4u);
    /* Lifted MOVT R1 */
    b1_t0 = cpu->sr_t;
    b1_t1 = (uint32_t)(b1_t0 & 1u);
    cpu->r[1] = b1_t1;
    /* Lifted CMP/EQ */
    b1_t2 = cpu->r[5];
    b1_t3 = cpu->r[7];
    b1_t4 = (b1_t2 == b1_t3);
    cpu->sr_t = b1_t4;
    /* Lifted BF/S 0x8C0100FE */
    b1_t5 = cpu->sr_t;
    b1_t6 = !(b1_t5);
    /* Lifted CMP/GT */
    b1_t7 = cpu->r[5];
    b1_t8 = cpu->r[7];
    b1_t9 = ((int32_t)b1_t7 > (int32_t)b1_t8);
    cpu->sr_t = b1_t9;
    if (b1_t6) goto L_8C0100FE;
    goto L_8C0100FC;
L_8C0100F2: fntest_mark(0x8C0100F2u);
    /* Lifted CMP/HI */
    b2_t0 = cpu->r[6];
    b2_t1 = cpu->r[4];
    b2_t2 = (b2_t0 > b2_t1);
    cpu->sr_t = b2_t2;
    /* Lifted MOVT R1 */
    b2_t3 = cpu->sr_t;
    b2_t4 = (uint32_t)(b2_t3 & 1u);
    cpu->r[1] = b2_t4;
    /* Lifted CMP/EQ */
    b2_t5 = cpu->r[5];
    b2_t6 = cpu->r[7];
    b2_t7 = (b2_t5 == b2_t6);
    cpu->sr_t = b2_t7;
    /* Lifted BF/S 0x8C0100FE */
    b2_t8 = cpu->sr_t;
    b2_t9 = !(b2_t8);
    /* Lifted CMP/GT */
    b2_t10 = cpu->r[5];
    b2_t11 = cpu->r[7];
    b2_t12 = ((int32_t)b2_t10 > (int32_t)b2_t11);
    cpu->sr_t = b2_t12;
    if (b2_t9) goto L_8C0100FE;
    goto L_8C0100FC;
L_8C0100FE: fntest_mark(0x8C0100FEu);
    /* Lifted MOVT R0 */
    b3_t0 = cpu->sr_t;
    b3_t1 = (uint32_t)(b3_t0 & 1u);
    cpu->r[0] = b3_t1;
    /* Lifted RTS */
    b3_t2 = cpu->pr;
    /* Lifted SUB */
    b3_t3 = cpu->r[0];
    b3_t4 = cpu->r[1];
    b3_t5 = b3_t3 - b3_t4;
    cpu->r[0] = b3_t5;
    cpu->pc = b3_t2;
    return;
L_8C0100FC: fntest_mark(0x8C0100FCu);
    /* Lifted CMP/HI */
    b4_t0 = cpu->r[4];
    b4_t1 = cpu->r[6];
    b4_t2 = (b4_t0 > b4_t1);
    cpu->sr_t = b4_t2;
    /* Lifted MOVT R0 */
    b4_t3 = cpu->sr_t;
    b4_t4 = (uint32_t)(b4_t3 & 1u);
    cpu->r[0] = b4_t4;
    /* Lifted RTS */
    b4_t5 = cpu->pr;
    /* Lifted SUB */
    b4_t6 = cpu->r[0];
    b4_t7 = cpu->r[1];
    b4_t8 = b4_t6 - b4_t7;
    cpu->r[0] = b4_t8;
    cpu->pc = b4_t5;
    return;
}
