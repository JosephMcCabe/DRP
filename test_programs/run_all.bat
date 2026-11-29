@echo off
rem Runs every test program: the PC (native) build against the recompiled
rem Dreamcast builds made by build_dc.sh, at -O0, -O1, -O2 and -Os.
rem Run in Command Prompt from the project folder, after building
rem recompile.exe and coverage_report.exe there:
rem
rem   test_programs\run_all.bat          all five programs
rem   test_programs\run_all.bat 3        just test_program_3
rem
rem For each program, test_output\test_program_N\ gets:
rem   native.exe, native.txt               the PC build and its output (the reference)
rem   test_program_N_O1.c / .exe / .txt    recompiled C, its build, its output
rem   test_program_N_O1_coverage.txt       coverage report for the .elf
rem   ..._recompile.txt, _build.txt, _stderr.txt   messages, if a step fails
rem and test_output\summary.txt collects the one-line results.
setlocal
if not exist test_output mkdir test_output
set SUMMARY=test_output\summary.txt
echo Test run %DATE% %TIME% > %SUMMARY%

set PROGRAMS=%*
if "%PROGRAMS%"=="" set PROGRAMS=1 2 3 4 5
for %%P in (%PROGRAMS%) do call :program %%P

echo.
echo Every line should end in "identical". Summary: %SUMMARY%
exit /b 0

rem --- one program -----------------------------------------------------------
:program
set DIR=test_output\test_program_%1
if not exist %DIR% mkdir %DIR%
gcc -O1 -ffp-contract=off -msse2 -mfpmath=sse -Itest_programs\common test_programs\test_program_%1.c test_programs\common\host_main.c -o %DIR%\native.exe 2> %DIR%\native_build.txt
if errorlevel 1 (
    call :report "test_program_%1: the PC build FAILED - see %DIR%\native_build.txt"
    exit /b 0
)
%DIR%\native.exe > %DIR%\native.txt
for %%L in (O0 O1 O2 Os) do call :level %1 %%L
exit /b 0

rem --- one program at one level -----------------------------------------------
:level
set NAME=%DIR%\test_program_%1_%2
set TAG=test_program_%1 -%2:
if not exist %NAME%.elf (
    call :report "%TAG% %NAME%.elf not found - run test_programs/build_dc.sh in the DreamSDK Shell first"
    exit /b 0
)
coverage_report %NAME%.elf --top 10 > %NAME%_coverage.txt 2>&1
recompile %NAME%.elf -o %NAME%.c > %NAME%_recompile.txt 2>&1
if errorlevel 1 (
    call :report "%TAG% recompile FAILED - see %NAME%_recompile.txt"
    exit /b 0
)
gcc -std=c99 -O1 -I. -Itest_programs\common %NAME%.c test_programs\common\recomp_main.c -o %NAME%.exe 2> %NAME%_build.txt
if errorlevel 1 (
    call :report "%TAG% building the recompiled C FAILED - see %NAME%_build.txt"
    exit /b 0
)
%NAME%.exe %NAME%.bin > %NAME%.txt 2> %NAME%_stderr.txt
if errorlevel 1 (
    call :report "%TAG% the recompiled program STOPPED - see %NAME%_stderr.txt"
    exit /b 0
)
fc %DIR%\native.txt %NAME%.txt > nul
if errorlevel 1 (
    call :report "%TAG% DIFFERENT - compare with: fc %DIR%\native.txt %NAME%.txt"
) else (
    call :report "%TAG% identical"
)
exit /b 0

rem --- prints a line and adds it to the summary --------------------------------
:report
echo %~1
>> %SUMMARY% echo %~1
exit /b 0
