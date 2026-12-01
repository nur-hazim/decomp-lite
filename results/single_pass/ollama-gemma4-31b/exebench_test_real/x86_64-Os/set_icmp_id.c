#include <stdint.h>

void store_rotated_short(uint8_t *dest, uint16_t val) {
    uint16_t rotated = (val << 8) | (val >> 8);
    *(uint16_t *)(dest + 4) = rotated;
}
