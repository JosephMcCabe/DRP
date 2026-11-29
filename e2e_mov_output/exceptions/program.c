#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);
void sh4_fn_8C010040(CPUState* cpu);
void sh4_fn_8C010060(CPUState* cpu);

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

void sh4_fn_8C010040(CPUState* cpu) {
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
    uint32_t b0_t18;

    /* Lifted MOV.L @(20,PC),R1  ! 0x8C010058 */
    b0_t0 = sh4_read32(cpu, 0x8C010058u);
    cpu->r[1] = b0_t0;
    /* Lifted MOV.L @R1,R2 */
    b0_t1 = cpu->r[1];
    b0_t2 = sh4_read32(cpu, b0_t1);
    cpu->r[2] = b0_t2;
    /* Lifted ADD #-4,R1 */
    b0_t3 = cpu->r[1];
    b0_t4 = b0_t3 + 0xFFFFFFFCu;
    cpu->r[1] = b0_t4;
    /* Lifted MOV.L @R1,R3 */
    b0_t5 = cpu->r[1];
    b0_t6 = sh4_read32(cpu, b0_t5);
    cpu->r[3] = b0_t6;
    /* Lifted STC R4_BANK,R5 */
    sh4_check_privileged(cpu, 0x8C010048u, 0x000005C2u);
    b0_t7 = cpu->r_bank[4];
    cpu->r[5] = b0_t7;
    /* Lifted ADD */
    b0_t8 = cpu->r[5];
    b0_t9 = cpu->r[3];
    b0_t10 = b0_t8 + b0_t9;
    cpu->r[5] = b0_t10;
    /* Lifted ADD */
    b0_t11 = cpu->r[5];
    b0_t12 = cpu->r[2];
    b0_t13 = b0_t11 + b0_t12;
    cpu->r[5] = b0_t13;
    /* Lifted LDC R5,R0_BANK */
    sh4_check_privileged(cpu, 0x8C01004Eu, 0x0000458Eu);
    b0_t14 = cpu->r[5];
    cpu->r_bank[0] = b0_t14;
    /* Lifted STC SPC,R6 */
    sh4_check_privileged(cpu, 0x8C010050u, 0x00000642u);
    b0_t15 = cpu->spc;
    cpu->r[6] = b0_t15;
    /* Lifted STC SSR,R7 */
    sh4_check_privileged(cpu, 0x8C010052u, 0x00000732u);
    b0_t16 = cpu->ssr;
    cpu->r[7] = b0_t16;
    /* Lifted RTE */
    sh4_check_privileged(cpu, 0x8C010054u, 0x0000002Bu);
    b0_t17 = cpu->ssr;
    sh4_write_sr(cpu, b0_t17);
    b0_t18 = cpu->spc;
    /* Lifted MOV #7,R3 */
    cpu->r[3] = 0x00000007u;
    cpu->pc = b0_t18;
    return;
}

void sh4_fn_8C010060(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;

    /* Lifted MOV.L @(8,PC),R1  ! 0x8C01006C */
    b0_t0 = sh4_read32(cpu, 0x8C01006Cu);
    cpu->r[1] = b0_t0;
    /* Lifted MOV.L @R1,R2 */
    b0_t1 = cpu->r[1];
    b0_t2 = sh4_read32(cpu, b0_t1);
    cpu->r[2] = b0_t2;
    /* Lifted LDC R2,R1_BANK */
    sh4_check_privileged(cpu, 0x8C010064u, 0x0000429Eu);
    b0_t3 = cpu->r[2];
    cpu->r_bank[1] = b0_t3;
    /* Lifted RTE */
    sh4_check_privileged(cpu, 0x8C010066u, 0x0000002Bu);
    b0_t4 = cpu->ssr;
    sh4_write_sr(cpu, b0_t4);
    b0_t5 = cpu->spc;
    /* Lifted NOP */
    ;
    cpu->pc = b0_t5;
    return;
}

static const struct { uint32_t addr; sh4_func fn; } sh4_function_table[] = {
    {0x0C010000u, sh4_fn_8C010000},
    {0x0C010040u, sh4_fn_8C010040},
    {0x0C010060u, sh4_fn_8C010060},
};

sh4_func sh4_program_find_function(uint32_t addr) {
    uint32_t phys = addr & 0x1FFFFFFFu;
    size_t lo = 0, hi = 3;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (sh4_function_table[mid].addr < phys) lo = mid + 1; else hi = mid;
    }
    if (lo < 3 && sh4_function_table[lo].addr == phys) {
        return sh4_function_table[lo].fn;
    }
    return 0;
}
