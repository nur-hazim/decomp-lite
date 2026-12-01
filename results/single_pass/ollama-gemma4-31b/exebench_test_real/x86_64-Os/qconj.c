#include <stdint.h>

extern uint32_t xor_key;

void obfuscate_vector(const float *src, float *dst) {
    uint32_t key = xor_key;
    
    dst[0] = src[0];

    uint32_t *src_bits = (uint32_t *)src;
    uint32_t *dst_bits = (uint32_t *)dst;

    dst_bits[1] = src_bits[1] ^ key;
    dst_bits[2] = src_bits[2] ^ key;
    dst_bits[3] = src_bits[3] ^ key;
}
