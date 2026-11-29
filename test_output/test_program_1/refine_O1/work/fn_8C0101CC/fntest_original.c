/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0101CC fntest_original
/* sh4_fn_8C0101CC - _rt_udiv - 0x8C0101CC..0x8C0101DA (7 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0101CC(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;

    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOV.L @(12,PC),R0  ! 0x8C0101DC */
    b0_t3 = sh4_read32(cpu, 0x8C0101DCu);
    cpu->r[0] = b0_t3;
    /* Lifted JSR @R0 */
    cpu->pr = 0x8C0101D4u;
    b0_t4 = cpu->r[0];
    /* Lifted NOP */
    ;
    sh4_call(cpu, b0_t4);
    sh4_check_return(cpu, 0x8C0101D4u);
    goto L_8C0101D4;
L_8C0101D4: fntest_mark(0x8C0101D4u);
    /* Lifted LDS.L @R15+,PR */
    b1_t0 = cpu->r[15];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->pr = b1_t1;
    b1_t2 = b1_t0 + 0x00000004u;
    cpu->r[15] = b1_t2;
    /* Lifted RTS */
    b1_t3 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t3;
    return;
}
