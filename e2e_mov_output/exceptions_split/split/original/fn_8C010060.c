/* sh4_fn_8C010060 - 0x8C010060..0x8C01006A (5 instructions)
 * Recompiled from exceptions_split by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010060(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;

    /* Lifted MOV.L @(8,PC),R1  ! 0x8C01006C */
    b0_t0 = sh4_read32(cpu, 0x8C01006Cu);
    cpu->r[1] = b0_t0;
    /* Lifted MOV.L @R1,R2 */
    b0_t1 = cpu->r[1];
    b0_t2 = sh4_read32(cpu, b0_t1);
    cpu->r[2] = b0_t2;
    /* Lifted LDC R2,R1_BANK */
    sh4_check_privileged(cpu, 0x8C010064u, 0x0000429Eu);
    b0_t3 = cpu->r[2];
    cpu->r_bank[1] = b0_t3;
    /* Lifted RTE */
    sh4_check_privileged(cpu, 0x8C010066u, 0x0000002Bu);
    b0_t4 = cpu->ssr;
    sh4_write_sr(cpu, b0_t4);
    b0_t5 = cpu->spc;
    /* Lifted NOP */
    ;
    cpu->pc = b0_t5;
    return;
}
