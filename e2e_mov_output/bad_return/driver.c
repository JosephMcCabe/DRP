
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

int main(void) {
    static const uint16_t program[] = { 0xB004,0xE001,0xE202,0x000B,0xE303,0x0009,0xE140,0x412A,0x000B,0xE404, };
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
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
