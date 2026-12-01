#include <stdint.h>

void set_bit(uint64_t *value, int shift, int state) {
    if (state) {
        *value |= (1ULL << shift);
    } else {
        uint64_t mask = 0xFFFFFFFFFFFFFFFEULL;
        // The assembly uses rol %cl, %rax on -2 to create a mask with only the bit at 'shift' cleared.
        // This is logically equivalent to ~(1ULL << shift).
        uint64_t rotated_mask = (mask << shift) | (mask >> (64 - shift));
        *value &= rotated_mask;
    }
}
