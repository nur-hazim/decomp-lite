#include <stdint.h>

void unpack_bits(int32_t value, int32_t *out) {
    out[0] = (value >> 7) & 1;
    out[1] = (value >> 6) & 1;
    out[2] = (value >> 5) & 1;
    out[3] = (value >> 4) & 1;
    out[4] = (value >> 3) & 1;
    out[5] = (value >> 2) & 1;
    out[6] = (value >> 1) & 1;
    out[7] = value & 1;
}
