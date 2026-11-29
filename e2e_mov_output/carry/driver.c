
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

int main(void) {
    static const uint32_t want[19] = {
        0x00000000u, 0x00000004u, 0u, 0xFFFFFFFEu, 0xFFFFFFFFu, 1u, 0x00000001u, 0xFFFFFFFEu, 1u,
        0x80000000u, 1u, 0x7FFFFFFFu, 1u, 2u, 0u, 0u, 1u, 0xFFFFFFFFu, 1u,
    };
    static const char* what[19] = {
        "A+B low", "A+B high", "A+B carry out", "A-B low", "A-B high", "A-B borrow out",
        "-A low", "-A high", "-A borrow out", "ADDV result", "ADDV overflow", "SUBV result",
        "SUBV overflow", "ADDV R1,R1 result", "ADDV R1,R1 no overflow", "ADDC carry-in result",
        "ADDC carry from T only", "SUBC R3,R3 with T", "SUBC borrow from T only",
    };
    const uint32_t host_return = 0x8C0F0000u, out = 0x8C100000u;
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    cpu.pr = host_return;
    cpu.r[4] = 0x00000001u; cpu.r[5] = 0xFFFFFFFFu;   /* A */
    cpu.r[6] = 0x00000002u; cpu.r[7] = 0x00000001u;   /* B */
    cpu.r[8] = 0x7FFFFFFFu;
    cpu.r[15] = out;

    sh4_fn_8C010000(&cpu);

    for (k = 0; k < 19; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (got != want[k]) {
            printf("FAIL %s: got 0x%08X want 0x%08X\n", what[k], (unsigned)got, (unsigned)want[k]);
            ++failures;
        }
    }
    if (cpu.pc != host_return) { printf("FAIL returned to 0x%08X\n", (unsigned)cpu.pc); ++failures; }
    if (cpu.r[15] != out - 76u) { printf("FAIL R15 = 0x%08X\n", (unsigned)cpu.r[15]); ++failures; }

    if (failures == 0) printf("all carry checks passed\n");
    return failures == 0 ? 0 : 1;
}
