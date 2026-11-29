/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01039C fntest_candidate
#include "program.h"

#define FPSCR_MODE_MASK   0x00180000u
#define FPSCR_SZ          0x00100000u
#define FPSCR_RESERVED    0x00180000u

/* Push one 32-bit word (MOV.L / STS.L / FMOV.S with SZ=0). */
static void push32(CPUState* cpu, uint32_t value) {
    const uint32_t sp = cpu->r[15] - 4u;
    sh4_write32(cpu, sp, value);
    cpu->r[15] = sp;
}

/* Push a register pair (FMOV with SZ=1): high word at the lower address. */
static void push64(CPUState* cpu, uint32_t hi, uint32_t lo) {
    const uint32_t sp = cpu->r[15] - 8u;
    sh4_check_align8(cpu, sp);
    sh4_write32(cpu, sp, hi);
    sh4_write32(cpu, sp + 4u, lo);
    cpu->r[15] = sp;
}

static uint32_t pop32(CPUState* cpu) {
    const uint32_t sp = cpu->r[15];
    const uint32_t value = sh4_read32(cpu, sp);
    cpu->r[15] = sp + 4u;
    return value;
}

static void pop64(CPUState* cpu, uint32_t* hi, uint32_t* lo) {
    const uint32_t sp = cpu->r[15];
    sh4_check_align8(cpu, sp);
    const uint32_t h = sh4_read32(cpu, sp);
    const uint32_t l = sh4_read32(cpu, sp + 4u);
    *hi = h;
    *lo = l;
    cpu->r[15] = sp + 8u;
}

static void store64(CPUState* cpu, uint32_t addr, uint32_t hi, uint32_t lo) {
    sh4_check_align8(cpu, addr);
    sh4_write32(cpu, addr, hi);
    sh4_write32(cpu, addr + 4u, lo);
}

/* mat_translate(matrix = R4, x = FR4, y = FR5, z = FR6):
 * set the matrix to identity, then store x, y, z at words 12, 13, 14. */
void sh4_fn_8C01039C(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C01039Cu);
    uint32_t mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == FPSCR_RESERVED) {
        sh4_fpu_mode_stop(cpu, 0x8C01039Cu, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }

    push32(cpu, cpu->r[8]);
    if (mode == FPSCR_SZ) {
        /* 64-bit FMOV: pairs DR12, XD12, DR14 */
        push64(cpu, cpu->fr[12], cpu->fr[13]);
        push64(cpu, cpu->xf[12], cpu->xf[13]);
        push64(cpu, cpu->fr[14], cpu->fr[15]);
        push32(cpu, cpu->pr);
        cpu->r[8] = cpu->r[4];
        cpu->fr[14] = cpu->fr[4];
        cpu->fr[15] = cpu->fr[5];
        cpu->xf[12] = cpu->xf[4];
        cpu->xf[13] = cpu->xf[5];
        cpu->r[1] = sh4_read32(cpu, 0x8C0103CCu);
        cpu->pr = 0x8C0103B2u;
        cpu->fr[12] = cpu->fr[6];
        cpu->fr[13] = cpu->fr[7];
    } else {
        push32(cpu, cpu->fr[12]);
        push32(cpu, cpu->fr[13]);
        push32(cpu, cpu->fr[14]);
        push32(cpu, cpu->pr);
        cpu->r[8] = cpu->r[4];
        cpu->fr[14] = cpu->fr[4];  /* x */
        cpu->fr[13] = cpu->fr[5];  /* y */
        cpu->r[1] = sh4_read32(cpu, 0x8C0103CCu);
        cpu->pr = 0x8C0103B2u;
        cpu->fr[12] = cpu->fr[6];  /* z */
    }
    /* mat_identity(matrix) */
    sh4_call(cpu, cpu->r[1]);
    sh4_check_return(cpu, 0x8C0103B2u);

    sh4_check_fpu_enabled(cpu, 0x8C0103B2u);
    mode = cpu->fpscr & FPSCR_MODE_MASK;
    if (mode == FPSCR_RESERVED) {
        sh4_fpu_mode_stop(cpu, 0x8C0103B2u, 0x00006183u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }

    const uint32_t matrix = cpu->r[8];
    if (mode == FPSCR_SZ) {
        cpu->r[1] = matrix + 48u;
        store64(cpu, cpu->r[1], cpu->fr[14], cpu->fr[15]);
        cpu->r[1] = matrix + 52u;
        store64(cpu, cpu->r[1], cpu->xf[12], cpu->xf[13]);
        cpu->r[8] = matrix + 56u;
        store64(cpu, cpu->r[8], cpu->fr[12], cpu->fr[13]);
        cpu->pr = pop32(cpu);
        pop64(cpu, &cpu->fr[14], &cpu->fr[15]);
        pop64(cpu, &cpu->xf[12], &cpu->xf[13]);
        pop64(cpu, &cpu->fr[12], &cpu->fr[13]);
    } else {
        cpu->r[1] = matrix + 48u;
        sh4_write32(cpu, matrix + 48u, cpu->fr[14]);
        cpu->r[1] = matrix + 52u;
        sh4_write32(cpu, matrix + 52u, cpu->fr[13]);
        cpu->r[8] = matrix + 56u;
        sh4_write32(cpu, matrix + 56u, cpu->fr[12]);
        cpu->pr = pop32(cpu);
        cpu->fr[14] = pop32(cpu);
        cpu->fr[13] = pop32(cpu);
        cpu->fr[12] = pop32(cpu);
    }
    const uint32_t ret = cpu->pr;
    cpu->r[8] = pop32(cpu);
    cpu->pc = ret;
}
