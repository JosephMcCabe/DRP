/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010204 fntest_original
/* sh4_fn_8C010204 - _absolute - 0x8C010204..0x8C010214 (8 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010204(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;
    uint32_t b0_t6;
    uint8_t b0_t7;
    uint8_t b0_t8;
    uint32_t b0_t9;
    uint32_t b0_t10;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b2_t0;

    sh4_check_fpu_enabled(cpu, 0x8C010204u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted FLDI0 FR1 */
    cpu->fr[1] = 0x00000000u;
    /* Lifted FCMP/GT FR4,FR1 */
    b0_t0 = cpu->fr[1];
    b0_t1 = cpu->fr[4];
    b0_t2 = sh4_fcmp_gt_s(cpu, b0_t0, b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted BT/S 0x8C010210 */
    b0_t3 = cpu->sr_t;
    /* Lifted FMOV FR4,FR0 */
    b0_t4 = cpu->fr[4];
    cpu->fr[0] = b0_t4;
    if (b0_t3) goto L_8C010210;
    goto L_8C01020C;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted FLDI0 FR1 */
    cpu->fr[1] = 0x00000000u;
    /* Lifted FCMP/GT FR4,FR1 */
    b0_t5 = cpu->fr[1];
    b0_t6 = cpu->fr[4];
    b0_t7 = sh4_fcmp_gt_s(cpu, b0_t5, b0_t6);
    cpu->sr_t = b0_t7;
    /* Lifted BT/S 0x8C010210 */
    b0_t8 = cpu->sr_t;
    /* Lifted FMOV FR4,FR0 */
    b0_t9 = cpu->fr[4];
    b0_t10 = cpu->fr[5];
    cpu->fr[0] = b0_t9;
    cpu->fr[1] = b0_t10;
    if (b0_t8) goto L_8C010210;
    goto L_8C01020C;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted FLDI0 FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010204u, 0x0000F18Du, "FLDI0 FR1: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010204u, 0x0000F18Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010210: fntest_mark(0x8C010210u);
    sh4_check_fpu_enabled(cpu, 0x8C010210u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted FNEG FR0 */
    b1_t1 = cpu->fr[0];
    b1_t2 = b1_t1 ^ 0x80000000u;
    cpu->fr[0] = b1_t2;
    cpu->pc = b1_t0;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted RTS */
    b1_t3 = cpu->pr;
    /* Lifted FNEG FR0 */
    b1_t4 = cpu->fr[0];
    b1_t5 = b1_t4 ^ 0x80000000u;
    cpu->fr[0] = b1_t5;
    cpu->pc = b1_t3;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C010210u, 0x0000000Bu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01020C: fntest_mark(0x8C01020Cu);
    /* Lifted RTS */
    b2_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b2_t0;
    return;
}
