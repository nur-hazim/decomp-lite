#include <stdint.h>

void update_field(int32_t *target, int32_t value) {
    *target = (*target & ~0x0E) | (value & 0x0E);
}
