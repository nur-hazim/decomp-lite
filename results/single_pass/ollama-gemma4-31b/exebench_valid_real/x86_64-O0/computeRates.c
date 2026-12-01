#include <stdint.h>

void transform_values(double unused_val, double *src, double *dst, void *unused_ptr) {
    uint64_t constant = 2000;
    
    uint64_t src1_bits = *(uint64_t *)&src[1];
    uint64_t result_bits = src1_bits ^ constant;
    
    dst[0] = *(double *)&result_bits;
    dst[1] = src[0];
}
