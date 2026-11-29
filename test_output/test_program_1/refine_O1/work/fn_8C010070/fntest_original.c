/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010070 fntest_original
/* sh4_fn_8C010070 - _rt_shr - 0x8C010070..0x8C01007C (6 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010070(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;

    /* Lifted MOV R5,R0 */
    b0_t0 = cpu->r[5];
    cpu->r[0] = b0_t0;
    /* Lifted AND #31,R0 */
    b0_t1 = cpu->r[0];
    b0_t2 = b0_t1 & 0x0000001Fu;
    cpu->r[0] = b0_t2;
    /* Lifted NEG R0,R0 */
    b0_t3 = cpu->r[0];
    b0_t4 = 0x00000000u - b0_t3;
    cpu->r[0] = b0_t4;
    /* Lifted SHLD R0,R4 */
    b0_t5 = cpu->r[4];
    b0_t6 = cpu->r[0];
    b0_t7 = sh4_shld(cpu, b0_t5, b0_t6);
    cpu->r[4] = b0_t7;
    /* Lifted RTS */
    b0_t8 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b0_t9 = cpu->r[4];
    cpu->r[0] = b0_t9;
    cpu->pc = b0_t8;
    return;
}
