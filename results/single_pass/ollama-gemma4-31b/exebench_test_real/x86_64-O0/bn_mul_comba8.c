#include <stdint.h>

void multiply_bigint(uint64_t *res, uint64_t *a, uint64_t *b) {
    unsigned __int128 carry = 0;
    for (int i = 0; i < 16; i++) {
        unsigned __int128 sum = carry;
        for (int j = 0; j < 8; j++) {
            int k = i - j;
            if (k >= 0 && k < 8) {
                sum += (unsigned __int128)a[j] * b[k];
            }
        }
        res[i] = (uint64_t)sum;
        carry = sum >> 64;
    }
}
