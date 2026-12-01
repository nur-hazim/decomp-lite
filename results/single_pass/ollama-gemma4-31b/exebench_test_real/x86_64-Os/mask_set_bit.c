#include <stdint.h>

void modify_bit(uint64_t *value, int bit, int set) {
    if (set) {
        *value |= (1ULL << bit);
    } else {
        *value &= ~(1ULL << bit);
    }
}
