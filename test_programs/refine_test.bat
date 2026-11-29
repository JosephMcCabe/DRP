@echo off
rem Refines one test program with the AI layer, in one command: split, rewrite
rem every function with Claude and test it, compare the whole program three
rem ways (PC build, recompiled, refined), and write the report.
rem Run in Command Prompt from the project folder, after build_dc.sh:
rem
rem   test_programs\refine_test.bat N [LEVEL] [more refine.py options]
rem
rem   N        the program, 1-5
rem   LEVEL    O0, O1, O2 or Os (default O1)
rem   options  passed to "refine.py all", e.g. --limit 5 (try a few functions
rem            first), --model claude-sonnet-5-5 (cheaper), --selftest (also
rem            check the tester itself first; slow)
rem
rem Results go to test_output\test_program_N\refine_LEVEL\ (report.html there).
rem Running it again carries on where it stopped: accepted rewrites are kept.
rem Uses "python"; set PYTHON=py first if your Python is started with py.
setlocal
if "%PYTHON%"=="" set PYTHON=python

set P=%~1
if "%P%"=="" goto usage
if not exist test_programs\test_program_%P%.c goto usage

set L=O1
set HAVE_LEVEL=
for %%X in (O0 O1 O2 Os) do if /i "%~2"=="%%X" (
    set L=%%X
    set HAVE_LEVEL=1
)

rem Everything after N (and LEVEL, if given) goes to refine.py.
set REST=
shift
if defined HAVE_LEVEL shift
:collect
if "%~1"=="" goto go
set REST=%REST% %1
shift
goto collect

:go
set DIR=test_output\test_program_%P%
set ELF=%DIR%\test_program_%P%_%L%.elf
if not exist %ELF% (
    echo %ELF% not found - run test_programs/build_dc.sh in the DreamSDK Shell first
    exit /b 1
)
%PYTHON% refine.py all %ELF% --out %DIR%\refine_%L% ^
    --only-file test_programs\functions\test_program_%P%.txt ^
    --source test_programs\test_program_%P%.c --source-include test_programs\common ^
    --host test_programs\common\recomp_main.c ^
    --native test_programs\test_program_%P%.c test_programs\common\host_main.c ^
    -I test_programs\common --arg %DIR%\test_program_%P%_%L%.bin %REST%
exit /b %ERRORLEVEL%

:usage
echo usage: test_programs\refine_test.bat N [O0^|O1^|O2^|Os] [more refine.py options]
echo   e.g. test_programs\refine_test.bat 2
echo        test_programs\refine_test.bat 5 O2 --limit 5
exit /b 2
