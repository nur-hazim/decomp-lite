#include <stddef.h>

void mat_mul_4x4(const double *a, const double *b, double *res) {
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            double sum = 0.0;
            for (int k = 0; k < 4; ++k) {
                sum += a[i * 4 + k] * b[k * 4 + j];
            }
            res[i * 4 + j] = sum;
        }
    }
}
