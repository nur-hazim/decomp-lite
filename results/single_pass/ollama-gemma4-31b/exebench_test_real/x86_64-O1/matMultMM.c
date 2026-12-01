#include <stddef.h>

void multiply_matrices_4x4(double *mat_b, double *mat_a, double *mat_res) {
    for (int i = 0; i < 16; i += 4) {
        for (int j = 0; j < 4; j++) {
            double sum = 0.0;
            for (int k = 0; k < 4; k++) {
                sum += mat_a[j + k * 4] * mat_b[i + k];
            }
            mat_res[i + j] = sum;
        }
    }
}
