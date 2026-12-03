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

struct CallSiteFacts {
    uint32_t pc = 0;                     
    std::optional<uint32_t> target;      
    bool indirect = false;               
                                         
    bool tail = false;                   
    uint32_t returnAddress = 0;          
    bool resultRead = false;             
    bool resultReturned = false;         

    std::vector<std::string> reliedOn;
};

struct FunctionFacts {
    uint32_t entry = 0;
    uint32_t endAddress = 0;             
    size_t blocks = 0;
    size_t instructions = 0;
    size_t stops = 0;                    
    size_t unrecompiledExits = 0;       
    std::vector<std::string> entryReads; 
    std::vector<std::string> writes;     
    unsigned argRegs = 0;                
    uint32_t stackArgBytes = 0;          

    std::string result;
    std::vector<CallSiteFacts> calls;
    std::vector<uint32_t> callers;       
                                         
    std::vector<std::string> callersRelyOn; 
    bool fpu = false;                    
    bool system = false;                 
    bool indirectCalls = false;          
    bool indirectJumps = false;         
    bool loops = false;                  
};

std::vector<FunctionFacts> analyzeProgram(const std::vector<GuestFunction>& functions,
                                          const BinaryImage* image = nullptr);

struct SplitOptions {
    std::string sourceName;                 
    std::map<uint32_t, std::string> symbols; 
    uint32_t entry = 0;                      
};

struct SplitSummary {
    size_t functions = 0;
    size_t stops = 0;
    std::vector<std::string> files;         
};

SplitSummary writeSplitProgram(const std::string& dir, const BinaryImage& image,
                               const std::vector<GuestFunction>& functions, const SplitOptions& options);

std::string jsonString(const std::string& text);
