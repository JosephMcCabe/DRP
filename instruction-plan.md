# Plan: lifting the remaining SH-4 instructions

Status as of 2026-11-22, after Stage 6 (from lifter.cpp / decoder.hpp in this project):

- Decoder: 209 opcodes. Lifter: 208. Remaining: LDTLB, a deliberate stop (the runtime assumes
  the MMU is off).
- Lifted: the 35 MOV forms (MOV, MOV #imm, MOV.W/L PC-rel, MOVA, 30 register-addressed
  MOV.B/W/L), ADD, SUB, AND, CLRT, NOP, the 9 compares, BT, BF, all 10 delayed branches
  (RTE since Stage 6), STS/LDS/STS.L/LDS.L PR - and the Stage 1-6 instructions below.
- semtest verifies all 196 lifted non-branch forms (4106 encodings). Branches, RTE included,
  are covered by e2e_mov_test.

The stages are ordered by dependency (what state and IR each one needs). Within a stage,
order the work by `coverage_report hello.elf --top 40` (and a real game binary, if available),
so the forms that come up most often come first.

---

## How every instruction is checked (applies to all stages)

An instruction counts as done only when it passes all four checks:

1. **IR-shape test** (tests.cpp, existing style). Quick; catches lifter mistakes such as a wrong
   register or operand order.
2. **Semantic fuzz test** (`claude/semtest/`, built in Stage 0 — see its README). For each
   opcode the harness:
   - builds tiny guest functions `<insn>; RTS; NOP` for ~12 encodings at two alignments and
     recompiles them through the normal pipeline (discoverFunctions + emitProgramC);
   - runs each on ~3000 input states: every pair of edge values through n/m/R0 with T both
     ways, plus random ones;
   - runs the same inputs through the **reference model** (`ref_sh4.c`) and compares every
     register, T, PC, PR, GBR, the scratch memory and the exact memory-access log.
   - Edge values: 0, 1, 2, 0x7F, 0x80, 0xFF, 0x100, 0x7FFF, 0x8000, 0xFFFF, 0x10000,
     0x7FFFFFFF, 0x80000000, 0x80000001, 0xFFFFFFFE, 0xFFFFFFFF, shift counts 0x1F/0x20/0x21
     and -32/-31, 0x55555555, 0xAAAAAAAA.
   - Register variants include **n == m** (ADDC R1,R1; DIV1 R1,R1; MAC.L @R1+,@R1+;
     XTRCT R1,R1 ...).
   - The reference model is transcribed directly from the SH-4 manual's pseudo-code and shares
     no code with the recompiler.
3. **Round-trip program** (extends claude/demo):
   - A small C program per stage, built with sh-elf-gcc at -O0, -O1, -O2 and -Os, so the
     compiler picks different instruction sequences.
   - Recompile it and diff its output against the same program compiled natively.
   - This proves real compiler output works, not just isolated instructions.
4. **Coverage report.** The forms disappear from the "most common missing instructions" list.

Optional, but the strongest check for the FPU approximations: run the same per-opcode vectors
as a Dreamcast program on Flycast or real hardware, and diff that against `ref_sh4.c`. This
catches cases where the reference and the emitter share a misreading of the manual.

Workflow per instruction: write the reference first (semtest reports it as *pending*), then
lift, then `semtest_run --only <name>` until it passes, then the full suites.

---

## Stage 0 — Groundwork — DONE (2026-11-17)

- **Semantic test harness: `claude/semtest/`** (see its README).
  - `semtest.cpp` generates and runs the tests; `driver.c` is the test loop; `ref_sh4.h` /
    `ref_sh4.c` are the reference model, with references for all 53 currently lifted
    non-branch forms.
  - First run: 53 forms / 1204 encodings verified; IR-op self-test 5495 checks. Takes ~4 s.
  - Planted-bug check: 9 deliberate bugs were all caught (CMP/GE, @Rm+ with n==m, @-Rn
    ordering, SExt8, MOVA alignment, Sar32 lowering, 16-bit store, CMP/STR, GBR scaling).
  - Fails if a lifted instruction has no reference; reports references that are waiting
    for the lifter as "pending"; flags reference names that match no instruction.
- **IR added:**
  - `Or32`, `Shl32`/`Shr32`/`Sar32` (constant counts 0-31 only, checked by the emitter)
  - `ZExt1` (U1->U32), `Trunc1` (U32 bit 0 -> U1)
  - `And1`/`Or1`/`Xor1`
  - `CallHelper` (`dst = sh4_xxx(cpu, a, b)`; name must start with `sh4_`)
  - `IRBuilder::emitHelper()` in the lifter.
  - The emitter type-checks the new ops' results.
  - Sar32 is lowered with unsigned arithmetic only.
  - semtest compiles and runs a self-test of every new op.
- **Tests that used MOVT / SETT / ADD #imm as "unlifted" examples now use LDTLB** (and an
  invalid word), so Stage 1 won't break them. Applies to tests.cpp and e2e_mov_test.cpp.
- Decision taken: involved semantics go through runtime helpers (`CallHelper`); simple ones
  are IR ops.

## Stage 1 — Integer ALU, no new CPU state (36) — DONE (2026-11-21)

- **References first:** all 36 written into `ref_sh4.c` from the manual's pseudo-code (they
  showed as pending), then lifted.
- **Lifter:** a new "Stage 1" section in lifter.cpp (`liftStage1()`), built from the
  Stage 0 IR ops. SHAD/SHLD call the new `sh4_shad`/`sh4_shld` helpers in runtime.h,
  which spell out the shift-by-32 cases.
- **semtest:** all 36 pass on 1982 encodings x ~3000 vectors (also at 20000 vectors with
  another seed, gcc and clang). Planted-bug check: 10 Stage 1 bugs were all caught (ROTCL
  carry-in, SHAD by -32, SHLD count, SWAP.B mask, DT flag, SHAR fill, TST #imm extension,
  EXTU.W mask, XTRCT operand order, ROTR flag).
- **tests.cpp:** 9 new IR-shape tests: every form lifts across operand fills; T is taken
  before the shift; the 2/8/16 shifts leave T alone; ROTCL reads the old T first; XTRCT
  n == m reads both before writing; DT; immediate extension; SHAD/SHLD helper wiring;
  MOVT/SETT.
- **e2e_mov_test.cpp:** new `alu` scenario. It uses the Stage 1 instructions together (a
  DT/BF popcount loop, a SWAP.B/SWAP.W byte swap, extensions, SHAD/SHLD by -3, rotates
  through T, #imm logic, a 12-step fixed-shift chain) and checks 15 results computed
  independently.
- **Still to do for Stage 1:** the round-trip program (sh-elf-gcc build vs native) needs the
  DreamSDK toolchain, so it runs on the user's machine.


ADD #imm, NEG, NOT, OR, OR #imm, XOR, XOR #imm, AND #imm, TST, TST #imm,
EXTS.B, EXTS.W, EXTU.B, EXTU.W, MOVT, SWAP.B, SWAP.W, XTRCT, DT, SETT,
SHLL, SHLR, SHAL, SHAR, SHLL2, SHLR2, SHLL8, SHLR8, SHLL16, SHLR16,
ROTL, ROTR, ROTCL, ROTCR, SHAD, SHLD.

Accuracy notes:
- **Flags:**
  - SHLL/SHAL put bit 31 in T; SHLR/SHAR put bit 0 in T. The 2/8/16 shifts leave T alone.
  - ROTL/ROTR put the rotated-out bit in T. ROTCL/ROTCR rotate *through* T.
  - DT: Rn -= 1, then T = (Rn == 0). TST: T = ((Rn & Rm) == 0); Rn is unchanged.
- **SHAD/SHLD:**
  - Rm ≥ 0 shifts left by Rm & 31.
  - Rm < 0 shifts right by ((~Rm) & 31) + 1, which can be 32: SHLD then gives 0, SHAD gives
    0 or 0xFFFFFFFF.
  - Write these as helpers with explicit cases, never a raw C shift.
- **Moves:** SWAP.B swaps only the low two bytes and keeps the top 16 bits. SWAP.W swaps the
  halves. XTRCT: Rn = (Rm << 16) | (Rn >> 16).
- **Immediates:** #imm forms of AND/OR/XOR/TST act on R0 with a zero-extended imm; ADD #imm is
  sign-extended (the decoder already does this).
- **Round-trip program:** char/short arithmetic, bit manipulation, shifts by variables, loops
  (DT).

## Stage 2 — Carry and overflow arithmetic (5) — DONE (2026-11-21)

- **References first:** written from the manual's pseudo-code (carries found by comparing
  intermediate results; overflow by counting sign bits).
- **Lifter:** the lifter deliberately uses different formulations, so the two sides don't share
  a mistake:
  - ADDC/SUBC/NEGC: two steps, and T = Or1 of each step's carry/borrow. Carry is tested by
    comparing the sum with an operand; borrow by comparing the operands.
  - ADDV/SUBV: bit 31 of `(n^r)&(m^r)` / `(n^m)&(n^r)`.
  - T and every operand are read before anything is written.
- **semtest:** all 5 pass (120 encodings; also at 20000 vectors, other seed, gcc and clang).
  8 planted bugs were all caught: second carry dropped, T ignored, borrow on m == n, wrong
  second-borrow test, NEGC borrow for negative Rm, ADDV/SUBV overflow formulas, constant
  carry-in.
- **tests.cpp:** 3 new tests: all forms lift and set T last; carry ops read T first and OR
  both carries; ADDV/SUBV take T from the sign bit and don't read it.
- **e2e_mov_test.cpp:** new `carry` scenario checks 19 results computed independently:
  - 64-bit add, subtract and negate, chained the way gcc emits them;
  - ADDV/SUBV overflow and no-overflow;
  - a carry from T alone, and SUBC R3,R3 with T set.
- **Still to do:** the round-trip `long long` program (sh-elf-gcc vs native), on the user's
  machine.


ADDC, SUBC, NEGC, ADDV, SUBV.

- **Carry/borrow:** ADDC is Rn + Rm + T with T = carry. SUBC is Rn − Rm − T with T = borrow.
  NEGC is 0 − Rm − T with T = borrow.
- **Overflow:** ADDV/SUBV set T on signed overflow, and the result is still written.
- **Building carry in IR:** compare the sum against an operand (CmpHiU32) for each of the two
  additions, then OR the two carries.
- **Round-trip program:** `long long` add/sub/negate/compare. This is where gcc chains
  CLRT/ADDC/SUBC.

## Stage 3 — Multiply, MAC, division (21) — DONE (2026-11-21)

- **New CPU state:** `mach`, `macl`, `sr_s`, `sr_q`, `sr_m`. Added to:
  - runtime.h `CPUState`;
  - `Reg` (with `isFlagReg()`);
  - emitter register names;
  - semtest's `RefState` and driver (copied, compared and randomised in every vector).
  - All 94 earlier forms are now also checked to leave them alone.
- **New IR:** `Mul32` (low word), `MulHiU32` / `MulHiS32` (high word), in 64-bit C;
  covered by the IR-op self-test.
- **Runtime helpers:**
  - `sh4_div1`: the manual's case table folded to
    "subtract if old Q == M else add; Q ^= M ^ carry; T = (Q == M)".
  - `sh4_mac_l` and `sh4_mac_w`: 64-bit arithmetic.
  - The reference keeps the manual's literal forms, so the two sides are independent.
- **Lifts:**
  - The PR moves were generalised to `liftStsReg`/`liftLdsReg`/... for PR, MACH and MACL.
  - MAC loads both operands in IR (@Rn first and Rn advanced, then @Rm), then calls the
    helper.
- **Manual vs hardware (found while checking the reference):** for S = 1, the SH7091 differs
  from parts of the manual's MAC pseudo-code. Source: QEMU's 2024 fixes, verified on an
  SH7091.
  - MAC.L saturates the 64-bit sum to 48 bits, sign-extended; if the 64-bit add overflows,
    the result is the bound on MAC's side.
  - MAC.W does a 32-bit saturating add on MACL only; on overflow MACL gets the bound and
    MACH = 1, otherwise MACH is unchanged.
  - We follow the hardware. The 8 measured cases are an e2e scenario (`mac_saturation`) and
    were checked against the reference too.
- **semtest:** all 21 pass (also at 20000 vectors, other seed, gcc and clang). 13 planted bugs
  were all caught (3 in DIV1, MAC.L clamp and overflow bound, MAC.W MACH flag and sign
  extension, MAC read order with n == m, MULS.W, DMULS.L high word, DIV0S, MulHiS32 lowering,
  STS.L MACH).
- **tests.cpp:** 6 new tests:
  - all 21 forms lift;
  - new registers: names, types and C output;
  - multiplies write the right MAC halves;
  - MAC operand order and helper wiring;
  - DIV0S/DIV0U/DIV1;
  - MACH/MACL moves.
- **e2e_mov_test.cpp:** 3 new scenarios:
  - `divide`: complete 32-step unsigned and signed DIV1 sequences, called for 1000+ pairs and
    checked against C's `/`. The sequences were first validated in a Python model.
  - `multiply`: every multiply, MAC.L/MAC.W dot products, and a MAC push/pop round trip.
  - `mac_saturation`: the SH7091 cases.
- **Still to do:** the round-trip program (int multiply/divide/modulo built with sh-elf-gcc and
  `-lgcc`) on the user's machine.


MUL.L, MULS.W, MULU.W, DMULS.L, DMULU.L, CLRMAC, LDS/LDS.L/STS/STS.L MACH and MACL (8),
MAC.W, MAC.L, DIV0S, DIV0U, DIV1, SETS, CLRS.

New state: `mach`, `macl`, `sr_s`, `sr_q`, `sr_m` (and the matching `Reg` entries). Add them
to `RefState` and the three marked functions in semtest's `driver.c` too.

- **MACH/MACL moves:** reuse the PR versions; generalise liftStsPr etc. to take a `Reg`.
- **Multiplies:**
  - MUL.L, MULS.W and MULU.W write MACL only; MACH is untouched. The .W forms use only the
    low 16 bits of each operand.
  - DMULS/DMULU write the 64-bit product to MACH:MACL; compute it via int64_t/uint64_t.
- **Division:**
  - DIV0U: M = Q = T = 0. DIV0S: Q = bit31(Rn), M = bit31(Rm), T = Q ^ M.
  - DIV1 is the most error-prone instruction in the set. Transcribe the manual's pseudo-code
    into a helper line for line.
  - Test DIV1 both as a single step (fuzz) and as full 32-step signed/unsigned division loops
    against C `/` and `%`.
- **MAC.W/MAC.L:** both pointers post-increment (twice when n == m). With S = 1 they saturate
  (MAC.L to 48 bits, MAC.W to 32 bits with a MACH overflow flag). Transcribe exactly from the
  manual.
- **Round-trip program:** int multiply, divide and modulo by constants and by variables, signed
  and unsigned. Link with `-lgcc` so libgcc's division routines are in the image and get
  recompiled too.

## Stage 4 — Memory read-modify-write, cache ops, GBR (14) — DONE (2026-11-21)

- **New runtime API:** `CPUState.on_store_queue` (`sh4_store_queue_fn`, appended at the end of
  the struct), called with the PREF address when guest code flushes a store queue.
  - The guest fills the queues with ordinary stores to 0xE0000000-0xE3FFFFFF, which already
    reach `mmio_write`; the host buffers them there and writes them out in `on_store_queue`
    (bit 5 of the address picks the queue; QACR0/1 give the destination area).
  - With no handler installed, PREF on that area stops the program with
    `sh4: PREF @0x... flushes a store queue, but the host has no store-queue handler`.
    Hosts that `memset` CPUState to 0 get this by default.
- **Runtime helpers:** `sh4_pref` (no-op outside the store-queue area), and `sh4_ocbi`,
  `sh4_ocbp`, `sh4_ocbwb` (no-ops, kept as named calls so the C shows what the guest did and a
  host could hook them). The OCBI note (hardware drops dirty data) is in runtime.h.
- **No new IR or CPU state.** The byte ops, TAS.B and MOVCA.L are Load8/Store8/Store32 plus
  existing ALU ops; the GBR moves reuse `liftStsReg`/`liftLdsReg`/`liftStslReg`/`liftLdslReg`.
- **semtest:** all 14 pass (also at 20000 vectors, other seed, gcc and clang).
  - The harness logs a store-queue flush as a third kind of memory access, so it's compared
    in order with the loads and stores. PREF's setup points Rn into the store-queue area half
    the time.
  - 15 planted bugs were all caught: AND.B op, immediate bit 7 dropped, R0 ignored in the
    address, TST.B mask, TAS.B test and set bit, MOVCA.L value, byte RMW written as a word,
    PREF range too wide / too narrow / aligned address / lifted as a cache op, LDC.L, STC,
    STC.L.
- **tests.cpp:** 5 new tests:
  - all 14 forms lift;
  - byte ops: one GBR + R0 address used by both the load and the store, immediate
    zero-extended, TST.B never stores;
  - TAS.B: T from the byte as read, bit 7 set on the stored byte;
  - MOVCA.L stores R0; PREF/OCBx are single helper calls with the address (and the C shows
    `sh4_pref(cpu, ...)`);
  - GBR moves.
- **e2e_mov_test.cpp:** 2 new scenarios:
  - `memory_ops`: GBR save/load/restore, the byte ops on a flag block (neighbouring bytes
    untouched), TAS.B taking a lock twice, MOVCA.L and the cache ops, and a KOS-style
    store-queue transfer (8 MOV.L stores into SQ1, then PREF) through a host that buffers the
    queue in `mmio_write` and copies it to RAM in `on_store_queue`.
  - `pref_sq_unhandled`: PREF to 0xE0000000 with no handler stops with the message above.
- **Still to do:** a round-trip program with sh-elf-gcc on the user's machine (a KOS program
  that uses `sq_cpy` / `sq_set` would exercise the store-queue path for real).

AND.B/OR.B/XOR.B/TST.B #imm,@(R0,GBR), TAS.B, MOVCA.L, PREF, OCBI, OCBP, OCBWB,
LDC/LDC.L/STC/STC.L GBR.

- **RMW byte ops:** the address is GBR + R0. TST.B only sets T and doesn't write back.
- **TAS.B:** T = (byte == 0), then store byte | 0x80.
- **MOVCA.L:** a plain 32-bit store; cache-line allocation isn't modelled.
- **OCBI/OCBP/OCBWB:** no-ops (no cache model). Note in the code that OCBI discards dirty data
  on hardware.
- **PREF:** a no-op, *except* at 0xE0000000–0xE3FFFFFF, where it flushes a store queue. KOS
  uses this for PVR/TA submission and fast copies. Lower it to `sh4_pref(cpu, addr)`, which
  calls a host hook. Stores into the SQ area already go to `mmio_write`, so the host owns SQ
  emulation.

## Stage 5 — FPU (39) — DONE (2026-11-22)

- **FPU mode: option 1b, check once per block.** A block containing instructions whose meaning
  depends on FPSCR.PR or SZ is lifted once per mode setting it depends on. The emitted C reads
  `cpu->fpscr & (PR|SZ)` once on entering the block and `switch`es to the matching copy.
  - Settings that make no difference to a block share one copy (consecutive case labels).
    At most 3 copies, plus a stop for PR=1 with SZ=1, which is reserved on the SH7750 family.
  - Within a copy the mode is static, so FSCHG just flips SZ for the instructions after it.
  - LDS/LDS.L to FPSCR end their block (new `BlockEnd::FpscrWrite`, falls through to pc+2),
    so the next block reads the new mode.
  - New IR: `FpModeSwitch`/`FpModeCase`/`FpModeEnd`, and `FpModeStop` (an instruction in a mode
    it can't run in: FMAC with PR=1, FCNVDS/FCNVSD with PR=0, odd registers in double forms).
    The emitter checks every copy ends in a transfer or stop.
  - `liftInstruction(insn)` throws for mode-dependent instructions; use
    `liftInstruction(insn, mode)` or `liftBlock()`. Coverage and semtest count an FPU
    instruction as lifted if it lifts in some mode. The coverage report has a new
    "blocks that check the FPU mode" line.
- **FR banks:** `CPUState.fr[16]` is always the current bank and `xf[16]` the other.
  `sh4_write_fpscr()` (LDS, LDS.L, FRCHG, FSCHG) swaps the arrays when FR changes, so code
  indexes `fr[]` directly. Registers are raw bit patterns, so moves and FABS/FNEG are
  bit-exact for NaNs. The emitter refuses a direct `WriteReg(FPSCR)`.
- **Arithmetic is bit-exact in both SH-4 rounding modes.** The SH-4 powers up with
  FPSCR = 0x00040001: *round to zero*, denormals flushed (DN=1). Plain C float operations
  (round to nearest) would be wrong in the last bit almost everywhere under that default.
  - The runtime computes in host double and corrects the last bit with exact error terms:
    TwoSum for sums, and an exact 106-bit integer product for multiply, divide and sqrt.
    The host stays in round-to-nearest.
  - Modelled: RM 0/1 (2/3 stop); DN=1 (denormal operands read as zero, results below FLT_MIN
    flushed, tininess judged on the exact value); the SH-4 default NaN (0x7FBFFFFF /
    0x7FF7FFFF_FFFFFFFF, no payload propagation); fused FMAC; FTRC saturation (NaN gives
    0x80000000).
  - Host guards: `#error` with excess precision (32-bit x87: use `-msse2 -mfpmath=sse`) or
    `-ffast-math`. The emitted C links with `-lm` (sqrt/sin/cos).
- **Manual vs QEMU (found while writing the e2e matrix test):** 64-bit FMOV (SZ=1) is a "pair
  single-precision" transfer. The *lower address goes with FRn* (the high word of DRn), so
  KOS's `fmov.d` matrix loads keep float order, and the SH7750 manual notes FMOV works as a
  double load/store only in big-endian mode. QEMU treats it as a little-endian 64-bit
  quantity (the opposite word order). We follow the manual, and the e2e `fpu` scenario pins
  it down.
- **Checking:**
  - Before any lifting, the soft-float reference *and* the runtime helpers were each checked
    against exact rational arithmetic (Python `fractions`) on 108,000 and 180,000 cases:
    0 mismatches, including gcc -O0/-O2 and clang.
  - semtest: all 39 forms pass (also at 20000 vectors, another seed, gcc and clang). The FPU
    state is randomised in every vector, so the 129 earlier forms are also checked to leave
    it alone.
  - Planted bugs: 22 + 4 caught. 22 by semtest: RZ double rounding, RN tie correction,
    the exact product compare, FSUB, unfused FMAC, the NaN value, FTRC saturation, DN
    flushing, tininess, the bank swap, double RZ, FTRV row/column order, an FSCA quadrant,
    FSRRA(inf), FMOV pair order and XD bank, the @Rm+ step, the dispatch case values, FCMP
    operands, the FIPR destination, LDS FPSCR. 4 by tests/e2e (semtest can't see across
    instructions): FSCHG tracking, the block split, the block-split successor, FRCHG at
    run time.
  - The FMAC setup *constructs* near-tie and just-below-FLT_MIN cases. Random vectors never
    hit them, and the first run missed those two planted bugs until it did.
- **tests.cpp:** 9 new tests:
  - every form lifts in some mode;
  - mode dependence and the throwing `liftInstruction(insn)`;
  - single vs double lifts;
  - mode-illegal forms;
  - FMOV pairs and order;
  - FPSCR writes and the block split;
  - the switch shape and its C;
  - FSCHG within a block;
  - coverage ignoring mode stops.
- **e2e_mov_test.cpp:** 3 new scenarios:
  - `fpu`: single-precision arithmetic, a KOS-style XMTRX load with FTRV/FIPR, XD moves and
    FRCHG, and a switch to double precision through LDS FPSCR and back. It runs in both
    rounding modes against exactly computed results.
  - `fpu_reserved_mode`: PR and SZ both set stops.
  - `fpu_denormal_dn0`: a denormal operand with DN=0 stops.
- **Not covered by 1b alone (candidates for next):**
  - FPSCR cause/flag bits aren't updated; any enabled FPU exception stops.
  - DN=0 with denormals stops (it traps on the SH-4).
  - FIPR/FTRV/FSCA/FSRRA are accurate rather than bit-exact copies of the hardware's
    approximations.
  - Code size: FPU blocks are emitted up to 3 times.
- **Still to do:** the round-trip program (float maths, a 4x4 transform, FSCA via
  `-ffast-math`) with sh-elf-gcc on the user's machine.


New state: `fr[16]`, `xf[16]`, `fpul`, `fpscr`. FR/XF are stored as **raw 32-bit patterns**,
so FMOV, FLDS, FSTS, FNEG and FABS stay bit-exact (FNEG/FABS are sign-bit operations; going
through a C float could change a NaN).

- **5a — moves and control (23):**
  - FLDI0, FLDI1
  - FMOV (reg-reg + 6 memory forms, both SZ modes)
  - FLDS, FSTS, FABS, FNEG, FSCHG, FRCHG
  - LDS/LDS.L/STS/STS.L FPSCR and FPUL
  - FRCHG, and any FPSCR write that flips FR, swaps the banks via `sh4_write_fpscr()`.
- **5b — single precision (10):** FADD, FSUB, FMUL, FDIV, FSQRT, FMAC, FCMP/EQ, FCMP/GT, FLOAT,
  FTRC.
- **5c — double precision (2 + PR=1 forms):** FCNVDS, FCNVSD. Only needed if coverage shows
  PR=1 code; `-m4-single-only` builds don't produce it.
- **5d — vector and approximations (4):** FIPR, FTRV, FSCA, FSRRA. Games use FTRV heavily.

Accuracy notes:
- **PR/SZ modes:** the decoder is stateless, and the right meaning depends on FPSCR at run
  time. Start by emitting a run-time check of `cpu->fpscr` for the mode-dependent forms
  (always correct). Later, add a static mode-tracking pass that removes the checks where the
  mode is provably known.
- **Host compiler flags for the emitted C:**
  - `-ffp-contract=off`, so the C compiler never fuses a multiply and an add on its own
    (semtest already compiles with it).
  - SSE2 rather than x87 on 32-bit MinGW (`-msse2 -mfpmath=sse`), to avoid excess precision.
  - Check the manual for whether FMAC rounds once or twice, and implement exactly that.
- **FTRC:** out-of-range values and NaN saturate on SH-4; a C cast is UB there, so use a helper.
- **NaNs:** FCMP with a NaN operand gives T = 0.
- **FPSCR.DN** (denormals treated as zero) and **RM** (round to nearest / to zero): honour both,
  or stop with a message on a mode that isn't supported.
- **Word order** of DR pairs, in registers and in 64-bit FMOV memory accesses, is easy to get
  backwards. Pin it down with a test that uses a known double.
- **Approximations:** FSCA, FSRRA, FIPR and FTRV don't match plain C math bit for bit. Either
  model them (FSCA is table-based on hardware) or test them with a stated tolerance, and record
  which choice was made. (semtest compares bit-exactly today; tolerant compares are a Stage 5
  addition.)
- **Round-trip program:** float math, a 4x4 matrix × vector transform, sin/cos via FSCA (built
  with `-ffast-math` so gcc emits it).

## Stage 6 — Privileged and exception instructions (30) — DONE (2026-11-22)

LDC/LDC.L SR, VBR, SSR, SPC, DBR, Rn_BANK (12); STC/STC.L SR, VBR, SSR, SPC, SGR, DBR,
Rn_BANK (14); TRAPA, SLEEP, RTE (29 lifted); LDTLB (a deliberate stop).

- **Decision (was open): support both.** The guest's own (recompiled) exception and interrupt
  handlers can run, or the host handles TRAPA/SLEEP itself. Exceptions and interrupts are run
  the way the hardware does them, with the handlers called as C functions:
  - Entry (`sh4_exception_entry`): SPC = where to resume, SSR = SR, SGR = R15, then SR.MD/RB/BL
    set (switching to register bank 1). Then the function at VBR + 0x100 (exceptions) or
    VBR + 0x600 (interrupts), found through `find_function`. A handler that wasn't
    recompiled stops, naming its address.
  - The handler's RTE restores SR from SSR and returns to SPC, like an RTS. The runtime checks
    the handler came back to where the exception happened.
  - **Context switches aren't supported:** a handler that returns somewhere else (a thread
    switch - KOS's IRQ code does this when it switches threads) stops the program. One C
    call stack can't follow it there. This is the main open gap (see below).
  - TRAPA: the host's `on_trapa(cpu, imm)` if set, else the hardware path (EXPEVT 0x160).
    SLEEP: the host's `on_sleep(cpu, resume)`, else stop. Interrupts happen when the host
    calls `sh4_raise_interrupt(cpu, intevt, level, resume)`, e.g. from `on_sleep`; it's
    refused when SR.BL = 1 or level <= IMASK.
- **State (runtime.h):** `sr_rest` (MD, RB, BL, FD, IMASK in their SR bit positions),
  `r_bank[8]`, `vbr`, `ssr`, `spc`, `sgr`, `dbr`, `tra`, `expevt`, `intevt`; hooks `on_trapa`,
  `on_sleep`.
  - Every SR write (LDC, LDC.L, RTE, exception entry) goes through `sh4_write_sr()`, which
    swaps `r[0..7]` with `r_bank[]` when the bank in use (MD and RB both set) changes. So
    `r[]` is always the bank in use, and lifted code never needs to know which.
    `sh4_read_sr()` assembles the whole register.
  - TRA/EXPEVT/INTEVT are memory-mapped at 0xFF000020/24/28; the runtime serves 32-bit
    accesses to them itself, so handlers read them as on hardware.
  - `sh4_cpu_reset()` gives the power-on SR (0x700000F0: MD, RB, BL, IMASK = 15) and FPSCR.
    **A zero-filled CPUState is user mode** (MD = 0), where privileged instructions stop.
    Hosts that run system code should call it. The demo and the older test drivers don't
    run privileged code, so they're unchanged.
- **Lifter:**
  - Every privileged instruction starts with `sh4_check_privileged` (stops in user mode,
    where the SH-4 raises an illegal-instruction exception).
  - Every block with an FPU instruction (FPU register moves included) starts with
    `sh4_check_fpu_enabled` (stops when SR.FD = 1, an FPU-disable exception on the SH-4).
  - LDC/LDC.L to SR, TRAPA and SLEEP end their block (new `BlockEnd::SystemChange`, falls
    through to pc+2), so FD and the FPU mode are read again after them - an exception
    handler could change either.
  - RTE is lifted with its delay slot. SR = SSR happens *before* the slot, so the slot
    runs with the restored SR (its bank, MD, FD) - per the SH-4 manual, and QEMU agrees.
    Then it returns to SPC, read before the slot too. An FPU instruction in RTE's slot gets
    its own FD check.
  - LDC.L @Rm+,SR increments Rm before the SR write: when the load switches banks and
    m < 8, the increment goes to the bank the address came from (as QEMU does; the manual
    doesn't say).
  - New IR registers: VBR, SSR, SPC, SGR, DBR, R0_BANK-R7_BANK (`bankReg(n)`). SR as a whole
    isn't one: helpers only.
  - LDTLB stays a stop, with its own message ("the runtime assumes the MMU is off").
- **Checking:**
  - semtest: all 28 non-branch forms pass (gcc and clang). Every vector randomises
    MD/RB/BL/IMASK, the other bank and all the system registers, and compares them, so the
    168 earlier forms are also checked to leave them alone.
    - The reference keeps SR as separate fields, with its own pack/unpack and bank swap.
    - TRAPA runs the hardware path against a stand-in handler, so the compare sees the
      state on entry to the handler.
  - Planted bugs: 28 of 28 caught.
    - 16 by semtest: the bank-switch condition, MD ignored, FD dropped, Q/M order in STC SR,
      SPC, SSR, BL on entry, the TRA shift, the vector offset, the LDC.L order, the Rn_BANK
      target, SGR, DBR, TRAPA sign extension, SLEEP's resume address, the VBR emitter
      mapping.
    - 12 by tests/e2e (cross-instruction and host behaviour): RTE's slot with the old SR,
      RTE without the SR restore, RTE's privilege check, no privilege checks, no FD check,
      RTE's FPU-slot check, TRAPA's block end, a wrong-place return not caught, the IMASK
      comparison, TRA/EXPEVT addresses, TRA not set, the reset bank.
- **tests.cpp:** 9 new or rewritten tests:
  - every form lifts, with privilege checks exactly where they belong;
  - SR moves and the LDC.L order;
  - system and bank register moves;
  - TRAPA and SLEEP;
  - block ends;
  - FD checks;
  - the emitted C;
  - coverage counting RTE;
  - RTE's shape (replaces "RTE still stops").
- **e2e_mov_test.cpp:** 7 new scenarios (25 in all):
  - `exceptions`: starts from the reset state and runs through:
    - an LDC SR bank switch and Rn_BANK moves;
    - a TRAPA into a recompiled VBR + 0x100 handler that reads EXPEVT/TRA from P4 and passes
      a result back through the other bank;
    - RTE with a delay slot that writes the restored bank;
    - an interrupt delivered from the SLEEP hook to a recompiled VBR + 0x600 handler;
    - a host-handled TRAPA;
    - interrupts SR blocks (refused, nothing changed).
  - Stops: `privileged_user_mode`, `fpu_disabled`, `trapa_no_handler`, `trapa_bl_set`,
    `sleep_no_hook`, `context_switch`.
- **Not covered (candidates for later):**
  - Context switches in handlers (KOS threads). Options: run guest threads as host fibers,
    or replace KOS's scheduler / IRQ entry with host code.
  - Other exceptions - address errors, illegal instructions, FPU exceptions, TLB - still
    stop instead of entering the guest's handler. Only TRAPA and host-raised interrupts go
    through VBR.
  - The interrupt controller (IPRA-IPRC priorities, INTEVT codes): the host supplies level
    and code.
  - DBR and SGR are stored but there are no debug exceptions.
  - Unverified choice: which bank LDC.L @Rm+,SR increments.

---

## AI refinement layer — IN PROGRESS (2026-11-23)

The primary purpose of the prototype: Claude rewrites each recompiled function into readable
C, both versions are kept, and nothing is accepted on the model's word.

**Pipeline.** `recompile prog.elf --split out` → `out/program.h`, `out/original/fn_XXXXXXXX.c`
(one function each, byte-for-byte what `emitProgramC` emits), `out/table.c`, `out/image.bin`,
`out/manifest.json` (per function: symbol, disassembly, and a static analysis - registers
read before written, argument registers R4-R7 and stack-argument bytes read, whether callers
use R0, scratch registers callers rely on across the call (GCC `-fipa-ra` does this between
functions it compiled together), calls and tail jumps with targets resolved through the
literal pool, callers, loop / FPU / system flags). `refine.py run out` sends each function (callees first) to Claude with
structured JSON output and a cached system prompt, then lints, compiles (`-Wall -Wextra
-Werror`) and runs **fntest** on the answer; failures go back to the model as feedback (3
attempts per tier). Accepted rewrites go to `out/refined/`; `original/` is never touched.
`build` assembles `out/program_refined/`, `bench` runs native / recompiled / refined builds
of a host program and compares output, `report` writes a side-by-side `report.html`,
`check` re-tests accepted rewrites, `selftest` (no API) plants bugs in the originals and
reports how many fntest catches and which code no generated input reaches.

**fntest** (`fntest/fntest.c`, C99) runs the original translation and the candidate on
thousands of generated inputs. Every other function is a stub that records the call and
returns values computed from its arguments, so only the function under test is tested.
Memory is a model (program image + per-case pseudo-random bytes, writes per side); everything
outside main RAM is hardware, whose accesses must match in order; runtime stops are caught
(`SH4_FATAL_HANDLER`) and compared, with the state at the stop; runs are cut off at a budget;
branch targets and FPU-mode cases of the original are counted for coverage; with gcc/clang on
Linux/macOS the build uses `-fsanitize=undefined`.
- **Tier 2** (tried first): a typed C function behind a `void sh4_fn_X(CPUState*)` shim,
  compared at calling-convention level: return address, R0 (unless void and no caller reads
  it), R8-R15, GBR, FR12-15, XF, FPSCR, S and the rest of SR, system registers, memory outside
  the function's 64 KiB stack frame, hardware accesses, calls with the argument registers and
  stack arguments each callee reads - plus any scratch register its callers rely on.
- **Tier 1** (fallback): exact state - every register, all memory incl. the stack, every
  call with the complete register state, the state at every stop; entry FPSCR and SR modes
  vary per case.

**Benchmark.** With `--source` (the original C, as for the demo), each function whose
parameters and result are integers is also run against the source compiled natively
(fntest source mode), for both the recompiled and the refined version. The source is never
shown to the model. A rewrite that passes equivalence but fails the benchmark while the
recompiled code passes is rejected and recorded as a miss of the equivalence test; a
benchmark failure of the recompiled code itself points at a recompiler bug.

**Runtime changes for it.** Every stop goes through `sh4_stop()` (printf-style message,
optional `SH4_FATAL_HANDLER` hook that may longjmp out); `sh4_invoke0..4` /
`sh4_invoke_at0..4` call recompiled functions from refined C with the guest calling
convention and the usual return check.

**Verified (offline, no API).** Replayed answers covering a wrong result, signed-overflow UB
(caught by the sanitizer), a compile error, a wrong void claim, a non-static helper, and
correct Tier 2 rewrites of every demo function (including a tail call, a loop, pointer
arguments and a fifth stack argument): all handled as intended; source benchmark agrees;
native, recompiled and refined demo builds print identical output. Hand-written subtle bugs
(swapped call arguments, an extra store, an off-by-one loop, a dropped stack argument,
reordered hardware writes, a scratch register a caller relies on) are all rejected. selftest on the demo and the e2e programs:
every planted bug in code that inputs reach is caught except changes to the address in a
privilege check that an earlier check always fires before.

**Limits / open.**
- Stubs model callees as functions of their register and stack arguments: a callee's writes
  through pointers aren't modelled, so refined callers must treat callees as black boxes.
- Tier 2 has no float arguments or results, no 64-bit results, at most 4 register + 8 stack
  arguments; the void-result check trusts "no known caller reads R0" for functions only
  called through registers.
- Coverage is only as good as the generated inputs: functions that need specific structures
  in memory stop early on most inputs (selftest and the report show unreached code).
- Typed calls between refined functions (instead of going through the shims) are deferred.
- Not yet run against the real API on real programs; next step is the demo, then a
  KallistiOS example.

---

## Adjacent gap (not an instruction)

`JMP`/`BRAF` to an address that isn't a function entry (switch jump tables) currently stops.
The Stage 1–3 round-trip programs will run into it as soon as they contain a `switch`. Keep
round-trip programs switch-free until jump tables are handled, or handle them right after
Stage 3.

## Decisions

1. ~~Simple semantics as IR ops, involved ones as runtime helpers via `CallHelper`~~ — adopted
   in Stage 0.
2. FPU mode: per-block run-time check (option 1b) — adopted in Stage 5. Static tracking
   (option 2) and convention-guarded entry modes (option 3) deferred.
3. Reference source: `ref_sh4.c` from the manual, with optional Flycast/hardware cross-check
   (in place for integer instructions; cross-check still optional).
4. Stage 6 scope: both - the guest's recompiled handlers run as C functions (entry and RTE
   as on hardware), and the host can take TRAPA/SLEEP itself (`on_trapa`, `on_sleep`) and
   raise interrupts. Adopted in Stage 6. Context switches inside handlers stop (open).
5. AI refinement: Tier 2 (calling-convention level) first, Tier 1 (exact state) as the
   fallback; the recompiled code is the input and the gate; the original C source, when
   there is one, is a benchmark only and never shown to the model. Adopted 2026-11-23.
