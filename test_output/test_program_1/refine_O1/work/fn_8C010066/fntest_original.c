/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010066 fntest_original
/* sh4_fn_8C010066 - _rt_shl - 0x8C010066..0x8C010070 (5 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010066(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint32_t b0_t7;

    /* Lifted MOV R5,R0 */
    b0_t0 = cpu->r[5];
    cpu->r[0] = b0_t0;
    /* Lifted AND #31,R0 */
    b0_t1 = cpu->r[0];
    b0_t2 = b0_t1 & 0x0000001Fu;
    cpu->r[0] = b0_t2;
    /* Lifted SHLD R0,R4 */
    b0_t3 = cpu->r[4];
    b0_t4 = cpu->r[0];
    b0_t5 = sh4_shld(cpu, b0_t3, b0_t4);
    cpu->r[4] = b0_t5;
    /* Lifted RTS */
    b0_t6 = cpu->pr;
    /* Lifted MOV R4,R0 */
    b0_t7 = cpu->r[4];
    cpu->r[0] = b0_t7;
    cpu->pc = b0_t6;
    return;
}
