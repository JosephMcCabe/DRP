/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0102C8 fntest_original
/* sh4_fn_8C0102C8 - _mat_identity - 0x8C0102C8..0x8C010300 (28 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0102C8(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint8_t b1_t6;
    uint32_t b1_t7;
    uint32_t b1_t8;
    uint32_t b1_t9;
    uint8_t b1_t10;
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint8_t b1_t13;
    uint32_t b1_t14;
    uint32_t b1_t15;
    uint8_t b1_t16;
    uint32_t b1_t17;
    uint8_t b1_t18;
    uint8_t b1_t19;
    uint32_t b1_t20;
    uint32_t b1_t21;
    uint32_t b1_t22;
    uint32_t b1_t23;
    uint32_t b1_t24;
    uint32_t b1_t25;
    uint32_t b1_t26;
    uint32_t b1_t27;
    uint8_t b1_t28;
    uint8_t b1_t29;
    uint8_t b1_t30;
    uint32_t b1_t31;
    uint32_t b1_t32;
    uint32_t b1_t33;
    uint32_t b1_t34;
    uint32_t b1_t35;
    uint32_t b1_t36;
    uint32_t b1_t37;
    uint8_t b1_t38;
    uint32_t b1_t39;
    uint32_t b1_t40;
    uint32_t b1_t41;
    uint8_t b1_t42;
    uint32_t b1_t43;
    uint32_t b1_t44;
    uint8_t b1_t45;
    uint32_t b1_t46;
    uint32_t b1_t47;
    uint8_t b1_t48;
    uint32_t b1_t49;
    uint8_t b1_t50;
    uint8_t b1_t51;
    uint32_t b1_t52;
    uint32_t b1_t53;
    uint32_t b1_t54;
    uint32_t b1_t55;
    uint32_t b1_t56;
    uint32_t b1_t57;
    uint32_t b1_t58;
    uint32_t b1_t59;
    uint8_t b1_t60;
    uint8_t b1_t61;
    uint8_t b1_t62;
    uint32_t b1_t63;
    uint32_t b1_t64;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint8_t b2_t6;
    uint8_t b2_t7;
    uint32_t b2_t8;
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
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b4_t0;

    sh4_check_fpu_enabled(cpu, 0x8C0102C8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted MOV.L @(52,PC),R5  ! 0x8C010300 */
    b0_t0 = sh4_read32(cpu, 0x8C010300u);
    cpu->r[5] = b0_t0;
    /* Lifted MOV #0,R6 */
    cpu->r[6] = 0x00000000u;
    /* Lifted FLDI0 FR2 */
    cpu->fr[2] = 0x00000000u;
    /* Lifted FLDI1 FR3 */
    cpu->fr[3] = 0x3F800000u;
    /* Lifted BRA 0x8C0102E0 */
    /* Lifted MOV #16,R7 */
    cpu->r[7] = 0x00000010u;
    goto L_8C0102E0;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    /* Lifted MOV.L @(52,PC),R5  ! 0x8C010300 */
    b0_t1 = sh4_read32(cpu, 0x8C010300u);
    cpu->r[5] = b0_t1;
    /* Lifted MOV #0,R6 */
    cpu->r[6] = 0x00000000u;
    /* Lifted FLDI0 FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C0102CEu, 0x0000F28Du, "FLDI0 FR2: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0102C8u, 0x0000E200u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0102E0: fntest_mark(0x8C0102E0u);
    sh4_check_fpu_enabled(cpu, 0x8C0102E0u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000005u);
    /* Lifted DMULS.L R5,R2 */
    b1_t0 = cpu->r[2];
    b1_t1 = cpu->r[5];
    b1_t2 = (uint32_t)((uint64_t)((int64_t)(int32_t)b1_t0 * (int32_t)b1_t1) >> 32);
    b1_t3 = (uint32_t)((uint64_t)b1_t0 * b1_t1);
    cpu->mach = b1_t2;
    cpu->macl = b1_t3;
    /* Lifted STS MACH,R1 */
    b1_t4 = cpu->mach;
    cpu->r[1] = b1_t4;
    /* Lifted SHAR R1 */
    b1_t5 = cpu->r[1];
    b1_t6 = (uint8_t)(b1_t5 & 1u);
    b1_t7 = (b1_t5 >> 1u) | (uint32_t)((0u - (b1_t5 >> 31)) << 31u);
    cpu->r[1] = b1_t7;
    cpu->sr_t = b1_t6;
    /* Lifted CMP/GT */
    b1_t8 = cpu->r[6];
    b1_t9 = cpu->r[2];
    b1_t10 = ((int32_t)b1_t8 > (int32_t)b1_t9);
    cpu->sr_t = b1_t10;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted ADDC R3,R1 */
    b1_t11 = cpu->r[1];
    b1_t12 = cpu->r[3];
    b1_t13 = cpu->sr_t;
    b1_t14 = (uint32_t)(b1_t13 & 1u);
    b1_t15 = b1_t11 + b1_t12;
    b1_t16 = (b1_t11 > b1_t15);
    b1_t17 = b1_t15 + b1_t14;
    b1_t18 = (b1_t15 > b1_t17);
    cpu->r[1] = b1_t17;
    b1_t19 = (uint8_t)(b1_t16 | b1_t18);
    cpu->sr_t = b1_t19;
    /* Lifted MOV R1,R3 */
    b1_t20 = cpu->r[1];
    cpu->r[3] = b1_t20;
    /* Lifted SHLL2 R3 */
    b1_t21 = cpu->r[3];
    b1_t22 = (uint32_t)(b1_t21 << 2u);
    cpu->r[3] = b1_t22;
    /* Lifted ADD */
    b1_t23 = cpu->r[1];
    b1_t24 = cpu->r[3];
    b1_t25 = b1_t23 + b1_t24;
    cpu->r[1] = b1_t25;
    /* Lifted CMP/EQ */
    b1_t26 = cpu->r[2];
    b1_t27 = cpu->r[1];
    b1_t28 = (b1_t26 == b1_t27);
    cpu->sr_t = b1_t28;
    /* Lifted BF/S 0x8C0102D6 */
    b1_t29 = cpu->sr_t;
    b1_t30 = !(b1_t29);
    /* Lifted FMOV FR2,FR1 */
    b1_t31 = cpu->fr[2];
    cpu->fr[1] = b1_t31;
    if (b1_t30) goto L_8C0102D6;
    goto L_8C0102F8;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000006u);
    /* Lifted DMULS.L R5,R2 */
    b1_t32 = cpu->r[2];
    b1_t33 = cpu->r[5];
    b1_t34 = (uint32_t)((uint64_t)((int64_t)(int32_t)b1_t32 * (int32_t)b1_t33) >> 32);
    b1_t35 = (uint32_t)((uint64_t)b1_t32 * b1_t33);
    cpu->mach = b1_t34;
    cpu->macl = b1_t35;
    /* Lifted STS MACH,R1 */
    b1_t36 = cpu->mach;
    cpu->r[1] = b1_t36;
    /* Lifted SHAR R1 */
    b1_t37 = cpu->r[1];
    b1_t38 = (uint8_t)(b1_t37 & 1u);
    b1_t39 = (b1_t37 >> 1u) | (uint32_t)((0u - (b1_t37 >> 31)) << 31u);
    cpu->r[1] = b1_t39;
    cpu->sr_t = b1_t38;
    /* Lifted CMP/GT */
    b1_t40 = cpu->r[6];
    b1_t41 = cpu->r[2];
    b1_t42 = ((int32_t)b1_t40 > (int32_t)b1_t41);
    cpu->sr_t = b1_t42;
    /* Lifted MOV #0,R3 */
    cpu->r[3] = 0x00000000u;
    /* Lifted ADDC R3,R1 */
    b1_t43 = cpu->r[1];
    b1_t44 = cpu->r[3];
    b1_t45 = cpu->sr_t;
    b1_t46 = (uint32_t)(b1_t45 & 1u);
    b1_t47 = b1_t43 + b1_t44;
    b1_t48 = (b1_t43 > b1_t47);
    b1_t49 = b1_t47 + b1_t46;
    b1_t50 = (b1_t47 > b1_t49);
    cpu->r[1] = b1_t49;
    b1_t51 = (uint8_t)(b1_t48 | b1_t50);
    cpu->sr_t = b1_t51;
    /* Lifted MOV R1,R3 */
    b1_t52 = cpu->r[1];
    cpu->r[3] = b1_t52;
    /* Lifted SHLL2 R3 */
    b1_t53 = cpu->r[3];
    b1_t54 = (uint32_t)(b1_t53 << 2u);
    cpu->r[3] = b1_t54;
    /* Lifted ADD */
    b1_t55 = cpu->r[1];
    b1_t56 = cpu->r[3];
    b1_t57 = b1_t55 + b1_t56;
    cpu->r[1] = b1_t57;
    /* Lifted CMP/EQ */
    b1_t58 = cpu->r[2];
    b1_t59 = cpu->r[1];
    b1_t60 = (b1_t58 == b1_t59);
    cpu->sr_t = b1_t60;
    /* Lifted BF/S 0x8C0102D6 */
    b1_t61 = cpu->sr_t;
    b1_t62 = !(b1_t61);
    /* Lifted FMOV FR2,FR1 */
    b1_t63 = cpu->fr[2];
    b1_t64 = cpu->fr[3];
    cpu->xf[0] = b1_t63;
    cpu->xf[1] = b1_t64;
    if (b1_t62) goto L_8C0102D6;
    goto L_8C0102F8;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C0102E0u, 0x0000325Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0102D6: fntest_mark(0x8C0102D6u);
    sh4_check_fpu_enabled(cpu, 0x8C0102D6u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000009u);
    /* Lifted FMOV.S FR1,@R4 */
    b2_t0 = cpu->r[4];
    b2_t1 = cpu->fr[1];
    sh4_write32(cpu, b2_t0, b2_t1);
    /* Lifted ADD #4,R4 */
    b2_t2 = cpu->r[4];
    b2_t3 = b2_t2 + 0x00000004u;
    cpu->r[4] = b2_t3;
    /* Lifted DT R7 */
    b2_t4 = cpu->r[7];
    b2_t5 = b2_t4 - 0x00000001u;
    cpu->r[7] = b2_t5;
    b2_t6 = (b2_t5 == 0x00000000u);
    cpu->sr_t = b2_t6;
    /* Lifted BT/S 0x8C0102FC */
    b2_t7 = cpu->sr_t;
    /* Lifted ADD #1,R2 */
    b2_t8 = cpu->r[2];
    b2_t9 = b2_t8 + 0x00000001u;
    cpu->r[2] = b2_t9;
    if (b2_t7) goto L_8C0102FC;
    goto L_8C0102E0;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Au);
    /* Lifted FMOV.S FR1,@R4 */
    b2_t10 = cpu->r[4];
    sh4_check_align8(cpu, b2_t10);
    b2_t11 = cpu->xf[0];
    sh4_write32(cpu, b2_t10, b2_t11);
    b2_t12 = cpu->xf[1];
    b2_t13 = b2_t10 + 0x00000004u;
    sh4_write32(cpu, b2_t13, b2_t12);
    /* Lifted ADD #4,R4 */
    b2_t14 = cpu->r[4];
    b2_t15 = b2_t14 + 0x00000004u;
    cpu->r[4] = b2_t15;
    /* Lifted DT R7 */
    b2_t16 = cpu->r[7];
    b2_t17 = b2_t16 - 0x00000001u;
    cpu->r[7] = b2_t17;
    b2_t18 = (b2_t17 == 0x00000000u);
    cpu->sr_t = b2_t18;
    /* Lifted BT/S 0x8C0102FC */
    b2_t19 = cpu->sr_t;
    /* Lifted ADD #1,R2 */
    b2_t20 = cpu->r[2];
    b2_t21 = b2_t20 + 0x00000001u;
    cpu->r[2] = b2_t21;
    if (b2_t19) goto L_8C0102FC;
    goto L_8C0102E0;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C0102D6u, 0x0000F41Au, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0102F8: fntest_mark(0x8C0102F8u);
    sh4_check_fpu_enabled(cpu, 0x8C0102F8u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC00000Cu);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Du);
    /* Lifted BRA 0x8C0102D6 */
    /* Lifted FMOV FR3,FR1 */
    b3_t0 = cpu->fr[3];
    cpu->fr[1] = b3_t0;
    goto L_8C0102D6;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC00000Eu);
    /* Lifted BRA 0x8C0102D6 */
    /* Lifted FMOV FR3,FR1 */
    b3_t1 = cpu->xf[2];
    b3_t2 = cpu->xf[3];
    cpu->xf[0] = b3_t1;
    cpu->xf[1] = b3_t2;
    goto L_8C0102D6;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Fu);
    sh4_fpu_mode_stop(cpu, 0x8C0102F8u, 0x0000AFEDu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0102FC: fntest_mark(0x8C0102FCu);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
