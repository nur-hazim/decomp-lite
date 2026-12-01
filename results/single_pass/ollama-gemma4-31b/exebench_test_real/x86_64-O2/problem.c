#include <stdint.h>

extern uint64_t xor_key;

void transform_pair(void *unused, double *src, double *dest) {
    dest[0] = src[1];
    uint64_t s0 = *(uint64_t *)&src[0];
    uint64_t k = xor_key;
    uint64_t res = s0 ^ k;
    dest[1] = *(double *)&res;
}
