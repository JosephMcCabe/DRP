
#include "runtime.h"
#include <stdio.h>
#include <string.h>

void sh4_fn_8C010000(CPUState* cpu);

static const uint32_t want_rz[28] = {
    0x405E6530u, 0x3F860A92u, 0x3EA0D97Cu, 0x3FE2DFC4u, 0x4130C152u, 0x0000000Bu, 0xC0E00000u, 0x00000001u,
    0xBF800000u, 0x3F800000u, 0xBF2AAAAAu, 0u, 0u, 0u, 0xBFC00000u, 0x00000000u, 0x41080000u, 0x3F800000u,
    0x42970000u, 0xBFC00000u, 0x00000000u, 0x3FD55555u, 0x55555555u, 0x3FE279A7u, 0x4590331Cu, 0x3F13CD3Au,
    0x00000000u, 0x00000003u,
};
static const uint32_t want_rn[28] = {
    0x405E6530u, 0x3F860A92u, 0x3EA0D97Cu, 0x3FE2DFC5u, 0x4130C152u, 0x0000000Bu, 0xC0E00000u, 0x00000001u,
    0xBF800000u, 0x3F800000u, 0xBF2AAAAAu, 0u, 0u, 0u, 0xBFC00000u, 0x00000000u, 0x41080000u, 0x3F800000u,
    0x42970000u, 0xBFC00000u, 0x00000000u, 0x3FD55555u, 0x55555555u, 0x3FE279A7u, 0x4590331Cu, 0x3F13CD3Au,
    0x00000000u, 0x00000003u,
};
static const char* what[28] = {
    "FADD", "FMUL", "FDIV", "FSQRT", "FMAC", "FTRC", "FLOAT", "FCMP/GT", "FNEG", "FABS", "FSUB", "FSRRA",
    "FSCA sin", "FSCA cos", "FTRV x", "FTRV y", "FTRV z", "FTRV w", "FIPR", "XD copy via FRCHG (x)",
    "XD copy via FRCHG (y)", "FDIV DR high", "FDIV DR low", "FSQRT DR high", "FSQRT DR low", "FCNVDS",
    "FCMP/GT DR", "FTRC DR",
};
/* Approximations, checked to 2^-20 relative: [11] 1/sqrt(pi), [12], [13] sqrt(2)/2 */
static const double approx[3] = {0.5641895835477563, 0.7071067811865476, 0.7071067811865476};

static double as_float(uint32_t bits) { float f; memcpy(&f, &bits, sizeof f); return f; }

static int run(uint32_t fpscr, const uint32_t* want, const char* mode) {
    static const uint32_t data[8] = {0x3EAAAAABu, 0x40490FDBu, 0x3F800000u, 0x41200000u,
                                     0x3FC00000u, 0xC0000000u, 0x40800000u, 0x3F800000u};
    static const uint32_t matrix[16] = {0x3F800000u, 0, 0x40400000u, 0,  0x40000000u, 0x3F800000u, 0, 0,
                                        0, 0, 0x3F800000u, 0,  0x3F800000u, 0x40000000u, 0, 0x3F800000u};
    const uint32_t base = 0x8C200000u, mtx = 0x8C200100u, buf = 0x8C200200u, out = 0x8C100000u;
    int failures = 0;
    unsigned k;
    CPUState cpu;
    memset(&cpu, 0, sizeof cpu);
    cpu.ram = (uint8_t*)calloc(SH4_RAM_SIZE, 1);
    cpu.find_function = sh4_program_find_function;
    for (k = 0; k < 8; ++k) sh4_write32(&cpu, base + 4u * k, data[k]);
    for (k = 0; k < 16; ++k) sh4_write32(&cpu, mtx + 4u * k, matrix[k]);
    cpu.fpscr = fpscr;
    cpu.pr = 0x8C0F0000u;
    cpu.r[4] = base; cpu.r[5] = mtx; cpu.r[6] = buf; cpu.r[14] = out;

    sh4_fn_8C010000(&cpu);

    for (k = 0; k < 28; ++k) {
        uint32_t got = sh4_read32(&cpu, out - 4u * (k + 1u));
        if (k >= 11 && k <= 13) {
            double v = as_float(got), d = v - approx[k - 11];
            if ((d < 0 ? -d : d) > approx[k - 11] / 1048576.0) {
                printf("FAIL %s %s: got %.9g want %.9g\n", mode, what[k], v, approx[k - 11]);
                ++failures;
            }
        } else if (got != want[k]) {
            printf("FAIL %s %s: got 0x%08X want 0x%08X\n", mode, what[k], (unsigned)got, (unsigned)want[k]);
            ++failures;
        }
    }
    if (cpu.fpscr != fpscr) { printf("FAIL %s: FPSCR not restored: 0x%08X\n", mode, (unsigned)cpu.fpscr); ++failures; }
    if (cpu.xf[4] != 0xBFC00000u || cpu.xf[5] != 0 || cpu.fr[4] != 0x3FC00000u) {
        printf("FAIL %s: XF4:XF5 = 0x%08X:%08X, FR4 = 0x%08X\n", mode, (unsigned)cpu.xf[4], (unsigned)cpu.xf[5], (unsigned)cpu.fr[4]);
        ++failures;
    }
    if (sh4_read32(&cpu, buf) != 0xBFC00000u) { printf("FAIL %s: FMOV DR4,@R6 stored 0x%08X at the lower address (want FR4)\n", mode, (unsigned)sh4_read32(&cpu, buf)); ++failures; }
    if (cpu.r[14] != out - 112u || cpu.r[5] != mtx + 64u) { printf("FAIL %s: R14 = 0x%08X, R5 = 0x%08X\n", mode, (unsigned)cpu.r[14], (unsigned)cpu.r[5]); ++failures; }
    if (cpu.pc != 0x8C0F0000u) { printf("FAIL %s: returned to 0x%08X\n", mode, (unsigned)cpu.pc); ++failures; }
    free(cpu.ram);
    return failures;
}

int main(void) {
    int failures = run(SH4_FPSCR_RESET, want_rz, "round-to-zero") + run(0x00040000u, want_rn, "round-to-nearest");
    if (failures == 0) printf("all FPU checks passed in both rounding modes\n");
    return failures == 0 ? 0 : 1;
}
