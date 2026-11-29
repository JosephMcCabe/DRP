/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010100 fntest_original
/* sh4_fn_8C010100 - _wrap_angle - 0x8C010100..0x8C01012C (22 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010100(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint8_t b0_t5;
    uint8_t b0_t6;
    uint8_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint32_t b0_t10;
    uint32_t b0_t11;
    uint32_t b0_t12;
    uint32_t b0_t13;
    uint32_t b0_t14;
    uint32_t b0_t15;
    uint8_t b0_t16;
    uint8_t b0_t17;
    uint8_t b0_t18;
    uint32_t b0_t19;
    uint32_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;
    uint32_t b0_t23;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint8_t b1_t4;
    uint8_t b1_t5;
    uint8_t b1_t6;
    uint32_t b1_t7;
    uint32_t b1_t8;
    uint32_t b1_t9;
    uint32_t b1_t10;
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint8_t b1_t13;
    uint8_t b1_t14;
    uint8_t b1_t15;
    uint32_t b1_t16;
    uint32_t b1_t17;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint8_t b2_t7;
    uint8_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint32_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint8_t b2_t18;
    uint8_t b2_t19;
    uint32_t b2_t20;
    uint32_t b2_t21;
    uint32_t b3_t0;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint32_t b4_t6;
    uint8_t b4_t7;
    uint8_t b4_t8;
    uint32_t b4_t9;
    uint32_t b4_t10;
    uint32_t b4_t11;
    uint32_t b4_t12;
    uint32_t b4_t13;
    uint32_t b4_t14;
    uint32_t b4_t15;
    uint32_t b4_t16;
    uint32_t b4_t17;
    uint8_t b4_t18;
    uint8_t b4_t19;
    uint32_t b4_t20;
    uint32_t b4_t21;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint8_t b5_t5;
    uint8_t b5_t6;
    uint32_t b6_t0;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint8_t b7_t5;
    uint8_t b7_t6;

    sh4_check_fpu_enabled(cpu, 0x8C010100u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    /* Lifted MOVA @(40,PC),R0  ! 0x8C01012C */
    cpu->r[0] = 0x8C01012Cu;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t0 = cpu->r[0];
    b0_t1 = sh4_read32(cpu, b0_t0);
    cpu->fr[1] = b0_t1;
    b0_t2 = b0_t0 + 0x00000004u;
    cpu->r[0] = b0_t2;
    /* Lifted FCMP/GT FR1,FR4 */
    b0_t3 = cpu->fr[4];
    b0_t4 = cpu->fr[1];
    b0_t5 = sh4_fcmp_gt_s(cpu, b0_t3, b0_t4);
    cpu->sr_t = b0_t5;
    /* Lifted BF/S 0x8C010116 */
    b0_t6 = cpu->sr_t;
    b0_t7 = !(b0_t6);
    /* Lifted FMOV FR4,FR0 */
    b0_t8 = cpu->fr[4];
    cpu->fr[0] = b0_t8;
    if (b0_t7) goto L_8C010116;
    goto L_8C01010A;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOVA @(40,PC),R0  ! 0x8C01012C */
    cpu->r[0] = 0x8C01012Cu;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t9 = cpu->r[0];
    sh4_check_align8(cpu, b0_t9);
    b0_t10 = sh4_read32(cpu, b0_t9);
    b0_t11 = b0_t9 + 0x00000004u;
    b0_t12 = sh4_read32(cpu, b0_t11);
    cpu->xf[0] = b0_t10;
    cpu->xf[1] = b0_t12;
    b0_t13 = b0_t9 + 0x00000008u;
    cpu->r[0] = b0_t13;
    /* Lifted FCMP/GT FR1,FR4 */
    b0_t14 = cpu->fr[4];
    b0_t15 = cpu->fr[1];
    b0_t16 = sh4_fcmp_gt_s(cpu, b0_t14, b0_t15);
    cpu->sr_t = b0_t16;
    /* Lifted BF/S 0x8C010116 */
    b0_t17 = cpu->sr_t;
    b0_t18 = !(b0_t17);
    /* Lifted FMOV FR4,FR0 */
    b0_t19 = cpu->fr[4];
    b0_t20 = cpu->fr[5];
    cpu->fr[0] = b0_t19;
    cpu->fr[1] = b0_t20;
    if (b0_t18) goto L_8C010116;
    goto L_8C01010A;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOVA @(40,PC),R0  ! 0x8C01012C */
    cpu->r[0] = 0x8C01012Cu;
    /* Lifted FMOV.S @R0+,FR1 */
    b0_t21 = cpu->r[0];
    b0_t22 = sh4_read32(cpu, b0_t21);
    cpu->fr[1] = b0_t22;
    b0_t23 = b0_t21 + 0x00000004u;
    cpu->r[0] = b0_t23;
    /* Lifted FCMP/GT FR1,FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C010104u, 0x0000F415u, "FCMP/GT FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C010100u, 0x0000C70Au, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010116: fntest_mark(0x8C010116u);
    sh4_check_fpu_enabled(cpu, 0x8C010116u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    /* Lifted MOVA @(28,PC),R0  ! 0x8C010134 */
    cpu->r[0] = 0x8C010134u;
    /* Lifted FMOV.S @R0,FR1 */
    b1_t0 = cpu->r[0];
    b1_t1 = sh4_read32(cpu, b1_t0);
    cpu->fr[1] = b1_t1;
    /* Lifted FCMP/GT FR4,FR1 */
    b1_t2 = cpu->fr[1];
    b1_t3 = cpu->fr[4];
    b1_t4 = sh4_fcmp_gt_s(cpu, b1_t2, b1_t3);
    cpu->sr_t = b1_t4;
    /* Lifted BF */
    b1_t5 = cpu->sr_t;
    b1_t6 = !(b1_t5);
    if (b1_t6) goto L_8C010128;
    goto L_8C01011E;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted MOVA @(28,PC),R0  ! 0x8C010134 */
    cpu->r[0] = 0x8C010134u;
    /* Lifted FMOV.S @R0,FR1 */
    b1_t7 = cpu->r[0];
    sh4_check_align8(cpu, b1_t7);
    b1_t8 = sh4_read32(cpu, b1_t7);
    b1_t9 = b1_t7 + 0x00000004u;
    b1_t10 = sh4_read32(cpu, b1_t9);
    cpu->xf[0] = b1_t8;
    cpu->xf[1] = b1_t10;
    /* Lifted FCMP/GT FR4,FR1 */
    b1_t11 = cpu->fr[1];
    b1_t12 = cpu->fr[4];
    b1_t13 = sh4_fcmp_gt_s(cpu, b1_t11, b1_t12);
    cpu->sr_t = b1_t13;
    /* Lifted BF */
    b1_t14 = cpu->sr_t;
    b1_t15 = !(b1_t14);
    if (b1_t15) goto L_8C010128;
    goto L_8C01011E;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted MOVA @(28,PC),R0  ! 0x8C010134 */
    cpu->r[0] = 0x8C010134u;
    /* Lifted FMOV.S @R0,FR1 */
    b1_t16 = cpu->r[0];
    b1_t17 = sh4_read32(cpu, b1_t16);
    cpu->fr[1] = b1_t17;
    /* Lifted FCMP/GT FR4,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C01011Au, 0x0000F145u, "FCMP/GT FR4,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C010116u, 0x0000C707u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01010A: fntest_mark(0x8C01010Au);
    sh4_check_fpu_enabled(cpu, 0x8C01010Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    /* Lifted FMOV.S @R0,FR2 */
    b2_t0 = cpu->r[0];
    b2_t1 = sh4_read32(cpu, b2_t0);
    cpu->fr[2] = b2_t1;
    /* Lifted FSUB FR2,FR0 */
    b2_t2 = cpu->fr[0];
    b2_t3 = cpu->fr[2];
    b2_t4 = sh4_fsub_s(cpu, b2_t2, b2_t3);
    cpu->fr[0] = b2_t4;
    /* Lifted FCMP/GT FR1,FR0 */
    b2_t5 = cpu->fr[0];
    b2_t6 = cpu->fr[1];
    b2_t7 = sh4_fcmp_gt_s(cpu, b2_t5, b2_t6);
    cpu->sr_t = b2_t7;
    /* Lifted BT */
    b2_t8 = cpu->sr_t;
    if (b2_t8) goto L_8C01010C;
    goto L_8C010112;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000009u);
    /* Lifted FMOV.S @R0,FR2 */
    b2_t9 = cpu->r[0];
    sh4_check_align8(cpu, b2_t9);
    b2_t10 = sh4_read32(cpu, b2_t9);
    b2_t11 = b2_t9 + 0x00000004u;
    b2_t12 = sh4_read32(cpu, b2_t11);
    cpu->fr[2] = b2_t10;
    cpu->fr[3] = b2_t12;
    /* Lifted FSUB FR2,FR0 */
    b2_t13 = cpu->fr[0];
    b2_t14 = cpu->fr[2];
    b2_t15 = sh4_fsub_s(cpu, b2_t13, b2_t14);
    cpu->fr[0] = b2_t15;
    /* Lifted FCMP/GT FR1,FR0 */
    b2_t16 = cpu->fr[0];
    b2_t17 = cpu->fr[1];
    b2_t18 = sh4_fcmp_gt_s(cpu, b2_t16, b2_t17);
    cpu->sr_t = b2_t18;
    /* Lifted BT */
    b2_t19 = cpu->sr_t;
    if (b2_t19) goto L_8C01010C;
    goto L_8C010112;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Au);
    /* Lifted FMOV.S @R0,FR2 */
    b2_t20 = cpu->r[0];
    b2_t21 = sh4_read32(cpu, b2_t20);
    cpu->fr[2] = b2_t21;
    /* Lifted FSUB FR2,FR0 */
    sh4_fsub_d(cpu, 0x00000000u, 0x00000002u);
    /* Lifted FCMP/GT FR1,FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C01010Eu, 0x0000F015u, "FCMP/GT FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01010Au, 0x0000F208u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010128: fntest_mark(0x8C010128u);
    /* Lifted RTS */
    b3_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b3_t0;
    return;
L_8C01011E: fntest_mark(0x8C01011Eu);
    sh4_check_fpu_enabled(cpu, 0x8C01011Eu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    /* Lifted MOVA @(16,PC),R0  ! 0x8C010130 */
    cpu->r[0] = 0x8C010130u;
    /* Lifted FMOV.S @R0,FR2 */
    b4_t0 = cpu->r[0];
    b4_t1 = sh4_read32(cpu, b4_t0);
    cpu->fr[2] = b4_t1;
    /* Lifted FADD FR2,FR0 */
    b4_t2 = cpu->fr[0];
    b4_t3 = cpu->fr[2];
    b4_t4 = sh4_fadd_s(cpu, b4_t2, b4_t3);
    cpu->fr[0] = b4_t4;
    /* Lifted FCMP/GT FR0,FR1 */
    b4_t5 = cpu->fr[1];
    b4_t6 = cpu->fr[0];
    b4_t7 = sh4_fcmp_gt_s(cpu, b4_t5, b4_t6);
    cpu->sr_t = b4_t7;
    /* Lifted BT */
    b4_t8 = cpu->sr_t;
    if (b4_t8) goto L_8C010122;
    goto L_8C010128;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted MOVA @(16,PC),R0  ! 0x8C010130 */
    cpu->r[0] = 0x8C010130u;
    /* Lifted FMOV.S @R0,FR2 */
    b4_t9 = cpu->r[0];
    sh4_check_align8(cpu, b4_t9);
    b4_t10 = sh4_read32(cpu, b4_t9);
    b4_t11 = b4_t9 + 0x00000004u;
    b4_t12 = sh4_read32(cpu, b4_t11);
    cpu->fr[2] = b4_t10;
    cpu->fr[3] = b4_t12;
    /* Lifted FADD FR2,FR0 */
    b4_t13 = cpu->fr[0];
    b4_t14 = cpu->fr[2];
    b4_t15 = sh4_fadd_s(cpu, b4_t13, b4_t14);
    cpu->fr[0] = b4_t15;
    /* Lifted FCMP/GT FR0,FR1 */
    b4_t16 = cpu->fr[1];
    b4_t17 = cpu->fr[0];
    b4_t18 = sh4_fcmp_gt_s(cpu, b4_t16, b4_t17);
    cpu->sr_t = b4_t18;
    /* Lifted BT */
    b4_t19 = cpu->sr_t;
    if (b4_t19) goto L_8C010122;
    goto L_8C010128;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted MOVA @(16,PC),R0  ! 0x8C010130 */
    cpu->r[0] = 0x8C010130u;
    /* Lifted FMOV.S @R0,FR2 */
    b4_t20 = cpu->r[0];
    b4_t21 = sh4_read32(cpu, b4_t20);
    cpu->fr[2] = b4_t21;
    /* Lifted FADD FR2,FR0 */
    sh4_fadd_d(cpu, 0x00000000u, 0x00000002u);
    /* Lifted FCMP/GT FR0,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010124u, 0x0000F105u, "FCMP/GT FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C01011Eu, 0x0000C704u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01010C: fntest_mark(0x8C01010Cu);
    sh4_check_fpu_enabled(cpu, 0x8C01010Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000010u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000011u);
    /* Lifted FSUB FR2,FR0 */
    b5_t0 = cpu->fr[0];
    b5_t1 = cpu->fr[2];
    b5_t2 = sh4_fsub_s(cpu, b5_t0, b5_t1);
    cpu->fr[0] = b5_t2;
    /* Lifted FCMP/GT FR1,FR0 */
    b5_t3 = cpu->fr[0];
    b5_t4 = cpu->fr[1];
    b5_t5 = sh4_fcmp_gt_s(cpu, b5_t3, b5_t4);
    cpu->sr_t = b5_t5;
    /* Lifted BT */
    b5_t6 = cpu->sr_t;
    if (b5_t6) goto L_8C01010C;
    goto L_8C010112;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000012u);
    /* Lifted FSUB FR2,FR0 */
    sh4_fsub_d(cpu, 0x00000000u, 0x00000002u);
    /* Lifted FCMP/GT FR1,FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C01010Eu, 0x0000F015u, "FCMP/GT FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000013u);
    sh4_fpu_mode_stop(cpu, 0x8C01010Cu, 0x0000F021u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010112: fntest_mark(0x8C010112u);
    /* Lifted RTS */
    b6_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b6_t0;
    return;
L_8C010122: fntest_mark(0x8C010122u);
    sh4_check_fpu_enabled(cpu, 0x8C010122u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000014u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000015u);
    /* Lifted FADD FR2,FR0 */
    b7_t0 = cpu->fr[0];
    b7_t1 = cpu->fr[2];
    b7_t2 = sh4_fadd_s(cpu, b7_t0, b7_t1);
    cpu->fr[0] = b7_t2;
    /* Lifted FCMP/GT FR0,FR1 */
    b7_t3 = cpu->fr[1];
    b7_t4 = cpu->fr[0];
    b7_t5 = sh4_fcmp_gt_s(cpu, b7_t3, b7_t4);
    cpu->sr_t = b7_t5;
    /* Lifted BT */
    b7_t6 = cpu->sr_t;
    if (b7_t6) goto L_8C010122;
    goto L_8C010128;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000016u);
    /* Lifted FADD FR2,FR0 */
    sh4_fadd_d(cpu, 0x00000000u, 0x00000002u);
    /* Lifted FCMP/GT FR0,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C010124u, 0x0000F105u, "FCMP/GT FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000017u);
    sh4_fpu_mode_stop(cpu, 0x8C010122u, 0x0000F020u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
