#include <stdint.h>

extern uint64_t xor_mask;

void transform_data(double *src, double *dst) {
    dst[0] = src[0];
    uint64_t *u_src = (uint64_t *)src;
    uint64_t *u_dst = (uint64_t *)dst;
    u_dst[1] = u_src[1] ^ xor_mask;
}
