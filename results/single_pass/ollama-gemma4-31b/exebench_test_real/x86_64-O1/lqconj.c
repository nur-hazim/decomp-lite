#include <stdint.h>

extern uint64_t xor_mask;

double* transform_doubles(const double *src, double *dst) {
    dst[0] = src[0];

    uint64_t mask = xor_mask;

    uint64_t val1 = *(uint64_t *)&src[1];
    *(uint64_t *)&dst[1] = val1 ^ mask;

    uint64_t val2 = *(uint64_t *)&src[2];
    *(uint64_t *)&dst[2] = val2 ^ mask;

    uint64_t val3 = *(uint64_t *)&src[3];
    *(uint64_t *)&dst[3] = val3 ^ mask;

    return dst;
}
