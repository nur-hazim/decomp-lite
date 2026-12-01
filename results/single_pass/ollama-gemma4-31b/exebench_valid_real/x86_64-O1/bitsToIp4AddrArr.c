#include <stdint.h>

int split_uint32_to_bytes(uint32_t value, uint32_t *out) {
    out[0] = (value >> 24) & 0xFF;
    out[1] = (value >> 16) & 0xFF;
    out[2] = (value >> 8) & 0xFF;
    out[3] = value & 0xFF;
    return 0;
}
