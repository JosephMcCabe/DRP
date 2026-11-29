
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

int main(void) {
    static const uint16_t program[] = { 0xD803,0x482E,0xD903,0x490E,0xC301,0x000B,0x0009,0x0009,0xFF20,0x8C00,0x0000,0x4000,0x0009,0x0009,0x0009,0x0009,0xD001,0x404E,0x002B,0x0009,0x0000,0x8C01, };
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    sh4_cpu_reset(&cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (unsigned i = 0; i < sizeof program / sizeof program[0]; ++i) {
        sh4_write16(&cpu, 0x8C010000u + 2u * i, program[i]);
    }
    cpu.r[15] = 0x8C100000u;
    sh4_fn_8C010000(&cpu);
    printf("returned normally - nothing stopped it\n");
    return 0;
}
