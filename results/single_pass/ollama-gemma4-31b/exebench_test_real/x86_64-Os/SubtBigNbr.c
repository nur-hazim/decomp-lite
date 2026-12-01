#include <stdint.h>

void subtract_masked(int32_t *src1, int32_t *src2, int32_t *dst) {
    int32_t diff0 = src1[0] - src2[0];
    int32_t borrow = diff0 >> 31;
    dst[0] = diff0 & 0x7FFFFFFF;

    int32_t diff1 = src1[1] - src2[1] + borrow;
    dst[1] = diff1 & 0x7FFFFFFF;
}
