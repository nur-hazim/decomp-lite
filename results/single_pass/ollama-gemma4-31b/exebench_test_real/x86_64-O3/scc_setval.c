#include <stdint.h>

void update_bits(int32_t *target, int32_t mask, int32_t value) {
    *target = (*target & ~mask) ^ value;
}
