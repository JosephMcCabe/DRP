#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b1_t0;

    /* Lifted MOV.L @(8,PC),R1  ! 0x8C01000C */
    b0_t0 = sh4_read32(cpu, 0x8C01000Cu);
    cpu->r[1] = b0_t0;
    /* Lifted JSR @R1 */
    cpu->pr = 0x8C010006u;
    b0_t1 = cpu->r[1];
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    sh4_call(cpu, b0_t1);
    sh4_check_return(cpu, 0x8C010006u);
    goto L_8C010006;
L_8C010006:
    /* Lifted RTS */
    b1_t0 = cpu->pr;
    /* Lifted MOV #2,R0 */
    cpu->r[0] = 0x00000002u;
    cpu->pc = b1_t0;
    return;
}

static const struct { uint32_t addr; sh4_func fn; } sh4_function_table[] = {
    {0x0C010000u, sh4_fn_8C010000},
};

sh4_func sh4_program_find_function(uint32_t addr) {
    uint32_t phys = addr & 0x1FFFFFFFu;
    size_t lo = 0, hi = 1;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (sh4_function_table[mid].addr < phys) lo = mid + 1; else hi = mid;
    }
    if (lo < 1 && sh4_function_table[lo].addr == phys) {
        return sh4_function_table[lo].fn;
    }
    return 0;
}
