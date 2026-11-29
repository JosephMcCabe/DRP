/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103CE fntest_original
/* sh4_fn_8C0103CE - _rt_ftoi - 0x8C0103CE..0x8C0103D4 (3 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103CE(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;

    sh4_check_fpu_enabled(cpu, 0x8C0103CEu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted FTRC FR4,FPUL */
    b0_t0 = cpu->fr[4];
    b0_t1 = sh4_ftrc_s(cpu, b0_t0);
    cpu->fpul = b0_t1;
    /* Lifted RTS */
    b0_t2 = cpu->pr;
    /* Lifted STS FPUL,R0 */
    b0_t3 = cpu->fpul;
    cpu->r[0] = b0_t3;
    cpu->pc = b0_t2;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted FTRC FR4,FPUL */
    b0_t4 = sh4_ftrc_d(cpu, 0x00000004u);
    cpu->fpul = b0_t4;
    /* Lifted RTS */
    b0_t5 = cpu->pr;
    /* Lifted STS FPUL,R0 */
    b0_t6 = cpu->fpul;
    cpu->r[0] = b0_t6;
    cpu->pc = b0_t5;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0103CEu, 0x0000F43Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
