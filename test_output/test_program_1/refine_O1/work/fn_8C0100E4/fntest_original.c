/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0100E4 fntest_original
/* sh4_fn_8C0100E4 - _rt_neg64 - 0x8C0100E4..0x8C0100EC (4 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0100E4(CPUState* cpu) {
    uint32_t b0_t0;
    uint8_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint8_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint8_t b0_t10;
    uint32_t b0_t11;
    uint32_t b0_t12;
    uint8_t b0_t13;
    uint32_t b0_t14;
    uint8_t b0_t15;
    uint8_t b0_t16;

    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted NEGC R4,R0 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->sr_t;
    b0_t2 = (uint32_t)(b0_t1 & 1u);
    b0_t3 = 0x00000000u - b0_t0;
    b0_t4 = (b0_t0 > 0x00000000u);
    b0_t5 = b0_t3 - b0_t2;
    b0_t6 = (b0_t2 > b0_t3);
    cpu->r[0] = b0_t5;
    b0_t7 = (uint8_t)(b0_t4 | b0_t6);
    cpu->sr_t = b0_t7;
    /* Lifted RTS */
    b0_t8 = cpu->pr;
    /* Lifted NEGC R5,R1 */
    b0_t9 = cpu->r[5];
    b0_t10 = cpu->sr_t;
    b0_t11 = (uint32_t)(b0_t10 & 1u);
    b0_t12 = 0x00000000u - b0_t9;
    b0_t13 = (b0_t9 > 0x00000000u);
    b0_t14 = b0_t12 - b0_t11;
    b0_t15 = (b0_t11 > b0_t12);
    cpu->r[1] = b0_t14;
    b0_t16 = (uint8_t)(b0_t13 | b0_t15);
    cpu->sr_t = b0_t16;
    cpu->pc = b0_t8;
    return;
}
