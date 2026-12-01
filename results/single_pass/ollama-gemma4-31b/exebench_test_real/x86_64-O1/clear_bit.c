#include <stdint.h>

void clear_bit(uint32_t *value, uint32_t shift) {
    uint32_t mask = 0xFFFFFFFE;
    uint32_t rotated_mask = (mask << (shift & 31)) | (mask >> ((32 - (shift & 31)) & 31));
    *value &= rotated_mask;
}
