#include <stdint.h>

void decompose_bits(int32_t value, int32_t *out) {
    uint32_t mask = 1;
    int32_t *end = out + 31;
    while (out < end) {
        *out = value & mask;
        mask <<= 1;
        out++;
    }
}
