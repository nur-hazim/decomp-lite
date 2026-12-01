#include <stdint.h>

void fill_bytes(uint8_t *dest, uint8_t val) {
    uint64_t multiplier = 0x0101010101010101ULL;
    uint64_t repeated = (uint64_t)val * multiplier;

    *(uint64_t *)dest = repeated;
    *(uint16_t *)(dest + 8) = (uint16_t)repeated;
}
