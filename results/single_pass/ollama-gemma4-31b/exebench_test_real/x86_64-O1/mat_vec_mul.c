#include <stddef.h>

void mat_vec_mul(char op, int n, int m, float *A, int nx, float *x, float *y) {
    if (op != 'n' && op != 't') {
        return;
    }

    int rows = n;
    int cols = m;

    if (nx == n) {
        int temp = rows;
        rows = cols;
        cols = temp;
    }

    if (op == 'n') {
        for (int i = 0; i < rows; i++) {
            float sum = 0.0f;
            for (int j = 0; j < cols; j++) {
                sum += A[i * cols + j] * x[j];
            }
            y[i] = sum;
        }
    } else if (op == 't') {
        for (int i = 0; i < rows; i++) {
            float sum = 0.0f;
            for (int j = 0; j < cols; j++) {
                sum += A[j * rows + i] * x[j];
            }
            y[i] = sum;
        }
    }
}
