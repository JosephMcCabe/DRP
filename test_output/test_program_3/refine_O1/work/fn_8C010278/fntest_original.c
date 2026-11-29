/* The original translation, renamed and with coverage marks (refine.py). */
#define sh4_fn_8C010278 fntest_original
/* sh4_fn_8C010278 - _list_reverse - 0x8C010278..0x8C010292 (13 instructions)
 * Recompiled from test_output\test_program_3\test_program_3_O1.elf by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"
void fntest_mark(uint32_t label);

void sh4_fn_8C010278(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint8_t b0_t3;
    uint8_t b0_t4;
    uint32_t b0_t5;
    uint32_t b1_t0;
    uint32_t b3_t0;
    uint32_t b3_t1;
    uint32_t b3_t2;
    uint32_t b3_t3;
    uint32_t b3_t4;
    uint32_t b3_t5;
    uint32_t b3_t6;
    uint32_t b3_t7;
    uint32_t b3_t8;
    uint8_t b3_t9;
    uint8_t b3_t10;
    uint8_t b3_t11;
    uint32_t b3_t12;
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
    uint8_t b4_t10;
    uint8_t b4_t11;
    uint8_t b4_t12;
    uint32_t b4_t13;

    /* Lifted TST R4,R4 */
    b0_t0 = cpu->r[4];
    b0_t1 = cpu->r[4];
    b0_t2 = b0_t0 & b0_t1;
    b0_t3 = (b0_t2 == 0x00000000u);
    cpu->sr_t = b0_t3;
    /* Lifted BT/S 0x8C01028E */
    b0_t4 = cpu->sr_t;
    /* Lifted MOV R4,R0 */
    b0_t5 = cpu->r[4];
    cpu->r[0] = b0_t5;
    if (b0_t4) goto L_8C01028E;
    goto L_8C01027E;
L_8C01028E: fntest_mark(0x8C01028Eu);
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b1_t0;
    return;
L_8C01027E: fntest_mark(0x8C01027Eu);
    /* Lifted BRA 0x8C010284 */
    /* Lifted MOV #0,R2 */
    cpu->r[2] = 0x00000000u;
    goto L_8C010284;
L_8C010284: fntest_mark(0x8C010284u);
    /* Lifted MOV.L @(4,R0),R1 */
    b3_t0 = cpu->r[0];
    b3_t1 = b3_t0 + 0x00000004u;
    b3_t2 = sh4_read32(cpu, b3_t1);
    cpu->r[1] = b3_t2;
    /* Lifted MOV.L R2,@(4,R0) */
    b3_t3 = cpu->r[0];
    b3_t4 = b3_t3 + 0x00000004u;
    b3_t5 = cpu->r[2];
    sh4_write32(cpu, b3_t4, b3_t5);
    /* Lifted TST R1,R1 */
    b3_t6 = cpu->r[1];
    b3_t7 = cpu->r[1];
    b3_t8 = b3_t6 & b3_t7;
    b3_t9 = (b3_t8 == 0x00000000u);
    cpu->sr_t = b3_t9;
    /* Lifted BF/S 0x8C010282 */
    b3_t10 = cpu->sr_t;
    b3_t11 = !(b3_t10);
    /* Lifted MOV R0,R2 */
    b3_t12 = cpu->r[0];
    cpu->r[2] = b3_t12;
    if (b3_t11) goto L_8C010282;
    goto L_8C01028E;
L_8C010282: fntest_mark(0x8C010282u);
    /* Lifted MOV R1,R0 */
    b4_t0 = cpu->r[1];
    cpu->r[0] = b4_t0;
    /* Lifted MOV.L @(4,R0),R1 */
    b4_t1 = cpu->r[0];
    b4_t2 = b4_t1 + 0x00000004u;
    b4_t3 = sh4_read32(cpu, b4_t2);
    cpu->r[1] = b4_t3;
    /* Lifted MOV.L R2,@(4,R0) */
    b4_t4 = cpu->r[0];
    b4_t5 = b4_t4 + 0x00000004u;
    b4_t6 = cpu->r[2];
    sh4_write32(cpu, b4_t5, b4_t6);
    /* Lifted TST R1,R1 */
    b4_t7 = cpu->r[1];
    b4_t8 = cpu->r[1];
    b4_t9 = b4_t7 & b4_t8;
    b4_t10 = (b4_t9 == 0x00000000u);
    cpu->sr_t = b4_t10;
    /* Lifted BF/S 0x8C010282 */
    b4_t11 = cpu->sr_t;
    b4_t12 = !(b4_t11);
    /* Lifted MOV R0,R2 */
    b4_t13 = cpu->r[0];
    cpu->r[2] = b4_t13;
    if (b4_t12) goto L_8C010282;
    goto L_8C01028E;
}
