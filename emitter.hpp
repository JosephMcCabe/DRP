#pragma once
#include "blockbuilder.hpp"
#include "ir.hpp"

#include <cstdint>
#include <set>
#include <string>
#include <vector>

// Goto-style C emission: every DecodedBlock's IR becomes a labeled
// section of one C function, with Jump/BranchIf/Fallthrough turned
// into `goto`

// Each guest function becomes one C function taking a `CPUState*` (see
// runtime.h). Guest calls become C calls, RTS becomes a C return, and
// calls/jumps whose target is only known at run time go through
// CPUState::find_function.

// The C name of the recompiled function whose guest entry point is
// `entryPc`, e.g. 0x8C010000 -> "sh4_fn_8C010000". Direct calls between
// recompiled functions rely on this naming.
std::string functionNameFor(uint32_t entryPc);

std::string emitProgramC(const std::vector<GuestFunction>& functions);

struct ProgramParts {
    struct Function {
        uint32_t entry = 0;
        std::string name;   
        std::string body;   
    };
    std::string preamble;
    std::string prototypes;
    std::vector<Function> functions;
    std::string table;
};
ProgramParts emitProgramParts(const std::vector<GuestFunction>& functions);

std::string emitCfgAsFunctionC(const std::vector<DecodedBlock>& cfg, const std::string& functionName);

std::string emitFunctionC(const std::vector<BasicBlock>& liftedBlocks, const std::string& functionName,
                          const std::set<uint32_t>& knownFunctions = {});

std::string emitPreamble();

std::string writeCFunctionFile(const std::string& outputDir, const std::string& functionName,
                                const std::string& cSource);
