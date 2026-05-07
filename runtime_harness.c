#include <stdio.h>
#include <stdint.h>

typedef struct SH4CPU {
    uint32_t R[16];
    uint32_t PC;
    uint32_t PR;
    uint8_t SR_T;
} SH4CPU;

void block_8C010000(SH4CPU* cpu);
void block_8C010100(SH4CPU* cpu);

int main(void) {
    SH4CPU cpu = {0};

    cpu.R[1] = 3;
    cpu.R[2] = 5;

    cpu.R[3] = 10;
    cpu.R[5] = 4;

    cpu.R[6] = 6;
    cpu.R[7] = 2;

    cpu.SR_T = 1;

    printf("=== Arithmetic / CLRT Block ===\n");

    printf("Before:\n");
    printf("R1 = %u, R2 = %u\n", cpu.R[1], cpu.R[2]);
    printf("R3 = %u, R5 = %u\n", cpu.R[3], cpu.R[5]);
    printf("R6 = %u, R7 = %u\n", cpu.R[6], cpu.R[7]);
    printf("SR_T = %u\n", cpu.SR_T);

    block_8C010000(&cpu);

    printf("\nAfter:\n");
    printf("R1 = %u, R2 = %u\n", cpu.R[1], cpu.R[2]);
    printf("R3 = %u, R5 = %u\n", cpu.R[3], cpu.R[5]);
    printf("R6 = %u, R7 = %u\n", cpu.R[6], cpu.R[7]);
    printf("SR_T = %u\n", cpu.SR_T);

    printf("\n=== BF Block: Branch Taken ===\n");

    cpu.PC = 0x8C010100;
    cpu.SR_T = 0;

    printf("Before BF: PC = 0x%08X, SR_T = %u\n", cpu.PC, cpu.SR_T);
    block_8C010100(&cpu);
    printf("After BF:  PC = 0x%08X, SR_T = %u\n", cpu.PC, cpu.SR_T);

    printf("\n=== BF Block: Fallthrough ===\n");

    cpu.PC = 0x8C010100;
    cpu.SR_T = 1;

    printf("Before BF: PC = 0x%08X, SR_T = %u\n", cpu.PC, cpu.SR_T);
    block_8C010100(&cpu);
    printf("After BF:  PC = 0x%08X, SR_T = %u\n", cpu.PC, cpu.SR_T);

    return 0;
}