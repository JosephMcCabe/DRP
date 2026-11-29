/* sh4_fn_8C01037E - _name_length - refined by refine.py (claude-opus-5-5),
 * Tier 2
 * u32 name_length(ptr name)
 * Equivalent to the original translation (original/fn_8C01037E.c) on 3000
 * generated cases (fntest seed 1; 0 inconclusive).
 * Original sha256 d304eb296055e57c...
 *
 * Returns the number of bytes before the terminating NUL in the string at r4
 * (strlen).
 * Assumes: r4 points to a NUL-terminated string in guest memory; bytes are
 * read one at a time in increasing address order, same as the original
 */
#include "program.h"

/* Length of a NUL-terminated byte string (strlen). */
static uint32_t name_length(CPUState* cpu, uint32_t name)
{
    uint32_t length = 0;
    while ((sh4_read8(cpu, name + length) & 0xFFu) != 0)
        length++;
    return length;
}

void sh4_fn_8C01037E(CPUState* cpu) {
    const uint32_t ret = cpu->pr;
    cpu->r[0] = name_length(cpu, cpu->r[4]);
    cpu->pc = ret;
}
