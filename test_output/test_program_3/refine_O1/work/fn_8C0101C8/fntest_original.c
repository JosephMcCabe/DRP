/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0101C8 fntest_original
/* sh4_fn_8C0101C8 - _tree_height - 0x8C0101C8..0x8C0101FC (26 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0101C8(CPUState* cpu) {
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
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint8_t b4_t4;
    uint8_t b4_t5;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b5_t3;
    uint32_t b5_t4;
    uint32_t b5_t5;
    uint32_t b5_t6;
    uint32_t b5_t7;
    uint32_t b5_t8;
    uint32_t b5_t9;
    uint32_t b5_t10;
    uint32_t b5_t11;
    uint32_t b5_t12;
    uint32_t b5_t13;
    uint32_t b5_t14;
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
    uint32_t b6_t12;
    uint32_t b6_t13;
    uint32_t b6_t14;
    uint32_t b6_t15;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C0101F8;
    goto L_8C0101CC;
L_8C0101F8: fntest_mark(0x8C0101F8u);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    cpu->pc = b1_t0;
    return;
L_8C0101CC: fntest_mark(0x8C0101CCu);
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
    /* Lifted MOV.L @(36,PC),R10  ! 0x8C0101FC */
    b2_t13 = sh4_read32(cpu, 0x8C0101FCu);
    cpu->r[10] = b2_t13;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C0101DCu;
    b2_t14 = cpu->r[10];
    /* Lifted MOV.L @(8,R4),R4 */
    b2_t15 = cpu->r[4];
    b2_t16 = b2_t15 + 0x00000008u;
    b2_t17 = sh4_read32(cpu, b2_t16);
    cpu->r[4] = b2_t17;
    sh4_call(cpu, b2_t14);
    sh4_check_return(cpu, 0x8C0101DCu);
    goto L_8C0101DC;
L_8C0101DC: fntest_mark(0x8C0101DCu);
    /* Lifted MOV R0,R9 */
    b3_t0 = cpu->r[0];
    cpu->r[9] = b3_t0;
    /* Lifted JSR @R10 */
    cpu->pr = 0x8C0101E2u;
    b3_t1 = cpu->r[10];
    /* Lifted MOV.L @(12,R8),R4 */
    b3_t2 = cpu->r[8];
    b3_t3 = b3_t2 + 0x0000000Cu;
    b3_t4 = sh4_read32(cpu, b3_t3);
    cpu->r[4] = b3_t4;
    sh4_call(cpu, b3_t1);
    sh4_check_return(cpu, 0x8C0101E2u);
    goto L_8C0101E2;
L_8C0101E2: fntest_mark(0x8C0101E2u);
    /* Lifted MOV R0,R1 */
    b4_t0 = cpu->r[0];
    cpu->r[1] = b4_t0;
    /* Lifted MOV R9,R0 */
    b4_t1 = cpu->r[9];
    cpu->r[0] = b4_t1;
    /* Lifted CMP/HS */
    b4_t2 = cpu->r[9];
    b4_t3 = cpu->r[1];
    b4_t4 = (b4_t2 >= b4_t3);
    cpu->sr_t = b4_t4;
    /* Lifted BT */
    b4_t5 = cpu->sr_t;
    if (b4_t5) goto L_8C0101EC;
    goto L_8C0101EA;
L_8C0101EC: fntest_mark(0x8C0101ECu);
    /* Lifted ADD #1,R0 */
    b5_t0 = cpu->r[0];
    b5_t1 = b5_t0 + 0x00000001u;
    cpu->r[0] = b5_t1;
    /* Lifted LDS.L @R15+,PR */
    b5_t2 = cpu->r[15];
    b5_t3 = sh4_read32(cpu, b5_t2);
    cpu->pr = b5_t3;
    b5_t4 = b5_t2 + 0x00000004u;
    cpu->r[15] = b5_t4;
    /* Lifted MOV.L @R15+,R10 */
    b5_t5 = cpu->r[15];
    b5_t6 = sh4_read32(cpu, b5_t5);
    cpu->r[10] = b5_t6;
    b5_t7 = b5_t5 + 0x00000004u;
    cpu->r[15] = b5_t7;
    /* Lifted MOV.L @R15+,R9 */
    b5_t8 = cpu->r[15];
    b5_t9 = sh4_read32(cpu, b5_t8);
    cpu->r[9] = b5_t9;
    b5_t10 = b5_t8 + 0x00000004u;
    cpu->r[15] = b5_t10;
    /* Lifted RTS */
    b5_t11 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b5_t12 = cpu->r[15];
    b5_t13 = sh4_read32(cpu, b5_t12);
    cpu->r[8] = b5_t13;
    b5_t14 = b5_t12 + 0x00000004u;
    cpu->r[15] = b5_t14;
    cpu->pc = b5_t11;
    return;
L_8C0101EA: fntest_mark(0x8C0101EAu);
    /* Lifted MOV R1,R0 */
    b6_t0 = cpu->r[1];
    cpu->r[0] = b6_t0;
    /* Lifted ADD #1,R0 */
    b6_t1 = cpu->r[0];
    b6_t2 = b6_t1 + 0x00000001u;
    cpu->r[0] = b6_t2;
    /* Lifted LDS.L @R15+,PR */
    b6_t3 = cpu->r[15];
    b6_t4 = sh4_read32(cpu, b6_t3);
    cpu->pr = b6_t4;
    b6_t5 = b6_t3 + 0x00000004u;
    cpu->r[15] = b6_t5;
    /* Lifted MOV.L @R15+,R10 */
    b6_t6 = cpu->r[15];
    b6_t7 = sh4_read32(cpu, b6_t6);
    cpu->r[10] = b6_t7;
    b6_t8 = b6_t6 + 0x00000004u;
    cpu->r[15] = b6_t8;
    /* Lifted MOV.L @R15+,R9 */
    b6_t9 = cpu->r[15];
    b6_t10 = sh4_read32(cpu, b6_t9);
    cpu->r[9] = b6_t10;
    b6_t11 = b6_t9 + 0x00000004u;
    cpu->r[15] = b6_t11;
    /* Lifted RTS */
    b6_t12 = cpu->pr;
    /* Lifted MOV.L @R15+,R8 */
    b6_t13 = cpu->r[15];
    b6_t14 = sh4_read32(cpu, b6_t13);
    cpu->r[8] = b6_t14;
    b6_t15 = b6_t13 + 0x00000004u;
    cpu->r[15] = b6_t15;
    cpu->pc = b6_t12;
    return;
}
