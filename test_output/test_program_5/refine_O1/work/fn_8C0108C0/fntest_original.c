/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0108C0 fntest_original
/* sh4_fn_8C0108C0 - _depth_checksum - 0x8C0108C0..0x8C0108E8 (20 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0108C0(CPUState* cpu) {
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
    uint8_t b0_t18;
    uint8_t b0_t19;
    uint8_t b0_t20;
    uint32_t b0_t21;
    uint32_t b0_t22;
    uint32_t b0_t23;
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
    uint8_t b1_t12;
    uint8_t b1_t13;
    uint8_t b1_t14;
    uint32_t b1_t15;
    uint32_t b1_t16;
    uint32_t b1_t17;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint8_t b2_t4;
    uint8_t b2_t5;
    uint8_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint32_t b2_t9;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint32_t b3_t8;
    uint32_t b3_t9;
    uint32_t b3_t10;
    uint32_t b3_t11;
    uint32_t b3_t12;
    uint32_t b3_t13;
    uint32_t b3_t14;
    uint32_t b3_t15;
    uint32_t b3_t16;
    uint8_t b3_t17;
    uint8_t b3_t18;
    uint8_t b3_t19;
    uint32_t b3_t20;
    uint32_t b3_t21;
    uint32_t b3_t22;
    uint32_t b4_t0;

    /* Lifted MOV.L @(40,PC),R7  ! 0x8C0108EC */
    b0_t0 = sh4_read32(cpu, 0x8C0108ECu);
    cpu->r[7] = b0_t0;
    /* Lifted MOV #0,R0 */
    cpu->r[0] = 0x00000000u;
    /* Lifted MOV #24,R6 */
    cpu->r[6] = 0x00000018u;
    /* Lifted MOV.W @(30,PC),R3  ! 0x8C0108E8 */
    b0_t1 = sh4_read16(cpu, 0x8C0108E8u);
    b0_t2 = ((b0_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b0_t2;
    /* Lifted ADD */
    b0_t3 = cpu->r[3];
    b0_t4 = cpu->r[7];
    b0_t5 = b0_t3 + b0_t4;
    cpu->r[3] = b0_t5;
    /* Lifted MOV #48,R2 */
    cpu->r[2] = 0x00000030u;
    /* Lifted MOV R0,R1 */
    b0_t6 = cpu->r[0];
    cpu->r[1] = b0_t6;
    /* Lifted MOV #5,R4 */
    cpu->r[4] = 0x00000005u;
    /* Lifted SHLD R4,R1 */
    b0_t7 = cpu->r[1];
    b0_t8 = cpu->r[4];
    b0_t9 = sh4_shld(cpu, b0_t7, b0_t8);
    cpu->r[1] = b0_t9;
    /* Lifted SUB */
    b0_t10 = cpu->r[1];
    b0_t11 = cpu->r[0];
    b0_t12 = b0_t10 - b0_t11;
    cpu->r[1] = b0_t12;
    /* Lifted MOV.L @R3+,R0 */
    b0_t13 = cpu->r[3];
    b0_t14 = sh4_read32(cpu, b0_t13);
    cpu->r[0] = b0_t14;
    b0_t15 = b0_t13 + 0x00000004u;
    cpu->r[3] = b0_t15;
    /* Lifted DT R2 */
    b0_t16 = cpu->r[2];
    b0_t17 = b0_t16 - 0x00000001u;
    cpu->r[2] = b0_t17;
    b0_t18 = (b0_t17 == 0x00000000u);
    cpu->sr_t = b0_t18;
    /* Lifted BF/S 0x8C0108CC */
    b0_t19 = cpu->sr_t;
    b0_t20 = !(b0_t19);
    /* Lifted ADD */
    b0_t21 = cpu->r[0];
    b0_t22 = cpu->r[1];
    b0_t23 = b0_t21 + b0_t22;
    cpu->r[0] = b0_t23;
    if (b0_t20) goto L_8C0108CC;
    goto L_8C0108DC;
L_8C0108CC: fntest_mark(0x8C0108CCu);
    /* Lifted MOV R0,R1 */
    b1_t0 = cpu->r[0];
    cpu->r[1] = b1_t0;
    /* Lifted MOV #5,R4 */
    cpu->r[4] = 0x00000005u;
    /* Lifted SHLD R4,R1 */
    b1_t1 = cpu->r[1];
    b1_t2 = cpu->r[4];
    b1_t3 = sh4_shld(cpu, b1_t1, b1_t2);
    cpu->r[1] = b1_t3;
    /* Lifted SUB */
    b1_t4 = cpu->r[1];
    b1_t5 = cpu->r[0];
    b1_t6 = b1_t4 - b1_t5;
    cpu->r[1] = b1_t6;
    /* Lifted MOV.L @R3+,R0 */
    b1_t7 = cpu->r[3];
    b1_t8 = sh4_read32(cpu, b1_t7);
    cpu->r[0] = b1_t8;
    b1_t9 = b1_t7 + 0x00000004u;
    cpu->r[3] = b1_t9;
    /* Lifted DT R2 */
    b1_t10 = cpu->r[2];
    b1_t11 = b1_t10 - 0x00000001u;
    cpu->r[2] = b1_t11;
    b1_t12 = (b1_t11 == 0x00000000u);
    cpu->sr_t = b1_t12;
    /* Lifted BF/S 0x8C0108CC */
    b1_t13 = cpu->sr_t;
    b1_t14 = !(b1_t13);
    /* Lifted ADD */
    b1_t15 = cpu->r[0];
    b1_t16 = cpu->r[1];
    b1_t17 = b1_t15 + b1_t16;
    cpu->r[0] = b1_t17;
    if (b1_t14) goto L_8C0108CC;
    goto L_8C0108DC;
L_8C0108DC: fntest_mark(0x8C0108DCu);
    /* Lifted MOV.W @(10,PC),R1  ! 0x8C0108EA */
    b2_t0 = sh4_read16(cpu, 0x8C0108EAu);
    b2_t1 = ((b2_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b2_t1;
    /* Lifted DT R6 */
    b2_t2 = cpu->r[6];
    b2_t3 = b2_t2 - 0x00000001u;
    cpu->r[6] = b2_t3;
    b2_t4 = (b2_t3 == 0x00000000u);
    cpu->sr_t = b2_t4;
    /* Lifted BF/S 0x8C0108C6 */
    b2_t5 = cpu->sr_t;
    b2_t6 = !(b2_t5);
    /* Lifted ADD */
    b2_t7 = cpu->r[7];
    b2_t8 = cpu->r[1];
    b2_t9 = b2_t7 + b2_t8;
    cpu->r[7] = b2_t9;
    if (b2_t6) goto L_8C0108C6;
    goto L_8C0108E4;
L_8C0108C6: fntest_mark(0x8C0108C6u);
    /* Lifted MOV.W @(30,PC),R3  ! 0x8C0108E8 */
    b3_t0 = sh4_read16(cpu, 0x8C0108E8u);
    b3_t1 = ((b3_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b3_t1;
    /* Lifted ADD */
    b3_t2 = cpu->r[3];
    b3_t3 = cpu->r[7];
    b3_t4 = b3_t2 + b3_t3;
    cpu->r[3] = b3_t4;
    /* Lifted MOV #48,R2 */
    cpu->r[2] = 0x00000030u;
    /* Lifted MOV R0,R1 */
    b3_t5 = cpu->r[0];
    cpu->r[1] = b3_t5;
    /* Lifted MOV #5,R4 */
    cpu->r[4] = 0x00000005u;
    /* Lifted SHLD R4,R1 */
    b3_t6 = cpu->r[1];
    b3_t7 = cpu->r[4];
    b3_t8 = sh4_shld(cpu, b3_t6, b3_t7);
    cpu->r[1] = b3_t8;
    /* Lifted SUB */
    b3_t9 = cpu->r[1];
    b3_t10 = cpu->r[0];
    b3_t11 = b3_t9 - b3_t10;
    cpu->r[1] = b3_t11;
    /* Lifted MOV.L @R3+,R0 */
    b3_t12 = cpu->r[3];
    b3_t13 = sh4_read32(cpu, b3_t12);
    cpu->r[0] = b3_t13;
    b3_t14 = b3_t12 + 0x00000004u;
    cpu->r[3] = b3_t14;
    /* Lifted DT R2 */
    b3_t15 = cpu->r[2];
    b3_t16 = b3_t15 - 0x00000001u;
    cpu->r[2] = b3_t16;
    b3_t17 = (b3_t16 == 0x00000000u);
    cpu->sr_t = b3_t17;
    /* Lifted BF/S 0x8C0108CC */
    b3_t18 = cpu->sr_t;
    b3_t19 = !(b3_t18);
    /* Lifted ADD */
    b3_t20 = cpu->r[0];
    b3_t21 = cpu->r[1];
    b3_t22 = b3_t20 + b3_t21;
    cpu->r[0] = b3_t22;
    if (b3_t19) goto L_8C0108CC;
    goto L_8C0108DC;
L_8C0108E4: fntest_mark(0x8C0108E4u);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
