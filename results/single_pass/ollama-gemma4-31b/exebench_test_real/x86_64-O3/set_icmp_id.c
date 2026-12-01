#include <stdint.h>

void set_u16_swapped(uint8_t *dest, uint16_t value) {
    uint16_t swapped = (value << 8) | (value >> 8);
    *(uint16_t *)(dest + 4) = swapped;
}
