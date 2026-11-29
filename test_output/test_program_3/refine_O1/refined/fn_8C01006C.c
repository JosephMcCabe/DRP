/* sh4_fn_8C01006C - _tp_message - refined by refine.py (claude-opus-5-5), Tier
 * 2
 * void tp_message(ptr message, ptr buffer)
 * Equivalent to the original translation (original/fn_8C01006C.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 46170524fdc5ed48...
 *
 * Calls _tp_pack with the arguments rearranged: R4 = the second argument
 * (buffer), R5 = the first argument (message string), R6 = 16 words. It
 * returns nothing.
 * Assumes: The call target is loaded from the literal pool at 0x8C010080
 * (normally _tp_pack, 0x8C010000); it is read and called through the address
 * exactly as the original does.
 * Assumes: Callers do not read R0, so the callee's result is discarded.
 */
#include "program.h"

/* Literal-pool slot holding the address of _tp_pack (0x8C010000). */
#define TP_PACK_LITERAL 0x8C010080u
#define TP_MESSAGE_WORDS 16u

/* Packs the NUL-terminated string at message into a 16-word buffer. */
static void tp_message(CPUState* cpu, uint32_t message, uint32_t buffer)
{
    const uint32_t tp_pack = sh4_read32(cpu, TP_PACK_LITERAL);
    sh4_invoke_at3(cpu, tp_pack, 0x8C01007Au, buffer, message, TP_MESSAGE_WORDS);
}

void sh4_fn_8C01006C(CPUState* cpu)
{
    const uint32_t ret = cpu->pr;
    tp_message(cpu, cpu->r[4], cpu->r[5]);
    cpu->pc = ret;
}
