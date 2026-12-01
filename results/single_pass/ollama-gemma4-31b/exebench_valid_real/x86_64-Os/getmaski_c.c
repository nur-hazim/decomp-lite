#include <stdint.h>

void extract_bits(int32_t value, int32_t *out) {
    uint32_t mask = 1;
    for (int i = 0; i < 31; i++) {
        out[i] = value & mask;
        mask <<= 1;
    }
}
