/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010226 fntest_original
/* sh4_fn_8C010226 - _tree_sum_flags - 0x8C010226..0x8C010254 (23 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010226(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b1_t0;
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
    uint32_t b2_t13;
    uint32_t b2_t14;
    uint32_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint32_t b2_t19;
    uint32_t b2_t20;
    uint32_t b2_t21;
    uint32_t b2_t22;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint32_t b4_t6;
    uint32_t b4_t7;
    uint32_t b4_t8;
    uint32_t b4_t9;
    uint32_t b4_t10;
    uint32_t b4_t11;
    uint32_t b4_t12;
    uint32_t b4_t13;
    uint32_t b4_t14;
    uint32_t b4_t15;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C010250;
    goto L_8C01022A;
L_8C010250: fntest_mark(0x8C010250u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    cpu->pc = b1_t0;
    return;
L_8C01022A: fntest_mark(0x8C01022Au);
    /* Lifted MOV.L R8,@-R15 */
    b2_t0 = cpu->r[15];
    b2_t1 = b2_t0 - 0x00000004u;
    b2_t2 = cpu->r[8];
    sh4_write32(cpu, b2_t1, b2_t2);
    cpu->r[15] = b2_t1;
    /* Lifted MOV.L R9,@-R15 */
    b2_t3 = cpu->r[15];
    b2_t4 = b2_t3 - 0x00000004u;
    b2_t5 = cpu->r[9];
    sh4_write32(cpu, b2_t4, b2_t5);
    cpu->r[15] = b2_t4;
    /* Lifted MOV.L R10,@-R15 */
    b2_t6 = cpu->r[15];
    b2_t7 = b2_t6 - 0x00000004u;
    b2_t8 = cpu->r[10];
    sh4_write32(cpu, b2_t7, b2_t8);
    cpu->r[15] = b2_t7;
    /* Lifted STS.L PR,@-R15 */
    b2_t9 = cpu->r[15];
    b2_t10 = b2_t9 - 0x00000004u;
    b2_t11 = cpu->pr;
    sh4_write32(cpu, b2_t10, b2_t11);
    cpu->r[15] = b2_t10;
    /* Lifted MOV R4,R8 */
    b2_t12 = cpu->r[4];
    cpu->r[8] = b2_t12;
    /* Lifted MOV.B @(7,R4),R0 */
    b2_t13 = cpu->r[4];
    b2_t14 = b2_t13 + 0x00000007u;
    b2_t15 = sh4_read8(cpu, b2_t14);
    b2_t16 = ((b2_t15 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b2_t16;
    /* Lifted MOV R0,R9 */
    b2_t17 = cpu->r[0];
    cpu->r[9] = b2_t17;
    /* Lifted MOV.L @(24,PC),R10  ! 0x8C010254 */
    b2_t18 = sh4_read32(cpu, 0x8C010254u);
    cpu->r[10] = b2_t18;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C01023Eu;
    b2_t19 = cpu->r[10];
    /* Lifted MOV.L @(8,R4),R4 */
    b2_t20 = cpu->r[4];
    b2_t21 = b2_t20 + 0x00000008u;
    b2_t22 = sh4_read32(cpu, b2_t21);
    cpu->r[4] = b2_t22;
    sh4_call(cpu, b2_t19);
    sh4_check_return(cpu, 0x8C01023Eu);
    goto L_8C01023E;
L_8C01023E: fntest_mark(0x8C01023Eu);
    /* Lifted ADD */
    b3_t0 = cpu->r[9];
    b3_t1 = cpu->r[0];
    b3_t2 = b3_t0 + b3_t1;
    cpu->r[9] = b3_t2;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C010244u;
    b3_t3 = cpu->r[10];
    /* Lifted MOV.L @(12,R8),R4 */
    b3_t4 = cpu->r[8];
    b3_t5 = b3_t4 + 0x0000000Cu;
    b3_t6 = sh4_read32(cpu, b3_t5);
    cpu->r[4] = b3_t6;
    sh4_call(cpu, b3_t3);
    sh4_check_return(cpu, 0x8C010244u);
    goto L_8C010244;
L_8C010244: fntest_mark(0x8C010244u);
    /* Lifted ADD */
    b4_t0 = cpu->r[0];
    b4_t1 = cpu->r[9];
    b4_t2 = b4_t0 + b4_t1;
    cpu->r[0] = b4_t2;
    /* Lifted LDS.L @R15+,PR */
    b4_t3 = cpu->r[15];
    b4_t4 = sh4_read32(cpu, b4_t3);
    cpu->pr = b4_t4;
    b4_t5 = b4_t3 + 0x00000004u;
    cpu->r[15] = b4_t5;
    /* Lifted MOV.L @R15+,R10 */
    b4_t6 = cpu->r[15];
    b4_t7 = sh4_read32(cpu, b4_t6);
    cpu->r[10] = b4_t7;
    b4_t8 = b4_t6 + 0x00000004u;
    cpu->r[15] = b4_t8;
    /* Lifted MOV.L @R15+,R9 */
    b4_t9 = cpu->r[15];
    b4_t10 = sh4_read32(cpu, b4_t9);
    cpu->r[9] = b4_t10;
    b4_t11 = b4_t9 + 0x00000004u;
    cpu->r[15] = b4_t11;
    /* Lifted RTS */
    b4_t12 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b4_t13 = cpu->r[15];
    b4_t14 = sh4_read32(cpu, b4_t13);
    cpu->r[8] = b4_t14;
    b4_t15 = b4_t13 + 0x00000004u;
    cpu->r[15] = b4_t15;
    cpu->pc = b4_t12;
    return;
}
