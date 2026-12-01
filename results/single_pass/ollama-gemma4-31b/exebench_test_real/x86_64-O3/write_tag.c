#include <stdint.h>

void fill_buffer(uint8_t *dest, uint8_t val) {
    uint64_t replicated = (uint64_t)val * 0x0101010101010101ULL;
    *(uint64_t *)dest = replicated;
    *(uint16_t *)(dest + 8) = (uint16_t)replicated;
}
