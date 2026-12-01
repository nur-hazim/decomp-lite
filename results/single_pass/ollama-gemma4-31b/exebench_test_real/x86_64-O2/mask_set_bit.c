#include <stdint.h>

void set_bit(uint64_t *value, int bit, int state) {
    uint64_t mask = (uint64_t)1 << bit;
    if (state) {
        *value |= mask;
    } else {
        *value &= ~mask;
    }
}
