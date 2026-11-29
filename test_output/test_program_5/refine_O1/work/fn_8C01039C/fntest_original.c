/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01039C fntest_original
/* sh4_fn_8C01039C - _mat_translate - 0x8C01039C..0x8C0103CC (24 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01039C(CPUState* cpu) {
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
    uint32_t b0_t29;
    uint32_t b0_t30;
    uint32_t b0_t31;
    uint32_t b0_t32;
    uint32_t b0_t33;
    uint32_t b0_t34;
    uint32_t b0_t35;
    uint32_t b0_t36;
    uint32_t b0_t37;
    uint32_t b0_t38;
    uint32_t b0_t39;
    uint32_t b0_t40;
    uint32_t b0_t41;
    uint32_t b0_t42;
    uint32_t b0_t43;
    uint32_t b0_t44;
    uint32_t b0_t45;
    uint32_t b0_t46;
    uint32_t b0_t47;
    uint32_t b0_t48;
    uint32_t b0_t49;
    uint32_t b0_t50;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b1_t6;
    uint32_t b1_t7;
    uint32_t b1_t8;
    uint32_t b1_t9;
    uint32_t b1_t10;
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint32_t b1_t13;
    uint32_t b1_t14;
    uint32_t b1_t15;
    uint32_t b1_t16;
    uint32_t b1_t17;
    uint32_t b1_t18;
    uint32_t b1_t19;
    uint32_t b1_t20;
    uint32_t b1_t21;
    uint32_t b1_t22;
    uint32_t b1_t23;
    uint32_t b1_t24;
    uint32_t b1_t25;
    uint32_t b1_t26;
    uint32_t b1_t27;
    uint32_t b1_t28;
    uint32_t b1_t29;
    uint32_t b1_t30;
    uint32_t b1_t31;
    uint32_t b1_t32;
    uint32_t b1_t33;
    uint32_t b1_t34;
    uint32_t b1_t35;
    uint32_t b1_t36;
    uint32_t b1_t37;
    uint32_t b1_t38;
    uint32_t b1_t39;
    uint32_t b1_t40;
    uint32_t b1_t41;
    uint32_t b1_t42;
    uint32_t b1_t43;
    uint32_t b1_t44;
    uint32_t b1_t45;
    uint32_t b1_t46;
    uint32_t b1_t47;
    uint32_t b1_t48;
    uint32_t b1_t49;
    uint32_t b1_t50;
    uint32_t b1_t51;
    uint32_t b1_t52;
    uint32_t b1_t53;
    uint32_t b1_t54;
    uint32_t b1_t55;
    uint32_t b1_t56;
    uint32_t b1_t57;
    uint32_t b1_t58;
    uint32_t b1_t59;
    uint32_t b1_t60;
    uint32_t b1_t61;
    uint32_t b1_t62;
    uint32_t b1_t63;
    uint32_t b1_t64;
    uint32_t b1_t65;
    uint32_t b1_t66;
    uint32_t b1_t67;
    uint32_t b1_t68;
    uint32_t b1_t69;

    sh4_check_fpu_enabled(cpu, 0x8C01039Cu);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000000u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000001u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 - 0x00000004u;
    b0_t2 = cpu->r[8];
    sh4_write32(cpu, b0_t1, b0_t2);
    cpu->r[15] = b0_t1;
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t3 = cpu->r[15];
    b0_t4 = b0_t3 - 0x00000004u;
    b0_t5 = cpu->fr[12];
    sh4_write32(cpu, b0_t4, b0_t5);
    cpu->r[15] = b0_t4;
    /* Lifted FMOV.S FR13,@-R15 */
    b0_t6 = cpu->r[15];
    b0_t7 = b0_t6 - 0x00000004u;
    b0_t8 = cpu->fr[13];
    sh4_write32(cpu, b0_t7, b0_t8);
    cpu->r[15] = b0_t7;
    /* Lifted FMOV.S FR14,@-R15 */
    b0_t9 = cpu->r[15];
    b0_t10 = b0_t9 - 0x00000004u;
    b0_t11 = cpu->fr[14];
    sh4_write32(cpu, b0_t10, b0_t11);
    cpu->r[15] = b0_t10;
    /* Lifted STS.L PR,@-R15 */
    b0_t12 = cpu->r[15];
    b0_t13 = b0_t12 - 0x00000004u;
    b0_t14 = cpu->pr;
    sh4_write32(cpu, b0_t13, b0_t14);
    cpu->r[15] = b0_t13;
    /* Lifted MOV R4,R8 */
    b0_t15 = cpu->r[4];
    cpu->r[8] = b0_t15;
    /* Lifted FMOV FR4,FR14 */
    b0_t16 = cpu->fr[4];
    cpu->fr[14] = b0_t16;
    /* Lifted FMOV FR5,FR13 */
    b0_t17 = cpu->fr[5];
    cpu->fr[13] = b0_t17;
    /* Lifted MOV.L @(28,PC),R1  ! 0x8C0103CC */
    b0_t18 = sh4_read32(cpu, 0x8C0103CCu);
    cpu->r[1] = b0_t18;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0103B2u;
    b0_t19 = cpu->r[1];
    /* Lifted FMOV FR6,FR12 */
    b0_t20 = cpu->fr[6];
    cpu->fr[12] = b0_t20;
    sh4_call(cpu, b0_t19);
    sh4_check_return(cpu, 0x8C0103B2u);
    goto L_8C0103B2;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000002u);
    /* Lifted MOV.L R8,@-R15 */
    b0_t21 = cpu->r[15];
    b0_t22 = b0_t21 - 0x00000004u;
    b0_t23 = cpu->r[8];
    sh4_write32(cpu, b0_t22, b0_t23);
    cpu->r[15] = b0_t22;
    /* Lifted FMOV.S FR12,@-R15 */
    b0_t24 = cpu->r[15];
    b0_t25 = b0_t24 - 0x00000008u;
    sh4_check_align8(cpu, b0_t25);
    b0_t26 = cpu->fr[12];
    sh4_write32(cpu, b0_t25, b0_t26);
    b0_t27 = cpu->fr[13];
    b0_t28 = b0_t25 + 0x00000004u;
    sh4_write32(cpu, b0_t28, b0_t27);
    cpu->r[15] = b0_t25;
    /* Lifted FMOV.S FR13,@-R15 */
    b0_t29 = cpu->r[15];
    b0_t30 = b0_t29 - 0x00000008u;
    sh4_check_align8(cpu, b0_t30);
    b0_t31 = cpu->xf[12];
    sh4_write32(cpu, b0_t30, b0_t31);
    b0_t32 = cpu->xf[13];
    b0_t33 = b0_t30 + 0x00000004u;
    sh4_write32(cpu, b0_t33, b0_t32);
    cpu->r[15] = b0_t30;
    /* Lifted FMOV.S FR14,@-R15 */
    b0_t34 = cpu->r[15];
    b0_t35 = b0_t34 - 0x00000008u;
    sh4_check_align8(cpu, b0_t35);
    b0_t36 = cpu->fr[14];
    sh4_write32(cpu, b0_t35, b0_t36);
    b0_t37 = cpu->fr[15];
    b0_t38 = b0_t35 + 0x00000004u;
    sh4_write32(cpu, b0_t38, b0_t37);
    cpu->r[15] = b0_t35;
    /* Lifted STS.L PR,@-R15 */
    b0_t39 = cpu->r[15];
    b0_t40 = b0_t39 - 0x00000004u;
    b0_t41 = cpu->pr;
    sh4_write32(cpu, b0_t40, b0_t41);
    cpu->r[15] = b0_t40;
    /* Lifted MOV R4,R8 */
    b0_t42 = cpu->r[4];
    cpu->r[8] = b0_t42;
    /* Lifted FMOV FR4,FR14 */
    b0_t43 = cpu->fr[4];
    b0_t44 = cpu->fr[5];
    cpu->fr[14] = b0_t43;
    cpu->fr[15] = b0_t44;
    /* Lifted FMOV FR5,FR13 */
    b0_t45 = cpu->xf[4];
    b0_t46 = cpu->xf[5];
    cpu->xf[12] = b0_t45;
    cpu->xf[13] = b0_t46;
    /* Lifted MOV.L @(28,PC),R1  ! 0x8C0103CC */
    b0_t47 = sh4_read32(cpu, 0x8C0103CCu);
    cpu->r[1] = b0_t47;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C0103B2u;
    b0_t48 = cpu->r[1];
    /* Lifted FMOV FR6,FR12 */
    b0_t49 = cpu->fr[6];
    b0_t50 = cpu->fr[7];
    cpu->fr[12] = b0_t49;
    cpu->fr[13] = b0_t50;
    sh4_call(cpu, b0_t48);
    sh4_check_return(cpu, 0x8C0103B2u);
    goto L_8C0103B2;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000003u);
    sh4_fpu_mode_stop(cpu, 0x8C01039Cu, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
L_8C0103B2: fntest_mark(0x8C0103B2u);
    sh4_check_fpu_enabled(cpu, 0x8C0103B2u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */ fntest_mark(0xFC000004u);
    case 0x00080000u:  /* PR=1 SZ=0 */ fntest_mark(0xFC000005u);
    /* Lifted MOV R8,R1 */
    b1_t0 = cpu->r[8];
    cpu->r[1] = b1_t0;
    /* Lifted ADD #48,R1 */
    b1_t1 = cpu->r[1];
    b1_t2 = b1_t1 + 0x00000030u;
    cpu->r[1] = b1_t2;
    /* Lifted FMOV.S FR14,@R1 */
    b1_t3 = cpu->r[1];
    b1_t4 = cpu->fr[14];
    sh4_write32(cpu, b1_t3, b1_t4);
    /* Lifted ADD #4,R1 */
    b1_t5 = cpu->r[1];
    b1_t6 = b1_t5 + 0x00000004u;
    cpu->r[1] = b1_t6;
    /* Lifted FMOV.S FR13,@R1 */
    b1_t7 = cpu->r[1];
    b1_t8 = cpu->fr[13];
    sh4_write32(cpu, b1_t7, b1_t8);
    /* Lifted ADD #56,R8 */
    b1_t9 = cpu->r[8];
    b1_t10 = b1_t9 + 0x00000038u;
    cpu->r[8] = b1_t10;
    /* Lifted FMOV.S FR12,@R8 */
    b1_t11 = cpu->r[8];
    b1_t12 = cpu->fr[12];
    sh4_write32(cpu, b1_t11, b1_t12);
    /* Lifted LDS.L @R15+,PR */
    b1_t13 = cpu->r[15];
    b1_t14 = sh4_read32(cpu, b1_t13);
    cpu->pr = b1_t14;
    b1_t15 = b1_t13 + 0x00000004u;
    cpu->r[15] = b1_t15;
    /* Lifted FMOV.S @R15+,FR14 */
    b1_t16 = cpu->r[15];
    b1_t17 = sh4_read32(cpu, b1_t16);
    cpu->fr[14] = b1_t17;
    b1_t18 = b1_t16 + 0x00000004u;
    cpu->r[15] = b1_t18;
    /* Lifted FMOV.S @R15+,FR13 */
    b1_t19 = cpu->r[15];
    b1_t20 = sh4_read32(cpu, b1_t19);
    cpu->fr[13] = b1_t20;
    b1_t21 = b1_t19 + 0x00000004u;
    cpu->r[15] = b1_t21;
    /* Lifted FMOV.S @R15+,FR12 */
    b1_t22 = cpu->r[15];
    b1_t23 = sh4_read32(cpu, b1_t22);
    cpu->fr[12] = b1_t23;
    b1_t24 = b1_t22 + 0x00000004u;
    cpu->r[15] = b1_t24;
    /* Lifted RTS */
    b1_t25 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b1_t26 = cpu->r[15];
    b1_t27 = sh4_read32(cpu, b1_t26);
    cpu->r[8] = b1_t27;
    b1_t28 = b1_t26 + 0x00000004u;
    cpu->r[15] = b1_t28;
    cpu->pc = b1_t25;
    return;
    case 0x00100000u:  /* PR=0 SZ=1 */ fntest_mark(0xFC000006u);
    /* Lifted MOV R8,R1 */
    b1_t29 = cpu->r[8];
    cpu->r[1] = b1_t29;
    /* Lifted ADD #48,R1 */
    b1_t30 = cpu->r[1];
    b1_t31 = b1_t30 + 0x00000030u;
    cpu->r[1] = b1_t31;
    /* Lifted FMOV.S FR14,@R1 */
    b1_t32 = cpu->r[1];
    sh4_check_align8(cpu, b1_t32);
    b1_t33 = cpu->fr[14];
    sh4_write32(cpu, b1_t32, b1_t33);
    b1_t34 = cpu->fr[15];
    b1_t35 = b1_t32 + 0x00000004u;
    sh4_write32(cpu, b1_t35, b1_t34);
    /* Lifted ADD #4,R1 */
    b1_t36 = cpu->r[1];
    b1_t37 = b1_t36 + 0x00000004u;
    cpu->r[1] = b1_t37;
    /* Lifted FMOV.S FR13,@R1 */
    b1_t38 = cpu->r[1];
    sh4_check_align8(cpu, b1_t38);
    b1_t39 = cpu->xf[12];
    sh4_write32(cpu, b1_t38, b1_t39);
    b1_t40 = cpu->xf[13];
    b1_t41 = b1_t38 + 0x00000004u;
    sh4_write32(cpu, b1_t41, b1_t40);
    /* Lifted ADD #56,R8 */
    b1_t42 = cpu->r[8];
    b1_t43 = b1_t42 + 0x00000038u;
    cpu->r[8] = b1_t43;
    /* Lifted FMOV.S FR12,@R8 */
    b1_t44 = cpu->r[8];
    sh4_check_align8(cpu, b1_t44);
    b1_t45 = cpu->fr[12];
    sh4_write32(cpu, b1_t44, b1_t45);
    b1_t46 = cpu->fr[13];
    b1_t47 = b1_t44 + 0x00000004u;
    sh4_write32(cpu, b1_t47, b1_t46);
    /* Lifted LDS.L @R15+,PR */
    b1_t48 = cpu->r[15];
    b1_t49 = sh4_read32(cpu, b1_t48);
    cpu->pr = b1_t49;
    b1_t50 = b1_t48 + 0x00000004u;
    cpu->r[15] = b1_t50;
    /* Lifted FMOV.S @R15+,FR14 */
    b1_t51 = cpu->r[15];
    sh4_check_align8(cpu, b1_t51);
    b1_t52 = sh4_read32(cpu, b1_t51);
    b1_t53 = b1_t51 + 0x00000004u;
    b1_t54 = sh4_read32(cpu, b1_t53);
    cpu->fr[14] = b1_t52;
    cpu->fr[15] = b1_t54;
    b1_t55 = b1_t51 + 0x00000008u;
    cpu->r[15] = b1_t55;
    /* Lifted FMOV.S @R15+,FR13 */
    b1_t56 = cpu->r[15];
    sh4_check_align8(cpu, b1_t56);
    b1_t57 = sh4_read32(cpu, b1_t56);
    b1_t58 = b1_t56 + 0x00000004u;
    b1_t59 = sh4_read32(cpu, b1_t58);
    cpu->xf[12] = b1_t57;
    cpu->xf[13] = b1_t59;
    b1_t60 = b1_t56 + 0x00000008u;
    cpu->r[15] = b1_t60;
    /* Lifted FMOV.S @R15+,FR12 */
    b1_t61 = cpu->r[15];
    sh4_check_align8(cpu, b1_t61);
    b1_t62 = sh4_read32(cpu, b1_t61);
    b1_t63 = b1_t61 + 0x00000004u;
    b1_t64 = sh4_read32(cpu, b1_t63);
    cpu->fr[12] = b1_t62;
    cpu->fr[13] = b1_t64;
    b1_t65 = b1_t61 + 0x00000008u;
    cpu->r[15] = b1_t65;
    /* Lifted RTS */
    b1_t66 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b1_t67 = cpu->r[15];
    b1_t68 = sh4_read32(cpu, b1_t67);
    cpu->r[8] = b1_t68;
    b1_t69 = b1_t67 + 0x00000004u;
    cpu->r[15] = b1_t69;
    cpu->pc = b1_t66;
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */ fntest_mark(0xFC000007u);
    sh4_fpu_mode_stop(cpu, 0x8C0103B2u, 0x00006183u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
}
