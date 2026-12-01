#include <stdint.h>

void add_custom(const uint32_t *a, const uint32_t *b, uint32_t *result) {
    uint32_t sum0 = a[0] + b[0];
    result[0] = sum0 & 0x7FFFFFFF;
    uint32_t carry = sum0 >> 31;
    uint32_t sum1 = a[1] + b[1] + carry;
    result[1] = sum1 & 0x7FFFFFFF;
}
