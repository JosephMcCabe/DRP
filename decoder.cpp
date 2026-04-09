#include "decoder.hpp"

static inline uint16_t bits(uint16_t word, int high, int low) {
    uint16_t shifted = word >> low;
    uint16_t width = high - low + 1;
    uint16_t mask = (1u << width) - 1;
    return shifted & mask;
}

static inline int32_t signExtend8(uint32_t value) {
    //
    if (value & 0x80) {
        return value | 0xFFFFFF00;
    } else {
        return value & 0xFF;
    }
}

static inline int32_t signExtend12(uint32_t value) {
    if (value & 0x800) {
        return value | 0xFFFFFF00;
    } else {
        return value & 0xFFF;
    }
}