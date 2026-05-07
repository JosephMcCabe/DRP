#pragma once

#include "decoder.hpp"
#include "ir.hpp"
#include <vector>

BasicBlock liftInstructions(const std::vector<DecodedInstruction>& instructions);