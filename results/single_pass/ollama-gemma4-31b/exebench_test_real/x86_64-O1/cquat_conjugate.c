#include <stdint.h>

extern uint64_t xor_mask;

void transform_vector(double *dest, const double *src) {
    uint64_t mask = xor_mask;

    *(uint64_t *)&dest[0] = *(uint64_t *)&src[0] ^ mask;
    *(uint64_t *)&dest[1] = *(uint64_t *)&src[1] ^ mask;
    *(uint64_t *)&dest[2] = *(uint64_t *)&src[2] ^ mask;
    dest[3] = src[3];
}
