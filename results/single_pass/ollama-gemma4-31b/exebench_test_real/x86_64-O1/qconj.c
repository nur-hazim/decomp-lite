#include <stdint.h>

extern float xor_mask;

float* apply_vector_mask(const float* src, float* dst) {
    dst[0] = src[0];

    uint32_t mask = *(uint32_t*)&xor_mask;

    uint32_t val1 = *(uint32_t*)&src[1];
    *(uint32_t*)&dst[1] = val1 ^ mask;

    uint32_t val2 = *(uint32_t*)&src[2];
    *(uint32_t*)&dst[2] = val2 ^ mask;

    uint32_t val3 = *(uint32_t*)&src[3];
    *(uint32_t*)&dst[3] = val3 ^ mask;

    return dst;
}
