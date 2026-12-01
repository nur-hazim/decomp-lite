#include <stdint.h>

extern float xor_key;

void process_values(float *src, float *dst) {
    uint32_t src1_bits = *(uint32_t *)&src[1];
    uint32_t key_bits = *(uint32_t *)&xor_key;
    uint32_t result_bits = src1_bits ^ key_bits;

    *(uint32_t *)&dst[0] = result_bits;
    dst[1] = src[0];
}
