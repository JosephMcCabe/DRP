/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010084 fntest_original
/* sh4_fn_8C010084 - _fib_recursive - 0x8C010084..0x8C0100B4 (24 instructions)
 * Recompiled from test_output\test_program_2\test_program_2_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010084(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint8_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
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
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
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

    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    /* Lifted CMP/HI */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[1];
    b0_t2 = (b0_t0 > b0_t1);
    cpu->sr_t = b0_t2;
    /* Lifted BF/S 0x8C0100B0 */
    b0_t3 = cpu->sr_t;
    b0_t4 = !(b0_t3);
    /* Lifted MOV R4,R0 */
    b0_t5 = cpu->r[4];
    cpu->r[0] = b0_t5;
    if (b0_t4) goto L_8C0100B0;
    goto L_8C01008C;
L_8C0100B0: fntest_mark(0x8C0100B0u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C01008C: fntest_mark(0x8C01008Cu);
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
    /* Lifted MOV.L @(28,PC),R10  ! 0x8C0100B4 */
    b2_t13 = sh4_read32(cpu, 0x8C0100B4u);
    cpu->r[10] = b2_t13;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C01009Cu;
    b2_t14 = cpu->r[10];
    /* Lifted ADD #-1,R4 */
    b2_t15 = cpu->r[4];
    b2_t16 = b2_t15 + 0xFFFFFFFFu;
    cpu->r[4] = b2_t16;
    sh4_call(cpu, b2_t14);
    sh4_check_return(cpu, 0x8C01009Cu);
    goto L_8C01009C;
L_8C01009C: fntest_mark(0x8C01009Cu);
    /* Lifted MOV R0,R9 */
    b3_t0 = cpu->r[0];
    cpu->r[9] = b3_t0;
    /* Lifted MOV R8,R4 */
    b3_t1 = cpu->r[8];
    cpu->r[4] = b3_t1;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C0100A4u;
    b3_t2 = cpu->r[10];
    /* Lifted ADD #-2,R4 */
    b3_t3 = cpu->r[4];
    b3_t4 = b3_t3 + 0xFFFFFFFEu;
    cpu->r[4] = b3_t4;
    sh4_call(cpu, b3_t2);
    sh4_check_return(cpu, 0x8C0100A4u);
    goto L_8C0100A4;
L_8C0100A4: fntest_mark(0x8C0100A4u);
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
