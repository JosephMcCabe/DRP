#include <stdio.h>
#include <stdint.h>

typedef struct SH4CPU {
    uint32_t R[16];
    uint32_t PC;
    uint32_t PR;
    uint8_t SR_T;
} SH4CPU;

void block_8C010000(SH4CPU* cpu);

int main(void) {
    SH4CPU cpu = {0};

    cpu.R[1] = 3;
    cpu.R[2] = 5;

    printf("Before:\n");
    printf("R1 = %u\n", cpu.R[1]);
    printf("R2 = %u\n", cpu.R[2]);

    block_8C010000(&cpu);

    printf("\nAfter:\n");
    printf("R1 = %u\n", cpu.R[1]);
    printf("R2 = %u\n", cpu.R[2]);

    return 0;
}