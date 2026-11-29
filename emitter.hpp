#pragma once
#include "blockbuilder.hpp"
#include "ir.hpp"

#include <cstdint>
#include <set>
#include <string>
#include <vector>

// Goto-style C emission: every DecodedBlock's IR becomes a labeled
// section of one C function, with Jump/BranchIf/Fallthrough turned
// into `goto`. This is deliberately not structured control-flow
// recovery (no if/while/for reconstruction) - it's the direct,
// always-correct translation that proves decode -> lift -> emit
// end-to-end; recovering structure is a later pass over the same IR.
//
// Each guest function becomes one C function taking a `CPUState*` (see
// runtime.h). Guest calls become C calls, RTS becomes a C return, and
// calls/jumps whose target is only known at run time go through
// CPUState::find_function. Any generated .c file must #include
// "runtime.h" - emitPreamble() gives you that boilerplate.

// The C name of the recompiled function whose guest entry point is
// `entryPc`, e.g. 0x8C010000 -> "sh4_fn_8C010000". Direct calls between
// recompiled functions rely on this naming.
std::string functionNameFor(uint32_t entryPc);

// Recompiles a whole program into one C source file: every function in
// `functions` (see discoverFunctions()), with direct C calls between them,
// plus `sh4_program_find_function`, the address -> function lookup the
// host stores in CPUState::find_function for indirect calls and jumps.
// Throws std::runtime_error if two entries are the same physical address.
std::string emitProgramC(const std::vector<GuestFunction>& functions);

// The pieces emitProgramC() joins into one file, for callers that lay the
// program out differently (recompile --split writes one .c file per
// function, so each can be swapped for a rewritten version):
//   preamble    emitPreamble()
//   prototypes  "void sh4_fn_XXXXXXXX(CPUState* cpu);" for every function
//   functions   each function's C definition, in discovery order
//   table       sh4_function_table + sh4_program_find_function (needs the
//               prototypes above it)
// emitProgramC() is exactly preamble + prototypes + "\n" + each function
// followed by "\n" + table. Throws like emitProgramC().
struct ProgramParts {
    struct Function {
        uint32_t entry = 0;
        std::string name;   // functionNameFor(entry)
        std::string body;   // "void sh4_fn_...(CPUState* cpu) {\n...}\n"
    };
    std::string preamble;
    std::string prototypes;
    std::vector<Function> functions;
    std::string table;
};
ProgramParts emitProgramParts(const std::vector<GuestFunction>& functions);

// Lifts every block in `cfg` (via liftBlock) and renders the result as
// one goto-driven C function named `functionName`. `functionName` is
// used verbatim as the C identifier - the caller is responsible for
// making it valid (e.g. sanitizing a symbol or PC-derived name).
// Calls inside it go through the run-time lookup (sh4_call), since no
// other recompiled functions are known here; use emitProgramC() for
// direct calls.
//
// Throws std::runtime_error if the IR contains anything this emitter
// doesn't know how to translate (a signal to extend the emitter, not
// to silently drop instructions).
std::string emitCfgAsFunctionC(const std::vector<DecodedBlock>& cfg, const std::string& functionName);

// Lower-level entry point: emits already-lifted blocks directly,
// without doing the lift itself. Useful for tests, or callers with
// blocks that came from somewhere other than buildCFG()+liftBlock().
// Direct calls to entries in `knownFunctions` become C calls to
// functionNameFor(entry) (with a prototype emitted); any other direct
// call goes through the run-time lookup.
std::string emitFunctionC(const std::vector<BasicBlock>& liftedBlocks, const std::string& functionName,
                          const std::set<uint32_t>& knownFunctions = {});

// The #include/typedef boilerplate every emitted .c file needs at the
// top, factored out so a caller stitching multiple functions into one
// file only pays for it once.
std::string emitPreamble();

// Writes `cSource` to <outputDir>/<functionName>.c, creating
// outputDir (and any missing parents) if it doesn't exist yet.
// Returns the full path written. Throws std::runtime_error if the
// directory can't be created or the file can't be written.
std::string writeCFunctionFile(const std::string& outputDir, const std::string& functionName,
                                const std::string& cSource);
