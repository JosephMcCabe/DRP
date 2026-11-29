<<<<<<< HEAD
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
=======
# DRP
# Dreamcast Recompilation Project
A static recompiler for the Sega Dreamcast
Joseph McCabe

A prototype static recompilation pipeline for a subset of the Sega Dreamcast SH-4 instruction set.

This project is part of a capstone effort focused on building a small but working vertical slice of a static recompiler. The current implementation decodes selected SH-4 instructions, lifts them into an intermediate representation (IR), and is being extended toward mechanical C code generation.

## Project Goal

The goal of this project is to explore how Dreamcast binaries can be translated into a higher-level representation that can later be turned into compilable C code. This prototype focuses on correctness and clear architecture rather than full hardware coverage.

The current pipeline is:

1. Decode SH-4 machine instructions
2. Lift decoded instructions into an intermediate representation (IR)
3. Generate mechanical C code from the IR
4. Later refine generated code with AI-assisted analysis

## Current Status

At the current stage, the project supports a small subset of SH-4 instructions and demonstrates the beginning of a full recompilation pipeline.

Implemented so far:
- `ADD`
- `SUB`
- `AND`
- `CLRT`
- `CMP_EQ` (in progress / recently added, depending on latest commit)

The current prototype can:
- decode supported SH-4 instructions
- lift them into IR
- print IR for inspection
- run unit-style tests using `test_ir.cpp`

## Project Structure

- `decoder.hpp`  
  Declares the `Opcode` enum, the `DecodedInstruction` structure, and the `decode()` function.

- `decoder.cpp`  
  Implements instruction decoding for the supported SH-4 subset.

- `ir.hpp`  
  Defines the intermediate representation, including IR opcodes, IR values, registers, and basic blocks.

- `ir.cpp`  
  Implements IR printing and helper formatting functions.

- `lifter.hpp`  
  Declares the function that lifts a decoded instruction into IR.

- `lifter.cpp`  
  Implements instruction lifting from decoded SH-4 instructions into IR.

- `test_ir.cpp`  
  Contains tests that validate decoding and lifting for currently supported instructions.

## How It Works

### 1. Decoding
A 16-bit SH-4 instruction word is passed into the decoder along with its program counter (PC). The decoder identifies the opcode and extracts operands such as register indices, immediates, and branch metadata.

### 2. Lifting
The decoded instruction is translated into an intermediate representation. This IR abstracts away raw machine encoding and represents the instruction as simpler operations such as:
- register reads
- arithmetic operations
- comparisons
- register writes

### 3. Planned Code Generation
The next stage of the pipeline is mechanical C generation from IR. The goal is to generate straightforward, readable baseline C code that preserves semantics before any later refinement.

## Requirements
A C++-compatible compiler

## Example build command
g++ -std=c++17 -Wall -Wextra -g decoder.cpp lifter.cpp ir.cpp test_ir.cpp -o test_ir
>>>>>>> 6eace6e50e2916cd5426b49172355fdb719d57af
