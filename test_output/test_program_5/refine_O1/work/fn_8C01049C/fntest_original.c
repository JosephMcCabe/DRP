/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C01049C fntest_original
/* sh4_fn_8C01049C - _clear_frame - 0x8C01049C..0x8C0104C8 (22 instructions)
 * Recompiled from test_output\test_program_5\test_program_5_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C01049C(CPUState* cpu) {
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
    uint8_t b0_t15;
    uint8_t b0_t16;
    uint8_t b0_t17;
    uint32_t b0_t18;
    uint32_t b0_t19;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint32_t b1_t4;
    uint32_t b1_t5;
    uint32_t b1_t6;
    uint32_t b1_t7;
    uint8_t b1_t8;
    uint8_t b1_t9;
    uint8_t b1_t10;
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint8_t b2_t7;
    uint8_t b2_t8;
    uint8_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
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
    uint8_t b3_t12;
    uint8_t b3_t13;
    uint8_t b3_t14;
    uint32_t b3_t15;
    uint32_t b3_t16;
    uint32_t b4_t0;

    /* Lifted MOV.L @(44,PC),R0  ! 0x8C0104CC */
    b0_t0 = sh4_read32(cpu, 0x8C0104CCu);
    cpu->r[0] = b0_t0;
    /* Lifted MOV.L @(48,PC),R4  ! 0x8C0104D0 */
    b0_t1 = sh4_read32(cpu, 0x8C0104D0u);
    cpu->r[4] = b0_t1;
    /* Lifted MOV #32,R6 */
    cpu->r[6] = 0x00000020u;
    /* Lifted MOV.L @(48,PC),R7  ! 0x8C0104D4 */
    b0_t2 = sh4_read32(cpu, 0x8C0104D4u);
    cpu->r[7] = b0_t2;
    /* Lifted MOV #24,R5 */
    cpu->r[5] = 0x00000018u;
    /* Lifted MOV R4,R3 */
    b0_t3 = cpu->r[4];
    cpu->r[3] = b0_t3;
    /* Lifted ADD #-48,R3 */
    b0_t4 = cpu->r[3];
    b0_t5 = b0_t4 + 0xFFFFFFD0u;
    cpu->r[3] = b0_t5;
    /* Lifted MOV R0,R2 */
    b0_t6 = cpu->r[0];
    cpu->r[2] = b0_t6;
    /* Lifted MOV #48,R1 */
    cpu->r[1] = 0x00000030u;
    /* Lifted MOV.B R6,@R3 */
    b0_t7 = cpu->r[3];
    b0_t8 = cpu->r[6];
    sh4_write8(cpu, b0_t7, b0_t8);
    /* Lifted ADD #1,R3 */
    b0_t9 = cpu->r[3];
    b0_t10 = b0_t9 + 0x00000001u;
    cpu->r[3] = b0_t10;
    /* Lifted MOV.L R7,@R2 */
    b0_t11 = cpu->r[2];
    b0_t12 = cpu->r[7];
    sh4_write32(cpu, b0_t11, b0_t12);
    /* Lifted DT R1 */
    b0_t13 = cpu->r[1];
    b0_t14 = b0_t13 - 0x00000001u;
    cpu->r[1] = b0_t14;
    b0_t15 = (b0_t14 == 0x00000000u);
    cpu->sr_t = b0_t15;
    /* Lifted BF/S 0x8C0104AE */
    b0_t16 = cpu->sr_t;
    b0_t17 = !(b0_t16);
    /* Lifted ADD #4,R2 */
    b0_t18 = cpu->r[2];
    b0_t19 = b0_t18 + 0x00000004u;
    cpu->r[2] = b0_t19;
    if (b0_t17) goto L_8C0104AE;
    goto L_8C0104BA;
L_8C0104AE: fntest_mark(0x8C0104AEu);
    /* Lifted MOV.B R6,@R3 */
    b1_t0 = cpu->r[3];
    b1_t1 = cpu->r[6];
    sh4_write8(cpu, b1_t0, b1_t1);
    /* Lifted ADD #1,R3 */
    b1_t2 = cpu->r[3];
    b1_t3 = b1_t2 + 0x00000001u;
    cpu->r[3] = b1_t3;
    /* Lifted MOV.L R7,@R2 */
    b1_t4 = cpu->r[2];
    b1_t5 = cpu->r[7];
    sh4_write32(cpu, b1_t4, b1_t5);
    /* Lifted DT R1 */
    b1_t6 = cpu->r[1];
    b1_t7 = b1_t6 - 0x00000001u;
    cpu->r[1] = b1_t7;
    b1_t8 = (b1_t7 == 0x00000000u);
    cpu->sr_t = b1_t8;
    /* Lifted BF/S 0x8C0104AE */
    b1_t9 = cpu->sr_t;
    b1_t10 = !(b1_t9);
    /* Lifted ADD #4,R2 */
    b1_t11 = cpu->r[2];
    b1_t12 = b1_t11 + 0x00000004u;
    cpu->r[2] = b1_t12;
    if (b1_t10) goto L_8C0104AE;
    goto L_8C0104BA;
L_8C0104BA: fntest_mark(0x8C0104BAu);
    /* Lifted MOV.W @(10,PC),R1  ! 0x8C0104C8 */
    b2_t0 = sh4_read16(cpu, 0x8C0104C8u);
    b2_t1 = ((b2_t0 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[1] = b2_t1;
    /* Lifted ADD */
    b2_t2 = cpu->r[0];
    b2_t3 = cpu->r[1];
    b2_t4 = b2_t2 + b2_t3;
    cpu->r[0] = b2_t4;
    /* Lifted DT R5 */
    b2_t5 = cpu->r[5];
    b2_t6 = b2_t5 - 0x00000001u;
    cpu->r[5] = b2_t6;
    b2_t7 = (b2_t6 == 0x00000000u);
    cpu->sr_t = b2_t7;
    /* Lifted BF/S 0x8C0104A6 */
    b2_t8 = cpu->sr_t;
    b2_t9 = !(b2_t8);
    /* Lifted ADD #48,R4 */
    b2_t10 = cpu->r[4];
    b2_t11 = b2_t10 + 0x00000030u;
    cpu->r[4] = b2_t11;
    if (b2_t9) goto L_8C0104A6;
    goto L_8C0104C4;
L_8C0104A6: fntest_mark(0x8C0104A6u);
    /* Lifted MOV R4,R3 */
    b3_t0 = cpu->r[4];
    cpu->r[3] = b3_t0;
    /* Lifted ADD #-48,R3 */
    b3_t1 = cpu->r[3];
    b3_t2 = b3_t1 + 0xFFFFFFD0u;
    cpu->r[3] = b3_t2;
    /* Lifted MOV R0,R2 */
    b3_t3 = cpu->r[0];
    cpu->r[2] = b3_t3;
    /* Lifted MOV #48,R1 */
    cpu->r[1] = 0x00000030u;
    /* Lifted MOV.B R6,@R3 */
    b3_t4 = cpu->r[3];
    b3_t5 = cpu->r[6];
    sh4_write8(cpu, b3_t4, b3_t5);
    /* Lifted ADD #1,R3 */
    b3_t6 = cpu->r[3];
    b3_t7 = b3_t6 + 0x00000001u;
    cpu->r[3] = b3_t7;
    /* Lifted MOV.L R7,@R2 */
    b3_t8 = cpu->r[2];
    b3_t9 = cpu->r[7];
    sh4_write32(cpu, b3_t8, b3_t9);
    /* Lifted DT R1 */
    b3_t10 = cpu->r[1];
    b3_t11 = b3_t10 - 0x00000001u;
    cpu->r[1] = b3_t11;
    b3_t12 = (b3_t11 == 0x00000000u);
    cpu->sr_t = b3_t12;
    /* Lifted BF/S 0x8C0104AE */
    b3_t13 = cpu->sr_t;
    b3_t14 = !(b3_t13);
    /* Lifted ADD #4,R2 */
    b3_t15 = cpu->r[2];
    b3_t16 = b3_t15 + 0x00000004u;
    cpu->r[2] = b3_t16;
    if (b3_t14) goto L_8C0104AE;
    goto L_8C0104BA;
L_8C0104C4: fntest_mark(0x8C0104C4u);
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b4_t0;
    return;
}
