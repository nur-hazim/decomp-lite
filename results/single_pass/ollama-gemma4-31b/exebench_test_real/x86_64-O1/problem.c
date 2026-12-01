#include <stdint.h>

extern uint64_t xor_key[];

void sub_10f9(void *unused, double *src, double *dst) {
    dst[0] = src[1];
    uint64_t *src_u64 = (uint64_t *)src;
    uint64_t *dst_u64 = (uint64_t *)dst;
    dst_u64[1] = src_u64[0] ^ xor_key[0];
}
