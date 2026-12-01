#include <stdint.h>

void square_128(uint64_t *dest, uint64_t *src) {
    uint32_t x[4];
    x[0] = (uint32_t)src[0];
    x[1] = (uint32_t)src[1];
    x[2] = (uint32_t)src[2];
    x[3] = (uint32_t)src[3];

    uint64_t res[8] = {0};
    uint64_t carry = 0;

    for (int i = 0; i < 4; i++) {
        uint64_t x_i = x[i];
        for (int j = 0; j <= i; j++) {
            uint64_t x_j = x[j];
            uint64_t prod = x_i * x_j;
            if (i != j) {
                prod *= 2;
            }

            res[i + j] += prod;
            
            // Propagate carry to avoid overflow in the result array
            uint64_t current_val = res[i + j];
            if (current_val >= 0x100000000ULL) {
                res[i + j] = current_val & 0xFFFFFFFF;
                res[i + j + 1] += (current_val >> 32);
            }
        }
    }

    // Final carry propagation for the entire result array
    for (int i = 0; i < 7; i++) {
        uint64_t val = res[i];
        dest[i] = val & 0xFFFFFFFF;
        res[i + 1] += (val >> 32);
    }
    dest[7] = res[7] & 0xFFFFFFFF;

    // The assembly suggests the output is stored as a sequence of 64-bit words,
    // but based on the logic it's treating them as 32-bit limbs.
    // We map our calculated result to the destination pointer.
    for (int i = 0; i < 8; i++) {
        dest[i] = res[i];
    }
}
