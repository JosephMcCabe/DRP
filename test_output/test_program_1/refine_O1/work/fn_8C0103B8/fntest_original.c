/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103B8 fntest_original
/* sh4_fn_8C0103B8 - _rt_fneg - 0x8C0103B8..0x8C0103BE (3 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103B8(CPUState* cpu) {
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
    uint32_t b0_t12;

    sh4_check_fpu_enabled(cpu, 0x8C0103B8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted FMOV FR4,FR0 */
    b0_t0 = cpu->fr[4];
    cpu->fr[0] = b0_t0;
    /* Lifted RTS */
    b0_t1 = cpu->pr;
    /* Lifted FNEG FR0 */
    b0_t2 = cpu->fr[0];
    b0_t3 = b0_t2 ^ 0x80000000u;
    cpu->fr[0] = b0_t3;
    cpu->pc = b0_t1;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted FMOV FR4,FR0 */
    b0_t4 = cpu->fr[4];
    b0_t5 = cpu->fr[5];
    cpu->fr[0] = b0_t4;
    cpu->fr[1] = b0_t5;
    /* Lifted RTS */
    b0_t6 = cpu->pr;
    /* Lifted FNEG FR0 */
    b0_t7 = cpu->fr[0];
    b0_t8 = b0_t7 ^ 0x80000000u;
    cpu->fr[0] = b0_t8;
    cpu->pc = b0_t6;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted FMOV FR4,FR0 */
    b0_t9 = cpu->fr[4];
    cpu->fr[0] = b0_t9;
    /* Lifted RTS */
    b0_t10 = cpu->pr;
    /* Lifted FNEG FR0 */
    b0_t11 = cpu->fr[0];
    b0_t12 = b0_t11 ^ 0x80000000u;
    cpu->fr[0] = b0_t12;
    cpu->pc = b0_t10;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0103B8u, 0x0000F04Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
