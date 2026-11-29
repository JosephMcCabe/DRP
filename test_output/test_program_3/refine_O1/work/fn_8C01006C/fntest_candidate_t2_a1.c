/* The candidate, renamed (refine.py). */
#define sh4_fn_8C01006C fntest_candidate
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
