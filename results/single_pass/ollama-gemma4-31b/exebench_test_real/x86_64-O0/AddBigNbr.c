#include <stdint.h>

void add_custom_ints(int32_t *a, int32_t *b, int32_t *res) {
    int32_t sum0 = a[0] + b[0];
    res[0] = sum0 & 0x7FFFFFFF;

    int32_t carry = (uint32_t)sum0 >> 31;
    int32_t sum1 = carry + a[1] + b[1];
    res[1] = sum1 & 0x7FFFFFFF;
}
