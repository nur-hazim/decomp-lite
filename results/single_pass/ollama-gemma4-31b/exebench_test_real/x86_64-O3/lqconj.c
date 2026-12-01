#include <stdint.h>

extern uint64_t xor_mask;

void transform_vector(const double *src, double *dst) {
    dst[0] = src[0];

    uint64_t *src_bits = (uint64_t *)src;
    uint64_t *dst_bits = (uint64_t *)dst;

    dst_bits[1] = src_bits[1] ^ xor_mask;
    dst_bits[2] = src_bits[2] ^ xor_mask;
    dst_bits[3] = src_bits[3] ^ xor_mask;
}
