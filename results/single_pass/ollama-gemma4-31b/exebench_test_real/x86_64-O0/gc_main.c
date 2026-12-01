#include <stddef.h>

void matrix_multiply(int *a, int *b, int *c) {
    int i;
    int j;
    int sum;
    int k;

    for (i = 0; i <= 2; i++) {
        for (j = 0; j <= 2; j++) {
            sum = 0;
            for (k = 0; k <= 2; k++) {
                sum += a[3 * i + k] * b[3 * k + j];
            }
            c[3 * i + j] = sum;
        }
    }
}
