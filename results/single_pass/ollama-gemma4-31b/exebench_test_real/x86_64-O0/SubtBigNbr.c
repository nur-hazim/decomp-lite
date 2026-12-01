#include <stdint.h>

void subtract_custom(int32_t *a, int32_t *b, int32_t *res) {
    int32_t diff0 = a[0] - b[0];
    res[0] = diff0 & 0x7FFFFFFF;

    int32_t diff1 = a[1] - b[1];
    int32_t borrow = diff0 >> 31;
    int32_t result1 = diff1 + borrow;
    res[1] = result1 & 0x7FFFFFFF;
}
