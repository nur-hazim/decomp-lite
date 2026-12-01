#include <stdint.h>

void multiply_polynomials(uint64_t *res, const uint64_t *a, const uint64_t *b) {
    for (int k = 0; k < 15; k++) {
        unsigned __int128 sum = 0;
        for (int i = 0; i <= k; i++) {
            if (i < 8 && (k - i) < 8) {
                sum += (unsigned __int128)a[i] * b[k - i];
            }
        }
        res[k] = (uint64_t)sum;
    }

    unsigned __int128 final_prod = (unsigned __int128)a[7] * b[7];
    res[14] = (uint64_t)final_prod;
    res[15] = (uint64_t)(final_prod >> 64);
}
