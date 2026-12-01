#include <stdint.h>

void invert_lower_32_bits(uint64_t *value) {
    *value ^= 0xFFFFFFFFULL;
}
