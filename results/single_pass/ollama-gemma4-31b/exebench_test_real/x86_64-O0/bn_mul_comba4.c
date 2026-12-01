#include <stdint.h>

void multiply_256(uint64_t *res, uint64_t *a, uint64_t *b) {
    unsigned __int128 carry = 0;
    for (int k = 0; k < 7; k++) {
        unsigned __int128 sum = carry;
        for (int i = 0; i < 4; i++) {
            int j = k - i;
            if (j >= 0 && j < 4) {
                sum += (unsigned __int128)a[i] * b[j];
            }
        }
        res[k] = (uint64_t)sum;
        carry = sum >> 64;
    }
    res[7] = (uint64_t)carry;
}
