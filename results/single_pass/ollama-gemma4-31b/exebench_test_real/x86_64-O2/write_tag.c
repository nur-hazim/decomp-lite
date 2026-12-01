#include <stdint.h>

void set_replicated_value(uint64_t *dest, uint8_t value) {
    uint64_t replicated = (uint64_t)value * 0x0101010101010101ULL;
    *dest = replicated;
    *(uint16_t *)((uint8_t *)dest + 8) = (uint16_t)replicated;
}
