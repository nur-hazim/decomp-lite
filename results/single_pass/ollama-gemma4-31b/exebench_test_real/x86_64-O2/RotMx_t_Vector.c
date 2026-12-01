#include <stdint.h>

void matrix_vector_multiply_mod(int32_t *dest, const int32_t *a, const int32_t *b, int32_t divisor) {
    for (int i = 0; i < 3; ++i) {
        int32_t sum = a[i * 3] * b[0] + a[i * 3 + 1] * b[1] + a[i * 3 + 2] * b[2];
        if (divisor > 0) {
            int32_t rem = sum % divisor;
            if (rem < 0) {
                rem += divisor;
            }
            dest[i] = rem;
        } else {
            dest[i] = sum;
        }
    }
}
