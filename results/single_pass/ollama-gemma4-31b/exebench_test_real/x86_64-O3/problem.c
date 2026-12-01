#include <stdint.h>

extern double g_xor_mask;

void transform_vector(void *unused, double *src, double *dst) {
    dst[0] = src[1];
    *(uint64_t *)&dst[1] = *(uint64_t *)&src[0] ^ *(uint64_t *)&g_xor_mask;
}
