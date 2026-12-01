#include <stddef.h>

void matrix_multiply_4x4(double *a, double *b, double *c) {
    int i;
    int j;
    int k;
    double sum;

    for (i = 0; i <= 3; ++i) {
        for (j = 0; j <= 3; ++j) {
            sum = 0.0;
            for (k = 0; k <= 3; ++k) {
                sum += a[i * 4 + k] * b[k * 4 + j];
            }
            c[i * 4 + j] = sum;
        }
    }
}
