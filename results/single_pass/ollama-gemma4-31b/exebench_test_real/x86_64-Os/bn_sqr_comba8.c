#include <stdint.h>

void multiply_by_first_limb(uint64_t *dest, const uint64_t *src) {
    uint64_t multiplier = src[0];
    unsigned __int128 carry = 0;

    for (int i = 0; i < 16; ++i) {
        unsigned __int128 product = (unsigned __int128)multiplier * src[i];
        unsigned __int128 sum = product + carry;
        dest[i] = (uint64_t)sum;
        carry = sum >> 64;
    }
}
