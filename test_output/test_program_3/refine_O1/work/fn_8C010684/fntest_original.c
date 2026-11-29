/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010684 fntest_original
/* sh4_fn_8C010684 - _classify - 0x8C010684..0x8C0106DA (43 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010684(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint8_t b2_t2;
    uint8_t b2_t3;
    uint32_t b2_t4;
    uint8_t b2_t5;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint8_t b4_t0;
    uint32_t b5_t0;
    uint8_t b5_t1;
    uint8_t b5_t2;
    uint32_t b5_t3;
    uint8_t b5_t4;
    uint32_t b7_t0;
    uint32_t b7_t1;
    uint8_t b7_t2;
    uint8_t b7_t3;
    uint32_t b7_t4;
    uint8_t b7_t5;
    uint8_t b9_t0;
    uint32_t b10_t0;
    uint32_t b10_t1;
    uint32_t b10_t2;
    uint32_t b10_t3;
    uint32_t b10_t4;
    uint32_t b10_t5;
    uint8_t b10_t6;
    uint8_t b10_t7;
    uint8_t b11_t0;
    uint32_t b12_t0;
    uint32_t b12_t1;
    uint32_t b12_t2;
    uint8_t b12_t3;
    uint8_t b12_t4;
    uint8_t b12_t5;

    /* Lifted EXTS.B R4,R0 */
    b0_t0 = cpu->r[4];
    b0_t1 = ((b0_t0 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b0_t1;
    /* Lifted CMP/EQ #imm */
    b0_t2 = cpu->r[0];
    b0_t3 = (b0_t2 == 0x0000002Au);
    cpu->sr_t = b0_t3;
    /* Lifted BT */
    b0_t4 = cpu->sr_t;
    if (b0_t4) goto L_8C0106CA;
    goto L_8C01068A;
L_8C0106CA: fntest_mark(0x8C0106CAu);
    /* Lifted BRA 0x8C0106A2 */
    /* Lifted MOV #4,R1 */
    cpu->r[1] = 0x00000004u;
    goto L_8C0106A2;
L_8C01068A: fntest_mark(0x8C01068Au);
    /* Lifted MOV #42,R1 */
    cpu->r[1] = 0x0000002Au;
    /* Lifted CMP/GT */
    b2_t0 = cpu->r[0];
    b2_t1 = cpu->r[1];
    b2_t2 = ((int32_t)b2_t0 > (int32_t)b2_t1);
    cpu->sr_t = b2_t2;
    /* Lifted BT/S 0x8C0106AA */
    b2_t3 = cpu->sr_t;
    /* Lifted CMP/EQ #imm */
    b2_t4 = cpu->r[0];
    b2_t5 = (b2_t4 == 0x0000002Du);
    cpu->sr_t = b2_t5;
    if (b2_t3) goto L_8C0106AA;
    goto L_8C010692;
L_8C0106A2: fntest_mark(0x8C0106A2u);
    /* Lifted RTS */
    b3_t0 = cpu->pr;
    /* Lifted MOV R1,R0 */
    b3_t1 = cpu->r[1];
    cpu->r[0] = b3_t1;
    cpu->pc = b3_t0;
    return;
L_8C0106AA: fntest_mark(0x8C0106AAu);
    /* Lifted BT */
    b4_t0 = cpu->sr_t;
    if (b4_t0) goto L_8C0106D2;
    goto L_8C0106AC;
L_8C010692: fntest_mark(0x8C010692u);
    /* Lifted CMP/EQ #imm */
    b5_t0 = cpu->r[0];
    b5_t1 = (b5_t0 == 0x00000028u);
    cpu->sr_t = b5_t1;
    /* Lifted BT/S 0x8C0106CE */
    b5_t2 = cpu->sr_t;
    /* Lifted CMP/EQ #imm */
    b5_t3 = cpu->r[0];
    b5_t4 = (b5_t3 == 0x00000029u);
    cpu->sr_t = b5_t4;
    if (b5_t2) goto L_8C0106CE;
    goto L_8C010698;
L_8C0106D2: fntest_mark(0x8C0106D2u);
    /* Lifted BRA 0x8C0106A2 */
    /* Lifted MOV #3,R1 */
    cpu->r[1] = 0x00000003u;
    goto L_8C0106A2;
L_8C0106AC: fntest_mark(0x8C0106ACu);
    /* Lifted MOV #45,R1 */
    cpu->r[1] = 0x0000002Du;
    /* Lifted CMP/GT */
    b7_t0 = cpu->r[0];
    b7_t1 = cpu->r[1];
    b7_t2 = ((int32_t)b7_t0 > (int32_t)b7_t1);
    cpu->sr_t = b7_t2;
    /* Lifted BT/S 0x8C0106BC */
    b7_t3 = cpu->sr_t;
    /* Lifted CMP/EQ #imm */
    b7_t4 = cpu->r[0];
    b7_t5 = (b7_t4 == 0x0000002Bu);
    cpu->sr_t = b7_t5;
    if (b7_t3) goto L_8C0106BC;
    goto L_8C0106B4;
L_8C0106CE: fntest_mark(0x8C0106CEu);
    /* Lifted BRA 0x8C0106A2 */
    /* Lifted MOV #5,R1 */
    cpu->r[1] = 0x00000005u;
    goto L_8C0106A2;
L_8C010698: fntest_mark(0x8C010698u);
    /* Lifted BT/S 0x8C0106A2 */
    b9_t0 = cpu->sr_t;
    /* Lifted MOV #6,R1 */
    cpu->r[1] = 0x00000006u;
    if (b9_t0) goto L_8C0106A2;
    goto L_8C01069C;
L_8C0106BC: fntest_mark(0x8C0106BCu);
    /* Lifted ADD #-48,R0 */
    b10_t0 = cpu->r[0];
    b10_t1 = b10_t0 + 0xFFFFFFD0u;
    cpu->r[0] = b10_t1;
    /* Lifted EXTU.B R0,R0 */
    b10_t2 = cpu->r[0];
    b10_t3 = b10_t2 & 0x000000FFu;
    cpu->r[0] = b10_t3;
    /* Lifted MOV #9,R1 */
    cpu->r[1] = 0x00000009u;
    /* Lifted CMP/HI */
    b10_t4 = cpu->r[0];
    b10_t5 = cpu->r[1];
    b10_t6 = (b10_t4 > b10_t5);
    cpu->sr_t = b10_t6;
    /* Lifted BT */
    b10_t7 = cpu->sr_t;
    if (b10_t7) goto L_8C0106D6;
    goto L_8C0106C6;
L_8C0106B4: fntest_mark(0x8C0106B4u);
    /* Lifted BT/S 0x8C0106A2 */
    b11_t0 = cpu->sr_t;
    /* Lifted MOV #2,R1 */
    cpu->r[1] = 0x00000002u;
    if (b11_t0) goto L_8C0106A2;
    goto L_8C0106B8;
L_8C01069C: fntest_mark(0x8C01069Cu);
    /* Lifted TST R0,R0 */
    b12_t0 = cpu->r[0];
    b12_t1 = cpu->r[0];
    b12_t2 = b12_t0 & b12_t1;
    b12_t3 = (b12_t2 == 0x00000000u);
    cpu->sr_t = b12_t3;
    /* Lifted BF/S 0x8C0106A6 */
    b12_t4 = cpu->sr_t;
    b12_t5 = !(b12_t4);
    /* Lifted MOV #0,R1 */
    cpu->r[1] = 0x00000000u;
    if (b12_t5) goto L_8C0106A6;
    goto L_8C0106A2;
L_8C0106D6: fntest_mark(0x8C0106D6u);
    /* Lifted BRA 0x8C0106A2 */
    /* Lifted MOV #7,R1 */
    cpu->r[1] = 0x00000007u;
    goto L_8C0106A2;
L_8C0106C6: fntest_mark(0x8C0106C6u);
    /* Lifted BRA 0x8C0106A2 */
    /* Lifted MOV #1,R1 */
    cpu->r[1] = 0x00000001u;
    goto L_8C0106A2;
L_8C0106B8: fntest_mark(0x8C0106B8u);
    /* Lifted BRA 0x8C0106A2 */
    /* Lifted MOV #7,R1 */
    cpu->r[1] = 0x00000007u;
    goto L_8C0106A2;
L_8C0106A6: fntest_mark(0x8C0106A6u);
    /* Lifted BRA 0x8C0106A2 */
    /* Lifted MOV #7,R1 */
    cpu->r[1] = 0x00000007u;
    goto L_8C0106A2;
}
