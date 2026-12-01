#include <stdint.h>

void update_bits(int32_t *value, int32_t mask) {
    *value = (*value & ~0x0E) | (mask & 0x0E);
}
