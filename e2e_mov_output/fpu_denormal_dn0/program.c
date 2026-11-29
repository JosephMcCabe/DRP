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
    uint32_t b0_t6;
    uint32_t b0_t7;

    sh4_check_fpu_enabled(cpu, 0x8C010000u);
    /* FPU mode: read FPSCR.PR/SZ once for this block, run the copy lifted for it */
    switch (cpu->fpscr & 0x00180000u) {
    case 0x00000000u:  /* PR=0 SZ=0 */
    case 0x00100000u:  /* PR=0 SZ=1 */
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    /* Lifted LDS R0,FPUL */
    b0_t0 = cpu->r[0];
    cpu->fpul = b0_t0;
    /* Lifted FSTS FPUL,FR1 */
    b0_t1 = cpu->fpul;
    cpu->fr[1] = b0_t1;
    /* Lifted FADD FR1,FR2 */
    b0_t2 = cpu->fr[2];
    b0_t3 = cpu->fr[1];
    b0_t4 = sh4_fadd_s(cpu, b0_t2, b0_t3);
    cpu->fr[2] = b0_t4;
    /* Lifted RTS */
    b0_t5 = cpu->pr;
    /* Lifted NOP */
    ;
    cpu->pc = b0_t5;
    return;
    case 0x00080000u:  /* PR=1 SZ=0 */
    /* Lifted MOV #1,R0 */
    cpu->r[0] = 0x00000001u;
    /* Lifted LDS R0,FPUL */
    b0_t6 = cpu->r[0];
    cpu->fpul = b0_t6;
    /* Lifted FSTS FPUL,FR1 */
    b0_t7 = cpu->fpul;
    cpu->fr[1] = b0_t7;
    /* Lifted FADD FR1,FR2 */
    sh4_fpu_mode_stop(cpu, 0x8C010006u, 0x0000F210u, "FADD FR1,FR2: odd register number in a double-precision instruction (undefined on SH-4)");
    return;
    case 0x00180000u:  /* PR=1 SZ=1: reserved */
    sh4_fpu_mode_stop(cpu, 0x8C010000u, 0x0000E001u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
    return;
    }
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
