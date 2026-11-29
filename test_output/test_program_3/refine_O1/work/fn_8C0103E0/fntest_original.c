/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C0103E0 fntest_original
/* sh4_fn_8C0103E0 - _copy_record - 0x8C0103E0..0x8C0103FE (15 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C0103E0(CPUState* cpu) {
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
    uint8_t b0_t10;
    uint8_t b0_t11;
    uint8_t b0_t12;
    uint32_t b0_t13;
    uint32_t b0_t14;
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

    /* Lifted MOV R5,R3 */
    b0_t0 = cpu->r[5];
    cpu->r[3] = b0_t0;
    /* Lifted MOV R4,R2 */
    b0_t1 = cpu->r[4];
    cpu->r[2] = b0_t1;
    /* Lifted MOV #8,R1 */
    cpu->r[1] = 0x00000008u;
    /* Lifted MOV.B @R3+,R7 */
    b0_t2 = cpu->r[3];
    b0_t3 = sh4_read8(cpu, b0_t2);
    b0_t4 = ((b0_t3 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b0_t4;
    b0_t5 = b0_t2 + 0x00000001u;
    cpu->r[3] = b0_t5;
    /* Lifted MOV.B R7,@R2 */
    b0_t6 = cpu->r[2];
    b0_t7 = cpu->r[7];
    sh4_write8(cpu, b0_t6, b0_t7);
    /* Lifted DT R1 */
    b0_t8 = cpu->r[1];
    b0_t9 = b0_t8 - 0x00000001u;
    cpu->r[1] = b0_t9;
    b0_t10 = (b0_t9 == 0x00000000u);
    cpu->sr_t = b0_t10;
    /* Lifted BF/S 0x8C0103E6 */
    b0_t11 = cpu->sr_t;
    b0_t12 = !(b0_t11);
    /* Lifted ADD #1,R2 */
    b0_t13 = cpu->r[2];
    b0_t14 = b0_t13 + 0x00000001u;
    cpu->r[2] = b0_t14;
    if (b0_t12) goto L_8C0103E6;
    goto L_8C0103F0;
L_8C0103E6: fntest_mark(0x8C0103E6u);
    /* Lifted MOV.B @R3+,R7 */
    b1_t0 = cpu->r[3];
    b1_t1 = sh4_read8(cpu, b1_t0);
    b1_t2 = ((b1_t1 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[7] = b1_t2;
    b1_t3 = b1_t0 + 0x00000001u;
    cpu->r[3] = b1_t3;
    /* Lifted MOV.B R7,@R2 */
    b1_t4 = cpu->r[2];
    b1_t5 = cpu->r[7];
    sh4_write8(cpu, b1_t4, b1_t5);
    /* Lifted DT R1 */
    b1_t6 = cpu->r[1];
    b1_t7 = b1_t6 - 0x00000001u;
    cpu->r[1] = b1_t7;
    b1_t8 = (b1_t7 == 0x00000000u);
    cpu->sr_t = b1_t8;
    /* Lifted BF/S 0x8C0103E6 */
    b1_t9 = cpu->sr_t;
    b1_t10 = !(b1_t9);
    /* Lifted ADD #1,R2 */
    b1_t11 = cpu->r[2];
    b1_t12 = b1_t11 + 0x00000001u;
    cpu->r[2] = b1_t12;
    if (b1_t10) goto L_8C0103E6;
    goto L_8C0103F0;
L_8C0103F0: fntest_mark(0x8C0103F0u);
    /* Lifted MOV.W @(8,R5),R0 */
    b2_t0 = cpu->r[5];
    b2_t1 = b2_t0 + 0x00000008u;
    b2_t2 = sh4_read16(cpu, b2_t1);
    b2_t3 = ((b2_t2 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[0] = b2_t3;
    /* Lifted MOV.W R0,@(8,R4) */
    b2_t4 = cpu->r[4];
    b2_t5 = b2_t4 + 0x00000008u;
    b2_t6 = cpu->r[0];
    sh4_write16(cpu, b2_t5, b2_t6);
    /* Lifted MOV.B @(10,R5),R0 */
    b2_t7 = cpu->r[5];
    b2_t8 = b2_t7 + 0x0000000Au;
    b2_t9 = sh4_read8(cpu, b2_t8);
    b2_t10 = ((b2_t9 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b2_t10;
    /* Lifted MOV.B R0,@(10,R4) */
    b2_t11 = cpu->r[4];
    b2_t12 = b2_t11 + 0x0000000Au;
    b2_t13 = cpu->r[0];
    sh4_write8(cpu, b2_t12, b2_t13);
    /* Lifted MOV.B @(11,R5),R0 */
    b2_t14 = cpu->r[5];
    b2_t15 = b2_t14 + 0x0000000Bu;
    b2_t16 = sh4_read8(cpu, b2_t15);
    b2_t17 = ((b2_t16 & 0xFFu) ^ 0x80u) - 0x80u;
    cpu->r[0] = b2_t17;
    /* Lifted RTS */
    b2_t18 = cpu->pr;
    /* Lifted MOV.B R0,@(11,R4) */
    b2_t19 = cpu->r[4];
    b2_t20 = b2_t19 + 0x0000000Bu;
    b2_t21 = cpu->r[0];
    sh4_write8(cpu, b2_t20, b2_t21);
    cpu->pc = b2_t18;
    return;
}
