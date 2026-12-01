#include <stdint.h>

void flip_lower_bits(uint64_t *val) {
    *val ^= 0xFFFFFFFFULL;
}
