#include <stdint.h>

void pack_bits(int32_t *out, const int32_t *in) {
    uint32_t result = 0;
    uint32_t mask = 1;
    const int32_t *end = in + 31;

    while (in != end) {
        if (*in != 0) {
            result |= mask;
        }
        mask <<= 1;
        in++;
    }

    *out = (int32_t)result;
}
