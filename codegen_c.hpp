#pragma once

#include <string>
#include "ir.hpp"

std::string generateCForBlock(const BasicBlock& block);
std::string generateCFilePreamble();