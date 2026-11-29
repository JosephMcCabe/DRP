/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0100A0 fntest_original
/* sh4_fn_8C0100A0 - _rt_select - 0x8C0100A0..0x8C0100BA (13 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0100A0(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint8_t b0_t5;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint8_t b1_t3;
    uint8_t b1_t4;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint8_t b2_t4;
    uint8_t b2_t5;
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

    /* Lifted MOV R5,R1 */
    b0_t0 = cpu->r[5];
    cpu->r[1] = b0_t0;
    /* Lifted CMP/HI */
    b0_t1 = cpu->r[5];
    b0_t2 = cpu->r[4];
    b0_t3 = (b0_t1 > b0_t2);
    cpu->sr_t = b0_t3;
    /* Lifted BF */
    b0_t4 = cpu->sr_t;
    b0_t5 = !(b0_t4);
    if (b0_t5) goto L_8C0100A8;
    goto L_8C0100A6;
L_8C0100A8: fntest_mark(0x8C0100A8u);
    /* Lifted MOV R5,R0 */
    b1_t0 = cpu->r[5];
    cpu->r[0] = b1_t0;
    /* Lifted CMP/HS */
    b1_t1 = cpu->r[5];
    b1_t2 = cpu->r[4];
    b1_t3 = (b1_t1 >= b1_t2);
    cpu->sr_t = b1_t3;
    /* Lifted BT */
    b1_t4 = cpu->sr_t;
    if (b1_t4) goto L_8C0100B0;
    goto L_8C0100AE;
L_8C0100A6: fntest_mark(0x8C0100A6u);
    /* Lifted MOV R4,R1 */
    b2_t0 = cpu->r[4];
    cpu->r[1] = b2_t0;
    /* Lifted MOV R5,R0 */
    b2_t1 = cpu->r[5];
    cpu->r[0] = b2_t1;
    /* Lifted CMP/HS */
    b2_t2 = cpu->r[5];
    b2_t3 = cpu->r[4];
    b2_t4 = (b2_t2 >= b2_t3);
    cpu->sr_t = b2_t4;
    /* Lifted BT */
    b2_t5 = cpu->sr_t;
    if (b2_t5) goto L_8C0100B0;
    goto L_8C0100AE;
L_8C0100B0: fntest_mark(0x8C0100B0u);
    /* Lifted SUB */
    b3_t0 = cpu->r[0];
    b3_t1 = cpu->r[1];
    b3_t2 = b3_t0 - b3_t1;
    cpu->r[0] = b3_t2;
    /* Lifted SHLL2 R1 */
    b3_t3 = cpu->r[1];
    b3_t4 = (uint32_t)(b3_t3 << 2u);
    cpu->r[1] = b3_t4;
    /* Lifted ADD */
    b3_t5 = cpu->r[1];
    b3_t6 = cpu->r[1];
    b3_t7 = b3_t5 + b3_t6;
    cpu->r[1] = b3_t7;
    /* Lifted RTS */
    b3_t8 = cpu->pr;
    /* Lifted XOR R1,R0 */
    b3_t9 = cpu->r[0];
    b3_t10 = cpu->r[1];
    b3_t11 = b3_t9 ^ b3_t10;
    cpu->r[0] = b3_t11;
    cpu->pc = b3_t8;
    return;
L_8C0100AE: fntest_mark(0x8C0100AEu);
    /* Lifted MOV R4,R0 */
    b4_t0 = cpu->r[4];
    cpu->r[0] = b4_t0;
    /* Lifted SUB */
    b4_t1 = cpu->r[0];
    b4_t2 = cpu->r[1];
    b4_t3 = b4_t1 - b4_t2;
    cpu->r[0] = b4_t3;
    /* Lifted SHLL2 R1 */
    b4_t4 = cpu->r[1];
    b4_t5 = (uint32_t)(b4_t4 << 2u);
    cpu->r[1] = b4_t5;
    /* Lifted ADD */
    b4_t6 = cpu->r[1];
    b4_t7 = cpu->r[1];
    b4_t8 = b4_t6 + b4_t7;
    cpu->r[1] = b4_t8;
    /* Lifted RTS */
    b4_t9 = cpu->pr;
    /* Lifted XOR R1,R0 */
    b4_t10 = cpu->r[0];
    b4_t11 = cpu->r[1];
    b4_t12 = b4_t10 ^ b4_t11;
    cpu->r[0] = b4_t12;
    cpu->pc = b4_t9;
    return;
}
