#include <stdint.h>

void pack_bits(uint32_t *out, const int32_t *src) {
    uint32_t result = 0;
    uint32_t mask = 1;
    for (int i = 0; i < 31; i++) {
        if (src[i] != 0) {
            result |= mask;
        }
        mask <<= 1;
    }
    *out = result;
}
