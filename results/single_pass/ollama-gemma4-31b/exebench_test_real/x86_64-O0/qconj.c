#include <stdint.h>

extern float key1;
extern float key2;
extern float key3;

void obfuscate_vector(float *src, float *dst) {
    dst[0] = src[0];
    *(uint32_t *)&dst[1] = *(uint32_t *)&src[1] ^ *(uint32_t *)&key1;
    *(uint32_t *)&dst[2] = *(uint32_t *)&src[2] ^ *(uint32_t *)&key2;
    *(uint32_t *)&dst[3] = *(uint32_t *)&src[3] ^ *(uint32_t *)&key3;
}
