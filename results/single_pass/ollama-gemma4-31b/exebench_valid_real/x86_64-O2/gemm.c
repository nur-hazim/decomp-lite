#include <stddef.h>

void matrix_multiply_64x64(const double *input, const double *weights, double *output) {
    for (int i = 0; i < 64; ++i) {
        for (int j = 0; j < 64; ++j) {
            double sum = 0.0;
            for (int k = 0; k < 64; ++k) {
                sum += input[i * 64 + k] * weights[k * 64 + j];
            }
            output[i * 64 + j] = sum;
        }
    }
}
