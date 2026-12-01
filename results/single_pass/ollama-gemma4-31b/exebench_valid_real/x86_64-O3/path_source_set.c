#include <stdint.h>

void update_bits(uint32_t *ptr, uint32_t mask_val) {
    uint32_t current = *ptr;
    current &= 0xFFFFFFF1;
    mask_val &= 0x0E;
    *ptr = current | mask_val;
}
