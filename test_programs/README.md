# Test programs: real DreamSDK compiler output, recompiled, against the PC build

Five freestanding C programs (no KallistiOS, no C library), each built for the Dreamcast
with DreamSDK's `sh-elf-gcc` at -O0, -O1, -O2 and -Os, recompiled to C, run, and compared
line for line with the same file compiled for the PC. Every level of every program must
print exactly what the PC build prints.

| Program | Complexity | What it tests |
|---|---|---|
| `test_program_1.c` | Medium (broad) | Instruction coverage: one small function per operation over edge-case inputs - ALU, shifts, extensions, 64-bit carry chains, multiply/divide (libgcc), byte/halfword memory, single-precision floats |
| `test_program_2.c` | Low | Recursion, loops and calls: fib, factorial, gcd, ackermann, towers of Hanoi, Collatz, modular power, a prime sieve - calls/returns, PR save/restore, stack frames, deep recursion |
| `test_program_3.c` | Medium | Structs, pointers and function pointers: a binary search tree, linked lists, an operation table and comparator sorts (register calls), a switch-based tokenizer and expression evaluator, a ring buffer; prints a sorted table |
| `test_program_4.c` | Medium-high | Checksums, fixed point and big numbers: CRC-32, Adler-32, Base64, xorshift and 64-bit LCG, 64-bit division, integer square roots, Q16.16 and CORDIC sine/cosine, 30! in 128-bit arithmetic; prints Base64 text and 30! |
| `test_program_5.c` | High | A floating-point 3D renderer: polynomial sine/cosine, Newton square roots, 4x4 matrices, projection, back-face culling, lighting, a depth-buffered triangle rasterizer, a physics simulation; draws two frames of a cube as ASCII art |

`common/` holds what they share: `test_program.h` (result layout), `tp_guest.h` (helpers
compiled into the Dreamcast builds), `print.h` (one printer for both runners),
`host_main.c` (runs the PC build) and `recomp_main.c` (runs a recompiled build).
`functions/test_program_N.txt` lists each program's own functions, for `refine.py --only`.

The programs avoid what would make the PC and the Dreamcast legitimately differ: undefined
behaviour, `double` (32-bit under -m4-single-only), NaNs, denormals and fused multiply-adds.
On the PC side all five give identical output with gcc and clang at -O0, -O1, -O2 and -Os,
with the undefined-behaviour and address sanitizers and floating-point exception traps on.

## Running them

1. **DreamSDK Shell**, in the project folder (`cd /c/DRP`):
   ```
   sh test_programs/build_dc.sh
   ```
   Writes `test_output/test_program_N/test_program_N_O0.elf` / `.bin` and the same for
   O1, O2 and Os. If `-m4-single-only` isn't available: `CPU=-m4-single sh test_programs/build_dc.sh`.
2. **Command Prompt** (not PowerShell), in `C:\DRP`, with `recompile.exe` and
   `coverage_report.exe` built there:
   ```
   test_programs\run_all.bat
   ```
   Prints one line per program and level and saves them in `test_output\summary.txt`. Every
   line should end in `identical`. To see a program's output: `type test_output\test_program_5\test_program_5_O1.txt`.
3. Either script takes program numbers to run only some: `sh test_programs/build_dc.sh 3`,
   `test_programs\run_all.bat 3 5`.

If a line doesn't say `identical`, the file it names has the details. For `DIFFERENT`, the
`--- group N ---` lines in the `fc` output show which part of the program differs.

## Refining a program with the AI layer

One command per program, from `C:\DRP` in Command Prompt (after `build_dc.sh`):

```
test_programs\refine_test.bat 2
```

It runs `refine.py all` on `test_program_2_O1.elf` with the right settings: split into one
file per function, selftest (no API), Claude rewrites each of the program's own functions
(libgcc's routines are left alone), every rewrite is tested against the recompiled version
and against `test_program_2.c`, then the whole program is compared three ways (PC build,
recompiled, refined) and `report.html` is written. It ends with a summary.

- Another level: `test_programs\refine_test.bat 5 O2`
- Try a few functions first: `test_programs\refine_test.bat 3 --limit 5`
- Cheaper model: `test_programs\refine_test.bat 4 --model claude-sonnet-5-5`
- Without the API (checks the whole process works): `test_programs\refine_test.bat 2 --offline identity`

Results go to `test_output\test_program_N\refine_O1\`; open `report.html` there.
Running the same command again continues where it stopped.
