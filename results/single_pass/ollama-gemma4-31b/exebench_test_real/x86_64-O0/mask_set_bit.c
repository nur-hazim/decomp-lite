#include <stdint.h>

void set_bit(uint64_t *value, int bit, int enable) {
    if (enable != 0) {
        *value |= (1ULL << bit);
    } else {
        *value &= ~(1ULL << bit);
    }
}
