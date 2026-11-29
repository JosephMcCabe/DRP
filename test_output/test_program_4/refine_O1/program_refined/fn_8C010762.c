/* sh4_fn_8C010762 - _run_tests - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 run_tests(ptr out)
 * Equivalent to the original translation (original/fn_8C010762.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 a22cc7c757c0fa8f...
 *
 * Test driver that runs checksum, PRNG, 64-bit division, integer math,
 * fixed-point/CORDIC and big-number (30!) routines, packing their results into
 * tagged packets in the output buffer, and returns the final word count.
 * Assumes: r4 is the output word buffer; result is the word index after the
 * final terminator word.
 * Assumes: Locals whose addresses are passed to callees (PRNG states, CORDIC
 * outputs, big number) are kept at the original frame offsets in guest memory,
 * and r15 is lowered to the original frame base during calls so callees' stack
 * use doesn't overlap them; r15 is restored before return.
 * Assumes: 64-bit results of xorshift64, lcg64, udiv64, umod64, sdiv64 and
 * isqrt64 have their second word in R1, read after the call as the original
 * does.
 * Assumes: Spilled values (out pointer, index) are kept in C locals instead of
 * being re-read from the stack frame.
 */
#include "program.h"

#define FRAME_SIZE 124u
#define CORDIC_SIN 48u
#define CORDIC_COS 52u
#define LCG64_STATE 56u
#define XS64_STATE 64u
#define BIG_NUM 72u
#define XS32_STATE 88u

static uint32_t lit16(CPUState* cpu, uint32_t addr) {
    return (uint32_t)(int32_t)(int16_t)(uint16_t)sh4_read16(cpu, addr);
}

static uint32_t run_tests(CPUState* cpu, uint32_t out, uint32_t frame) {
    sh4_write32(cpu, frame + XS32_STATE, sh4_read32(cpu, 0x8C010898u));
    sh4_write32(cpu, frame + XS64_STATE, sh4_read32(cpu, 0x8C01089Cu));
    sh4_write32(cpu, frame + XS64_STATE + 4u, sh4_read32(cpu, 0x8C0108A0u));
    sh4_write32(cpu, frame + LCG64_STATE, 1u);
    sh4_write32(cpu, frame + LCG64_STATE + 4u, 0u);
    sh4_invoke2(cpu, sh4_fn_8C01006C, 0x8C010794u, out, sh4_read32(cpu, 0x8C0108A4u));

    /* checksums */
    sh4_write32(cpu, out + 64u, sh4_read32(cpu, 0x8C0108ACu));
    const uint32_t len = lit16(cpu, 0x8C010892u);
    const uint32_t data = sh4_read32(cpu, 0x8C0108B0u);
    const uint32_t seed = lit16(cpu, 0x8C010894u);
    sh4_invoke3(cpu, sh4_fn_8C010100, 0x8C0107AAu, data, len, seed);
    sh4_write32(cpu, out + 68u, sh4_invoke2(cpu, sh4_fn_8C010124, 0x8C0107B2u, data, len));
    const uint32_t table = sh4_read32(cpu, 0x8C0108BCu);
    sh4_invoke1(cpu, sh4_fn_8C010158, 0x8C0107BCu, table);
    sh4_write32(cpu, out + 72u, sh4_read32(cpu, table + 4u));
    sh4_write32(cpu, out + 76u, sh4_read32(cpu, sh4_read32(cpu, 0x8C0108C4u)));
    sh4_write32(cpu, out + 80u, sh4_invoke3(cpu, sh4_fn_8C01018C, 0x8C0107D0u, table, data, len));
    sh4_write32(cpu, out + 84u, sh4_invoke3(cpu, sh4_fn_8C01018C, 0x8C0107DAu, table, sh4_read32(cpu, 0x8C0108CCu), 9u));
    sh4_write32(cpu, out + 88u, sh4_invoke2(cpu, sh4_fn_8C0101AC, 0x8C0107E4u, data, len));
    sh4_write32(cpu, out + 92u, sh4_invoke2(cpu, sh4_fn_8C0101AC, 0x8C0107ECu, sh4_read32(cpu, 0x8C0108D4u), 9u));
    const uint32_t text = sh4_read32(cpu, 0x8C0108D8u);
    const uint32_t b64_len = sh4_invoke3(cpu, sh4_fn_8C010210, 0x8C0107FAu, data, 100u, text);
    sh4_write32(cpu, out + 96u, b64_len);
    const uint32_t index = sh4_invoke4(cpu, sh4_fn_8C010084, 0x8C010808u, out, 25u, text, b64_len);
    const uint32_t pkt = out + index * 4u;

    /* PRNGs */
    sh4_write32(cpu, pkt, sh4_read32(cpu, 0x8C0108E4u));
    for (uint32_t i = 0; i < 6u; i++)
        sh4_write32(cpu, pkt + 4u + 4u * i, sh4_invoke1(cpu, sh4_fn_8C010324, 0x8C01082Cu, frame + XS32_STATE));
    for (uint32_t i = 0; i < 4u; i++) {
        uint32_t lo = sh4_invoke1(cpu, sh4_fn_8C010342, 0x8C010846u, frame + XS64_STATE);
        uint32_t hi = cpu->r[1];
        sh4_write32(cpu, pkt + 28u + 8u * i, lo);
        sh4_write32(cpu, pkt + 32u + 8u * i, hi);
    }
    for (uint32_t i = 0; i < 4u; i++) {
        uint32_t lo = sh4_invoke1(cpu, sh4_fn_8C010390, 0x8C010868u, frame + LCG64_STATE);
        uint32_t hi = cpu->r[1];
        sh4_write32(cpu, pkt + 60u + 8u * i, lo);
        sh4_write32(cpu, pkt + 64u + 8u * i, hi);
    }

    /* 64-bit division */
    sh4_write32(cpu, pkt + 92u, sh4_read32(cpu, 0x8C0108F4u));
    const uint32_t dividends = sh4_read32(cpu, 0x8C0108F8u);
    uint32_t dst = out + (index + 24u) * 4u;
    for (uint32_t k = 0; k < 6u; k++) {
        const uint32_t a_addr = dividends + 8u * k;
        for (uint32_t j = k; j != k + 6u; j += 2u) {
            const uint32_t a_lo = sh4_read32(cpu, a_addr);
            const uint32_t a_hi = sh4_read32(cpu, a_addr + 4u);
            const uint32_t q6 = (uint32_t)(((uint64_t)j * sh4_read32(cpu, 0x8C010B34u)) >> 32) >> 2;
            const uint32_t b_addr = (j - q6 * 6u) * 8u + sh4_read32(cpu, 0x8C010B38u);
            const uint32_t b_lo = sh4_read32(cpu, b_addr);
            const uint32_t b_hi = sh4_read32(cpu, b_addr + 4u);
            const uint32_t uq_lo = sh4_invoke4(cpu, sh4_fn_8C0103CC, 0x8C010952u, a_lo, a_hi, b_lo, b_hi);
            const uint32_t uq_hi = cpu->r[1];
            const uint32_t um_lo = sh4_invoke4(cpu, sh4_fn_8C0103E0, 0x8C010962u, a_lo, a_hi, b_lo, b_hi);
            const uint32_t um_hi = cpu->r[1];
            const uint64_t a = ((uint64_t)a_hi << 32) | a_lo;
            const uint64_t b = ((uint64_t)b_hi << 32) | b_lo;
            const uint64_t sa = (a >> 1) - (b >> 2);
            const uint64_t sb = ~(b >> 1);
            const uint32_t sa_lo = (uint32_t)sa, sa_hi = (uint32_t)(sa >> 32);
            const uint32_t sb_lo = (uint32_t)sb, sb_hi = (uint32_t)(sb >> 32);
            const uint32_t sq_lo = sh4_invoke4(cpu, sh4_fn_8C0103F4, 0x8C01099Cu, sa_lo, sa_hi, sb_lo, sb_hi);
            const uint32_t sq_hi = cpu->r[1];
            const uint32_t sm_lo = sh4_invoke4(cpu, sh4_fn_8C010408, 0x8C0109ACu, sa_lo, sa_hi, sb_lo, sb_hi);
            sh4_write32(cpu, dst, uq_lo);
            sh4_write32(cpu, dst + 4u, uq_hi);
            sh4_write32(cpu, dst + 8u, um_lo);
            sh4_write32(cpu, dst + 12u, um_hi);
            sh4_write32(cpu, dst + 16u, sq_lo);
            sh4_write32(cpu, dst + 20u, sq_hi);
            sh4_write32(cpu, dst + 24u, sm_lo);
            dst += 28u;
        }
    }

    /* integer math */
    sh4_write32(cpu, pkt + lit16(cpu, 0x8C010B24u), sh4_read32(cpu, 0x8C010B4Cu));
    {
        const uint32_t values = sh4_read32(cpu, 0x8C010B38u);
        uint32_t d = lit16(cpu, 0x8C010B26u) + index * 4u + out;
        for (uint32_t i = 0; i < 6u; i++) {
            const uint32_t x_lo = sh4_read32(cpu, dividends + 8u * i);
            const uint32_t x_hi = sh4_read32(cpu, dividends + 8u * i + 4u);
            const uint32_t v_lo = sh4_read32(cpu, values + 8u * i);
            const uint32_t v_hi = sh4_read32(cpu, values + 8u * i + 4u);
            const uint32_t mixed = ((v_lo >> 7) | (v_hi << 25)) ^ x_lo;
            const uint32_t r_lo = sh4_invoke2(cpu, sh4_fn_8C010460, 0x8C010A0Eu, x_lo, x_hi);
            const uint32_t r_hi = cpu->r[1];
            sh4_write32(cpu, d, sh4_invoke1(cpu, sh4_fn_8C01041C, 0x8C010A18u, mixed));
            sh4_write32(cpu, d + 4u, r_lo);
            sh4_write32(cpu, d + 8u, r_hi);
            sh4_write32(cpu, d + 12u, sh4_invoke1(cpu, sh4_fn_8C01051C, 0x8C010A26u, mixed));
            sh4_write32(cpu, d + 16u, sh4_invoke1(cpu, sh4_fn_8C010530, 0x8C010A2Eu, mixed));
            const uint32_t masked = sh4_read32(cpu, 0x8C010B60u) & mixed;
            sh4_write32(cpu, d + 20u, sh4_invoke1(cpu, sh4_fn_8C01054E, 0x8C010A38u, masked));
            d += 24u;
        }
    }

    /* fixed point / CORDIC */
    sh4_write32(cpu, pkt + lit16(cpu, 0x8C010B28u), sh4_read32(cpu, 0x8C010B68u));
    {
        uint32_t d = lit16(cpu, 0x8C010B2Au) + index * 4u + out;
        uint32_t angle = sh4_read32(cpu, 0x8C010B6Cu);
        const uint32_t angle_end = sh4_read32(cpu, 0x8C010B7Cu);
        do {
            sh4_invoke3(cpu, sh4_fn_8C0105D0, 0x8C010A6Eu, angle, frame + CORDIC_SIN, frame + CORDIC_COS);
            uint32_t s = sh4_read32(cpu, frame + CORDIC_SIN);
            sh4_write32(cpu, d, s);
            uint32_t c = sh4_read32(cpu, frame + CORDIC_COS);
            sh4_write32(cpu, d + 4u, c);
            sh4_write32(cpu, d + 8u, sh4_invoke2(cpu, sh4_fn_8C01057E, 0x8C010A78u, s, c));
            c = sh4_read32(cpu, frame + CORDIC_COS);
            s = sh4_read32(cpu, frame + CORDIC_SIN);
            sh4_write32(cpu, d + 12u, sh4_invoke2(cpu, sh4_fn_8C0105AA, 0x8C010A80u, s, c));
            angle += lit16(cpu, 0x8C010B2Cu);
            d += 16u;
        } while (angle != angle_end);
    }

    /* big number: 30! */
    sh4_write32(cpu, pkt + lit16(cpu, 0x8C010B2Eu), sh4_read32(cpu, 0x8C010B80u));
    sh4_invoke2(cpu, sh4_fn_8C010628, 0x8C010AA4u, frame + BIG_NUM, 1u);
    for (uint32_t f = 2; f != 31u; f++)
        sh4_invoke2(cpu, sh4_fn_8C010634, 0x8C010AB0u, frame + BIG_NUM, f);
    {
        const uint32_t d = lit16(cpu, 0x8C010B30u) + index * 4u + out;
        for (uint32_t i = 0; i < 4u; i++)
            sh4_write32(cpu, d + 4u * i, sh4_read32(cpu, frame + BIG_NUM + 4u * i));
    }
    const uint32_t text_index = lit16(cpu, 0x8C010B32u) + index;
    const uint32_t buf = sh4_read32(cpu, 0x8C010B8Cu);
    const uint32_t prefix = sh4_read32(cpu, 0x8C010B90u);
    const uint32_t n1 = sh4_invoke2(cpu, sh4_fn_8C010740, 0x8C010AE4u, buf, prefix);
    const uint32_t n2 = sh4_invoke2(cpu, sh4_fn_8C0106CA, 0x8C010AF2u, frame + BIG_NUM, buf + n1);
    const uint32_t end = sh4_invoke4(cpu, sh4_fn_8C010084, 0x8C010B00u, out, text_index, buf, n1 + n2);
    sh4_write32(cpu, out + end * 4u, sh4_read32(cpu, 0x8C010BA0u));
    return end + 1u;
}

void sh4_fn_8C010762(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    const uint32_t sp = cpu->r[15];
    const uint32_t frame = sp - FRAME_SIZE;
    cpu->r[15] = frame; /* callees run below our locals, as in the original */
    cpu->r[0] = run_tests(cpu, cpu->r[4], frame);
    cpu->r[15] = sp;
    cpu->pc = ret;
}
