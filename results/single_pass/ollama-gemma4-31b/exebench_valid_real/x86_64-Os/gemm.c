#include <stddef.h>

void matrix_multiply_64x64(const double *restrict A, const double *restrict B, double *restrict C) {
    for (int i = 0; i < 64; ++i) {
        for (int j = 0; j < 64; ++j) {
            double sum = 0.0;
            for (int k = 0; k < 64; ++k) {
                sum += A[i * 64 + k] * B[j + k * 64];
            }
            C[i * 64 + j] = sum;
        }
    }
}
