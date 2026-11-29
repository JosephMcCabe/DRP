# DRP prototype: a static recompiler for the Sega Dreamcast (SH-4 → C)

State as of 2026-11-23: all 208 lifted SH-4 instructions are verified, and the AI refinement
layer (split output, fntest, refine.py) works offline and has not yet been run against the API.
Progress, decisions and open gaps are in `instruction-plan.md`.

## Layout

| Path | What it is |
|---|---|
| `decoder.*`, `blockbuilder.*`, `lifter.*`, `ir.*`, `emitter.*`, `loader.*` | The recompiler: decode → find functions and blocks → lift to IR → emit C |
| `runtime.h` | What the emitted C runs on: `CPUState`, memory, FPU, exceptions, calls |
| `split.*` | `recompile --split`: one C file per function, plus `manifest.json` with the static analysis |
| `recompile.cpp` | Command-line tool: ELF or .bin → `program.c`, or a split directory |
| `coverage.*`, `coverage_report.cpp` | Which instructions in a program still stop, most common first |
| `disasm.cpp` | Byte-by-byte listing of a program, grouped by function |
| `refine.py` | AI refinement layer: Claude rewrites each function, which is accepted only after fntest passes |
| `fntest/fntest.c` | Equivalence tester used by refine.py (Tier 2 calling-convention level, Tier 1 exact state) |
| `tests.cpp`, `test_decoder.cpp`, `test_ir.cpp` | Unit tests |
| `e2e_mov_test.cpp` | End-to-end scenarios: recompile, compile the C, run, check results |
| `semtest/` | Semantic fuzz test of every instruction against a reference model (see its README) |
| `demo/` | Round-trip demo: native build vs recompiled build vs refined build (see its README) |
| `demo.cpp` | The earliest pipeline demo (hand-assembled program → C) |

## Build and test (run from this folder)

```
g++ -std=c++17 -O2 recompile.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp emitter.cpp split.cpp -o recompile
g++ -std=c++17 -O2 coverage_report.cpp coverage.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp -o coverage_report
g++ -std=c++17 -O2 disasm.cpp decoder.cpp blockbuilder.cpp loader.cpp -o disasm

g++ -std=c++17 -Wall -Wextra tests.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp emitter.cpp coverage.cpp split.cpp -o tests
g++ -std=c++17 -O2 e2e_mov_test.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp emitter.cpp split.cpp -o e2e_mov_test
g++ -std=c++17 -O2 -I. semtest/semtest.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp emitter.cpp coverage.cpp -o semtest_run
g++ -std=c++17 -Wall -Wextra -Werror test_decoder.cpp decoder.cpp -o test_decoder
```

Expected: `tests` 8728/8728 checks; `e2e_mov_test` all 27 scenarios; `semtest_run` all checks
passed (196 forms); `test_decoder` 116/116.

The refinement layer needs Python 3.8+ and, for `refine.py run` without `--offline`, the
`anthropic` package and `ANTHROPIC_API_KEY`. `python refine.py --help` lists the commands;
`demo/README.md` section 5 walks through them on the demo.
