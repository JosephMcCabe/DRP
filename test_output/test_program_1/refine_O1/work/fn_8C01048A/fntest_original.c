/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01048A fntest_original
/* sh4_fn_8C01048A - _rt_sum_floats - 0x8C01048A..0x8C0104AA (16 instructions)
 * Recompiled from test_output\test_program_1\test_program_1_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01048A(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint8_t b2_t13;
    uint8_t b2_t14;
    uint8_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint32_t b2_t19;
    uint32_t b2_t20;
    uint32_t b2_t21;
    uint32_t b2_t22;
    uint32_t b2_t23;
    uint32_t b2_t24;
    uint32_t b2_t25;
    uint32_t b2_t26;
    uint32_t b2_t27;
    uint32_t b2_t28;
    uint32_t b2_t29;
    uint32_t b2_t30;
    uint32_t b2_t31;
    uint32_t b2_t32;
    uint32_t b2_t33;
    uint8_t b2_t34;
    uint8_t b2_t35;
    uint8_t b2_t36;
    uint32_t b2_t37;
    uint32_t b2_t38;
    uint32_t b2_t39;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint8_t b3_t5;
    uint8_t b3_t6;
    uint8_t b3_t7;
    uint32_t b3_t8;
    uint32_t b3_t9;
    uint32_t b3_t10;
    uint32_t b3_t11;
    uint32_t b3_t12;
    uint32_t b3_t13;
    uint32_t b3_t14;
    uint32_t b3_t15;
    uint32_t b3_t16;
    uint32_t b3_t17;
    uint8_t b3_t18;
    uint8_t b3_t19;
    uint8_t b3_t20;
    uint32_t b3_t21;
    uint32_t b3_t22;
    uint32_t b3_t23;
    uint32_t b3_t24;
    uint32_t b3_t25;
    uint32_t b3_t26;
    uint32_t b3_t27;
    uint32_t b3_t28;
    uint8_t b3_t29;
    uint8_t b3_t30;
    uint8_t b3_t31;
    uint32_t b4_t0;

    /* Lifted TST R5,R5 */
    b0_t0 = cpu->r[5];
    b0_t1 = cpu->r[5];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C0104A6 */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV R5,R1 */
    b0_t5 = cpu->r[5];
    cpu->r[1] = b0_t5;
    if (b0_t4) goto L_8C0104A6;
    goto L_8C010490;
L_8C0104A6: fntest_mark(0x8C0104A6u);
    sh4_check_fpu_enabled(cpu, 0x8C0104A6u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000001u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted FLDI0 FR0 */
    cpu->fr[0] = 0x00000000u;
    cpu->pc = b1_t0;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000002u);
    /* Lifted RTS */
    b1_t1 = cpu->pr;
    /* Lifted FLDI0 FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C0104A8u, 0x0000F08Du, "FLDI0 FR0: only defined with FPSCR.PR = 0 (single precision)");
    return;
    cpu->pc = b1_t1;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C0104A6u, 0x0000000Bu, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C010490: fntest_mark(0x8C010490u);
    sh4_check_fpu_enabled(cpu, 0x8C010490u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    /* Lifted FLDI0 FR0 */
    cpu->fr[0] = 0x00000000u;
    /* Lifted SHLL2 R1 */
    b2_t0 = cpu->r[1];
    b2_t1 = (uint32_t)(b2_t0 << 2u);
    cpu->r[1] = b2_t1;
    /* Lifted ADD #-4,R1 */
    b2_t2 = cpu->r[1];
    b2_t3 = b2_t2 + 0xFFFFFFFCu;
    cpu->r[1] = b2_t3;
    /* Lifted SHLR2 R1 */
    b2_t4 = cpu->r[1];
    b2_t5 = b2_t4 >> 2u;
    cpu->r[1] = b2_t5;
    /* Lifted ADD #1,R1 */
    b2_t6 = cpu->r[1];
    b2_t7 = b2_t6 + 0x00000001u;
    cpu->r[1] = b2_t7;
    /* Lifted FMOV.S @R4+,FR1 */
    b2_t8 = cpu->r[4];
    b2_t9 = sh4_read32(cpu, b2_t8);
    cpu->fr[1] = b2_t9;
    b2_t10 = b2_t8 + 0x00000004u;
    cpu->r[4] = b2_t10;
    /* Lifted DT R1 */
    b2_t11 = cpu->r[1];
    b2_t12 = b2_t11 - 0x00000001u;
    cpu->r[1] = b2_t12;
    b2_t13 = (b2_t12 == 0x00000000u);
    cpu->sr_t = b2_t13;
    /* Lifted BF/S 0x8C01049A */
    b2_t14 = cpu->sr_t;
    b2_t15 = !(b2_t14);
    /* Lifted FADD FR1,FR0 */
    b2_t16 = cpu->fr[0];
    b2_t17 = cpu->fr[1];
    b2_t18 = sh4_fadd_s(cpu, b2_t16, b2_t17);
    cpu->fr[0] = b2_t18;
    if (b2_t15) goto L_8C01049A;
    goto L_8C0104A2;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000005u);
    /* Lifted FLDI0 FR0 */
    cpu->fr[0] = 0x00000000u;
    /* Lifted SHLL2 R1 */
    b2_t19 = cpu->r[1];
    b2_t20 = (uint32_t)(b2_t19 << 2u);
    cpu->r[1] = b2_t20;
    /* Lifted ADD #-4,R1 */
    b2_t21 = cpu->r[1];
    b2_t22 = b2_t21 + 0xFFFFFFFCu;
    cpu->r[1] = b2_t22;
    /* Lifted SHLR2 R1 */
    b2_t23 = cpu->r[1];
    b2_t24 = b2_t23 >> 2u;
    cpu->r[1] = b2_t24;
    /* Lifted ADD #1,R1 */
    b2_t25 = cpu->r[1];
    b2_t26 = b2_t25 + 0x00000001u;
    cpu->r[1] = b2_t26;
    /* Lifted FMOV.S @R4+,FR1 */
    b2_t27 = cpu->r[4];
    sh4_check_align8(cpu, b2_t27);
    b2_t28 = sh4_read32(cpu, b2_t27);
    b2_t29 = b2_t27 + 0x00000004u;
    b2_t30 = sh4_read32(cpu, b2_t29);
    cpu->xf[0] = b2_t28;
    cpu->xf[1] = b2_t30;
    b2_t31 = b2_t27 + 0x00000008u;
    cpu->r[4] = b2_t31;
    /* Lifted DT R1 */
    b2_t32 = cpu->r[1];
    b2_t33 = b2_t32 - 0x00000001u;
    cpu->r[1] = b2_t33;
    b2_t34 = (b2_t33 == 0x00000000u);
    cpu->sr_t = b2_t34;
    /* Lifted BF/S 0x8C01049A */
    b2_t35 = cpu->sr_t;
    b2_t36 = !(b2_t35);
    /* Lifted FADD FR1,FR0 */
    b2_t37 = cpu->fr[0];
    b2_t38 = cpu->fr[1];
    b2_t39 = sh4_fadd_s(cpu, b2_t37, b2_t38);
    cpu->fr[0] = b2_t39;
    if (b2_t36) goto L_8C01049A;
    goto L_8C0104A2;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000006u);
    /* Lifted FLDI0 FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C010490u, 0x0000F08Du, "FLDI0 FR0: only defined with FPSCR.PR = 0 (single precision)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C010490u, 0x0000F08Du, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C01049A: fntest_mark(0x8C01049Au);
    sh4_check_fpu_enabled(cpu, 0x8C01049Au);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000008u);
    /* Lifted FMOV.S @R4+,FR1 */
    b3_t0 = cpu->r[4];
    b3_t1 = sh4_read32(cpu, b3_t0);
    cpu->fr[1] = b3_t1;
    b3_t2 = b3_t0 + 0x00000004u;
    cpu->r[4] = b3_t2;
    /* Lifted DT R1 */
    b3_t3 = cpu->r[1];
    b3_t4 = b3_t3 - 0x00000001u;
    cpu->r[1] = b3_t4;
    b3_t5 = (b3_t4 == 0x00000000u);
    cpu->sr_t = b3_t5;
    /* Lifted BF/S 0x8C01049A */
    b3_t6 = cpu->sr_t;
    b3_t7 = !(b3_t6);
    /* Lifted FADD FR1,FR0 */
    b3_t8 = cpu->fr[0];
    b3_t9 = cpu->fr[1];
    b3_t10 = sh4_fadd_s(cpu, b3_t8, b3_t9);
    cpu->fr[0] = b3_t10;
    if (b3_t7) goto L_8C01049A;
    goto L_8C0104A2;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000009u);
    /* Lifted FMOV.S @R4+,FR1 */
    b3_t11 = cpu->r[4];
    sh4_check_align8(cpu, b3_t11);
    b3_t12 = sh4_read32(cpu, b3_t11);
    b3_t13 = b3_t11 + 0x00000004u;
    b3_t14 = sh4_read32(cpu, b3_t13);
    cpu->xf[0] = b3_t12;
    cpu->xf[1] = b3_t14;
    b3_t15 = b3_t11 + 0x00000008u;
    cpu->r[4] = b3_t15;
    /* Lifted DT R1 */
    b3_t16 = cpu->r[1];
    b3_t17 = b3_t16 - 0x00000001u;
    cpu->r[1] = b3_t17;
    b3_t18 = (b3_t17 == 0x00000000u);
    cpu->sr_t = b3_t18;
    /* Lifted BF/S 0x8C01049A */
    b3_t19 = cpu->sr_t;
    b3_t20 = !(b3_t19);
    /* Lifted FADD FR1,FR0 */
    b3_t21 = cpu->fr[0];
    b3_t22 = cpu->fr[1];
    b3_t23 = sh4_fadd_s(cpu, b3_t21, b3_t22);
    cpu->fr[0] = b3_t23;
    if (b3_t20) goto L_8C01049A;
    goto L_8C0104A2;
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC00000Au);
    /* Lifted FMOV.S @R4+,FR1 */
    b3_t24 = cpu->r[4];
    b3_t25 = sh4_read32(cpu, b3_t24);
    cpu->fr[1] = b3_t25;
    b3_t26 = b3_t24 + 0x00000004u;
    cpu->r[4] = b3_t26;
    /* Lifted DT R1 */
    b3_t27 = cpu->r[1];
    b3_t28 = b3_t27 - 0x00000001u;
    cpu->r[1] = b3_t28;
    b3_t29 = (b3_t28 == 0x00000000u);
    cpu->sr_t = b3_t29;
    /* Lifted BF/S 0x8C01049A */
    b3_t30 = cpu->sr_t;
    b3_t31 = !(b3_t30);
    /* Lifted FADD FR1,FR0 */
    sh4_fpu_mode_stop(cpu, 0x8C0104A0u, 0x0000F010u, "FADD FR1,FR0: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    if (b3_t31) goto L_8C01049A;
    goto L_8C0104A2;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC00000Bu);
    sh4_fpu_mode_stop(cpu, 0x8C01049Au, 0x0000F149u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0104A2: fntest_mark(0x8C0104A2u);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
