#include <stdint.h>

extern float key;

float* transform_vector(const float *src, float *dst) {
    dst[0] = src[0];

    uint32_t k = *(uint32_t *)&key;
    uint32_t *s_bits = (uint32_t *)src;
    uint32_t *d_bits = (uint32_t *)dst;

    d_bits[1] = s_bits[1] ^ k;
    d_bits[2] = s_bits[2] ^ k;
    d_bits[3] = s_bits[3] ^ k;

    return dst;
}
