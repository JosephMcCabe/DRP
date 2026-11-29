
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);          /* MAC.L with S = 1 */
void sh4_fn_8C010012(CPUState* cpu);    /* MAC.W with S = 1 */

int main(void) {
    /* {MACH, MACL, @R0, @R1, expected MACH, expected MACL} */
    static const uint32_t macl_cases[4][6] = {
        {0x00007fffu, 0x12345678u, 0x7fffffffu, 0x7fffffffu, 0x00007fffu, 0xffffffffu},
        {0xffff8000u, 0x00000000u, 0xffffffffu, 0x00000001u, 0xffff8000u, 0x00000000u},
        {0x80000000u, 0x00000000u, 0xffffffffu, 0x00000001u, 0xffff8000u, 0x00000000u},
        {0x7fffffffu, 0x00000000u, 0x7fffffffu, 0x7fffffffu, 0x00007fffu, 0xffffffffu},
    };
    static const uint32_t macw_cases[4][6] = {
        {0xffffffffu, 0xfffffffeu, 0x0002u, 0x0003u, 0xffffffffu, 0x00000004u},
        {0x00000000u, 0x00000000u, 0x0002u, 0x0003u, 0x00000000u, 0x00000006u},
        {0x12345678u, 0x7ffffffeu, 0x0002u, 0xfffdu, 0x12345678u, 0x7ffffff8u},
        {0xabcdef12u, 0x7ffffffau, 0x0002u, 0x0003u, 0x00000001u, 0x7fffffffu},
    };
    CPUState cpu;
    int failures = 0, k, w;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (w = 0; w < 2; ++w) {
        for (k = 0; k < 4; ++k) {
            const uint32_t* c = w ? macw_cases[k] : macl_cases[k];
            cpu.r[0] = 0x8C200000u;
            cpu.r[1] = 0x8C200010u;
            if (w) { sh4_write16(&cpu, cpu.r[0], c[2]); sh4_write16(&cpu, cpu.r[1], c[3]); }
            else   { sh4_write32(&cpu, cpu.r[0], c[2]); sh4_write32(&cpu, cpu.r[1], c[3]); }
            cpu.r[4] = c[0];
            cpu.r[5] = c[1];
            cpu.pr = 0x8C0F0000u;
            if (w) sh4_fn_8C010012(&cpu); else sh4_fn_8C010000(&cpu);
            if (cpu.r[2] != c[4] || cpu.r[3] != c[5]) {
                printf("FAIL %s case %d: MAC = 0x%08X:%08X, SH7091 gives 0x%08X:%08X\n", w ? "MAC.W" : "MAC.L", k,
                       (unsigned)cpu.r[2], (unsigned)cpu.r[3], (unsigned)c[4], (unsigned)c[5]);
                ++failures;
            }
            if (cpu.sr_s != 0) { printf("FAIL S not cleared\n"); ++failures; }
        }
    }
    if (failures == 0) printf("all 8 SH7091 saturation cases match\n");
    return failures == 0 ? 0 : 1;
}
