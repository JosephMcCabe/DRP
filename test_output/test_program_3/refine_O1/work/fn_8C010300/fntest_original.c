/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010300 fntest_original
/* sh4_fn_8C010300 - _op_xor - 0x8C010300..0x8C010306 (3 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010300(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;

    /* Lifted MOV R4,R0 */
    b0_t0 = cpu->r[4];
    cpu->r[0] = b0_t0;
    /* Lifted RTS */
    b0_t1 = cpu->pr;
    /* Lifted XOR R5,R0 */
    b0_t2 = cpu->r[0];
    b0_t3 = cpu->r[5];
    b0_t4 = b0_t2 ^ b0_t3;
    cpu->r[0] = b0_t4;
    cpu->pc = b0_t1;
    return;
}
