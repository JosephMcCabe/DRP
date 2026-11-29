/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010292 fntest_original
/* sh4_fn_8C010292 - _list_merge - 0x8C010292..0x8C0102D6 (34 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010292(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint8_t b0_t5;
    uint8_t b0_t6;
    uint32_t b0_t7;
    uint32_t b0_t8;
    uint32_t b0_t9;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b1_t2;
    uint32_t b1_t3;
    uint8_t b1_t4;
    uint8_t b1_t5;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint8_t b2_t3;
    uint8_t b2_t4;
    uint32_t b2_t5;
    uint32_t b3_t0;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint32_t b4_t4;
    uint32_t b4_t5;
    uint32_t b4_t6;
    uint32_t b4_t7;
    uint32_t b4_t8;
    uint32_t b5_t0;
    uint32_t b5_t1;
    uint32_t b5_t2;
    uint32_t b6_t0;
    uint32_t b6_t1;
    uint32_t b6_t2;
    uint32_t b6_t3;
    uint32_t b6_t4;
    uint8_t b6_t5;
    uint8_t b6_t6;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint32_t b7_t2;
    uint32_t b7_t3;
    uint32_t b7_t4;
    uint32_t b7_t5;
    uint32_t b7_t6;
    uint32_t b7_t7;
    uint32_t b7_t8;
    uint8_t b7_t9;
    uint8_t b7_t10;
    uint32_t b7_t11;
    uint32_t b7_t12;
    uint32_t b7_t13;
    uint32_t b8_t0;
    uint32_t b8_t1;
    uint32_t b8_t2;
    uint32_t b8_t3;
    uint32_t b8_t4;
    uint32_t b8_t5;
    uint8_t b9_t0;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint8_t b10_t3;
    uint8_t b10_t4;
    uint32_t b10_t5;
    uint32_t b10_t6;
    uint32_t b10_t7;
    uint8_t b10_t8;
    uint32_t b11_t0;
    uint32_t b11_t1;
    uint32_t b11_t2;
    uint8_t b11_t3;
    uint8_t b11_t4;
    uint32_t b11_t5;
    uint32_t b11_t6;
    uint32_t b11_t7;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint32_t b12_t3;
    uint32_t b12_t4;
    uint32_t b12_t5;
    uint32_t b12_t6;
    uint32_t b12_t7;
    uint8_t b12_t8;
    uint8_t b12_t9;

    /* Lifted ADD #-8,R15 */
    b0_t0 = cpu->r[15];
    b0_t1 = b0_t0 + 0xFFFFFFF8u;
    cpu->r[15] = b0_t1;
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    /* Lifted TST R4,R4 */
    b0_t2 = cpu->r[4];
    b0_t3 = cpu->r[4];
    b0_t4 = b0_t2 & b0_t3;
    b0_t5 = (b0_t4 == 0x00000000u);
    cpu->sr_t = b0_t5;
    /* Lifted BT/S 0x8C0102C4 */
    b0_t6 = cpu->sr_t;
    /* Lifted MOV.L R1,@(4,R15) */
    b0_t7 = cpu->r[15];
    b0_t8 = b0_t7 + 0x00000004u;
    b0_t9 = cpu->r[1];
    sh4_write32(cpu, b0_t8, b0_t9);
    if (b0_t6) goto L_8C0102C4;
    goto L_8C01029C;
L_8C0102C4: fntest_mark(0x8C0102C4u);
    /* Lifted MOV R15,R1 */
    b1_t0 = cpu->r[15];
    cpu->r[1] = b1_t0;
    /* Lifted TST R4,R4 */
    b1_t1 = cpu->r[4];
    b1_t2 = cpu->r[4];
    b1_t3 = b1_t1 & b1_t2;
    b1_t4 = (b1_t3 == 0x00000000u);
    cpu->sr_t = b1_t4;
    /* Lifted BT */
    b1_t5 = cpu->sr_t;
    if (b1_t5) goto L_8C0102D2;
    goto L_8C0102CA;
L_8C01029C: fntest_mark(0x8C01029Cu);
    /* Lifted TST R5,R5 */
    b2_t0 = cpu->r[5];
    b2_t1 = cpu->r[5];
    b2_t2 = b2_t0 & b2_t1;
    b2_t3 = (b2_t2 == 0x00000000u);
    cpu->sr_t = b2_t3;
    /* Lifted BT/S 0x8C0102C4 */
    b2_t4 = cpu->sr_t;
    /* Lifted MOV R15,R1 */
    b2_t5 = cpu->r[15];
    cpu->r[1] = b2_t5;
    if (b2_t4) goto L_8C0102C4;
    goto L_8C0102A2;
L_8C0102D2: fntest_mark(0x8C0102D2u);
    /* Lifted BRA 0x8C0102CA */
    /* Lifted MOV R5,R4 */
    b3_t0 = cpu->r[5];
    cpu->r[4] = b3_t0;
    goto L_8C0102CA;
L_8C0102CA: fntest_mark(0x8C0102CAu);
    /* Lifted MOV.L R4,@(4,R1) */
    b4_t0 = cpu->r[1];
    b4_t1 = b4_t0 + 0x00000004u;
    b4_t2 = cpu->r[4];
    sh4_write32(cpu, b4_t1, b4_t2);
    /* Lifted MOV.L @(4,R15),R0 */
    b4_t3 = cpu->r[15];
    b4_t4 = b4_t3 + 0x00000004u;
    b4_t5 = sh4_read32(cpu, b4_t4);
    cpu->r[0] = b4_t5;
    /* Lifted RTS */
    b4_t6 = cpu->pr;
    /* Lifted ADD #8,R15 */
    b4_t7 = cpu->r[15];
    b4_t8 = b4_t7 + 0x00000008u;
    cpu->r[15] = b4_t8;
    cpu->pc = b4_t6;
    return;
L_8C0102A2: fntest_mark(0x8C0102A2u);
    /* Lifted BRA 0x8C0102B8 */
    /* Lifted MOV.W @R4,R3 */
    b5_t0 = cpu->r[4];
    b5_t1 = sh4_read16(cpu, b5_t0);
    b5_t2 = ((b5_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b5_t2;
    goto L_8C0102B8;
L_8C0102B8: fntest_mark(0x8C0102B8u);
    /* Lifted MOV.W @R5,R2 */
    b6_t0 = cpu->r[5];
    b6_t1 = sh4_read16(cpu, b6_t0);
    b6_t2 = ((b6_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[2] = b6_t2;
    /* Lifted CMP/GT */
    b6_t3 = cpu->r[3];
    b6_t4 = cpu->r[2];
    b6_t5 = ((int32_t)b6_t3 > (int32_t)b6_t4);
    cpu->sr_t = b6_t5;
    /* Lifted BT */
    b6_t6 = cpu->sr_t;
    if (b6_t6) goto L_8C0102A6;
    goto L_8C0102BE;
L_8C0102A6: fntest_mark(0x8C0102A6u);
    /* Lifted MOV.L R5,@(4,R1) */
    b7_t0 = cpu->r[1];
    b7_t1 = b7_t0 + 0x00000004u;
    b7_t2 = cpu->r[5];
    sh4_write32(cpu, b7_t1, b7_t2);
    /* Lifted MOV.L @(4,R5),R5 */
    b7_t3 = cpu->r[5];
    b7_t4 = b7_t3 + 0x00000004u;
    b7_t5 = sh4_read32(cpu, b7_t4);
    cpu->r[5] = b7_t5;
    /* Lifted TST R4,R4 */
    b7_t6 = cpu->r[4];
    b7_t7 = cpu->r[4];
    b7_t8 = b7_t6 & b7_t7;
    b7_t9 = (b7_t8 == 0x00000000u);
    cpu->sr_t = b7_t9;
    /* Lifted BT/S 0x8C0102C8 */
    b7_t10 = cpu->sr_t;
    /* Lifted MOV.L @(4,R1),R1 */
    b7_t11 = cpu->r[1];
    b7_t12 = b7_t11 + 0x00000004u;
    b7_t13 = sh4_read32(cpu, b7_t12);
    cpu->r[1] = b7_t13;
    if (b7_t10) goto L_8C0102C8;
    goto L_8C0102B0;
L_8C0102BE: fntest_mark(0x8C0102BEu);
    /* Lifted MOV.L R4,@(4,R1) */
    b8_t0 = cpu->r[1];
    b8_t1 = b8_t0 + 0x00000004u;
    b8_t2 = cpu->r[4];
    sh4_write32(cpu, b8_t1, b8_t2);
    /* Lifted BRA 0x8C0102AA */
    /* Lifted MOV.L @(4,R4),R4 */
    b8_t3 = cpu->r[4];
    b8_t4 = b8_t3 + 0x00000004u;
    b8_t5 = sh4_read32(cpu, b8_t4);
    cpu->r[4] = b8_t5;
    goto L_8C0102AA;
L_8C0102C8: fntest_mark(0x8C0102C8u);
    /* Lifted BT */
    b9_t0 = cpu->sr_t;
    if (b9_t0) goto L_8C0102D2;
    goto L_8C0102CA;
L_8C0102B0: fntest_mark(0x8C0102B0u);
    /* Lifted TST R5,R5 */
    b10_t0 = cpu->r[5];
    b10_t1 = cpu->r[5];
    b10_t2 = b10_t0 & b10_t1;
    b10_t3 = (b10_t2 == 0x00000000u);
    cpu->sr_t = b10_t3;
    /* Lifted BT/S 0x8C0102C8 */
    b10_t4 = cpu->sr_t;
    /* Lifted TST R4,R4 */
    b10_t5 = cpu->r[4];
    b10_t6 = cpu->r[4];
    b10_t7 = b10_t5 & b10_t6;
    b10_t8 = (b10_t7 == 0x00000000u);
    cpu->sr_t = b10_t8;
    if (b10_t4) goto L_8C0102C8;
    goto L_8C0102B6;
L_8C0102AA: fntest_mark(0x8C0102AAu);
    /* Lifted TST R4,R4 */
    b11_t0 = cpu->r[4];
    b11_t1 = cpu->r[4];
    b11_t2 = b11_t0 & b11_t1;
    b11_t3 = (b11_t2 == 0x00000000u);
    cpu->sr_t = b11_t3;
    /* Lifted BT/S 0x8C0102C8 */
    b11_t4 = cpu->sr_t;
    /* Lifted MOV.L @(4,R1),R1 */
    b11_t5 = cpu->r[1];
    b11_t6 = b11_t5 + 0x00000004u;
    b11_t7 = sh4_read32(cpu, b11_t6);
    cpu->r[1] = b11_t7;
    if (b11_t4) goto L_8C0102C8;
    goto L_8C0102B0;
L_8C0102B6: fntest_mark(0x8C0102B6u);
    /* Lifted MOV.W @R4,R3 */
    b12_t0 = cpu->r[4];
    b12_t1 = sh4_read16(cpu, b12_t0);
    b12_t2 = ((b12_t1 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[3] = b12_t2;
    /* Lifted MOV.W @R5,R2 */
    b12_t3 = cpu->r[5];
    b12_t4 = sh4_read16(cpu, b12_t3);
    b12_t5 = ((b12_t4 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[2] = b12_t5;
    /* Lifted CMP/GT */
    b12_t6 = cpu->r[3];
    b12_t7 = cpu->r[2];
    b12_t8 = ((int32_t)b12_t6 > (int32_t)b12_t7);
    cpu->sr_t = b12_t8;
    /* Lifted BT */
    b12_t9 = cpu->sr_t;
    if (b12_t9) goto L_8C0102A6;
    goto L_8C0102BE;
}
