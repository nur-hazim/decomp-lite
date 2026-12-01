#include <stdint.h>

void multiply_512(uint64_t *dest, const uint64_t *a, const uint64_t *b) {
    unsigned __int128 carry = 0;
    for (int k = 0; k < 16; k++) {
        unsigned __int128 sum = carry;
        for (int i = 0; i < 8; i++) {
            int j = k - i;
            if (j >= 0 && j < 8) {
                sum += (unsigned __int128)a[i] * b[j];
            }
        }
        dest[k] = (uint64_t)sum;
        carry = sum >> 64;
    }
}
