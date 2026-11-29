/* The candidate, renamed (refine.py). */
#define sh4_fn_8C0104AA fntest_candidate
#include "program.h"
#include <stdbool.h>
#include <stdint.h>

#define FPSCR_PR 0x00080000u
#define FPSCR_SZ 0x00100000u
#define FLOAT_ONE 0x3F800000u

static uint32_t rd(CPUState* cpu, uint32_t a) { return sh4_read32(cpu, a); }
static void wr(CPUState* cpu, uint32_t a, uint32_t v) { sh4_write32(cpu, a, v); }
/* MOV.W literal: sign-extended 16-bit constant */
static uint32_t lit16s(CPUState* cpu, uint32_t a)
{
    return ((sh4_read16(cpu, a) & 0xFFFFu) ^ 0x8000u) - 0x8000u;
}
/* call a float helper (arguments already in FR4..FR6), return FR0 bits */
static uint32_t fcall(CPUState* cpu, sh4_func fn, uint32_t ret)
{
    sh4_invoke(cpu, fn, ret);
    return cpu->fr[0];
}

static int32_t run_tests(CPUState* cpu, uint32_t out, bool* stopped)
{
    *stopped = true;
    sh4_check_fpu_enabled(cpu, 0x8C0104AAu);
    if ((cpu->fpscr & (FPSCR_PR | FPSCR_SZ)) == (FPSCR_PR | FPSCR_SZ)) {
        sh4_fpu_mode_stop(cpu, 0x8C0104AAu, 0x00002F86u, "FPSCR.PR and FPSCR.SZ are both 1, a reserved setting on SH-4 (FPU instructions undefined)");
        return 0;
    }
    const uint32_t frame = cpu->r[15] - 124u; /* original stack frame */

    /* strings */
    uint32_t text = rd(cpu, 0x8C01076Cu);
    sh4_invoke2(cpu, sh4_fn_8C010326, 0x8C0104D0u, text, rd(cpu, 0x8C010770u));
    sh4_invoke3(cpu, sh4_fn_8C01033A, 0x8C0104DAu, text, out, 16u);
    wr(cpu, out + 64u, rd(cpu, 0x8C01077Cu));

    const uint32_t vals = rd(cpu, 0x8C010780u);
    const uint32_t shifts = rd(cpu, 0x8C010784u);
    const uint32_t ints = rd(cpu, 0x8C010788u);

    /* part 1: 32-bit integer helpers */
    uint32_t rec = out + 68u;
    for (uint32_t i = 0; i < 8u; i++) {
        uint32_t a = rd(cpu, vals + 4u * i);
        uint32_t b = rd(cpu, rd(cpu, 0x8C010780u) + ((i + 3u) & 7u) * 4u);
        uint32_t s = rd(cpu, shifts + 4u * i);
        wr(cpu, rec + 0u, sh4_invoke1(cpu, sh4_fn_8C010000, 0x8C010514u, a));
        wr(cpu, rec + 4u, sh4_invoke1(cpu, sh4_fn_8C01001C, 0x8C01051Cu, a));
        wr(cpu, rec + 8u, sh4_invoke2(cpu, sh4_fn_8C010044, 0x8C01052Au, a ^ b, s + 1u));
        uint32_t c = rd(cpu, ints + 4u * i);
        wr(cpu, rec + 12u, sh4_invoke2(cpu, sh4_fn_8C01005A, 0x8C010538u, c, s));
        wr(cpu, rec + 16u, sh4_invoke2(cpu, sh4_fn_8C010066, 0x8C010542u, a, s));
        wr(cpu, rec + 20u, sh4_invoke2(cpu, sh4_fn_8C010070, 0x8C01054Cu, b, s));
        wr(cpu, rec + 24u, sh4_invoke1(cpu, sh4_fn_8C01007C, 0x8C010556u, a + 127u));
        uint32_t k = rd(cpu, 0x8C0107A8u);
        wr(cpu, rec + 28u, sh4_invoke1(cpu, sh4_fn_8C010080, 0x8C010560u, k ^ b));
        wr(cpu, rec + 32u, sh4_invoke1(cpu, sh4_fn_8C010084, 0x8C01056Au, a - b));
        wr(cpu, rec + 36u, sh4_invoke2(cpu, sh4_fn_8C010088, 0x8C010574u, a, b));
        wr(cpu, rec + 40u, sh4_invoke2(cpu, sh4_fn_8C0100A0, 0x8C01057Eu, a, b));
        uint32_t other = rd(cpu, rd(cpu, 0x8C010788u) + ((i + 1u) & 7u) * 4u);
        wr(cpu, rec + 44u, sh4_invoke2(cpu, sh4_fn_8C0100BA, 0x8C010592u, c, other));
        rec += 48u;
    }

    /* part 2: 64-bit helpers (results in R0:R1) */
    wr(cpu, lit16s(cpu, 0x8C010760u) + out + 8u, rd(cpu, 0x8C0107C0u));
    rec = lit16s(cpu, 0x8C010762u) + out;
    for (uint32_t j = 3; j != 11u; j++) {
        uint32_t n = j - 3u;
        uint32_t a_lo = rd(cpu, vals + (j & 7u) * 4u);
        uint32_t a_hi = rd(cpu, vals + 4u * n);
        uint32_t b_lo = rd(cpu, vals + ((j + 3u) & 7u) * 4u);
        uint32_t b_hi = rd(cpu, vals + ((j + 2u) & 7u) * 4u);
        uint32_t r;
        r = sh4_invoke4(cpu, sh4_fn_8C0100CC, 0x8C0105E8u, a_lo, a_hi, b_lo, b_hi);
        wr(cpu, rec + 0u, r); wr(cpu, rec + 4u, cpu->r[1]);
        r = sh4_invoke4(cpu, sh4_fn_8C0100D8, 0x8C0105F6u, a_lo, a_hi, b_lo, b_hi);
        wr(cpu, rec + 8u, r); wr(cpu, rec + 12u, cpu->r[1]);
        r = sh4_invoke2(cpu, sh4_fn_8C0100E4, 0x8C010602u, a_lo, a_hi);
        wr(cpu, rec + 16u, r); wr(cpu, rec + 20u, cpu->r[1]);
        uint32_t amount = rd(cpu, shifts + 4u * n) * 2u;
        r = sh4_invoke3(cpu, sh4_fn_8C010104, 0x8C010618u, a_lo, a_hi, amount);
        wr(cpu, rec + 24u, r); wr(cpu, rec + 28u, cpu->r[1]);
        r = sh4_invoke3(cpu, sh4_fn_8C01012E, 0x8C010626u, b_lo, b_hi, amount);
        wr(cpu, rec + 32u, r); wr(cpu, rec + 36u, cpu->r[1]);
        /* compare both values shifted right one bit */
        r = sh4_invoke4(cpu, sh4_fn_8C0100EC, 0x8C01063Eu,
                        (a_lo >> 1) | ((a_hi & 1u) << 31), a_hi >> 1,
                        (b_lo >> 1) | ((b_hi & 1u) << 31), b_hi >> 1);
        wr(cpu, rec + 40u, r);
        rec += 44u;
    }

    /* part 3: multiply / divide helpers */
    wr(cpu, lit16s(cpu, 0x8C010764u) + out + 44u, rd(cpu, 0x8C0107DCu));
    const uint32_t divisors = rd(cpu, 0x8C0107E0u);
    rec = lit16s(cpu, 0x8C010766u) + out;
    for (uint32_t m = 3; m != 11u; m++) {
        uint32_t n = m - 3u;
        uint32_t x = rd(cpu, vals + 4u * n);
        uint32_t y = rd(cpu, rd(cpu, 0x8C010780u) + (m & 7u) * 4u);
        uint32_t z = rd(cpu, ints + 4u * n);
        uint32_t d = rd(cpu, divisors + 4u * n);
        wr(cpu, rec + 0u, sh4_invoke2(cpu, sh4_fn_8C01015C, 0x8C010680u, x, y));
        uint32_t w = rd(cpu, rd(cpu, 0x8C010788u) + ((m - 1u) & 7u) * 4u);
        wr(cpu, rec + 4u, sh4_invoke2(cpu, sh4_fn_8C010162, 0x8C010694u, z, w));
        wr(cpu, rec + 8u, sh4_invoke2(cpu, sh4_fn_8C01017E, 0x8C01069Eu, x, y));
        wr(cpu, rec + 12u, sh4_invoke2(cpu, sh4_fn_8C010184, 0x8C0106A8u, z, y));
        uint32_t lo = (y << 16) | lit16s(cpu, 0x8C010768u);
        uint32_t r = sh4_invoke4(cpu, sh4_fn_8C01018A, 0x8C0106BEu, y, x, lo, y >> 16);
        wr(cpu, rec + 16u, r); wr(cpu, rec + 20u, cpu->r[1]);
        wr(cpu, rec + 24u, sh4_invoke2(cpu, sh4_fn_8C01019E, 0x8C0106CAu, z, d));
        wr(cpu, rec + 28u, sh4_invoke2(cpu, sh4_fn_8C0101B0, 0x8C0106D4u, z, d));
        wr(cpu, rec + 32u, sh4_invoke2(cpu, sh4_fn_8C0101CC, 0x8C0106DEu, x, d));
        wr(cpu, rec + 36u, sh4_invoke2(cpu, sh4_fn_8C0101E0, 0x8C0106E8u, y, d));
        wr(cpu, rec + 40u, sh4_invoke1(cpu, sh4_fn_8C0101FC, 0x8C0106F0u, z));
        wr(cpu, rec + 44u, sh4_invoke1(cpu, sh4_fn_8C010214, 0x8C0106F8u, y));
        rec += 48u;
    }

    /* part 4: memory helpers */
    uint32_t dot = sh4_invoke3(cpu, sh4_fn_8C010224, 0x8C01070Eu,
                               rd(cpu, 0x8C010788u), rd(cpu, 0x8C0107E0u), 8u);
    rec = lit16s(cpu, 0x8C01076Au) + out;
    wr(cpu, rec + 48u, dot);
    wr(cpu, rec + 52u, rd(cpu, 0x8C010814u));
    uint32_t bytes = rd(cpu, 0x8C010818u);
    sh4_invoke3(cpu, sh4_fn_8C01024A, 0x8C010726u, bytes, 64u, 53u);
    wr(cpu, rec + 56u, sh4_invoke2(cpu, sh4_fn_8C010260, 0x8C01072Eu, bytes, 64u));
    wr(cpu, rec + 60u, sh4_invoke1(cpu, sh4_fn_8C0102EC, 0x8C010738u, bytes + 3u));

    uint32_t halves = rd(cpu, 0x8C010828u);
    uint32_t table = rd(cpu, 0x8C010780u);
    for (uint32_t i = 0; i < 16u; i++)
        sh4_write16(cpu, halves + 2u * i, rd(cpu, table + (i & 7u) * 4u) + i);
    sh4_invoke2(cpu, sh4_fn_8C0102B4, 0x8C010834u, rd(cpu, 0x8C010828u), 16u);
    uint32_t dst = lit16s(cpu, 0x8C0109C0u) + out;
    for (uint32_t k = 0; k < 6u; k++)
        wr(cpu, dst + 4u * k, sh4_read16(cpu, halves + 6u * k) & 0xFFFFu);

    /* part 5: strings and floats */
    uint32_t str1 = rd(cpu, 0x8C0109C8u);
    uint32_t len1 = sh4_invoke1(cpu, sh4_fn_8C01030C, 0x8C010852u, str1);
    rec = lit16s(cpu, 0x8C0109C0u) + out;
    uint32_t str2 = rd(cpu, 0x8C0109D0u);
    wr(cpu, rec + 24u, len1);
    uint32_t len2 = sh4_invoke1(cpu, sh4_fn_8C01030C, 0x8C01085Eu, str2);
    uint32_t sum = sh4_invoke2(cpu, sh4_fn_8C010260, 0x8C010866u, str1, len2);
    wr(cpu, rec + 28u, sum);
    wr(cpu, rec + 32u, rd(cpu, 0x8C0109D8u));

    const uint32_t floats = rd(cpu, 0x8C0109DCu);
    rec = lit16s(cpu, 0x8C0109C2u) + out;
    const uint32_t bias = rd(cpu, 0x8C0109E8u);
    for (uint32_t i = 0; i != 8u; i++) {
        uint32_t f = rd(cpu, floats + 4u * i);
        uint32_t g = rd(cpu, floats + ((i + 1u) & 7u) * 4u);
        uint32_t h = rd(cpu, floats + ((i + 5u) & 7u) * 4u);
        cpu->fr[5] = g; cpu->fr[4] = f;
        wr(cpu, rec + 0u, fcall(cpu, sh4_fn_8C010398, 0x8C01089Eu));
        cpu->fr[5] = h; cpu->fr[4] = f;
        wr(cpu, rec + 4u, fcall(cpu, sh4_fn_8C01039E, 0x8C0108AAu));
        cpu->fr[5] = g; cpu->fr[4] = f;
        wr(cpu, rec + 8u, fcall(cpu, sh4_fn_8C0103A4, 0x8C0108B8u));
        if (cpu->fpscr & FPSCR_PR) {
            cpu->fr[5] = g;
            sh4_fpu_mode_stop(cpu, 0x8C0108C0u, 0x0000F5F0u, "FADD FR15,FR5: odd register number in a double-precision instruction (undefined on SH-4)");
            return 0;
        }
        cpu->fr[5] = sh4_fadd_s(cpu, g, bias); cpu->fr[4] = f;
        wr(cpu, rec + 12u, fcall(cpu, sh4_fn_8C0103AA, 0x8C0108C8u));
        cpu->fr[6] = h; cpu->fr[5] = g; cpu->fr[4] = f;
        wr(cpu, rec + 16u, fcall(cpu, sh4_fn_8C0103B0, 0x8C0108D8u));
        cpu->fr[4] = f;
        wr(cpu, rec + 20u, fcall(cpu, sh4_fn_8C0103B8, 0x8C0108E4u));
        cpu->fr[4] = h;
        wr(cpu, rec + 24u, fcall(cpu, sh4_fn_8C0103BE, 0x8C0108F0u));
        uint32_t scale = rd(cpu, 0x8C010A00u);
        if (cpu->fpscr & FPSCR_PR) {
            cpu->fr[4] = scale;
            sh4_fpu_mode_stop(cpu, 0x8C0108FEu, 0x0000F4D2u, "FMUL FR13,FR4: odd register number in a double-precision instruction (undefined on SH-4)");
            return 0;
        }
        cpu->fr[4] = sh4_fmul_s(cpu, scale, h);
        wr(cpu, rec + 28u, sh4_invoke(cpu, sh4_fn_8C0103CE, 0x8C010900u));
        sh4_invoke1(cpu, sh4_fn_8C0103D4, 0x8C01090Eu, rd(cpu, ints + 4u * i));
        wr(cpu, rec + 32u, cpu->fr[0]);
        cpu->fr[5] = g; cpu->fr[4] = f;
        uint32_t less = sh4_invoke(cpu, sh4_fn_8C0103DA, 0x8C01091Cu);
        cpu->fr[5] = f; cpu->fr[4] = f;
        uint32_t equal = sh4_invoke(cpu, sh4_fn_8C0103E0, 0x8C010926u);
        wr(cpu, rec + 36u, less * 2u + equal);
        cpu->fr[4] = f;
        wr(cpu, rec + 40u, fcall(cpu, sh4_fn_8C0103E6, 0x8C010932u));
        rec += 44u;
    }

    /* vector helpers */
    uint32_t vec_b = rd(cpu, 0x8C010A18u);
    uint32_t vec_a = vec_b - 16u;
    sh4_invoke2(cpu, sh4_fn_8C010410, 0x8C01094Cu, vec_a, vec_b);
    rec = lit16s(cpu, 0x8C0109C4u) + out;
    wr(cpu, rec + 4u, cpu->fr[0]);
    if (cpu->fpscr & FPSCR_PR) {
        sh4_fpu_mode_stop(cpu, 0x8C01095Cu, 0x0000F19Du, "FLDI1 FR1: only defined with FPSCR.PR = 0 (single precision)");
        return 0;
    }
    uint32_t vec_in = frame + 56u, vec_out = frame + 40u;
    wr(cpu, vec_in + 0u, FLOAT_ONE);
    wr(cpu, vec_in + 4u, rd(cpu, 0x8C010A20u));
    wr(cpu, vec_in + 8u, rd(cpu, 0x8C010A24u));
    wr(cpu, vec_in + 12u, FLOAT_ONE);
    uint32_t saved_sp = cpu->r[15];
    cpu->r[15] = frame;
    sh4_invoke3(cpu, sh4_fn_8C010440, 0x8C010980u, rd(cpu, 0x8C010A28u), vec_in, vec_out);
    cpu->r[15] = saved_sp;
    for (uint32_t k = 0; k < 4u; k++)
        wr(cpu, rec + 8u + 4u * k, rd(cpu, vec_out + 4u * k));
    sh4_invoke2(cpu, sh4_fn_8C01048A, 0x8C010998u, vec_a, 8u);
    wr(cpu, rec + 24u, cpu->fr[0]);
    wr(cpu, rec + 28u, rd(cpu, 0x8C010A34u));
    *stopped = false;
    return (int32_t)lit16s(cpu, 0x8C0109C6u);
}

void sh4_fn_8C0104AA(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    bool stopped;
    int32_t result = run_tests(cpu, cpu->r[4], &stopped);
    if (stopped)
        return;
    cpu->r[0] = (uint32_t)result;
    cpu->pc = ret;
}
