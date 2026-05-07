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
    uint32_t t3 = 0;
    uint32_t t4 = 0;
    uint32_t t5 = 0;
    uint32_t t6 = 0;
    uint32_t t7 = 0;
    uint32_t t8 = 0;

    /* Lifted ADD */
    t0 = cpu->R[1];
    t1 = cpu->R[2];
    t2 = t0 + t1;
    cpu->R[1] = t2;
    /* Lifted SUB */
    t3 = cpu->R[3];
    t4 = cpu->R[5];
    t5 = t3 - t4;
    cpu->R[3] = t5;
    /* Lifted AND */
    t6 = cpu->R[6];
    t7 = cpu->R[7];
    t8 = t6 & t7;
    cpu->R[6] = t8;
    /* Lifted CLRT */
    cpu->SR_T = 0;
}
