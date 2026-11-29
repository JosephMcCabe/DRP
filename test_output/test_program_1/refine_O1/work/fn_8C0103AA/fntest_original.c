/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103AA fntest_original
/* sh4_fn_8C0103AA - _rt_fdiv - 0x8C0103AA..0x8C0103B0 (3 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103AA(CPUState* cpu) {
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

    sh4_check_fpu_enabled(cpu, 0x8C0103AAu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted FMOV FR4,FR0 */
    b0_t0 = cpu->fr[4];
    cpu->fr[0] = b0_t0;
    /* Lifted RTS */
    b0_t1 = cpu->pr;
    /* Lifted FDIV FR5,FR0 */
    b0_t2 = cpu->fr[0];
    b0_t3 = cpu->fr[5];
    b0_t4 = sh4_fdiv_s(cpu, b0_t2, b0_t3);
    cpu->fr[0] = b0_t4;
    cpu->pc = b0_t1;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted FMOV FR4,FR0 */
    b0_t5 = cpu->fr[4];
    b0_t6 = cpu->fr[5];
    cpu->fr[0] = b0_t5;
    cpu->fr[1] = b0_t6;
    /* Lifted RTS */
    b0_t7 = cpu->pr;
    /* Lifted FDIV FR5,FR0 */
    b0_t8 = cpu->fr[0];
    b0_t9 = cpu->fr[5];
    b0_t10 = sh4_fdiv_s(cpu, b0_t8, b0_t9);
    cpu->fr[0] = b0_t10;
    cpu->pc = b0_t7;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted FMOV FR4,FR0 */
    b0_t11 = cpu->fr[4];
    cpu->fr[0] = b0_t11;
    /* Lifted RTS */
    b0_t12 = cpu->pr;
    /* Lifted FDIV FR5,FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C0103AEu, 0x0000F053u, "FDIV FR5,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    cpu->pc = b0_t12;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0103AAu, 0x0000F04Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
