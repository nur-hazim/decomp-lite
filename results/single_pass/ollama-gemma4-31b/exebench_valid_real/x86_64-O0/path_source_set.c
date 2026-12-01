#include <stdint.h>

int32_t update_bits(int32_t *target, int32_t mask_val) {
    int32_t current = *target;
    current &= 0xFFFFFFF1;
    *target = current;

    current = *target;
    int32_t bits = mask_val & 0xE;
    current |= bits;
    *target = current;

    return *target;
}
