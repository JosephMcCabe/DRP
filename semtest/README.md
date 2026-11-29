# semtest — semantic tests for lifted instructions

`tests.cpp` checks the *shape* of the IR the lifter produces, and `e2e_mov_test.cpp` runs a
few hand-written programs. `semtest` checks what every lifted instruction actually **does**
once recompiled. It runs each one on thousands of inputs and compares the result with a
reference model written from the SH-4 manual.

## Files

| File | What it is |
|---|---|
| `semtest.cpp` | Generator and runner (C++). Picks the encodings, recompiles them, writes the case table, compiles everything, runs it. |
| `driver.c` | The test loop (C). Builds input states, runs both sides, compares, reports. |
| `ref_sh4.h` / `ref_sh4.c` | The reference model: one function per instruction, transcribed from the manual's pseudo-code, plus the table that maps form names to them. |

Put this `semtest` folder in the project folder, next to `runtime.h`.

## Build and run (from the project folder)

```
g++ -std=c++17 -O2 -I. semtest/semtest.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp emitter.cpp coverage.cpp -o semtest_run
semtest_run                        (Linux/macOS: ./semtest_run)
```

| Option | Effect |
|---|---|
| `--only TEXT` | Only forms whose name contains TEXT (case-insensitive), e.g. `--only SHL` or `--only "MOV.L @"` |
| `--vectors N` | Random input states per encoding (default 2000), on top of the ~1000 edge-value ones |
| `--seed N` | Different random sequence (default `0x5EED5EED`). Failures reproduce exactly with the same seed. |
| `--verbose` | List every form, every failing vector (not just the first 3), and pending references |
| `--allow-missing` | Don't fail when an instruction is lifted but has no reference |

It needs a C compiler: `cc` (`gcc` on Windows), or whatever the `CC` environment variable
names. Generated files go to `semtest_output/`. A full run takes a few seconds.

## How it works

1. **Pick encodings.** For every row of the decoder table that the lifter handles (except
   branches, which `e2e_mov_test` covers), semtest makes about 12 encodings by filling the
   operand bits with different patterns. These cover different registers, `n == m`, R0, R15,
   and immediates/displacements 0, 0x7F, 0x80 and 0xFF. Each encoding is placed twice, at a
   4-byte-aligned address and at a 2-byte offset, which matters for PC-relative forms.
2. **Recompile through the real pipeline.** Each case is a tiny guest function,
   `<insn>; RTS; NOP`. All of them go through `discoverFunctions` → `liftBlock` →
   `emitProgramC`, the same path a real program takes. The emitted C is compiled with
   `-O2 -Werror`: undefined behaviour in emitted code is most likely to turn into a wrong
   answer when the optimiser is on.
3. **Run every case on many input states.**
   - ~1000 vectors sweep every pair of edge values (0, 1, 0x7F, 0x80, 0x7FFFFFFF, 0x80000000,
     0xFFFFFFFF, shift counts around ±32, …) through the instruction's `n` and `m` registers
     and R0, with T both ways.
   - The rest are random, half of them drawn from the edge list.
   - If the instruction touches memory, the reference's *setup* function then points its
     address registers into a 512-byte scratch window, through a random P0–P3 mirror.
4. **Compare everything.** The reference runs first, then the recompiled code, each on its
   own copy of the state. The harness compares:
   - all 16 registers, T, PC (where RTS went), PR and GBR;
   - every byte of the scratch window;
   - the exact list of memory accesses: read/write, address, size, value and order.
     All memory goes through a logging model: the recompiled side reaches it via `runtime.h`
     with `ram = NULL`, the reference via `ref_read`/`ref_write`.
5. **FPU instructions (Stage 5).**
   - Every vector also randomises the FPU state: both register banks, FPUL and FPSCR. Floats
     are mostly numbers near 1 (so arithmetic really rounds), plus FP edge values (zeros,
     infinities, FLT_MAX/FLT_MIN, denormals, both NaNs, 2^31, double high words) and raw
     random bits. The edge sweep runs the FP edges through FRn/FRm/FR0 and FPUL.
   - Each FPU form's setup picks a legal mode: DN = 1, RM nearest or zero, no exception
     enables, and PR/SZ as the instruction allows (never both 1). Because the test snippet's
     block reads the mode once and runs the matching copy, every vector exercises the copy
     for its mode, so all copies get tested.
   - The FMAC setup also *constructs* the two cases random values essentially never reach:
     a product exactly half an ulp from FRn (minus 2^-46 of it), and results just below
     FLT_MIN.
   - The reference is an integer soft-float (exact mantissa arithmetic, its own rounding);
     the runtime uses host doubles with exact error terms. They share nothing. The
     reference keeps the banks physically (FR0-15 = bank[FPSCR.FR]), so FRCHG/LDS FPSCR
     are checked against the runtime's array swap.
   - FIPR, FTRV, FSCA and FSRRA are approximations on the SH-4 itself, so the reference
     grants a tolerance for their results (`ref_fp_tolerance`); everything else is
     bit-exact.
   - Snippets are one instruction, so what happens *across* instructions in a block (FSCHG
     changing SZ for a later FMOV, the new block after LDS FPSCR) is covered by `tests` and
     `e2e_mov_test` instead.
6. **System state (Stage 6).**
   - Every vector also randomises SR's MD, RB, BL and IMASK, the other register bank (R0-R7),
     VBR, SSR, SPC, SGR, DBR, TRA, EXPEVT and INTEVT, and all of them are compared. SR.FD is
     always 0 (with FD = 1 the runtime stops at FPU blocks; `e2e_mov_test` checks that).
   - Privileged forms' setups set MD = 1. LDC to SR with random values covers every bank
     switch, both directions, including LDC.L @Rm+,SR with Rm in the switched range.
   - The reference keeps SR as separate fields with its own pack/unpack, and swaps banks
     on its own; the runtime packs SR into one word. Both keep the bank in use in `r[]`.
   - TRAPA runs the hardware path (no `on_trapa`): exception entry, then the handler at
     VBR + 0x100. The reference reports the jump through `ref_exception`; on the
     recompiled side the runtime looks the handler up and calls it, and the harness's
     stand-in handler logs the same thing and returns straight to SPC. So the log shows
     the handler address and EXPEVT, and the compared state is the state on entry (SPC,
     SSR, SGR, MD/RB/BL, the switched bank, TRA). The TRAPA setup clears BL.
   - SLEEP: both sides log it with the address execution resumes at (`ref_sleep` /
     the `on_sleep` hook).
   - RTE is a branch, so `e2e_mov_test` covers it (with a real recompiled handler), as it
     covers interrupts, the `on_trapa` hook, and the stops: privileged instruction in user
     mode, FD = 1, TRAPA with BL = 1 or no handler, SLEEP with no hook, a handler that
     returns somewhere else.
7. **IR-op self-test.** IR ops that no lifted instruction uses yet (the Stage 0 additions)
   get a small function each plus expected results computed in C++, so new IR is checked
   before any lifter depends on it.

### Why the reference is trustworthy

A reference that shares code with the recompiler would share its bugs, so `ref_sh4.c`:

- includes nothing from the recompiler;
- uses its own state struct;
- decodes operand fields from the raw word itself;
- does signed compares by flipping the sign bit rather than casting.

What it can't catch is a misreading of the manual made the same way on both sides. For
instructions where that's a real risk (DIV1, MAC, the FPU approximations), cross-check the
reference against an emulator or real hardware.

## Reading a failure

```
  FAIL  CMP/GE Rm,Rn
    CMP/GE R0,R0 (word 0x3003 at 0x8C010000), vector 0:
      inputs:
        R0 =0x00000000  R1 =0x119ACE56  ...
        T=0  PR=0x00007FFF  GBR=0x91988441
      T     recompiled 0x00000000   reference 0x00000001
```

The report shows:

- the exact encoding and address;
- the full input state;
- each field that differs.

For memory differences it also lists both sides' access logs. To dig in, open
`semtest_output/program.c` and find the function for that address (`sh4_fn_8C010000`). To rerun
just that form, use `--only "CMP/GE"`; the same seed gives the same vectors.

The other statuses:

- **`MISSING`**: the instruction is lifted but `ref_sh4.c` has no entry for it, so it isn't
  being tested. This fails the run unless `--allow-missing`.
- **`BAD NAME`**: a `ref_table` row whose form matches no instruction (typo).
- **pending**: a reference exists but the instruction isn't lifted yet. Fine, and a good way to
  work: write the reference first.
- **"the reference made a misaligned access"**: the form touches memory but has no setup (or a
  wrong one).
- **"the program stopped while running …"**: the recompiled code hit a runtime stop (e.g. a
  misaligned access the reference didn't make). The line names the case and vector.

## Adding an instruction (the Stage 1+ workflow)

1. In `ref_sh4.c`, write `ref_<name>()` from the manual's pseudo-code. If the instruction uses
   memory, also write a setup. Add a row to `ref_table`; the form must be spelled exactly as
   `coverage_report` prints it, e.g. `"SHLL Rn"`, `"ADD #imm,Rn"`.
2. Run `semtest_run --only <name> --verbose`. It should report the form as *pending*.
3. Lift the instruction.
4. Run `semtest_run --only <name>` until it passes, then the full `semtest_run`, `tests` and
   `e2e_mov_test`.

When a stage adds CPU state (MACH/MACL, S/Q/M, FPU registers, system registers), add the field to `RefState` in
`ref_sh4.h` and to `CPUState` in `runtime.h`. Then update the three marked functions in
`driver.c`: `state_to_cpu`, `cpu_to_state` and `compare_states`. Also randomise the new field
in `make_input`.

## Limits

- **Branches** aren't covered here (including RTE); `e2e_mov_test` tests them.
- **Stops:** privileged instructions in user mode, SR.FD = 1 and exceptions with BL = 1
  stop the program, so the setups avoid them; `e2e_mov_test` checks the stops.
- **TRA/EXPEVT/INTEVT through memory:** the runtime serves 32-bit accesses to
  0xFF000020/24/28 itself; the reference doesn't model that, so the random addresses
  here don't hit them. `e2e_mov_test`'s handlers read them that way.
- **FPU with DN = 0, enabled FPU exceptions or a reserved rounding mode:** the runtime stops
  on these (they aren't modelled), so the setups never produce them; `e2e_mov_test` checks
  the stops. FPSCR's cause/flag bits aren't updated by either side.
- **Main-RAM path:** memory runs through the MMIO hooks (`ram = NULL`), so `runtime.h`'s
  main-RAM path isn't exercised here. `e2e_mov_test` and the demo cover it.
- **Out-of-window memory:** reads outside the scratch window return a fixed pattern and
  writes there are only logged. A wrong address still shows up as an access-log mismatch.
