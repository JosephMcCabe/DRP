/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010158 fntest_original
/* sh4_fn_8C010158 - _crc32_make_table - 0x8C010158..0x8C010186 (23 instructions)
 * Recompiled from test_output\test_program_4\test_program_4_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010158(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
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
    uint8_t b1_t10;
    uint32_t b1_t11;
    uint32_t b1_t12;
    uint32_t b1_t13;
    uint8_t b1_t14;
    uint8_t b1_t15;
    uint8_t b1_t16;
    uint32_t b1_t17;
    uint32_t b1_t18;
    uint32_t b1_t19;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b2_t5;
    uint32_t b2_t6;
    uint32_t b2_t7;
    uint32_t b2_t8;
    uint8_t b2_t9;
    uint32_t b2_t10;
    uint32_t b2_t11;
    uint32_t b2_t12;
    uint8_t b2_t13;
    uint8_t b2_t14;
    uint8_t b2_t15;
    uint32_t b2_t16;
    uint32_t b2_t17;
    uint32_t b2_t18;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b4_t0;
    uint32_t b4_t1;
    uint32_t b4_t2;
    uint32_t b4_t3;
    uint8_t b4_t4;
    uint8_t b4_t5;
    uint32_t b4_t6;
    uint32_t b4_t7;
    uint32_t b5_t0;

    /* Lifted MOV R4,R6 */
    b0_t0 = cpu->r[4];
    cpu->r[6] = b0_t0;
    /* Lifted MOV.L @(44,PC),R7  ! 0x8C010188 */
    b0_t1 = sh4_read32(cpu, 0x8C010188u);
    cpu->r[7] = b0_t1;
    /* Lifted MOV.W @(38,PC),R5  ! 0x8C010186 */
    b0_t2 = sh4_read16(cpu, 0x8C010186u);
    b0_t3 = ((b0_t2 & 0xFFFFu) ^ 0x8000u) - 0x8000u;
    cpu->r[5] = b0_t3;
    /* Lifted BRA 0x8C01016A */
    /* Lifted MOV #0,R4 */
    cpu->r[4] = 0x00000000u;
    goto L_8C01016A;
L_8C01016A: fntest_mark(0x8C01016Au);
    /* Lifted MOV R4,R2 */
    b1_t0 = cpu->r[4];
    cpu->r[2] = b1_t0;
    /* Lifted MOV #8,R3 */
    cpu->r[3] = 0x00000008u;
    /* Lifted MOV R2,R0 */
    b1_t1 = cpu->r[2];
    cpu->r[0] = b1_t1;
    /* Lifted AND #1,R0 */
    b1_t2 = cpu->r[0];
    b1_t3 = b1_t2 & 0x00000001u;
    cpu->r[0] = b1_t3;
    /* Lifted NEG R0,R1 */
    b1_t4 = cpu->r[0];
    b1_t5 = 0x00000000u - b1_t4;
    cpu->r[1] = b1_t5;
    /* Lifted AND */
    b1_t6 = cpu->r[1];
    b1_t7 = cpu->r[7];
    b1_t8 = b1_t6 & b1_t7;
    cpu->r[1] = b1_t8;
    /* Lifted SHLR R2 */
    b1_t9 = cpu->r[2];
    b1_t10 = (uint8_t)(b1_t9 & 1u);
    b1_t11 = b1_t9 >> 1u;
    cpu->r[2] = b1_t11;
    cpu->sr_t = b1_t10;
    /* Lifted DT R3 */
    b1_t12 = cpu->r[3];
    b1_t13 = b1_t12 - 0x00000001u;
    cpu->r[3] = b1_t13;
    b1_t14 = (b1_t13 == 0x00000000u);
    cpu->sr_t = b1_t14;
    /* Lifted BF/S 0x8C01016E */
    b1_t15 = cpu->sr_t;
    b1_t16 = !(b1_t15);
    /* Lifted XOR R1,R2 */
    b1_t17 = cpu->r[2];
    b1_t18 = cpu->r[1];
    b1_t19 = b1_t17 ^ b1_t18;
    cpu->r[2] = b1_t19;
    if (b1_t16) goto L_8C01016E;
    goto L_8C01017E;
L_8C01016E: fntest_mark(0x8C01016Eu);
    /* Lifted MOV R2,R0 */
    b2_t0 = cpu->r[2];
    cpu->r[0] = b2_t0;
    /* Lifted AND #1,R0 */
    b2_t1 = cpu->r[0];
    b2_t2 = b2_t1 & 0x00000001u;
    cpu->r[0] = b2_t2;
    /* Lifted NEG R0,R1 */
    b2_t3 = cpu->r[0];
    b2_t4 = 0x00000000u - b2_t3;
    cpu->r[1] = b2_t4;
    /* Lifted AND */
    b2_t5 = cpu->r[1];
    b2_t6 = cpu->r[7];
    b2_t7 = b2_t5 & b2_t6;
    cpu->r[1] = b2_t7;
    /* Lifted SHLR R2 */
    b2_t8 = cpu->r[2];
    b2_t9 = (uint8_t)(b2_t8 & 1u);
    b2_t10 = b2_t8 >> 1u;
    cpu->r[2] = b2_t10;
    cpu->sr_t = b2_t9;
    /* Lifted DT R3 */
    b2_t11 = cpu->r[3];
    b2_t12 = b2_t11 - 0x00000001u;
    cpu->r[3] = b2_t12;
    b2_t13 = (b2_t12 == 0x00000000u);
    cpu->sr_t = b2_t13;
    /* Lifted BF/S 0x8C01016E */
    b2_t14 = cpu->sr_t;
    b2_t15 = !(b2_t14);
    /* Lifted XOR R1,R2 */
    b2_t16 = cpu->r[2];
    b2_t17 = cpu->r[1];
    b2_t18 = b2_t16 ^ b2_t17;
    cpu->r[2] = b2_t18;
    if (b2_t15) goto L_8C01016E;
    goto L_8C01017E;
L_8C01017E: fntest_mark(0x8C01017Eu);
    /* Lifted BRA 0x8C010162 */
    /* Lifted MOV.L R2,@R6 */
    b3_t0 = cpu->r[6];
    b3_t1 = cpu->r[2];
    sh4_write32(cpu, b3_t0, b3_t1);
    goto L_8C010162;
L_8C010162: fntest_mark(0x8C010162u);
    /* Lifted ADD #4,R6 */
    b4_t0 = cpu->r[6];
    b4_t1 = b4_t0 + 0x00000004u;
    cpu->r[6] = b4_t1;
    /* Lifted DT R5 */
    b4_t2 = cpu->r[5];
    b4_t3 = b4_t2 - 0x00000001u;
    cpu->r[5] = b4_t3;
    b4_t4 = (b4_t3 == 0x00000000u);
    cpu->sr_t = b4_t4;
    /* Lifted BT/S 0x8C010182 */
    b4_t5 = cpu->sr_t;
    /* Lifted ADD #1,R4 */
    b4_t6 = cpu->r[4];
    b4_t7 = b4_t6 + 0x00000001u;
    cpu->r[4] = b4_t7;
    if (b4_t5) goto L_8C010182;
    goto L_8C01016A;
L_8C010182: fntest_mark(0x8C010182u);
    /* Lifted RTS */
    b5_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b5_t0;
    return;
}
