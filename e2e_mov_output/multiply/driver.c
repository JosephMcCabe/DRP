
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

int main(void) {
    static const uint32_t want[14] = {
        0x35068740u, 0xE88E8740u, 0x3F068740u, 0xFFEB4992u, 0x35068740u, 0x121FA00Au, 0x35068740u,
        0x3FFFFFFFu, 0xFFFFFFDFu, 0x00000000u, 0x7FFEEC79u, 0x7FFEEC79u, 0x00000000u, 0x7FFEEC79u,
    };
    static const char* what[14] = {
        "MUL.L", "MULS.W", "MULU.W", "DMULS.L high", "DMULS.L low", "DMULU.L high", "DMULU.L low",
        "MAC.L dot product high", "MAC.L dot product low", "MAC.W dot product high",
        "MAC.W dot product low", "STS.L MACL", "STS.L MACH", "MACL after LDS.L round trip",
    };
    static const uint32_t a32[4] = {3u, 0xFFFFFFFBu, 0x40000000u, 0x7FFFFFFFu};
    static const uint32_t b32[4] = {7u, 11u, 4u, 0x7FFFFFFFu};
    static const uint16_t a16[4] = {0x03E8u, 0xF830u, 0x7FFFu, 0x8000u};
    static const uint16_t b16[4] = {0x0003u, 0x0004u, 0x7FFFu, 0x8000u};
    const uint32_t out = 0x8C100000u, va = 0x8C200000u, vb = 0x8C200100u, wa = 0x8C200200u, wb = 0x8C200300u;
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (k = 0; k < 4; ++k) {
        sh4_write32(&cpu, va + 4u * k, a32[k]);
        sh4_write32(&cpu, vb + 4u * k, b32[k]);
        sh4_write16(&cpu, wa + 2u * k, a16[k]);
        sh4_write16(&cpu, wb + 2u * k, b16[k]);
    }
    cpu.pr = 0x8C0F0000u;
    cpu.r[4] = 0x12345678u;
    cpu.r[5] = 0xFEDCBA98u;
    cpu.r[6] = va; cpu.r[7] = vb; cpu.r[8] = wa; cpu.r[9] = wb;
    cpu.r[15] = out;
    cpu.sr_s = 1;   /* the program must clear it itself (CLRS) */

    sh4_fn_8C010000(&cpu);

    for (k = 0; k < 14; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (got != want[k]) {
            printf("FAIL %s: got 0x%08X want 0x%08X\n", what[k], (unsigned)got, (unsigned)want[k]);
            ++failures;
        }
    }
    if (cpu.r[6] != va + 16u || cpu.r[7] != vb + 16u) { printf("FAIL MAC.L pointers not advanced by 16\n"); ++failures; }
    if (cpu.r[8] != wa + 8u || cpu.r[9] != wb + 8u) { printf("FAIL MAC.W pointers not advanced by 8\n"); ++failures; }
    if (cpu.mach != 0u || cpu.macl != 0x7FFEEC79u) { printf("FAIL final MAC 0x%08X:%08X\n", (unsigned)cpu.mach, (unsigned)cpu.macl); ++failures; }
    if (cpu.pc != 0x8C0F0000u) { printf("FAIL returned to 0x%08X\n", (unsigned)cpu.pc); ++failures; }

    if (failures == 0) printf("all multiply checks passed\n");
    return failures == 0 ? 0 : 1;
}
