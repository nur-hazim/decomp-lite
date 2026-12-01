#include <stdint.h>

extern uint64_t xor_mask;

void transform_coordinates(double *dst, const double *src) {
    dst[0] = src[0];
    uint64_t *src_val = (uint64_t *)&src[1];
    uint64_t *dst_val = (uint64_t *)&dst[1];
    *dst_val = *src_val ^ xor_mask;
}
