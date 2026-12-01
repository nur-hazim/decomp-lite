#include <stddef.h>

void multiply_matrices_strided(double *a, double *b, double *c) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            double sum = 0.0;
            for (int k = 0; k < 4; k++) {
                sum += b[i * 20 + j + k * 4] * a[i * 4 + k];
            }
            c[i * 4 + j] = sum;
        }
    }
}
