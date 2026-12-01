#include <stdint.h>

typedef struct {
    uint32_t low;
    uint32_t high;
} Uint62;

void add_uint62(const Uint62 *a, const Uint62 *b, Uint62 *res) {
    uint32_t sum_low = a->low + b->low;
    uint32_t carry = sum_low >> 31;
    res->low = sum_low & 0x7FFFFFFF;

    uint32_t sum_high = a->high + b->high + carry;
    res->high = sum_high & 0x7FFFFFFF;
}
