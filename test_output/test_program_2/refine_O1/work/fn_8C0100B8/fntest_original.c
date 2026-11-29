/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0100B8 fntest_original
/* sh4_fn_8C0100B8 - _fib_loop - 0x8C0100B8..0x8C0100D8 (16 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0100B8(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint8_t b2_t11;
    uint8_t b2_t12;
    uint8_t b2_t13;
    uint32_t b2_t14;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint8_t b3_t8;
    uint8_t b3_t9;
    uint8_t b3_t10;
    uint32_t b3_t11;
    uint32_t b4_t0;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C0100D4 */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    if (b0_t4) goto L_8C0100D4;
    goto L_8C0100BE;
L_8C0100D4: fntest_mark(0x8C0100D4u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b1_t1 = cpu->r[4];
    cpu->r[0] = b1_t1;
    cpu->pc = b1_t0;
    return;
L_8C0100BE: fntest_mark(0x8C0100BEu);
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted SUB */
    b2_t0 = cpu->r[4];
    b2_t1 = cpu->r[2];
    b2_t2 = b2_t0 - b2_t1;
    cpu->r[4] = b2_t2;
    /* Lifted MOV R1,R0 */
    b2_t3 = cpu->r[1];
    cpu->r[0] = b2_t3;
    /* Lifted ADD */
    b2_t4 = cpu->r[1];
    b2_t5 = cpu->r[3];
    b2_t6 = b2_t4 + b2_t5;
    cpu->r[1] = b2_t6;
    /* Lifted ADD #1,R2 */
    b2_t7 = cpu->r[2];
    b2_t8 = b2_t7 + 0x00000001u;
    cpu->r[2] = b2_t8;
    /* Lifted DT R4 */
    b2_t9 = cpu->r[4];
    b2_t10 = b2_t9 - 0x00000001u;
    cpu->r[4] = b2_t10;
    b2_t11 = (b2_t10 == 0x00000000u);
    cpu->sr_t = b2_t11;
    /* Lifted BF/S 0x8C0100C4 */
    b2_t12 = cpu->sr_t;
    b2_t13 = !(b2_t12);
    /* Lifted MOV R0,R3 */
    b2_t14 = cpu->r[0];
    cpu->r[3] = b2_t14;
    if (b2_t13) goto L_8C0100C4;
    goto L_8C0100D0;
L_8C0100C4: fntest_mark(0x8C0100C4u);
    /* Lifted MOV R1,R0 */
    b3_t0 = cpu->r[1];
    cpu->r[0] = b3_t0;
    /* Lifted ADD */
    b3_t1 = cpu->r[1];
    b3_t2 = cpu->r[3];
    b3_t3 = b3_t1 + b3_t2;
    cpu->r[1] = b3_t3;
    /* Lifted ADD #1,R2 */
    b3_t4 = cpu->r[2];
    b3_t5 = b3_t4 + 0x00000001u;
    cpu->r[2] = b3_t5;
    /* Lifted DT R4 */
    b3_t6 = cpu->r[4];
    b3_t7 = b3_t6 - 0x00000001u;
    cpu->r[4] = b3_t7;
    b3_t8 = (b3_t7 == 0x00000000u);
    cpu->sr_t = b3_t8;
    /* Lifted BF/S 0x8C0100C4 */
    b3_t9 = cpu->sr_t;
    b3_t10 = !(b3_t9);
    /* Lifted MOV R0,R3 */
    b3_t11 = cpu->r[0];
    cpu->r[3] = b3_t11;
    if (b3_t10) goto L_8C0100C4;
    goto L_8C0100D0;
L_8C0100D0: fntest_mark(0x8C0100D0u);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
