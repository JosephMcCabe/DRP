/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0100D8 fntest_original
/* sh4_fn_8C0100D8 - _rt_sub64 - 0x8C0100D8..0x8C0100E4 (6 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0100D8(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint8_t b0_t6;
    uint32_t b0_t7;
    uint8_t b0_t8;
    uint8_t b0_t9;
    uint32_t b0_t10;
    uint32_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint8_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint8_t b0_t17;
    uint32_t b0_t18;
    uint8_t b0_t19;
    uint8_t b0_t20;

    /* Lifted CLRT */
    cpu->sr_t = 0;
    /* Lifted MOV R4,R0 */
    b0_t0 = cpu->r[4];
    cpu->r[0] = b0_t0;
    /* Lifted SUBC R6,R0 */
    b0_t1 = cpu->r[0];
    b0_t2 = cpu->r[6];
    b0_t3 = cpu->sr_t;
    b0_t4 = (uint32_t)(b0_t3 & 1u);
    b0_t5 = b0_t1 - b0_t2;
    b0_t6 = (b0_t2 > b0_t1);
    b0_t7 = b0_t5 - b0_t4;
    b0_t8 = (b0_t4 > b0_t5);
    cpu->r[0] = b0_t7;
    b0_t9 = (uint8_t)(b0_t6 | b0_t8);
    cpu->sr_t = b0_t9;
    /* Lifted MOV R5,R1 */
    b0_t10 = cpu->r[5];
    cpu->r[1] = b0_t10;
    /* Lifted RTS */
    b0_t11 = cpu->pr;
    /* Lifted SUBC R7,R1 */
    b0_t12 = cpu->r[1];
    b0_t13 = cpu->r[7];
    b0_t14 = cpu->sr_t;
    b0_t15 = (uint32_t)(b0_t14 & 1u);
    b0_t16 = b0_t12 - b0_t13;
    b0_t17 = (b0_t13 > b0_t12);
    b0_t18 = b0_t16 - b0_t15;
    b0_t19 = (b0_t15 > b0_t16);
    cpu->r[1] = b0_t18;
    b0_t20 = (uint8_t)(b0_t17 | b0_t19);
    cpu->sr_t = b0_t20;
    cpu->pc = b0_t11;
    return;
}
