#include <stddef.h>

void matrix_multiply_transposed(const int *p1, const int *p2, int *p3) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            int sum = 0;
            for (int k = 0; k < 3; k++) {
                sum += p1[i * 3 + k] * p2[j + k * 3];
            }
            p3[i * 3 + j] = sum;
        }
    }
}
