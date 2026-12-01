#include <stddef.h>

void matrix_multiply_3x3(int *a, int *b, int *c) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            int sum = 0;
            for (int k = 0; k < 3; k++) {
                sum += a[i * 3 + k] * b[j + k * 3];
            }
            c[i * 3 + j] = sum;
        }
    }
}
