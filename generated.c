#include <stdint.h>

typedef struct SH4CPU {
    uint32_t R[16];
    uint32_t PC;
    uint32_t PR;
    uint8_t SR_T;
} SH4CPU;

void block_8C010000(SH4CPU* cpu) {
    uint32_t t0 = 0;
    uint32_t t1 = 0;
    uint32_t t2 = 0;

    /* Lifted ADD */
    t0 = cpu->R[1];
    t1 = cpu->R[2];
    t2 = t0 + t1;
    cpu->R[1] = t2;
}
