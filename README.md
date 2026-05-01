# DRP
# Dreamcast Recompilation Project
A static recompiler for the Sega Dreamcast
Joseph McCabe

A prototype static recompilation pipeline for a subset of the Sega Dreamcast SH-4 instruction set.

This project is part of a capstone effort focused on building a small but working vertical slice of a static recompiler. The current implementation decodes selected SH-4 instructions, lifts them into an intermediate representation (IR), and is being extended toward mechanical C code generation.

## Project Goal

The goal of this project is to explore how Dreamcast binaries can be translated into a higher-level representation that can later be turned into compilable C code. This prototype focuses on correctness and clear architecture rather than full hardware coverage.

The current pipeline is:

1. Decode SH-4 machine instructions
2. Lift decoded instructions into an intermediate representation (IR)
3. Generate mechanical C code from the IR
4. Later refine generated code with AI-assisted analysis

## Current Status

At the current stage, the project supports a small subset of SH-4 instructions and demonstrates the beginning of a full recompilation pipeline.

Implemented so far:
- `ADD`
- `SUB`
- `AND`
- `CLRT`
- `CMP_EQ` (in progress / recently added, depending on latest commit)

The current prototype can:
- decode supported SH-4 instructions
- lift them into IR
- print IR for inspection
- run unit-style tests using `test_ir.cpp`

## Project Structure

- `decoder.hpp`  
  Declares the `Opcode` enum, the `DecodedInstruction` structure, and the `decode()` function.

- `decoder.cpp`  
  Implements instruction decoding for the supported SH-4 subset.

- `ir.hpp`  
  Defines the intermediate representation, including IR opcodes, IR values, registers, and basic blocks.

- `ir.cpp`  
  Implements IR printing and helper formatting functions.

- `lifter.hpp`  
  Declares the function that lifts a decoded instruction into IR.

- `lifter.cpp`  
  Implements instruction lifting from decoded SH-4 instructions into IR.

- `test_ir.cpp`  
  Contains tests that validate decoding and lifting for currently supported instructions.

## How It Works

### 1. Decoding
A 16-bit SH-4 instruction word is passed into the decoder along with its program counter (PC). The decoder identifies the opcode and extracts operands such as register indices, immediates, and branch metadata.

### 2. Lifting
The decoded instruction is translated into an intermediate representation. This IR abstracts away raw machine encoding and represents the instruction as simpler operations such as:
- register reads
- arithmetic operations
- comparisons
- register writes

### 3. Planned Code Generation
The next stage of the pipeline is mechanical C generation from IR. The goal is to generate straightforward, readable baseline C code that preserves semantics before any later refinement.

## Requirements
A C++-compatible compiler

## Example build command
g++ -std=c++17 -Wall -Wextra -g decoder.cpp lifter.cpp ir.cpp test_ir.cpp -o test_ir
