#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {
    uint32_t b0_t0;
    uint32_t b0_t1;
    uint32_t b0_t2;
    uint32_t b0_t3;
    uint32_t b0_t4;
    uint32_t b0_t5;

    /* Lifted MOV #-32,R6 */
    cpu->r[6] = 0xFFFFFFE0u;
    /* Lifted SHLL16 R6 */
    b0_t0 = cpu->r[6];
    b0_t1 = (uint32_t)(b0_t0 << 16u);
    cpu->r[6] = b0_t1;
    /* Lifted SHLL8 R6 */
    b0_t2 = cpu->r[6];
    b0_t3 = (uint32_t)(b0_t2 << 8u);
    cpu->r[6] = b0_t3;
    /* Lifted PREF @R6 */
    b0_t4 = cpu->r[6];
    sh4_pref(cpu, b0_t4);
    /* Lifted RTS */
    b0_t5 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b0_t5;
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
