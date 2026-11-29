/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0106DA fntest_original
/* sh4_fn_8C0106DA - _precedence - 0x8C0106DA..0x8C0106F2 (12 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0106DA(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint8_t b1_t2;
    uint32_t b1_t3;
    uint8_t b1_t4;
    uint32_t b1_t5;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint8_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;

    /* Lifted MOV #3,R1 */
    cpu->r[1] = 0x00000003u;
    /* Lifted CMP/HI */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[1];
    b0_t2 = (b0_t0 > b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted BF */
    b0_t3 = cpu->sr_t;
    b0_t4 = !(b0_t3);
    if (b0_t4) goto L_8C0106EA;
    goto L_8C0106E0;
L_8C0106EA: fntest_mark(0x8C0106EAu);
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    /* Lifted CMP/HI */
    b1_t0 = cpu->r[4];
    b1_t1 = cpu->r[1];
    b1_t2 = (b1_t0 > b1_t1);
    cpu->sr_t = b1_t2;
    /* Lifted RTS */
    b1_t3 = cpu->pr;
    /* Lifted MOVT R0 */
    b1_t4 = cpu->sr_t;
    b1_t5 = (uint32_t)(b1_t4 & 1u);
    cpu->r[0] = b1_t5;
    cpu->pc = b1_t3;
    return;
L_8C0106E0: fntest_mark(0x8C0106E0u);
    /* Lifted MOV R4,R0 */
    b2_t0 = cpu->r[4];
    cpu->r[0] = b2_t0;
    /* Lifted CMP/EQ #imm */
    b2_t1 = cpu->r[0];
    b2_t2 = (b2_t1 == 0x00000004u);
    cpu->sr_t = b2_t2;
    /* Lifted MOVT R0 */
    b2_t3 = cpu->sr_t;
    b2_t4 = (uint32_t)(b2_t3 & 1u);
    cpu->r[0] = b2_t4;
    /* Lifted RTS */
    b2_t5 = cpu->pr;
    /* Lifted ADD */
    b2_t6 = cpu->r[0];
    b2_t7 = cpu->r[0];
    b2_t8 = b2_t6 + b2_t7;
    cpu->r[0] = b2_t8;
    cpu->pc = b2_t5;
    return;
}
