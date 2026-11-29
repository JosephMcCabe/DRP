# Round-trip demo: Dreamcast build → recompiler → C, compared with the original

One small C program (`demo.c`) is built two ways and both versions run:

1. **Original:** compiled normally for your PC.
2. **Recompiled:** compiled for the Dreamcast with DreamSDK (`demo.elf` / `demo.bin`),
   turned back into C by our recompiler (`program.c`), then compiled for your PC.

Both print the same six results. If the recompiler translated everything correctly,
the two outputs are identical. Section 5 adds a third build: the recompiled C rewritten
by Claude into readable C (`refine.py`), checked against the recompiled code and
benchmarked against `demo.c`.

## Files

| File | What it is |
|---|---|
| `demo.c` | The test program. Uses only operations the recompiler supports today. |
| `demo.h` | Shared: `run_tests()` and the number of results. |
| `demo_print.h` | One print routine for both runners, so their output matches line for line. |
| `host_main.c` | Runs the **original** build. |
| `recomp_main.c` | Runs the **recompiled** build: sets up a pretend Dreamcast (RAM, stack), loads `demo.bin`, calls the recompiled `run_tests()`. |

Put this `demo` folder inside your project folder (next to `runtime.h`, `decoder.cpp`, …).
Commands below assume you're in the project folder. `C:\DRP` is used as an example.

## 0. Build the two tools (Command Prompt, once)

```
g++ -std=c++17 -O2 coverage_report.cpp coverage.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp -o coverage_report
g++ -std=c++17 -O2 recompile.cpp decoder.cpp lifter.cpp ir.cpp blockbuilder.cpp loader.cpp emitter.cpp split.cpp -o recompile
```

## 1. Coverage of a real KallistiOS program

In the **DreamSDK Shell**:

```
cd /opt/toolchains/dc/kos/examples/dreamcast/hello
make
browse
```

`browse` opens the folder in Explorer. Copy the `.elf` file that `make` produced into
your project folder. (If there's no `hello` folder, `ls ..` lists the other examples;
any of them works.)

In **Command Prompt**:

```
coverage_report hello.elf --top 20
```

Expect a low percentage: the `.elf` contains all of KallistiOS too (startup code,
hardware drivers, maths), which uses many instructions we don't translate yet. The
"most common missing instructions" list is what to lift next.

## 2. Build the demo for the Dreamcast

In the **DreamSDK Shell**, go to your project folder (`C:\DRP` is `/c/DRP` there):

```
cd /c/DRP
sh-elf-gcc -ml -m4-single-only -O1 -ffreestanding -nostdlib -nostartfiles -Wl,-Ttext=0x8c010000 -Wl,-e,_run_tests -Idemo demo/demo.c -o demo.elf
sh-elf-objcopy -O binary -R .stack demo.elf demo.bin
```

What the flags do: build for the Dreamcast's CPU (`-ml -m4-single-only`), with no
operating system or standard library (`-ffreestanding -nostdlib -nostartfiles`),
loaded at the Dreamcast's program address (`-Ttext=0x8c010000`), starting at
`run_tests` (`-e _run_tests`). `objcopy` then strips the `.elf` down to the raw
`.bin` the console would load.

- `sh-elf-gcc: command not found` → use the full path, `/opt/toolchains/dc/sh-elf/bin/sh-elf-gcc` (same for `sh-elf-objcopy`).
- An error about `-m4-single-only` → replace it with `-m4-single`.

## 3. Check it's fully translatable (Command Prompt)

```
coverage_report demo.elf
```

You want `would stop  0  0.0%`. The compiler chooses the exact instructions, so if
it picked one we don't support yet, this lists it.

## 4. Recompile, build and run both versions (Command Prompt)

```
recompile demo.elf -o program.c

gcc -O1 -Idemo demo\demo.c demo\host_main.c -o original.exe
original.exe > original.txt

gcc -std=c99 -I. -Idemo program.c demo\recomp_main.c -o recompiled.exe
recompiled.exe demo.bin > recompiled.txt

fc original.txt recompiled.txt
```

Success is `FC: no differences encountered`. Both files read:

```
demo results
  result[0] = -3
  result[1] = 7
  result[2] = 16
  result[3] = -15
  result[4] = 4
  result[5] = 7
```

Why both `demo.elf` and `demo.bin`: they're the same program. The `.bin` is the raw
code the console loads (the runner puts it in the pretend Dreamcast's memory); the
`.elf` also lists where each function starts, which the recompiler needs because the
demo calls functions through registers (`JSR`), and those can't be found by following
branches alone.

## 5. Refine with Claude (PowerShell or Command Prompt)

Needs Python 3.8+, `refine.py` next to `runtime.h`, `fntest\fntest.c` in a `fntest`
folder there, and `recompile.exe` built. One command does the whole process, with
`demo.c` as the benchmark (it is never shown to the model):

```
python refine.py all demo.elf --out out --source demo\demo.c --source-include demo --host demo\recomp_main.c --native demo\demo.c demo\host_main.c -I demo --arg demo.bin
```

It runs four steps and ends with a summary:

1. **Split** the program into one C file per function (`recompile --split out`).
2. **Refine**: Claude rewrites each function; every rewrite is compiled and tested against
   the recompiled version on thousands of inputs, and against `demo.c`.
3. **Compare the whole program** three ways - built from `demo.c`, recompiled, and
   refined. All three must say `identical`.
4. **Report**: `out\report.html` shows every recompiled function next to its rewrite,
   with the test results.

Add `--offline identity` to see the whole process work without the API, `--limit 3` to
send only a few functions the first time, or `--model claude-sonnet-5-5` for a cheaper
model. Running the same command again continues where it stopped: accepted rewrites are
kept. `--selftest` adds an optional first step that checks the tester itself (it plants
bugs and confirms they're caught); it's slow, so it's off by default. The rewrites are in `out\refined\`; `out\original\`
is never changed.

## Showing the binary

Two views of the same bytes:

- **Raw:** in PowerShell, `Format-Hex .\demo.bin` prints every byte of the file in hex.
- **Readable:** build the listing tool once (Command Prompt), then run it:
  ```
  g++ -std=c++17 -O2 disasm.cpp decoder.cpp blockbuilder.cpp loader.cpp -o disasm
  disasm demo.elf -o listing.txt
  ```
  `listing.txt` puts every byte next to the instruction it encodes, grouped by function
  name. Its `offset` column is the position in `demo.bin`, so any line can be found in
  the `Format-Hex` view (bytes appear low byte first: `MOV R4,R0` is the word `0x6043`,
  stored as `43 60`). Constants the code reads, like the table of function addresses at
  the end of `run_tests`, are shown as data.

## For the presentation

Open `demo.c` and `program.c` side by side. The comment at the top of `program.c`
says which C function is which (`sh4_fn_8C01xxxx  _max2`, …), so each original
function can be matched to its recompiled version. With section 5 done, `report.html`
adds the third column: the same function as Claude rewrote it.
