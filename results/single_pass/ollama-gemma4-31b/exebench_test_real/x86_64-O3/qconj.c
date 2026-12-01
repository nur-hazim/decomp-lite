#include <stdint.h>

extern float g_xor_key;

void obfuscate_vector(const float *src, float *dst) {
    dst[0] = src[0];

    uint32_t key_bits = *(uint32_t *)&g_xor_key;

    uint32_t s1 = *(uint32_t *)&src[1];
    *(uint32_t *)&dst[1] = s1 ^ key_bits;

    uint32_t s2 = *(uint32_t *)&src[2];
    *(uint32_t *)&dst[2] = s2 ^ key_bits;

    uint32_t s3 = *(uint32_t *)&src[3];
    *(uint32_t *)&dst[3] = s3 ^ key_bits;
}
