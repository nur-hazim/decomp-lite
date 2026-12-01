#include <stdint.h>

int update_field(uint32_t *target, uint32_t mask, uint32_t value) {
    *target = (*target & ~mask) ^ value;
    return 0;
}
