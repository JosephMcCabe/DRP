#pragma once

#include "decoder.hpp"
#include "ir.hpp"

BasicBlock liftInstruction(const DecodedInstruction& insn);