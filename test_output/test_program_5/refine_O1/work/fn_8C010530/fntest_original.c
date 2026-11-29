/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010530 fntest_original
/* sh4_fn_8C010530 - _clamp_int - 0x8C010530..0x8C010542 (9 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010530(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b1_t0;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint8_t b2_t3;
    uint8_t b2_t4;
    uint8_t b2_t5;
    uint32_t b3_t0;
    uint32_t b3_t1;

    /* Lifted CMP/GE */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[5];
    b0_t2 = ((int32_t)b0_t0 >= (int32_t)b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted BF/S 0x8C01053E */
    b0_t3 = cpu->sr_t;
    b0_t4 = !(b0_t3);
    /* Lifted MOV R5,R0 */
    b0_t5 = cpu->r[5];
    cpu->r[0] = b0_t5;
    if (b0_t4) goto L_8C01053E;
    goto L_8C010536;
L_8C01053E: fntest_mark(0x8C01053Eu);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C010536: fntest_mark(0x8C010536u);
    /* Lifted MOV R4,R0 */
    b2_t0 = cpu->r[4];
    cpu->r[0] = b2_t0;
    /* Lifted CMP/GT */
    b2_t1 = cpu->r[4];
    b2_t2 = cpu->r[6];
    b2_t3 = ((int32_t)b2_t1 > (int32_t)b2_t2);
    cpu->sr_t = b2_t3;
    /* Lifted BF */
    b2_t4 = cpu->sr_t;
    b2_t5 = !(b2_t4);
    if (b2_t5) goto L_8C01053E;
    goto L_8C01053C;
L_8C01053C: fntest_mark(0x8C01053Cu);
    /* Lifted MOV R6,R0 */
    b3_t0 = cpu->r[6];
    cpu->r[0] = b3_t0;
    /* Lifted RTS */
    b3_t1 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b3_t1;
    return;
}
