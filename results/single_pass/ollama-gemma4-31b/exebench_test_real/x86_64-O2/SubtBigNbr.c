#include <stdint.h>

void subtract_masked(const int32_t *src1, const int32_t *src2, int32_t *dest) {
    int32_t diff0 = src1[0] - src2[0];
    int32_t borrow_mask = diff0 >> 31;

    dest[0] = diff0 & 0x7FFFFFFF;
    dest[1] = (borrow_mask + src1[1] - src2[1]) & 0x7FFFFFFF;
}
