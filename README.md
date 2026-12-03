# DRP: a static recompiler for the Sega Dreamcast

Joseph McCabe

DRP (Dreamcast Recompilation Project) turns Sega Dreamcast programs, written in Hitachi SH-4
machine code, into portable C. That C compiles and runs on a modern PC. A second stage then
uses an AI model (Claude) to rewrite the recompiled C into code a person can read. Every
rewrite is tested automatically before it is accepted.

This is a capstone project. It covers the SH-4 CPU completely (integer, FPU and system
instructions) and has been validated on freestanding test programs built with DreamSDK.
Running commercial games would also need the Dreamcast's graphics, sound and other hardware;

## How it works

```
 Pipeline 1: static recompiler
 ┌──────────────┐   ┌──────────────┐   ┌───────────────┐   ┌──────────────┐   ┌──────────────────┐
 │ Dreamcast    │──▶│ Loader &     │──▶│ Block builder │──▶│ Lifter → IR  │──▶│ C emitter +      │
 │ ELF / BIN    │   │ decoder      │   │ functions,    │   │              │   │ runtime.h        │
 └──────────────┘   └──────────────┘   │ delay slots   │   └──────────────┘   └────────┬─────────┘
                                       └───────────────┘                               │
 Pipeline 2: AI refinement (one function at a time, callees first)                     ▼
 ┌──────────────────┐   ┌──────────────────┐   ┌──────────────────┐   ┌──────────────────────────┐
 │ Refined program  │◀──│ Compile + fntest │◀──│ Claude rewrites  │◀──│ Split per function +     │
 │ compared 3 ways  │   │ vs. recompiled   │   │ (Tier 2, Tier 1) │   │ static analysis manifest │
 └──────────────────┘   └────────┬─────────┘   └──────────────────┘   └──────────────────────────┘
                                 │ failed? feedback goes back to the model (up to 3 tries per tier)
```

### Pipeline 1: the recompiler (C++17)

- **Loader** reads ELF files (with their symbol tables) and raw BIN images.
- **Decoder** is table-driven: one row per encoding covers all 209 SH-4 opcodes, FPU included.
  The same table drives decoding, disassembly and coverage reports.
- **Block builder** finds functions and basic blocks. It folds each delayed branch's delay-slot
  instruction into the same block, because on the SH-4 that instruction runs before the
  branch takes effect.
- **Lifter** turns instructions into a small typed IR. Simple operations become IR ops.
  Involved ones (DIV1, MAC, SHAD/SHLD, every FPU operation, SR and FPSCR writes) become calls
  to named runtime helpers. Each of those helpers is tested on its own.
- **Emitter** writes one C function per guest function over a `CPUState` struct. Every
  statement carries a comment naming the SH-4 instruction it came from. Calls whose target is
  only known at run time go through a generated address-to-function table.
- **Runtime** (`runtime.h`, C99) provides guest memory, the FPU, exceptions and interrupts, and
  hooks for the host.

### Pipeline 2: AI refinement (Python)

`refine.py` splits the program into one C file per function. It sends each function (callees
first) to Claude with structured JSON output and a cached system prompt, then tests the answer:

- **Tier 2 (tried first):** a typed, readable C function behind a small shim. It is compared
  with the recompiled version at the calling-convention level: return value, callee-saved
  registers, memory outside its stack frame, hardware accesses, and every call it makes along
  with that call's arguments.
- **Tier 1 (fallback):** restructured C that must match every register, all memory (stack
  included), and the complete register state at every call. Float-heavy code mostly lands here
  today.

**fntest** (`fntest/fntest.c`) runs the recompiled function and the candidate on thousands of
generated inputs:

- Callees are stubs that record each call.
- Memory is modelled separately for each side.
- Runs are cut off by step count and stack depth.
- The candidate is compiled with `-Wall -Wextra -Werror`, plus the undefined-behaviour
  sanitizer where it is available.

A failed rewrite goes back to the model with the failing test's output, up to 3 attempts per
tier. Accepted rewrites go to `refined/`. The recompiled originals in `original/` are never
modified, so a function that can't be refined keeps its working version.

When the original C source is available, it serves only as an independent benchmark for
functions with integer parameters and results. **It is never shown to the model.** Finally, the
whole program is built three ways (native from the source, recompiled, refined), and all three
must print identical output.

## Repository layout

| Path | What it is |
|---|---|
| `loader.*`, `decoder.*`, `blockbuilder.*` | Front end: ELF/BIN loading, decoding, functions and blocks |
| `ir.*`, `lifter.*` | The IR and SH-4 → IR lifting |
| `emitter.*`, `runtime.h` | C output and the C99 runtime it links against |
| `split.*` | Writes one C file per function, plus a manifest, for refinement |
| `recompile.cpp` | Command-line recompiler |
| `coverage.*`, `coverage_report.cpp` | Which instructions a program uses and which would stop |
| `disasm.cpp` | Annotated disassembly listing |
| `tests.cpp`, `test_decoder.cpp`, `test_ir.cpp` | Unit tests (decoder, IR shape, emitter) |
| `e2e_mov_test.cpp` | 25 end-to-end scenarios, run through the full pipeline |
| `semtest/` | Semantic fuzz tester, with `ref_sh4.c`, a reference model written from the SH-4 manual |
| `fntest/` | Function-level equivalence tester used by refinement |
| `refine.py` | The AI refinement driver: split, refine, build, compare, report |
| `test_programs/` | Five DreamSDK test programs, build and comparison scripts |
| `demo/` | A small round-trip demo for presentations |

## Requirements

- A C++17 compiler (g++ or clang++) and a C99 compiler. On Windows that means MinGW; on Linux,
  gcc or clang.
- [DreamSDK](https://github.com/dreamsdk/dreamsdk) (Windows) or a KallistiOS toolchain, for
  `sh-elf-gcc` to build Dreamcast programs.
- Python 3.8+ for `refine.py`.
- An Anthropic API key for refinement, in the `ANTHROPIC_API_KEY` environment variable. You
  don't need one for `--offline identity` runs.

On 32-bit x86 hosts, build the emitted C with `-msse2 -mfpmath=sse`. Never build it with
`-ffast-math`. `runtime.h` stops the build with an error in both cases, because either would
break bit-exact floating point.

## Quick start

The commands below assume the project is in `C:\DRP` on Windows. On Linux, use the same
commands with `./` in front and `/` in paths.

**1. Build the tools** (Command Prompt, once):

```
g++ -std=c++17 -O2 recompile.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp emitter.cpp split.cpp -o recompile
g++ -std=c++17 -O2 coverage_report.cpp coverage.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp -o coverage_report
g++ -std=c++17 -O2 disasm.cpp decoder.cpp blockbuilder.cpp loader.cpp -o disasm
```

**2. Build the test programs for the Dreamcast** (DreamSDK Shell):

```
cd /c/DRP
sh test_programs/build_dc.sh
```

This writes each of the five programs at -O0, -O1, -O2 and -Os to `test_output/`. If your
toolchain lacks `-m4-single-only`, use `CPU=-m4-single sh test_programs/build_dc.sh`.

**3. Recompile, run and compare** (Command Prompt):

```
test_programs\run_all.bat
```

You get one line per program and level, saved to `test_output\summary.txt`. Every line should
end in `identical`.

**4. Refine a program with Claude:**

```
test_programs\refine_test.bat 3
```

This splits program 3 into functions, refines each one, compares the whole program three ways
and writes `test_output\test_program_3\refine_O1\report.html`. The report shows every
recompiled function next to its rewrite, together with the test results. Running the same
command again continues where it stopped.

| Variation | Command |
|---|---|
| Another optimisation level | `test_programs\refine_test.bat 5 O2` |
| Only a few functions first | `test_programs\refine_test.bat 3 --limit 5` |
| Cheaper model | `test_programs\refine_test.bat 4 --model claude-sonnet-5-5` |
| No API: check the whole process works | `test_programs\refine_test.bat 2 --offline identity` |
| Also check the tester itself (slow) | `test_programs\refine_test.bat 2 --selftest` |

## Using it on your own program

```
coverage_report prog.elf --top 20      # which instructions it uses, and whether any would stop
recompile prog.elf -o program.c        # the whole program as one C file
recompile prog.elf --split out         # one file per function, for refinement
disasm prog.elf -o listing.txt         # every byte next to the instruction it encodes
```

To run the recompiled code, the host program:

1. allocates 16 MB of RAM;
2. zeroes a `CPUState` and calls `sh4_cpu_reset()`;
3. sets `find_function = sh4_program_find_function`;
4. loads the `.bin` image at its address;
5. calls the entry function, e.g. `sh4_fn_8C010000(&cpu)`.

`test_programs/common/recomp_main.c` is a complete example. Hardware outside main RAM reaches
the host through the `mmio_read` and `mmio_write` hooks. TRAPA, SLEEP and store-queue flushes
have hooks of their own.

To refine a program in one command, giving the original source as the benchmark:

```
python refine.py all prog.elf --out out --source prog.c --host recomp_main.c --native prog.c host_main.c --arg prog.bin
```

`refine.py` also has separate subcommands for each step: `run`, `build`, `bench`, `report`,
`check` (re-test accepted rewrites) and `selftest` (plant bugs and see what fntest catches).

## Testing

| Layer | What it checks | Run |
|---|---|---|
| Unit tests | Decoder table, IR shape (registers, operand order, read-before-write), emitter output | `tests` |
| Semantic fuzzing | Every lifted instruction against `semtest/ref_sh4.c` on ~3,000 input states, comparing registers, flags, memory and the exact memory-access log | `semtest_run` (`--only NAME`, `--vectors N`, `--seed N`) |
| End-to-end | 25 multi-instruction scenarios: calls, 64-bit maths, full division loops, FPU in both rounding modes, exceptions and interrupts, and every stop message | `e2e_mov_test` |
| Round trip | Real `sh-elf-gcc` output at four optimisation levels against the native build | `test_programs\run_all.bat` |
| Refinement | Each rewrite against the recompiled function (fntest), the source benchmark, and the whole program three ways | `refine.py` |

Build commands for the test tools:

```
g++ -std=c++17 -Wall -Wextra tests.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp emitter.cpp coverage.cpp -o tests
g++ -std=c++17 e2e_mov_test.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp emitter.cpp -o e2e_mov_test
g++ -std=c++17 -O2 -I. semtest/semtest.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp emitter.cpp coverage.cpp -o semtest_run
```

`semtest_run` and `e2e_mov_test` compile C as they run, so they need a C compiler on the PATH
(`cc` by default, or whatever the `CC` environment variable names). Run them from the folder
that contains `runtime.h`.

The reference model shares no code with the recompiler. For the FPU, both the reference and
the runtime helpers were also checked against exact rational arithmetic (Python `fractions`)
on over 100,000 cases each, with no mismatches.
