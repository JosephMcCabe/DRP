/* Test program 2: recursion, loops and calls (complexity: low).
 *
 * The everyday shape of compiled C: small integer functions that call each
 * other, recurse, and loop. It checks the plumbing every program depends on:
 *   - function calls and returns (BSR/JSR/RTS, delay slots), PR saved and
 *     restored on the stack, stack frames and callee-saved registers;
 *   - deep recursion (fib, ackermann, hanoi) - thousands of nested calls;
 *   - loops (DT, BT/BF), comparisons, MUL.L, and division and remainder
 *     through libgcc;
 *   - a static array (a prime sieve) in .bss.
 */
#include "tp_guest.h"

static KEEP uint32_t fib_recursive(uint32_t n) {
    if (n < 2u) return n;
    return fib_recursive(n - 1u) + fib_recursive(n - 2u);
}

static KEEP uint32_t fib_loop(uint32_t n) {
    uint32_t a = 0, b = 1, i;
    for (i = 0; i < n; ++i) {
        uint32_t t = a + b;   /* wraps past fib(47), the same on both machines */
        a = b;
        b = t;
    }
    return a;
}

static KEEP uint32_t factorial(uint32_t n) {
    return n < 2u ? 1u : n * factorial(n - 1u);   /* wraps modulo 2^32 */
}

static KEEP uint32_t gcd(uint32_t a, uint32_t b) {
    while (b != 0u) {
        uint32_t t = a % b;
        a = b;
        b = t;
    }
    return a;
}

static KEEP uint32_t ackermann(uint32_t m, uint32_t n) {
    if (m == 0u) return n + 1u;
    if (n == 0u) return ackermann(m - 1u, 1u);
    return ackermann(m - 1u, ackermann(m, n - 1u));
}

/* Towers of Hanoi: counts the moves and folds every move into a checksum. */
static KEEP void hanoi(uint32_t n, uint32_t from, uint32_t to, uint32_t via, uint32_t *moves, uint32_t *sum) {
    if (n == 0u) return;
    hanoi(n - 1u, from, via, to, moves, sum);
    *moves += 1u;
    *sum = *sum * 31u + from * 3u + to;
    hanoi(n - 1u, via, to, from, moves, sum);
}

static KEEP uint32_t collatz_steps(uint32_t n) {
    uint32_t steps = 0;
    while (n != 1u) {
        n = (n & 1u) ? 3u * n + 1u : n / 2u;
        ++steps;
    }
    return steps;
}

static KEEP uint32_t power_mod(uint32_t base, uint32_t exponent, uint32_t modulus) {
    uint32_t result = 1u % modulus;
    base %= modulus;
    while (exponent != 0u) {
        if (exponent & 1u) result = (uint32_t)(((uint64_t)result * base) % modulus);
        base = (uint32_t)(((uint64_t)base * base) % modulus);
        exponent >>= 1;
    }
    return result;
}

static KEEP uint32_t digit_sum(uint32_t n) {
    uint32_t sum = 0;
    while (n != 0u) {
        sum += n % 10u;
        n /= 10u;
    }
    return sum;
}

static KEEP uint32_t reverse_digits(uint32_t n) {
    uint32_t r = 0;
    while (n != 0u) {
        r = r * 10u + n % 10u;
        n /= 10u;
    }
    return r;
}

static KEEP int32_t triangle_signed(int32_t n) {
    int32_t sum = 0, i;
    if (n >= 0) {
        for (i = 1; i <= n; ++i) sum += i;
    } else {
        for (i = -1; i >= n; --i) sum += i;
    }
    return sum;
}

#define SIEVE_SIZE 2000u
static uint8_t g_composite[SIEVE_SIZE];

static KEEP uint32_t count_primes(uint32_t limit) {
    uint32_t i, j, count = 0;
    for (i = 0; i < limit; ++i) g_composite[i] = 0;
    for (i = 2; i < limit; ++i) {
        if (g_composite[i]) continue;
        ++count;
        for (j = i * i; j < limit; j += i) g_composite[j] = 1;
    }
    return count;
}

static KEEP uint32_t nth_prime(uint32_t n) {   /* uses the sieve left by count_primes */
    uint32_t i;
    for (i = 2; i < SIEVE_SIZE; ++i) {
        if (!g_composite[i]) {
            if (n == 0u) return i;
            --n;
        }
    }
    return 0;
}

static const uint32_t PAIRS[8][2] = {
    {12u, 18u}, {17u, 5u}, {1071u, 462u}, {0u, 9u},
    {270u, 192u}, {4294967295u, 65535u}, {832040u, 514229u}, {1u, 1u}
};

int run_tests(uint32_t *out) {
    int k = TP_MESSAGE_WORDS;
    uint32_t i, moves, sum;

    tp_message(out, "Test 2: recursion, loops and calls");

    TP_GROUP(1);   /* Fibonacci, both ways */
    for (i = 0; i <= 24u; i += 3u) out[k++] = fib_recursive(i);
    for (i = 0; i <= 60u; i += 6u) out[k++] = fib_loop(i);

    TP_GROUP(2);   /* factorial (wrapping), gcd, power_mod */
    for (i = 0; i <= 15u; ++i) out[k++] = factorial(i);
    for (i = 0; i < 8u; ++i) out[k++] = gcd(PAIRS[i][0], PAIRS[i][1]);
    for (i = 0; i < 8u; ++i) out[k++] = power_mod(PAIRS[i][0] + 2u, PAIRS[i][1], 1000003u);

    TP_GROUP(3);   /* deep recursion */
    out[k++] = ackermann(2u, 3u);
    out[k++] = ackermann(3u, 3u);
    moves = 0;
    sum = 0;
    hanoi(10u, 1u, 3u, 2u, &moves, &sum);
    out[k++] = moves;
    out[k++] = sum;

    TP_GROUP(4);   /* loops with division */
    for (i = 1; i <= 27u; i += 2u) out[k++] = collatz_steps(i);
    for (i = 0; i < 8u; ++i) out[k++] = digit_sum(PAIRS[i][0]);
    for (i = 0; i < 8u; ++i) out[k++] = reverse_digits(PAIRS[i][1]);
    out[k++] = (uint32_t)triangle_signed(100);
    out[k++] = (uint32_t)triangle_signed(-37);

    TP_GROUP(5);   /* prime sieve */
    out[k++] = count_primes(SIEVE_SIZE);
    for (i = 0; i < 300u; i += 37u) out[k++] = nth_prime(i);

    TP_GROUP(6);
    return k;
}
