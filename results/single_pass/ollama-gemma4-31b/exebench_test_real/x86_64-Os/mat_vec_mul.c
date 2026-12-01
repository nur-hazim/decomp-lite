#include <stddef.h>

void compute_matrix_vector(char op, int m, int n, float *A, int k, float *B, int row_off, float *C, int col_off) {
    int inner_limit;
    int outer_limit;

    if (m == k) {
        inner_limit = n;
        outer_limit = k;
    } else {
        inner_limit = m;
        outer_limit = n;
    }

    if (op == 'n') {
        for (int i = 0; i < outer_limit; i++) {
            float sum = 0.0f;
            for (int j = 0; j < inner_limit; j++) {
                sum += A[i * inner_limit + j] * B[row_off + j];
            }
            C[col_off + i] = sum;
        }
    } else if (op == 't') {
        for (int i = 0; i < outer_limit; i++) {
            float sum = 0.0f;
            for (int j = 0; j < inner_limit; j++) {
                sum += A[i + j * inner_limit] * B[row_off + j];
            }
            C[col_off + i] = sum;
        }
    }
}
