#include <stdint.h>

void extract_bits(int32_t value, int32_t *out) {
    for (int i = 0; i < 8; ++i) {
        out[i] = (value >> 7) & 1;
        value <<= 1;
    }
}
