/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01030C fntest_original
/* sh4_fn_8C01030C - _op_min - 0x8C01030C..0x8C010318 (6 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01030C(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint8_t b0_t5;
    uint32_t b1_t0;
    uint32_t b2_t0;
    uint32_t b2_t1;

    /* Lifted MOV R5,R0 */
    b0_t0 = cpu->r[5];
    cpu->r[0] = b0_t0;
    /* Lifted CMP/GT */
    b0_t1 = cpu->r[5];
    b0_t2 = cpu->r[4];
    b0_t3 = ((int32_t)b0_t1 > (int32_t)b0_t2);
    cpu->sr_t = b0_t3;
    /* Lifted BF */
    b0_t4 = cpu->sr_t;
    b0_t5 = !(b0_t4);
    if (b0_t5) goto L_8C010314;
    goto L_8C010312;
L_8C010314: fntest_mark(0x8C010314u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C010312: fntest_mark(0x8C010312u);
    /* Lifted MOV R4,R0 */
    b2_t0 = cpu->r[4];
    cpu->r[0] = b2_t0;
    /* Lifted RTS */
    b2_t1 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b2_t1;
    return;
}
