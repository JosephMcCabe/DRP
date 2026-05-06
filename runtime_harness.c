#include <stdio.h>
#include <stdint.h>

typedef struct SH4CPU {
    uint32_t R[16];
    uint32_t PC;
    uint32_t PR;
    uint8_t SR_T;
} SH4CPU;

void block_8C010040(SH4CPU* cpu);

int main(void) {
    SH4CPU cpu = {0};

    printf("Testing BF block_8C010040\n\n");

    cpu.PC = 0x8C010040;
    cpu.SR_T = 0;
    block_8C010040(&cpu);

    printf("Case 1: SR_T = 0\n");
    printf("Expected PC = 0x8C010048\n");
    printf("Actual PC   = 0x%08X\n\n", cpu.PC);

    cpu.PC = 0x8C010040;
    cpu.SR_T = 1;
    block_8C010040(&cpu);

    printf("Case 2: SR_T = 1\n");
    printf("Expected PC = 0x8C010042\n");
    printf("Actual PC   = 0x%08X\n", cpu.PC);

    return 0;
}