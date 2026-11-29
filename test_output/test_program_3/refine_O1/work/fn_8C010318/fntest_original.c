/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010318 fntest_original
/* sh4_fn_8C010318 - _op_max - 0x8C010318..0x8C010324 (6 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010318(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b1_t0;
    uint32_t b2_t0;
    uint32_t b2_t1;

    /* Lifted MOV R5,R0 */
    b0_t0 = cpu->r[5];
    cpu->r[0] = b0_t0;
    /* Lifted CMP/GE */
    b0_t1 = cpu->r[5];
    b0_t2 = cpu->r[4];
    b0_t3 = ((int32_t)b0_t1 >= (int32_t)b0_t2);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C010320;
    goto L_8C01031E;
L_8C010320: fntest_mark(0x8C010320u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C01031E: fntest_mark(0x8C01031Eu);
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
