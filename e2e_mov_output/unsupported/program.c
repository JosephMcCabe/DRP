#include "runtime.h"
#include <stddef.h>
#include <stdint.h>

void sh4_fn_8C010000(CPUState* cpu);

void sh4_fn_8C010000(CPUState* cpu) {

    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    sh4_unimplemented(cpu, 0x8C010002u, 0x00000038u, "LDTLB is not supported: the runtime assumes the MMU is off (no address translation)");
    return;
    /* Lifted MOV #2,R2 */
    cpu->r[2] = 0x00000002u;
    sh4_unrecompiled(cpu, 0x8C010006u);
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
