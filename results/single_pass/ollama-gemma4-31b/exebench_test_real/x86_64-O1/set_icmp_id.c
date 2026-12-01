#include <stdint.h>

void store_rotated_uint16(void *dest, uint16_t value) {
    uint16_t rotated = (uint16_t)((value << 8) | (value >> 8));
    *(uint16_t *)((uint8_t *)dest + 4) = rotated;
}
