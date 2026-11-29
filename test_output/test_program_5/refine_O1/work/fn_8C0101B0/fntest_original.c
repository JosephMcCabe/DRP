/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0101B0 fntest_original
/* sh4_fn_8C0101B0 - _cosine - 0x8C0101B0..0x8C0101C2 (9 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0101B0(CPUState* cpu) {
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
    uint32_t b0_t13;
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint32_t b0_t16;
    uint32_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;
    uint32_t b0_t23;
    uint32_t b0_t24;
    uint32_t b0_t25;
    uint32_t b0_t26;
    uint32_t b0_t27;
    uint32_t b0_t28;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;

    sh4_check_fpu_enabled(cpu, 0x8C0101B0u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted STS.L PR,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->pr;
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted MOVA @(16,PC),R0  ! 0x8C0101C4 */
    cpu->r[0] = 0x8C0101C4u;
    /* Lifted FMOV.S @R0,FR1 */
    b0_t3 = cpu->r[0];
    b0_t4 = sh4_read32(cpu, b0_t3);
    cpu->fr[1] = b0_t4;
    /* Lifted MOV.L @(16,PC),R1  ! 0x8C0101C8 */
    b0_t5 = sh4_read32(cpu, 0x8C0101C8u);
    cpu->r[1] = b0_t5;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0101BCu;
    b0_t6 = cpu->r[1];
    /* Lifted FADD FR1,FR4 */
    b0_t7 = cpu->fr[4];
    b0_t8 = cpu->fr[1];
    b0_t9 = sh4_fadd_s(cpu, b0_t7, b0_t8);
    cpu->fr[4] = b0_t9;
    sh4_call(cpu, b0_t6);
    sh4_check_return(cpu, 0x8C0101BCu);
    goto L_8C0101BC;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted STS.L PR,@-R15 */
    b0_t10 = cpu->r[15];
    b0_t11 = b0_t10 - 0x00000004u;
    b0_t12 = cpu->pr;
    sh4_write32(cpu, b0_t11, b0_t12);
    cpu->r[15] = b0_t11;
    /* Lifted MOVA @(16,PC),R0  ! 0x8C0101C4 */
    cpu->r[0] = 0x8C0101C4u;
    /* Lifted FMOV.S @R0,FR1 */
    b0_t13 = cpu->r[0];
    sh4_check_align8(cpu, b0_t13);
    b0_t14 = sh4_read32(cpu, b0_t13);
    b0_t15 = b0_t13 + 0x00000004u;
    b0_t16 = sh4_read32(cpu, b0_t15);
    cpu->xf[0] = b0_t14;
    cpu->xf[1] = b0_t16;
    /* Lifted MOV.L @(16,PC),R1  ! 0x8C0101C8 */
    b0_t17 = sh4_read32(cpu, 0x8C0101C8u);
    cpu->r[1] = b0_t17;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0101BCu;
    b0_t18 = cpu->r[1];
    /* Lifted FADD FR1,FR4 */
    b0_t19 = cpu->fr[4];
    b0_t20 = cpu->fr[1];
    b0_t21 = sh4_fadd_s(cpu, b0_t19, b0_t20);
    cpu->fr[4] = b0_t21;
    sh4_call(cpu, b0_t18);
    sh4_check_return(cpu, 0x8C0101BCu);
    goto L_8C0101BC;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted STS.L PR,@-R15 */
    b0_t22 = cpu->r[15];
    b0_t23 = b0_t22 - 0x00000004u;
    b0_t24 = cpu->pr;
    sh4_write32(cpu, b0_t23, b0_t24);
    cpu->r[15] = b0_t23;
    /* Lifted MOVA @(16,PC),R0  ! 0x8C0101C4 */
    cpu->r[0] = 0x8C0101C4u;
    /* Lifted FMOV.S @R0,FR1 */
    b0_t25 = cpu->r[0];
    b0_t26 = sh4_read32(cpu, b0_t25);
    cpu->fr[1] = b0_t26;
    /* Lifted MOV.L @(16,PC),R1  ! 0x8C0101C8 */
    b0_t27 = sh4_read32(cpu, 0x8C0101C8u);
    cpu->r[1] = b0_t27;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0101BCu;
    b0_t28 = cpu->r[1];
    /* Lifted FADD FR1,FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C0101BAu, 0x0000F410u, "FADD FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    sh4_call(cpu, b0_t28);
    sh4_check_return(cpu, 0x8C0101BCu);
    goto L_8C0101BC;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0101B0u, 0x00004F22u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0101BC: fntest_mark(0x8C0101BCu);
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
