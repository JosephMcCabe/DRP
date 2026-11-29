/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010628 fntest_original
/* sh4_fn_8C010628 - _big_set - 0x8C010628..0x8C010634 (6 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010628(CPUState* cpu) {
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
    uint32_t b0_t10;
    uint32_t b0_t11;

    /* Lifted MOV.L R5,@R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[5];
    sh4_write32(cpu, b0_t0, b0_t1);
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted MOV.L R1,@(4,R4) */
    b0_t2 = cpu->r[4];
    b0_t3 = b0_t2 + 0x00000004u;
    b0_t4 = cpu->r[1];
    sh4_write32(cpu, b0_t3, b0_t4);
    /* Lifted MOV.L R1,@(8,R4) */
    b0_t5 = cpu->r[4];
    b0_t6 = b0_t5 + 0x00000008u;
    b0_t7 = cpu->r[1];
    sh4_write32(cpu, b0_t6, b0_t7);
    /* Lifted RTS */
    b0_t8 = cpu->pr;
    /* Lifted MOV.L R1,@(12,R4) */
    b0_t9 = cpu->r[4];
    b0_t10 = b0_t9 + 0x0000000Cu;
    b0_t11 = cpu->r[1];
    sh4_write32(cpu, b0_t10, b0_t11);
    cpu->pc = b0_t8;
    return;
}
