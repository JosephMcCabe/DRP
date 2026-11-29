/* The candidate, renamed (refine.py). */
#define sh4_fn_8C010100 fntest_candidate
#include "program.h"

/* Euclid's algorithm: gcd(a = R4, b = R5) via repeated a - (a / b) * b.
 * Kept at the register level because the code after each division call relies
 * on R2, R3, R6 and R7 surviving the call (___udivsi3_i4i preserves them, which
 * the standard convention does not promise). */
void sh4_fn_8C010100(CPUState* cpu) {
    cpu->sr_t = (cpu->r[5] == 0);
    cpu->r[3] = cpu->r[4];               /* r3 = a */
    if (cpu->sr_t) {
        /* gcd(a, 0) = a */
        cpu->r[0] = cpu->r[4];
        cpu->pc = cpu->pr;
        return;
    }

    /* push PR */
    cpu->r[15] -= 4u;
    sh4_write32(cpu, cpu->r[15], cpu->pr);

    cpu->r[2] = cpu->r[5];               /* r2 = b */
    cpu->r[6] = sh4_read32(cpu, 0x8C010130u); /* &___udivsi3_i4i */

    for (;;) {
        cpu->r[7] = cpu->r[2];           /* r7 = b */
        cpu->r[4] = cpu->r[3];           /* dividend = a */
        cpu->r[5] = cpu->r[2];           /* divisor = b */
        cpu->pr = 0x8C010114u;
        sh4_call(cpu, cpu->r[6]);
        sh4_check_return(cpu, 0x8C010114u);

        /* remainder = a - (a / b) * b */
        cpu->macl = (uint32_t)((uint64_t)cpu->r[0] * cpu->r[2]);
        cpu->r[1] = cpu->macl;
        cpu->r[2] = cpu->r[3] - cpu->r[1];
        cpu->sr_t = (cpu->r[2] == 0);
        cpu->r[3] = cpu->r[7];           /* a = old b */
        if (cpu->sr_t)
            break;
    }

    cpu->r[0] = cpu->r[7];
    /* pop PR */
    cpu->pr = sh4_read32(cpu, cpu->r[15]);
    cpu->r[15] += 4u;
    cpu->pc = cpu->pr;
}
