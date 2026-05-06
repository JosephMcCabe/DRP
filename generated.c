#include <stdint.h>

typedef struct SH4CPU {
    uint32_t R[16];
    uint32_t PC;
    uint32_t PR;
    uint8_t SR_T;
} SH4CPU;

void block_8C010040(SH4CPU* cpu) {
    uint8_t t0 = 0;

    /* Lifted BF */
    t0 = cpu->SR_T;
    if (t0 == 0) {
        cpu->PC = 2348875848u;
        return;
    }
    cpu->PC = 2348875842u;
}
