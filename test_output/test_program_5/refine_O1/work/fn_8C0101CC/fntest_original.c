/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0101CC fntest_original
/* sh4_fn_8C0101CC - _square_root - 0x8C0101CC..0x8C0101FE (25 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0101CC(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint8_t b1_t0;
    uint8_t b1_t1;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint8_t b2_t3;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint8_t b4_t2;
    uint8_t b4_t3;
    uint8_t b4_t4;
    uint32_t b4_t5;
    uint32_t b4_t6;
    uint32_t b4_t7;
    uint8_t b4_t8;
    uint8_t b4_t9;
    uint8_t b4_t10;
    uint32_t b4_t11;
    uint32_t b4_t12;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint32_t b6_t5;
    uint32_t b6_t6;
    uint32_t b6_t7;
    uint32_t b6_t8;
    uint32_t b6_t9;
    uint32_t b6_t10;
    uint32_t b6_t11;
    uint8_t b6_t12;
    uint8_t b6_t13;
    uint8_t b6_t14;
    uint32_t b6_t15;
    uint32_t b6_t16;
    uint32_t b6_t17;
    uint32_t b6_t18;
    uint32_t b6_t19;
    uint32_t b6_t20;
    uint32_t b6_t21;
    uint32_t b6_t22;
    uint32_t b6_t23;
    uint32_t b6_t24;
    uint32_t b6_t25;
    uint32_t b6_t26;
    uint32_t b6_t27;
    uint32_t b6_t28;
    uint32_t b6_t29;
    uint32_t b6_t30;
    uint32_t b6_t31;
    uint32_t b6_t32;
    uint32_t b6_t33;
    uint8_t b6_t34;
    uint8_t b6_t35;
    uint8_t b6_t36;
    uint32_t b6_t37;
    uint32_t b6_t38;
    uint32_t b6_t39;
    uint32_t b6_t40;
    uint32_t b6_t41;
    uint32_t b6_t42;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b7_t5;
    uint32_t b7_t6;
    uint32_t b7_t7;
    uint32_t b7_t8;
    uint32_t b7_t9;
    uint8_t b7_t10;
    uint8_t b7_t11;
    uint8_t b7_t12;
    uint32_t b7_t13;
    uint32_t b7_t14;
    uint32_t b7_t15;
    uint32_t b7_t16;
    uint32_t b7_t17;
    uint32_t b7_t18;
    uint32_t b7_t19;
    uint32_t b7_t20;
    uint32_t b7_t21;
    uint32_t b7_t22;
    uint32_t b7_t23;
    uint32_t b7_t24;
    uint32_t b7_t25;
    uint32_t b7_t26;
    uint32_t b7_t27;
    uint8_t b7_t28;
    uint8_t b7_t29;
    uint8_t b7_t30;
    uint32_t b7_t31;
    uint32_t b7_t32;
    uint32_t b7_t33;
    uint32_t b7_t34;
    uint32_t b8_t0;

    sh4_check_fpu_enabled(cpu, 0x8C0101CCu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted FLDI0 FR1 */
    cpu->fr[1] = 0x00000000u;
    /* Lifted FCMP/GT FR4,FR1 */
    b0_t0 = cpu->fr[1];
    b0_t1 = cpu->fr[4];
    b0_t2 = sh4_fcmp_gt_s(cpu, b0_t0, b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted BT */
    b0_t3 = cpu->sr_t;
    if (b0_t3) goto L_8C0101D4;
    goto L_8C0101D2;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted FLDI0 FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0101CCu, 0x0000F18Du, "FLDI0 FR1: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0101CCu, 0x0000F18Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0101D4: fntest_mark(0x8C0101D4u);
    sh4_check_fpu_enabled(cpu, 0x8C0101D4u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted BT/S 0x8C0101FA */
    b1_t0 = cpu->sr_t;
    /* Lifted FLDI1 FR1 */
    cpu->fr[1] = 0x3F800000u;
    if (b1_t0) goto L_8C0101FA;
    goto L_8C0101D8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted BT/S 0x8C0101FA */
    b1_t1 = cpu->sr_t;
    /* Lifted FLDI1 FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0101D6u, 0x0000F19Du, "FLDI1 FR1: only defined with FPSCR.PR = 0 (single precision)");
    return;
    if (b1_t1) goto L_8C0101FA;
    goto L_8C0101D8;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C0101D4u, 0x00008D11u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0101D2: fntest_mark(0x8C0101D2u);
    sh4_check_fpu_enabled(cpu, 0x8C0101D2u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000009u);
    /* Lifted FCMP/EQ FR4,FR1 */
    b2_t0 = cpu->fr[1];
    b2_t1 = cpu->fr[4];
    b2_t2 = sh4_fcmp_eq_s(cpu, b2_t0, b2_t1);
    cpu->sr_t = b2_t2;
    /* Lifted BT/S 0x8C0101FA */
    b2_t3 = cpu->sr_t;
    /* Lifted FLDI1 FR1 */
    cpu->fr[1] = 0x3F800000u;
    if (b2_t3) goto L_8C0101FA;
    goto L_8C0101D8;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Au);
    /* Lifted FCMP/EQ FR4,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0101D2u, 0x0000F144u, "FCMP/EQ FR4,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C0101D2u, 0x0000F144u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0101FA: fntest_mark(0x8C0101FAu);
    sh4_check_fpu_enabled(cpu, 0x8C0101FAu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Du);
    /* Lifted RTS */
    b3_t0 = cpu->pr;
    /* Lifted FLDI0 FR0 */
    cpu->fr[0] = 0x00000000u;
    cpu->pc = b3_t0;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Eu);
    /* Lifted RTS */
    b3_t1 = cpu->pr;
    /* Lifted FLDI0 FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C0101FCu, 0x0000F08Du, "FLDI0 FR0: only defined with FPSCR.PR = 0 (single precision)");
    return;
    cpu->pc = b3_t1;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C0101FAu, 0x0000000Bu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0101D8: fntest_mark(0x8C0101D8u);
    sh4_check_fpu_enabled(cpu, 0x8C0101D8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000010u);
    /* Lifted FCMP/GT FR1,FR4 */
    b4_t0 = cpu->fr[4];
    b4_t1 = cpu->fr[1];
    b4_t2 = sh4_fcmp_gt_s(cpu, b4_t0, b4_t1);
    cpu->sr_t = b4_t2;
    /* Lifted BF/S 0x8C0101F6 */
    b4_t3 = cpu->sr_t;
    b4_t4 = !(b4_t3);
    /* Lifted FMOV FR4,FR0 */
    b4_t5 = cpu->fr[4];
    cpu->fr[0] = b4_t5;
    if (b4_t4) goto L_8C0101F6;
    goto L_8C0101DE;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000011u);
    /* Lifted FCMP/GT FR1,FR4 */
    b4_t6 = cpu->fr[4];
    b4_t7 = cpu->fr[1];
    b4_t8 = sh4_fcmp_gt_s(cpu, b4_t6, b4_t7);
    cpu->sr_t = b4_t8;
    /* Lifted BF/S 0x8C0101F6 */
    b4_t9 = cpu->sr_t;
    b4_t10 = !(b4_t9);
    /* Lifted FMOV FR4,FR0 */
    b4_t11 = cpu->fr[4];
    b4_t12 = cpu->fr[5];
    cpu->fr[0] = b4_t11;
    cpu->fr[1] = b4_t12;
    if (b4_t10) goto L_8C0101F6;
    goto L_8C0101DE;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000012u);
    /* Lifted FCMP/GT FR1,FR4 */
    sh4_fpu_mode_stop(cpu, 0x8C0101D8u, 0x0000F415u, "FCMP/GT FR1,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000013u);
    sh4_fpu_mode_stop(cpu, 0x8C0101D8u, 0x0000F415u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0101F6: fntest_mark(0x8C0101F6u);
    sh4_check_fpu_enabled(cpu, 0x8C0101F6u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000014u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000015u);
    /* Lifted BRA 0x8C0101DE */
    /* Lifted FMOV FR1,FR0 */
    b5_t0 = cpu->fr[1];
    cpu->fr[0] = b5_t0;
    goto L_8C0101DE;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000016u);
    /* Lifted BRA 0x8C0101DE */
    /* Lifted FMOV FR1,FR0 */
    b5_t1 = cpu->xf[0];
    b5_t2 = cpu->xf[1];
    cpu->fr[0] = b5_t1;
    cpu->fr[1] = b5_t2;
    goto L_8C0101DE;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000017u);
    sh4_fpu_mode_stop(cpu, 0x8C0101F6u, 0x0000AFF2u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0101DE: fntest_mark(0x8C0101DEu);
    sh4_check_fpu_enabled(cpu, 0x8C0101DEu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000018u);
    /* Lifted MOVA @(32,PC),R0  ! 0x8C010200 */
    cpu->r[0] = 0x8C010200u;
    /* Lifted FMOV.S @R0,FR2 */
    b6_t0 = cpu->r[0];
    b6_t1 = sh4_read32(cpu, b6_t0);
    cpu->fr[2] = b6_t1;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    /* Lifted FMOV FR4,FR1 */
    b6_t2 = cpu->fr[4];
    cpu->fr[1] = b6_t2;
    /* Lifted FDIV FR0,FR1 */
    b6_t3 = cpu->fr[1];
    b6_t4 = cpu->fr[0];
    b6_t5 = sh4_fdiv_s(cpu, b6_t3, b6_t4);
    cpu->fr[1] = b6_t5;
    /* Lifted FADD FR0,FR1 */
    b6_t6 = cpu->fr[1];
    b6_t7 = cpu->fr[0];
    b6_t8 = sh4_fadd_s(cpu, b6_t6, b6_t7);
    cpu->fr[1] = b6_t8;
    /* Lifted FMOV FR1,FR0 */
    b6_t9 = cpu->fr[1];
    cpu->fr[0] = b6_t9;
    /* Lifted DT R1 */
    b6_t10 = cpu->r[1];
    b6_t11 = b6_t10 - 0x00000001u;
    cpu->r[1] = b6_t11;
    b6_t12 = (b6_t11 == 0x00000000u);
    cpu->sr_t = b6_t12;
    /* Lifted BF/S 0x8C0101E4 */
    b6_t13 = cpu->sr_t;
    b6_t14 = !(b6_t13);
    /* Lifted FMUL FR2,FR0 */
    b6_t15 = cpu->fr[0];
    b6_t16 = cpu->fr[2];
    b6_t17 = sh4_fmul_s(cpu, b6_t15, b6_t16);
    cpu->fr[0] = b6_t17;
    if (b6_t14) goto L_8C0101E4;
    goto L_8C0101F2;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000019u);
    /* Lifted MOVA @(32,PC),R0  ! 0x8C010200 */
    cpu->r[0] = 0x8C010200u;
    /* Lifted FMOV.S @R0,FR2 */
    b6_t18 = cpu->r[0];
    sh4_check_align8(cpu, b6_t18);
    b6_t19 = sh4_read32(cpu, b6_t18);
    b6_t20 = b6_t18 + 0x00000004u;
    b6_t21 = sh4_read32(cpu, b6_t20);
    cpu->fr[2] = b6_t19;
    cpu->fr[3] = b6_t21;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    /* Lifted FMOV FR4,FR1 */
    b6_t22 = cpu->fr[4];
    b6_t23 = cpu->fr[5];
    cpu->xf[0] = b6_t22;
    cpu->xf[1] = b6_t23;
    /* Lifted FDIV FR0,FR1 */
    b6_t24 = cpu->fr[1];
    b6_t25 = cpu->fr[0];
    b6_t26 = sh4_fdiv_s(cpu, b6_t24, b6_t25);
    cpu->fr[1] = b6_t26;
    /* Lifted FADD FR0,FR1 */
    b6_t27 = cpu->fr[1];
    b6_t28 = cpu->fr[0];
    b6_t29 = sh4_fadd_s(cpu, b6_t27, b6_t28);
    cpu->fr[1] = b6_t29;
    /* Lifted FMOV FR1,FR0 */
    b6_t30 = cpu->xf[0];
    b6_t31 = cpu->xf[1];
    cpu->fr[0] = b6_t30;
    cpu->fr[1] = b6_t31;
    /* Lifted DT R1 */
    b6_t32 = cpu->r[1];
    b6_t33 = b6_t32 - 0x00000001u;
    cpu->r[1] = b6_t33;
    b6_t34 = (b6_t33 == 0x00000000u);
    cpu->sr_t = b6_t34;
    /* Lifted BF/S 0x8C0101E4 */
    b6_t35 = cpu->sr_t;
    b6_t36 = !(b6_t35);
    /* Lifted FMUL FR2,FR0 */
    b6_t37 = cpu->fr[0];
    b6_t38 = cpu->fr[2];
    b6_t39 = sh4_fmul_s(cpu, b6_t37, b6_t38);
    cpu->fr[0] = b6_t39;
    if (b6_t36) goto L_8C0101E4;
    goto L_8C0101F2;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00001Au);
    /* Lifted MOVA @(32,PC),R0  ! 0x8C010200 */
    cpu->r[0] = 0x8C010200u;
    /* Lifted FMOV.S @R0,FR2 */
    b6_t40 = cpu->r[0];
    b6_t41 = sh4_read32(cpu, b6_t40);
    cpu->fr[2] = b6_t41;
    /* Lifted MOV #24,R1 */
    cpu->r[1] = 0x00000018u;
    /* Lifted FMOV FR4,FR1 */
    b6_t42 = cpu->fr[4];
    cpu->fr[1] = b6_t42;
    /* Lifted FDIV FR0,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0101E6u, 0x0000F103u, "FDIV FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Bu);
    sh4_fpu_mode_stop(cpu, 0x8C0101DEu, 0x0000C708u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0101E4: fntest_mark(0x8C0101E4u);
    sh4_check_fpu_enabled(cpu, 0x8C0101E4u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00001Cu);
    /* Lifted FMOV FR4,FR1 */
    b7_t0 = cpu->fr[4];
    cpu->fr[1] = b7_t0;
    /* Lifted FDIV FR0,FR1 */
    b7_t1 = cpu->fr[1];
    b7_t2 = cpu->fr[0];
    b7_t3 = sh4_fdiv_s(cpu, b7_t1, b7_t2);
    cpu->fr[1] = b7_t3;
    /* Lifted FADD FR0,FR1 */
    b7_t4 = cpu->fr[1];
    b7_t5 = cpu->fr[0];
    b7_t6 = sh4_fadd_s(cpu, b7_t4, b7_t5);
    cpu->fr[1] = b7_t6;
    /* Lifted FMOV FR1,FR0 */
    b7_t7 = cpu->fr[1];
    cpu->fr[0] = b7_t7;
    /* Lifted DT R1 */
    b7_t8 = cpu->r[1];
    b7_t9 = b7_t8 - 0x00000001u;
    cpu->r[1] = b7_t9;
    b7_t10 = (b7_t9 == 0x00000000u);
    cpu->sr_t = b7_t10;
    /* Lifted BF/S 0x8C0101E4 */
    b7_t11 = cpu->sr_t;
    b7_t12 = !(b7_t11);
    /* Lifted FMUL FR2,FR0 */
    b7_t13 = cpu->fr[0];
    b7_t14 = cpu->fr[2];
    b7_t15 = sh4_fmul_s(cpu, b7_t13, b7_t14);
    cpu->fr[0] = b7_t15;
    if (b7_t12) goto L_8C0101E4;
    goto L_8C0101F2;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00001Du);
    /* Lifted FMOV FR4,FR1 */
    b7_t16 = cpu->fr[4];
    b7_t17 = cpu->fr[5];
    cpu->xf[0] = b7_t16;
    cpu->xf[1] = b7_t17;
    /* Lifted FDIV FR0,FR1 */
    b7_t18 = cpu->fr[1];
    b7_t19 = cpu->fr[0];
    b7_t20 = sh4_fdiv_s(cpu, b7_t18, b7_t19);
    cpu->fr[1] = b7_t20;
    /* Lifted FADD FR0,FR1 */
    b7_t21 = cpu->fr[1];
    b7_t22 = cpu->fr[0];
    b7_t23 = sh4_fadd_s(cpu, b7_t21, b7_t22);
    cpu->fr[1] = b7_t23;
    /* Lifted FMOV FR1,FR0 */
    b7_t24 = cpu->xf[0];
    b7_t25 = cpu->xf[1];
    cpu->fr[0] = b7_t24;
    cpu->fr[1] = b7_t25;
    /* Lifted DT R1 */
    b7_t26 = cpu->r[1];
    b7_t27 = b7_t26 - 0x00000001u;
    cpu->r[1] = b7_t27;
    b7_t28 = (b7_t27 == 0x00000000u);
    cpu->sr_t = b7_t28;
    /* Lifted BF/S 0x8C0101E4 */
    b7_t29 = cpu->sr_t;
    b7_t30 = !(b7_t29);
    /* Lifted FMUL FR2,FR0 */
    b7_t31 = cpu->fr[0];
    b7_t32 = cpu->fr[2];
    b7_t33 = sh4_fmul_s(cpu, b7_t31, b7_t32);
    cpu->fr[0] = b7_t33;
    if (b7_t30) goto L_8C0101E4;
    goto L_8C0101F2;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00001Eu);
    /* Lifted FMOV FR4,FR1 */
    b7_t34 = cpu->fr[4];
    cpu->fr[1] = b7_t34;
    /* Lifted FDIV FR0,FR1 */
    sh4_fpu_mode_stop(cpu, 0x8C0101E6u, 0x0000F103u, "FDIV FR0,FR1: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00001Fu);
    sh4_fpu_mode_stop(cpu, 0x8C0101E4u, 0x0000F14Cu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0101F2: fntest_mark(0x8C0101F2u);
    /* Lifted RTS */
    b8_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b8_t0;
    return;
}
