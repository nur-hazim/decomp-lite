#include <stdint.h>

void set_bit(uint64_t *flags, int bit, int value) {
    uint64_t mask = 1ULL << bit;
    if (value) {
        *flags |= mask;
    } else {
        *flags &= ~mask;
    }
}
