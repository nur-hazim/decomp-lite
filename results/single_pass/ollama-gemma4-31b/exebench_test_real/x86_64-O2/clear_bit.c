#include <stdint.h>

void apply_rotated_mask(uint32_t *value, uint32_t shift) {
    uint32_t mask = 0xFFFFFFFE;
    uint32_t s = shift & 31;
    mask = (mask << s) | (mask >> (32 - s));
    *value &= mask;
}
