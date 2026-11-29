#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);
void sh4_fn_8C010020(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b2_t0;

    /* Lifted MOV.L @(12,PC),R8  ! 0x8C010010 */
    b0_t0 = sh4_read32(cpu, 0x8C010010u);
    cpu->r[8] = b0_t0;
    /* Lifted LDC R8,VBR */
    sh4_check_privileged(cpu, 0x8C010002u, 0x0000482Eu);
    b0_t1 = cpu->r[8];
    cpu->vbr = b0_t1;
    /* Lifted MOV.L @(12,PC),R9  ! 0x8C010014 */
    b0_t2 = sh4_read32(cpu, 0x8C010014u);
    cpu->r[9] = b0_t2;
    /* Lifted LDC R9,SR */
    sh4_check_privileged(cpu, 0x8C010006u, 0x0000490Eu);
    b0_t3 = cpu->r[9];
    sh4_write_sr(cpu, b0_t3);
    goto L_8C010008;
L_8C010008:
    /* Lifted TRAPA #1 */
    sh4_trapa(cpu, 0x00000001u, 0x8C01000Au);
    goto L_8C01000A;
L_8C01000A:
    /* Lifted RTS */
    b2_t0 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b2_t0;
    return;
}

void sh4_fn_8C010020(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;

    /* Lifted MOV.L @(4,PC),R0  ! 0x8C010028 */
    b0_t0 = sh4_read32(cpu, 0x8C010028u);
    cpu->r[0] = b0_t0;
    /* Lifted LDC R0,SPC */
    sh4_check_privileged(cpu, 0x8C010022u, 0x0000404Eu);
    b0_t1 = cpu->r[0];
    cpu->spc = b0_t1;
    /* Lifted RTE */
    sh4_check_privileged(cpu, 0x8C010024u, 0x0000002Bu);
    b0_t2 = cpu->ssr;
    sh4_write_sr(cpu, b0_t2);
    b0_t3 = cpu->spc;
    /* Lifted NOP */
    ;
    cpu->pc = b0_t3;
    return;
}

static const struct { uint32_t addr; sh4_func fn; } sh4_function_table[] = {
    {0x0C010000u, sh4_fn_8C010000},
    {0x0C010020u, sh4_fn_8C010020},
};

sh4_func sh4_program_find_function(uint32_t addr) {
    uint32_t phys = addr & 0x1FFFFFFFu;
    size_t lo = 0, hi = 2;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (sh4_function_table[mid].addr < phys) lo = mid + 1; else hi = mid;
    }
    if (lo < 2 && sh4_function_table[lo].addr == phys) {
        return sh4_function_table[lo].fn;
    }
    return 0;
}
