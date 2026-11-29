#pragma once
#include "blockbuilder.hpp"

#include <cstdint>
#include <map>
#include <string>
#include <vector>

// Measures how much of a program the recompiler can handle from the CPU

struct MissingForm {
    std::string form;        
    size_t count = 0;        
    uint32_t firstPc = 0;    
};

struct FunctionCoverage {
    uint32_t entry = 0;
    std::string name;        
    size_t instructions = 0;
    size_t stops = 0;        
};

struct LiftCoverage {
    size_t functions = 0;
    size_t blocks = 0;
    size_t instructions = 0;          
    size_t lifted = 0;                
    size_t stopped = 0;               

    std::map<BlockEnd, size_t> blockEnds;
    size_t directCalls = 0;           
    size_t registerCalls = 0;         
    size_t callsOutsideImage = 0;     
    size_t fpModeBlocks = 0;          

    std::vector<MissingForm> missing;
    std::vector<FunctionCoverage> perFunction; 
};

// The generic assembler form of an instruction row, used to group the
std::string instructionForm(const InstructionInfo& info);

// Analyses every function. `names` maps entry addresses to symbol names
LiftCoverage analyzeCoverage(const std::vector<GuestFunction>& functions,
                             const std::map<uint32_t, std::string>& names = {});

std::string formatCoverageReport(const LiftCoverage& coverage, size_t top = 25,
                                 bool listFunctions = false);
