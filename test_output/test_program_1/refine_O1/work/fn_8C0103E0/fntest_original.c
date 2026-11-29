/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103E0 fntest_original
/* sh4_fn_8C0103E0 - _rt_fequal - 0x8C0103E0..0x8C0103E6 (3 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103E0(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint32_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;

    sh4_check_fpu_enabled(cpu, 0x8C0103E0u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted FCMP/EQ FR5,FR4 */
    b0_t0 = cpu->fr[4];
    b0_t1 = cpu->fr[5];
    b0_t2 = sh4_fcmp_eq_s(cpu, b0_t0, b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted RTS */
    b0_t3 = cpu->pr;
    /* Lifted MOVT R0 */
    b0_t4 = cpu->sr_t;
    b0_t5 = (uint32_t)(b0_t4 & 1u);
    cpu->r[0] = b0_t5;
    cpu->pc = b0_t3;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted FCMP/EQ FR5,FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C0103E0u, 0x0000F454u, "FCMP/EQ FR5,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0103E0u, 0x0000F454u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
