#!/bin/sh
# Builds every test program for the Dreamcast, at four optimisation levels.
# Run in the DreamSDK Shell, from the project folder (C:\DRP is /c/DRP there):
#
#   cd /c/DRP
#   sh test_programs/build_dc.sh            all five programs
#   sh test_programs/build_dc.sh 3          just test_program_3
#
# Writes test_output/test_program_N/test_program_N_O0.elf and .bin, and the
# same for O1, O2 and Os. Then run test_programs\run_all.bat in Command Prompt.
#
# Options, as environment variables in front of the command:
#   CPU=-m4-single     if this toolchain has no -m4-single-only
#   EXTRA="..."        extra compiler flags, e.g. EXTRA=-mdiv=call-div1
set -e

CC=sh-elf-gcc
OBJCOPY=sh-elf-objcopy
if ! command -v "$CC" >/dev/null 2>&1; then
    CC=/opt/toolchains/dc/sh-elf/bin/sh-elf-gcc
    OBJCOPY=/opt/toolchains/dc/sh-elf/bin/sh-elf-objcopy
fi
CPU=${CPU:--m4-single-only}
EXTRA=${EXTRA:-}
PROGRAMS=${1:-1 2 3 4 5}

"$CC" --version | head -n 1

# -ffreestanding -nostdlib -nostartfiles   no KallistiOS, no C library, no startup code
# -lgcc                                    except libgcc (division, 64-bit helpers)
# -fno-jump-tables                         switches become compare chains (jump
#                                          tables aren't supported yet)
# -fno-tree-loop-distribute-patterns       stops gcc turning loops into memset calls
# -ffp-contract=off                        no fused a * b + c (the PC build doesn't fuse)
# -Ttext=0x8c010000 -e _run_tests          load address and entry point
for P in $PROGRAMS; do
    OUT=test_output/test_program_$P
    mkdir -p "$OUT"
    for O in O0 O1 O2 Os; do
        NAME=$OUT/test_program_${P}_$O
        "$CC" -ml $CPU -$O -Wall -Wextra \
            -ffreestanding -nostdlib -nostartfiles -fno-builtin \
            -fno-jump-tables -fno-tree-loop-distribute-patterns -ffp-contract=off $EXTRA \
            -Wl,-Ttext=0x8c010000 -Wl,-e,_run_tests \
            -Itest_programs/common test_programs/test_program_$P.c -lgcc -o "$NAME.elf"
        "$OBJCOPY" -O binary -R .stack "$NAME.elf" "$NAME.bin"
        echo "built $NAME.elf and .bin ($(wc -c < "$NAME.bin") bytes)"
    done
done
