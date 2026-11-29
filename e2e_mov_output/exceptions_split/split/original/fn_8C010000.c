/* sh4_fn_8C010000 - 0x8C010000..0x8C010024 (18 instructions)
 * Recompiled from exceptions_split by recompile --split. This is the
 * original translation; refined versions go in ../refined/ and this file
 * stays as it is, for comparison. */
#include "program.h"

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b1_t0;
    uint32_t b1_t1;
    uint32_t b2_t0;
    uint32_t b2_t1;
    uint32_t b2_t2;
    uint32_t b2_t3;
    uint32_t b2_t4;
    uint32_t b3_t0;
    uint32_t b4_t0;
    uint32_t b4_t1;

    /* Lifted MOV.L @(32,PC),R8  ! 0x8C010024 */
    b0_t0 = sh4_read32(cpu, 0x8C010024u);
    cpu->r[8] = b0_t0;
    /* Lifted LDC R8,VBR */
    sh4_check_privileged(cpu, 0x8C010002u, 0x0000482Eu);
    b0_t1 = cpu->r[8];
    cpu->vbr = b0_t1;
    /* Lifted MOV.L @(32,PC),R9  ! 0x8C010028 */
    b0_t2 = sh4_read32(cpu, 0x8C010028u);
    cpu->r[9] = b0_t2;
    /* Lifted LDC R9,SR */
    sh4_check_privileged(cpu, 0x8C010006u, 0x0000490Eu);
    b0_t3 = cpu->r[9];
    sh4_write_sr(cpu, b0_t3);
    goto L_8C010008;
L_8C010008:
    /* Lifted STC R1_BANK,R10 */
    sh4_check_privileged(cpu, 0x8C010008u, 0x00000A92u);
    b1_t0 = cpu->r_bank[1];
    cpu->r[10] = b1_t0;
    /* Lifted MOV R1,R11 */
    b1_t1 = cpu->r[1];
    cpu->r[11] = b1_t1;
    /* Lifted MOV #5,R4 */
    cpu->r[4] = 0x00000005u;
    /* Lifted TRAPA #33 */
    sh4_trapa(cpu, 0x00000021u, 0x8C010010u);
    goto L_8C010010;
L_8C010010:
    /* Lifted MOV R0,R12 */
    b2_t0 = cpu->r[0];
    cpu->r[12] = b2_t0;
    /* Lifted MOV R3,R13 */
    b2_t1 = cpu->r[3];
    cpu->r[13] = b2_t1;
    /* Lifted STC R3_BANK,R14 */
    sh4_check_privileged(cpu, 0x8C010014u, 0x00000EB2u);
    b2_t2 = cpu->r_bank[3];
    cpu->r[14] = b2_t2;
    /* Lifted MOV.L @(20,PC),R9  ! 0x8C01002C */
    b2_t3 = sh4_read32(cpu, 0x8C01002Cu);
    cpu->r[9] = b2_t3;
    /* Lifted LDC R9,VBR */
    sh4_check_privileged(cpu, 0x8C010018u, 0x0000492Eu);
    b2_t4 = cpu->r[9];
    cpu->vbr = b2_t4;
    /* Lifted SLEEP */
    sh4_check_privileged(cpu, 0x8C01001Au, 0x0000001Bu);
    sh4_sleep(cpu, 0x8C01001Cu);
    goto L_8C01001C;
L_8C01001C:
    /* Lifted MOV R1,R9 */
    b3_t0 = cpu->r[1];
    cpu->r[9] = b3_t0;
    /* Lifted TRAPA #66 */
    sh4_trapa(cpu, 0x00000042u, 0x8C010020u);
    goto L_8C010020;
L_8C010020:
    /* Lifted RTS */
    b4_t0 = cpu->pr;
    /* Lifted MOV R0,R8 */
    b4_t1 = cpu->r[0];
    cpu->r[8] = b4_t1;
    cpu->pc = b4_t0;
    return;
}
