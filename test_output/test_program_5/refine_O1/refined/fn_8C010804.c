/* sh4_fn_8C010804 - _physics_step - refined by refine.py (claude-opus-5-5),
 * Tier 1
 * Equivalent to the original translation (original/fn_8C010804.c) on 2921
 * generated cases (fntest seed 1; 79 inconclusive).
 * Original sha256 74e233e0ed360097...
 *
 * Steps an array of 16-byte particle records: integrates position with dt,
 * subtracts a scaled dt from the fourth field, and reflects/damps velocities
 * when the position goes below zero or above an upper limit loaded from a
 * constant pool.
 * Assumes: Tier 1 instead of Tier 2: the function takes a float argument in
 * FR4 (dt), which Tier 2 does not allow.
 * Assumes: FPSCR.PR/SZ are read once at entry; no helper used here changes PR
 * or SZ, so the original's per-block re-reads always see the same mode.
 * Assumes: With PR=1 (SZ=0) the original always stops at 0x8C010810 before
 * reaching the loop, and PR=1 SZ=1 stops at entry, so the loop only runs with
 * PR=0 and the other per-block mode stops are unreachable.
 * Assumes: Every sh4_check_fpu_enabled call is kept at the same point with the
 * same block address and register state.
 */
#include "program.h"
#include <stdbool.h>
#include <stdint.h>

#define FPSCR_PR 0x00080000u
#define FPSCR_SZ 0x00100000u
#define SIGN_BIT 0x80000000u

/* With FPSCR.SZ = 1 an FMOV moves a register pair: DRn for an even n, XDn (in the other bank) for an odd n. */
static uint32_t* fpair(CPUState* cpu, int n) {
    return (n & 1) ? &cpu->xf[n - 1] : &cpu->fr[n];
}

/* FMOV.S @addr,FRn */
static void fload(CPUState* cpu, bool sz, int n, uint32_t addr) {
    if (sz) {
        sh4_check_align8(cpu, addr);
        uint32_t first = sh4_read32(cpu, addr);
        uint32_t second = sh4_read32(cpu, addr + 4u);
        uint32_t* p = fpair(cpu, n);
        p[0] = first;
        p[1] = second;
    } else {
        cpu->fr[n] = sh4_read32(cpu, addr);
    }
}

/* FMOV.S FRn,@addr */
static void fstore(CPUState* cpu, bool sz, int n, uint32_t addr) {
    if (sz) {
        sh4_check_align8(cpu, addr);
        uint32_t* p = fpair(cpu, n);
        sh4_write32(cpu, addr, p[0]);
        sh4_write32(cpu, addr + 4u, p[1]);
    } else {
        sh4_write32(cpu, addr, cpu->fr[n]);
    }
}

/* FMOV FRsrc,FRdst */
static void fmove(CPUState* cpu, bool sz, int dst, int src) {
    if (sz) {
        uint32_t* s = fpair(cpu, src);
        uint32_t a = s[0], b = s[1];
        uint32_t* d = fpair(cpu, dst);
        d[0] = a;
        d[1] = b;
    } else {
        cpu->fr[dst] = cpu->fr[src];
    }
}

/* Advance the four field pointers to the next 16-byte record and count down (DT R2). */
static void advance_record(CPUState* cpu) {
    cpu->r[1] += 16u;
    cpu->r[7] += 16u;
    cpu->r[3] += 16u;
    cpu->r[2] -= 1u;
    cpu->sr_t = (cpu->r[2] == 0u);
    cpu->r[4] += 16u;
}

void sh4_fn_8C010804(CPUState* cpu) {
    sh4_check_fpu_enabled(cpu, 0x8C010804u);
    uint32_t mode = cpu->fpscr & (FPSCR_PR | FPSCR_SZ);
    if (mode == (FPSCR_PR | FPSCR_SZ)) {
        sh4_fpu_mode_stop(cpu, 0x8C010804u, 0x00004515u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return;
    }
    const bool sz = (mode & FPSCR_SZ) != 0u;
    const bool pr = (mode & FPSCR_PR) != 0u;

    /* count = r5, dt = fr4 */
    cpu->sr_t = ((int32_t)cpu->r[5] > 0);
    fmove(cpu, sz, 7, 4);
    if (!cpu->sr_t) {
        cpu->pc = cpu->pr;
        return;
    }

    sh4_check_fpu_enabled(cpu, 0x8C01080Au);
    /* save FR12 */
    {
        uint32_t sp = cpu->r[15] - (sz ? 8u : 4u);
        fstore(cpu, sz, 12, sp);
        cpu->r[15] = sp;
    }
    /* constant pool at 0x8C0108A8 */
    uint32_t pool = 0x8C0108A8u;
    const uint32_t step = sz ? 8u : 4u;
    cpu->r[0] = pool;
    fload(cpu, sz, 1, pool);
    pool += step;
    cpu->r[0] = pool;
    if (pr) {
        sh4_fpu_mode_stop(cpu, 0x8C010810u, 0x0000F712u, "FMUL FR1,FR7: odd register number in a double-precision instruction (undefined on SH-4)");
        return;
    }
    cpu->fr[7] = sh4_fmul_s(cpu, cpu->fr[7], cpu->fr[1]);   /* scaled dt */

    uint32_t base = cpu->r[4];
    cpu->r[1] = base;          /* field 0 */
    cpu->r[7] = base + 4u;     /* field 1 */
    cpu->r[3] = base + 8u;     /* field 2 */
    cpu->r[4] = base + 12u;    /* field 3 */
    cpu->fr[6] = 0u;           /* 0.0f */
    fload(cpu, sz, 11, pool); pool += step; cpu->r[0] = pool;
    fload(cpu, sz, 10, pool); pool += step; cpu->r[0] = pool;
    fload(cpu, sz, 9, pool);  pool += step; cpu->r[0] = pool;
    fload(cpu, sz, 0, pool);  pool += step; cpu->r[0] = pool;
    fload(cpu, sz, 8, pool);

    cpu->r[5] <<= 4;
    cpu->r[2] = ((cpu->r[5] - 16u) >> 4) + 1u;   /* record count */

    for (;;) {
        sh4_check_fpu_enabled(cpu, 0x8C01086Au);
        /* field3 -= scaled dt */
        fload(cpu, sz, 1, cpu->r[4]);
        cpu->fr[1] = sh4_fsub_s(cpu, cpu->fr[1], cpu->fr[7]);
        fstore(cpu, sz, 1, cpu->r[4]);
        cpu->r[5] = cpu->r[1];
        /* field0 += field2 * dt */
        fload(cpu, sz, 5, cpu->r[3]);
        fmove(cpu, sz, 3, 5);
        cpu->fr[3] = sh4_fmul_s(cpu, cpu->fr[3], cpu->fr[4]);
        fload(cpu, sz, 2, cpu->r[1]);
        cpu->fr[3] = sh4_fadd_s(cpu, cpu->fr[3], cpu->fr[2]);
        fstore(cpu, sz, 3, cpu->r[1]);
        /* field1 + field3 * dt */
        fmove(cpu, sz, 2, 1);
        cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[4]);
        fload(cpu, sz, 12, cpu->r[7]);
        cpu->fr[2] = sh4_fadd_s(cpu, cpu->fr[2], cpu->fr[12]);
        cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[6], cpu->fr[2]);
        cpu->r[6] = cpu->r[3];

        if (cpu->sr_t) {
            /* below zero: bounce */
            sh4_check_fpu_enabled(cpu, 0x8C01083Au);
            cpu->fr[2] ^= SIGN_BIT;
            cpu->fr[2] = sh4_fmul_s(cpu, cpu->fr[2], cpu->fr[11]);
            fstore(cpu, sz, 2, cpu->r[7]);
            cpu->fr[1] ^= SIGN_BIT;
            cpu->fr[1] = sh4_fmul_s(cpu, cpu->fr[1], cpu->fr[10]);
            fstore(cpu, sz, 1, cpu->r[4]);
            cpu->fr[5] = sh4_fmul_s(cpu, cpu->fr[5], cpu->fr[9]);
            fstore(cpu, sz, 5, cpu->r[3]);
            sh4_check_fpu_enabled(cpu, 0x8C01088Eu);
        } else {
            sh4_check_fpu_enabled(cpu, 0x8C01088Cu);
            fstore(cpu, sz, 2, cpu->r[7]);
        }

        cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[6], cpu->fr[3]);
        fmove(cpu, sz, 2, 3);
        if (cpu->sr_t) {
            /* field0 below zero */
            sh4_check_fpu_enabled(cpu, 0x8C01084Cu);
            fload(cpu, sz, 1, cpu->r[6]);
            cpu->fr[1] ^= SIGN_BIT;
            cpu->fr[2] ^= SIGN_BIT;
            sh4_check_fpu_enabled(cpu, 0x8C01085Au);
            fstore(cpu, sz, 1, cpu->r[6]);
            fstore(cpu, sz, 2, cpu->r[5]);
            advance_record(cpu);
        } else {
            sh4_check_fpu_enabled(cpu, 0x8C010894u);
            cpu->sr_t = (uint8_t)sh4_fcmp_gt_s(cpu, cpu->fr[3], cpu->fr[0]);
            fmove(cpu, sz, 2, 8);
            if (cpu->sr_t) {
                /* field0 above the upper limit */
                sh4_check_fpu_enabled(cpu, 0x8C010854u);
                fload(cpu, sz, 1, cpu->r[6]);
                cpu->fr[1] ^= SIGN_BIT;
                cpu->fr[2] = sh4_fsub_s(cpu, cpu->fr[2], cpu->fr[3]);
                fstore(cpu, sz, 1, cpu->r[6]);
                fstore(cpu, sz, 2, cpu->r[5]);
            }
            advance_record(cpu);
        }
        if (cpu->sr_t)
            break;
    }

    sh4_check_fpu_enabled(cpu, 0x8C01089Eu);
    {
        uint32_t ret = cpu->pr;
        fload(cpu, sz, 12, cpu->r[15]);
        cpu->r[15] += sz ? 8u : 4u;
        cpu->pc = ret;
    }
}
