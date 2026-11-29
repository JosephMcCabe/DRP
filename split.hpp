#pragma once
#include "blockbuilder.hpp"
#include "loader.hpp"

#include <cstdint>
#include <map>
#include <optional>
#include <string>
#include <vector>

// Split output: the recompiled program as one C file per guest function,
// so each function can be rewritten (by hand or by the AI refinement layer)
// and swapped in on its own, with the original kept for comparison.
//
//   DIR/program.h            #include "runtime.h" + a prototype for every
//                            function. Every other file includes it.
//   DIR/original/fn_XXXXXXXX.c
//                            one recompiled function each, exactly as
//                            emitProgramC() emits it
//   DIR/table.c              sh4_program_find_function + sh4_program_entry
//   DIR/image.bin            the loaded program bytes (code + literal
//                            pools), little-endian, starting at image.base
//                            in the manifest. fntest loads it so the code's
//                            PC-relative loads read the real constants.
//   DIR/manifest.json        every function's address, symbol, file, and
//                            what analyzeProgram() found out about it
//
// Build the original program from it (refine.py's DIR/program_refined/, the
// refined program, is laid out the same way):
//   cc -std=c99 -I<runtime.h dir> -IDIR DIR/original/fn_*.c DIR/table.c host.c -lm

// One call made by a function, as the analysis sees it.
struct CallSiteFacts {
    uint32_t pc = 0;                     // the call instruction (BSR/JSR/...); 0 for a tail jump
    std::optional<uint32_t> target;      // nullopt: only known at run time
    bool indirect = false;               // through a register (target worked out if it's
                                         // a constant, e.g. loaded from the literal pool)
    bool tail = false;                   // JMP/BRAF: the callee returns to our caller
    uint32_t returnAddress = 0;          // 0 for a tail jump
    bool resultRead = false;             // R0 is read after the call before being written
    bool resultReturned = false;         // R0 reaches this function's RTS unchanged
    // Registers the convention lets a callee change that are read after the
    // call before being written - the caller counts on the callee leaving
    // them alone (GCC does this between functions it compiled together,
    // -fipa-ra). Lower-case names; empty for code that follows the convention.
    std::vector<std::string> reliedOn;
};

// What the static analysis found out about one function. Calls are modelled
// with the GCC SH calling convention: arguments in R4-R7 (and on the stack
// past 4), R0-R7, T, MACH/MACL, PR, FPUL and FR0-FR11 clobbered,
// R8-R15 and the rest preserved.
struct FunctionFacts {
    uint32_t entry = 0;
    uint32_t endAddress = 0;             // one past the last decoded instruction
    size_t blocks = 0;
    size_t instructions = 0;
    size_t stops = 0;                    // instructions that couldn't be translated
    size_t unrecompiledExits = 0;        // places control leaves the decoded code
    std::vector<std::string> entryReads; // registers read before being written (lower case)
    std::vector<std::string> writes;     // registers written anywhere
    unsigned argRegs = 0;                // bit i set: R(4+i) is read before written
    uint32_t stackArgBytes = 0;          // bytes at or above the entry R15 that are read
    // Whether callers use R0 after calling this function:
    //   "used"     some direct caller reads it (or returns it to a caller that does)
    //   "unused"   no direct caller does
    //   "unknown"  no direct callers at all (entry point, called through registers)
    std::string result;
    std::vector<CallSiteFacts> calls;
    std::vector<uint32_t> callers;       // functions with a call or tail jump here that the
                                         // analysis could resolve
    std::vector<std::string> callersRelyOn; // union of those calls' reliedOn
    bool fpu = false;                    // touches FPU registers
    bool system = false;                 // SR, banks, VBR/SSR/SPC/SGR/DBR, TRAPA, SLEEP
    bool indirectCalls = false;          // JSR/BSRF
    bool indirectJumps = false;          // JMP/BRAF
    bool loops = false;                  // a branch back to an earlier block
};

// Facts for every function, in the same order as `functions`. With `image`,
// calls and jumps through a register loaded from the literal pool are
// resolved to their targets.
std::vector<FunctionFacts> analyzeProgram(const std::vector<GuestFunction>& functions,
                                          const BinaryImage* image = nullptr);

struct SplitOptions {
    std::string sourceName;                  // for comments and the manifest
    std::map<uint32_t, std::string> symbols; // entry -> symbol name, if known
    uint32_t entry = 0;                      // the program's entry point
};

struct SplitSummary {
    size_t functions = 0;
    size_t stops = 0;
    std::vector<std::string> files;          // every file written
};

// Writes the layout above into `dir` (created if missing; files already
// there are overwritten, other files are left alone). Throws
// std::runtime_error if a file can't be written or two functions are the
// same physical address.
SplitSummary writeSplitProgram(const std::string& dir, const BinaryImage& image,
                               const std::vector<GuestFunction>& functions, const SplitOptions& options);

// JSON string literal for `text` (quotes included), escaped per RFC 8259.
std::string jsonString(const std::string& text);
