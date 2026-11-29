/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010530 fntest_original
/* sh4_fn_8C010530 - _leading_zeros - 0x8C010530..0x8C01054E (15 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010530(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint32_t b1_t0;
    uint8_t b2_t0;
    uint8_t b2_t1;
    uint32_t b3_t0;
    uint32_t b4_t0;
    uint32_t b4_t1;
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
    uint8_t b5_t4;
    uint8_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;
    uint32_t b6_t0;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C010546 */
    b0_t4 = cpu->sr_t;
    /* Lifted CMP/PZ */
    b0_t5 = cpu->r[4];
    b0_t6 = ((int32_t)b0_t5 >= 0);
    cpu->sr_t = b0_t6;
    if (b0_t4) goto L_8C010546;
    goto L_8C010536;
L_8C010546: fntest_mark(0x8C010546u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV #32,R0 */
    cpu->r[0] = 0x00000020u;
    cpu->pc = b1_t0;
    return;
L_8C010536: fntest_mark(0x8C010536u);
    /* Lifted BF */
    b2_t0 = cpu->sr_t;
    b2_t1 = !(b2_t0);
    if (b2_t1) goto L_8C01054A;
    goto L_8C010538;
L_8C01054A: fntest_mark(0x8C01054Au);
    /* Lifted RTS */
    b3_t0 = cpu->pr;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    cpu->pc = b3_t0;
    return;
L_8C010538: fntest_mark(0x8C010538u);
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted ADD */
    b4_t0 = cpu->r[4];
    b4_t1 = cpu->r[4];
    b4_t2 = b4_t0 + b4_t1;
    cpu->r[4] = b4_t2;
    /* Lifted CMP/PZ */
    b4_t3 = cpu->r[4];
    b4_t4 = ((int32_t)b4_t3 >= 0);
    cpu->sr_t = b4_t4;
    /* Lifted BT/S 0x8C01053A */
    b4_t5 = cpu->sr_t;
    /* Lifted ADD #1,R0 */
    b4_t6 = cpu->r[0];
    b4_t7 = b4_t6 + 0x00000001u;
    cpu->r[0] = b4_t7;
    if (b4_t5) goto L_8C01053A;
    goto L_8C010542;
L_8C01053A: fntest_mark(0x8C01053Au);
    /* Lifted ADD */
    b5_t0 = cpu->r[4];
    b5_t1 = cpu->r[4];
    b5_t2 = b5_t0 + b5_t1;
    cpu->r[4] = b5_t2;
    /* Lifted CMP/PZ */
    b5_t3 = cpu->r[4];
    b5_t4 = ((int32_t)b5_t3 >= 0);
    cpu->sr_t = b5_t4;
    /* Lifted BT/S 0x8C01053A */
    b5_t5 = cpu->sr_t;
    /* Lifted ADD #1,R0 */
    b5_t6 = cpu->r[0];
    b5_t7 = b5_t6 + 0x00000001u;
    cpu->r[0] = b5_t7;
    if (b5_t5) goto L_8C01053A;
    goto L_8C010542;
L_8C010542: fntest_mark(0x8C010542u);
    /* Lifted RTS */
    b6_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b6_t0;
    return;
}
