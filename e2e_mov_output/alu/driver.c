
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

int main(void) {
    static const uint32_t want[15] = {
        0x0000000Du, 0x78563412u, 0x00000001u, 0xFFFF8001u, 0xF0000002u,
        0x10000002u, 0x00000021u, 0x00000001u, 0x00000001u, 0x12341234u,
        0x0FF0EDCBu, 0x0FF0EDCCu, 0x00000077u, 0x00000001u, 0x00005678u,
    };
    static const char* what[15] = {
        "popcount (SHLR/MOVT/ADD/DT/BF loop)", "byte swap (SWAP.B/SWAP.W)", "EXTU.B", "EXTS.W",
        "SHAD by -3", "SHLD by -3", "ROTCL result", "T after ROTCL", "ROTCR/XOR/TST -> T",
        "XTRCT", "NOT", "NEG", "AND/OR/XOR/ADD #imm", "TST #imm -> T", "fixed shift/rotate chain",
    };
    const uint32_t host_return = 0x8C0F0000u, out = 0x8C100000u;
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    cpu.pr = host_return;
    cpu.r[4] = 0xF00F1234u;
    cpu.r[5] = 0x12345678u;
    cpu.r[6] = 0xFFFF8001u;
    cpu.r[7] = 0xFFFFFFFDu;
    cpu.r[8] = 0x80000010u;
    cpu.r[15] = out;

    sh4_fn_8C010000(&cpu);

    for (k = 0; k < 15; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (got != want[k]) {
            printf("FAIL %s: got 0x%08X want 0x%08X\n", what[k], (unsigned)got, (unsigned)want[k]);
            ++failures;
        }
    }
    if (cpu.pc != host_return) { printf("FAIL returned to 0x%08X\n", (unsigned)cpu.pc); ++failures; }
    if (cpu.r[15] != out - 60u) { printf("FAIL R15 = 0x%08X\n", (unsigned)cpu.r[15]); ++failures; }
    if (cpu.r[1] != 0u) { printf("FAIL loop counter R1 = %u\n", (unsigned)cpu.r[1]); ++failures; }

    if (failures == 0) printf("all ALU checks passed\n");
    return failures == 0 ? 0 : 1;
}
