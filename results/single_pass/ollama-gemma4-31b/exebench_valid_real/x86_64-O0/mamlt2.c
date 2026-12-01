#include <stddef.h>

void multiply_matrices_subset(double *a, double *b, double *c) {
    for (int i = 1; i <= 2; i++) {
        for (int j = 1; j <= 2; j++) {
            double sum = 0.0;
            for (int k = 1; k <= 2; k++) {
                sum += a[3 * i + k] * b[3 * k + j];
            }
            c[3 * i + j] = sum;
        }
    }
}
