/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0106B4 fntest_original
/* sh4_fn_8C0106B4 - _big_is_zero - 0x8C0106B4..0x8C0106CA (11 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0106B4(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint8_t b0_t7;
    uint8_t b0_t8;
    uint32_t b0_t9;
    uint32_t b0_t10;
    uint8_t b0_t11;
    uint32_t b1_t0;
    uint8_t b2_t0;
    uint8_t b2_t1;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint8_t b3_t6;
    uint8_t b3_t7;
    uint8_t b3_t8;
    uint32_t b3_t9;
    uint32_t b3_t10;
    uint8_t b3_t11;
    uint32_t b4_t0;

    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    /* Lifted MOV.L @R4+,R2 */
    b0_t0 = cpu->r[4];
    b0_t1 = sh4_read32(cpu, b0_t0);
    cpu->r[2] = b0_t1;
    b0_t2 = b0_t0 + 0x00000004u;
    cpu->r[4] = b0_t2;
    /* Lifted TST R2,R2 */
    b0_t3 = cpu->r[2];
    b0_t4 = cpu->r[2];
    b0_t5 = b0_t3 & b0_t4;
    b0_t6 = (b0_t5 == 0x00000000u);
    cpu->sr_t = b0_t6;
    /* Lifted BF/S 0x8C0106C6 */
    b0_t7 = cpu->sr_t;
    b0_t8 = !(b0_t7);
    /* Lifted DT R1 */
    b0_t9 = cpu->r[1];
    b0_t10 = b0_t9 - 0x00000001u;
    cpu->r[1] = b0_t10;
    b0_t11 = (b0_t10 == 0x00000000u);
    cpu->sr_t = b0_t11;
    if (b0_t8) goto L_8C0106C6;
    goto L_8C0106BE;
L_8C0106C6: fntest_mark(0x8C0106C6u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    cpu->pc = b1_t0;
    return;
L_8C0106BE: fntest_mark(0x8C0106BEu);
    /* Lifted BF/S 0x8C0106B6 */
    b2_t0 = cpu->sr_t;
    b2_t1 = !(b2_t0);
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    if (b2_t1) goto L_8C0106B6;
    goto L_8C0106C2;
L_8C0106B6: fntest_mark(0x8C0106B6u);
    /* Lifted MOV.L @R4+,R2 */
    b3_t0 = cpu->r[4];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->r[2] = b3_t1;
    b3_t2 = b3_t0 + 0x00000004u;
    cpu->r[4] = b3_t2;
    /* Lifted TST R2,R2 */
    b3_t3 = cpu->r[2];
    b3_t4 = cpu->r[2];
    b3_t5 = b3_t3 & b3_t4;
    b3_t6 = (b3_t5 == 0x00000000u);
    cpu->sr_t = b3_t6;
    /* Lifted BF/S 0x8C0106C6 */
    b3_t7 = cpu->sr_t;
    b3_t8 = !(b3_t7);
    /* Lifted DT R1 */
    b3_t9 = cpu->r[1];
    b3_t10 = b3_t9 - 0x00000001u;
    cpu->r[1] = b3_t10;
    b3_t11 = (b3_t10 == 0x00000000u);
    cpu->sr_t = b3_t11;
    if (b3_t8) goto L_8C0106C6;
    goto L_8C0106BE;
L_8C0106C2: fntest_mark(0x8C0106C2u);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
