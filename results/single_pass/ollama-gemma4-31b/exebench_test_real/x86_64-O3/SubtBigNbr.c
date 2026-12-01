#include <stdint.h>

void subtract_custom(int32_t *a, int32_t *b, int32_t *res) {
    int32_t diff0 = a[0] - b[0];
    int32_t borrow = diff0 >> 31;
    res[0] = diff0 & 0x7FFFFFFF;
    res[1] = (a[1] + borrow - b[1]) & 0x7FFFFFFF;
}
