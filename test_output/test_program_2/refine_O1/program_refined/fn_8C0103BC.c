/* sh4_fn_8C0103BC - _run_tests - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * u32 run_tests(ptr results)
 * Equivalent to the original translation (original/fn_8C0103BC.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 a243b7a87f276223...
 *
 * Test driver that runs a suite of arithmetic routines (fibonacci, factorial,
 * gcd, power_mod, ackermann, hanoi, collatz, digit sum, reverse digits,
 * triangle numbers, prime counting, nth prime) and stores each result plus
 * marker words into the results buffer passed in R4, returning 120.
 * Assumes: Literal-pool words (function pointers, constants, 16-bit offsets)
 * are read from guest memory exactly as the original does, so their values
 * need not be known.
 * Assumes: Calls are made through the loaded function pointers with
 * sh4_invoke_at*, matching the original JSRs.
 * Assumes: The hanoi call's two stack arguments point to two zeroed locals in
 * the guest stack frame; the frame is placed at entry r15 - 48 as in the
 * original, and r15 is set to it only around that call.
 * Assumes: Return value 120 in R0 is kept since callers are unknown.
 */
#include "program.h"

/* Sign-extended 16-bit literal from the function's literal pool. */
static uint32_t lit16(CPUState* cpu, uint32_t addr)
{
    return ((sh4_read16(cpu, addr) & 0xFFFFu) ^ 0x8000u) - 0x8000u;
}

static uint32_t run_tests(CPUState* cpu, uint32_t results, uint32_t entry_sp)
{
    uint32_t out, n, p;

    /* Header message */
    sh4_invoke_at2(cpu, sh4_read32(cpu, 0x8C010560u), 0x8C0103D6u,
                   results, sh4_read32(cpu, 0x8C01055Cu));
    sh4_write32(cpu, results + 64u, sh4_read32(cpu, 0x8C010564u));

    /* fib_recursive(0, 3, ..., 24) */
    const uint32_t fib_recursive = sh4_read32(cpu, 0x8C010568u);
    out = results + 68u;
    n = 0;
    do {
        sh4_write32(cpu, out, sh4_invoke_at1(cpu, fib_recursive, 0x8C0103EAu, n));
        n += 3u;
        out += 4u;
    } while (n != 27u);

    /* fib_loop(0, 6, ..., 60) */
    const uint32_t fib_loop = sh4_read32(cpu, 0x8C01056Cu);
    out = results + 104u;
    n = 0;
    do {
        sh4_write32(cpu, out, sh4_invoke_at1(cpu, fib_loop, 0x8C010402u, n));
        n += 6u;
        out += 4u;
    } while (n != 66u);

    sh4_write32(cpu, results + 124u + 24u, sh4_read32(cpu, 0x8C010570u));

    /* factorial(0..15) */
    out = results + lit16(cpu, 0x8C010542u);
    const uint32_t factorial = sh4_read32(cpu, 0x8C010574u);
    n = 0;
    do {
        sh4_write32(cpu, out, sh4_invoke_at1(cpu, factorial, 0x8C010422u, n));
        n += 1u;
        out += 4u;
    } while (n != 16u);

    /* Table of 8 (a, b) pairs */
    const uint32_t pairs = sh4_read32(cpu, 0x8C010578u);
    const uint32_t pairs_end = pairs + 64u;

    /* gcd(a, b) */
    out = results + lit16(cpu, 0x8C010544u);
    const uint32_t gcd = sh4_read32(cpu, 0x8C01057Cu);
    p = pairs;
    do {
        uint32_t b = sh4_read32(cpu, p + 4u);
        uint32_t a = sh4_read32(cpu, p);
        sh4_write32(cpu, out, sh4_invoke_at2(cpu, gcd, 0x8C010442u, a, b));
        p += 8u;
        out += 4u;
    } while (p != pairs_end);

    /* power_mod(a + 2, b, modulus) */
    out = results + lit16(cpu, 0x8C010546u);
    const uint32_t modulus = sh4_read32(cpu, 0x8C010580u);
    const uint32_t power_mod = sh4_read32(cpu, 0x8C010584u);
    p = pairs;
    do {
        uint32_t a = sh4_read32(cpu, p);
        uint32_t b = sh4_read32(cpu, p + 4u);
        sh4_write32(cpu, out, sh4_invoke_at3(cpu, power_mod, 0x8C010460u, a + 2u, b, modulus));
        p += 8u;
        out += 4u;
    } while (p != pairs_end);

    /* ackermann */
    const uint32_t block = results + lit16(cpu, 0x8C010548u);
    sh4_write32(cpu, block + 28u, sh4_read32(cpu, 0x8C010588u));
    const uint32_t ackermann = sh4_read32(cpu, 0x8C01058Cu);
    sh4_write32(cpu, block + 32u, sh4_invoke_at2(cpu, ackermann, 0x8C01047Au, 2u, 3u));
    sh4_write32(cpu, block + 36u, sh4_invoke_at2(cpu, ackermann, 0x8C010482u, 3u, 3u));

    /* hanoi(10, 1, 3, 2, &moves, &checksum): two stack arguments pointing
       at two locals in this function's guest stack frame. */
    {
        const uint32_t frame = entry_sp - 48u;
        const uint32_t moves_addr = frame + 12u;
        const uint32_t checksum_addr = frame + 8u;
        sh4_write32(cpu, moves_addr, 0u);
        sh4_write32(cpu, checksum_addr, 0u);
        sh4_write32(cpu, frame + 4u, checksum_addr);
        sh4_write32(cpu, frame + 0u, moves_addr);
        const uint32_t hanoi = sh4_read32(cpu, 0x8C010590u);
        const uint32_t saved_sp = cpu->r[15];
        cpu->r[15] = frame;
        sh4_invoke_at4(cpu, hanoi, 0x8C0104A0u, 10u, 1u, 3u, 2u);
        cpu->r[15] = saved_sp;
        sh4_write32(cpu, block + 40u, sh4_read32(cpu, moves_addr));
        sh4_write32(cpu, block + 44u, sh4_read32(cpu, checksum_addr));
    }
    sh4_write32(cpu, block + 48u, sh4_read32(cpu, 0x8C010594u));

    /* collatz_steps(1, 3, ..., 27) */
    out = results + lit16(cpu, 0x8C01054Au);
    const uint32_t collatz = sh4_read32(cpu, 0x8C010598u);
    n = 1;
    do {
        sh4_write32(cpu, out, sh4_invoke_at1(cpu, collatz, 0x8C0104B8u, n));
        n += 2u;
        out += 4u;
    } while (n != 29u);

    /* digit_sum(a) */
    out = results + lit16(cpu, 0x8C01054Cu);
    const uint32_t digit_sum = sh4_read32(cpu, 0x8C01059Cu);
    p = pairs;
    do {
        sh4_write32(cpu, out, sh4_invoke_at1(cpu, digit_sum, 0x8C0104D0u, sh4_read32(cpu, p)));
        p += 8u;
        out += 4u;
    } while (p != pairs_end);

    /* reverse_digits(b) */
    out = results + lit16(cpu, 0x8C01054Eu);
    const uint32_t reverse_digits = sh4_read32(cpu, 0x8C0105A0u);
    p = pairs;
    do {
        sh4_write32(cpu, out, sh4_invoke_at1(cpu, reverse_digits, 0x8C0104E4u, sh4_read32(cpu, p + 4u)));
        p += 8u;
        out += 4u;
    } while (p != pairs_end);

    /* triangle_signed(100), triangle_signed(-37) */
    const uint32_t triangle = sh4_read32(cpu, 0x8C0105A4u);
    uint32_t r = sh4_invoke_at1(cpu, triangle, 0x8C0104F4u, 100u);
    const uint32_t block2 = results + lit16(cpu, 0x8C010550u);
    sh4_write32(cpu, block2 + 44u, r);
    r = sh4_invoke_at1(cpu, triangle, 0x8C0104FEu, 0xFFFFFFDBu);
    sh4_write32(cpu, block2 + 48u, r);

    /* count_primes(limit) */
    {
        uint32_t marker = sh4_read32(cpu, 0x8C0105A8u);
        uint32_t limit = lit16(cpu, 0x8C010552u);
        uint32_t count_primes = sh4_read32(cpu, 0x8C0105ACu);
        sh4_write32(cpu, block2 + 52u, marker);
        sh4_write32(cpu, block2 + 56u, sh4_invoke_at1(cpu, count_primes, 0x8C01050Au, limit));
    }

    /* nth_prime(0, 37, 74, ...) */
    out = results + lit16(cpu, 0x8C010554u);
    const uint32_t nth_prime = sh4_read32(cpu, 0x8C0105B0u);
    const uint32_t n_end = lit16(cpu, 0x8C010556u);
    n = 0;
    do {
        sh4_write32(cpu, out, sh4_invoke_at1(cpu, nth_prime, 0x8C01051Au, n));
        n += 37u;
        out += 4u;
    } while (n != n_end);

    const uint32_t tail = results + lit16(cpu, 0x8C010558u);
    sh4_write32(cpu, tail + 32u, sh4_read32(cpu, 0x8C0105B4u));
    return 120u;
}

void sh4_fn_8C0103BC(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    cpu->r[0] = run_tests(cpu, cpu->r[4], cpu->r[15]);
    cpu->pc = ret;
}
