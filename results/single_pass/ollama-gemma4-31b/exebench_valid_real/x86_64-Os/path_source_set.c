#include <stdint.h>

void update_flags(uint32_t *target, uint32_t value) {
    uint32_t current = *target;
    current &= ~0x0Eu;
    current |= (value & 0x0Eu);
    *target = current;
}
