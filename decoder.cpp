#include "decoder.hpp"

static inline uint16_t bits(uint16_t word, int high, int low) {
    uint16_t shifted = word >> low;
    uint16_t width = high - low + 1;
    uint16_t mask = (1u << width) - 1;
    return shifted & mask;
}