#include <stdint.h>

void mat_mul_3x3(const int32_t *a, const int32_t *b, int32_t *res) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            res[i * 3 + j] = a[i * 3 + 0] * b[0 * 3 + j] +
                            a[i * 3 + 1] * b[1 * 3 + j] +
                            a[i * 3 + 2] * b[2 * 3 + j];
        }
    }
}
