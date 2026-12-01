#include <stdint.h>

void extract_bits(uint32_t value, uint32_t *out) {
    int i;
    uint32_t mask = 1;
    for (i = 0; i < 31; i++) {
        out[i] = value & mask;
        mask <<= 1;
    }
}
