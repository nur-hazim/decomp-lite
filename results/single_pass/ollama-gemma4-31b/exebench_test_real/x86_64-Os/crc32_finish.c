#include <stdint.h>

void xor_with_mask(uint64_t *value) {
    *value ^= 0xFFFFFFFFULL;
}
