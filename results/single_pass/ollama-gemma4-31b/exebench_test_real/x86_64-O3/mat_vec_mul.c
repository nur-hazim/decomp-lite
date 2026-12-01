#include <stddef.h>

void sub_1160(char op, int n, int offset_a, float *A, int k, float *B, float *C, int offset_b) {
    if (op != 'n' && op != 't') {
        return;
    }

    if (op == 'n') {
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                float sum = 0.0f;
                int l = 0;
                while (l <= k - 4) {
                    sum += A[offset_a + i * k + l] * B[offset_b + l * n + j];
                    sum += A[offset_a + i * k + l + 1] * B[offset_b + (l + 1) * n + j];
                    sum += A[offset_a + i * k + l + 2] * B[offset_b + (l + 2) * n + j];
                    sum += A[offset_a + i * k + l + 3] * B[offset_b + (l + 3) * n + j];
                    l += 4;
                }
                while (l < k) {
                    sum += A[offset_a + i * k + l] * B[offset_b + l * n + j];
                    l++;
                }
                C[i * n + j] = sum;
            }
        }
    } else if (op == 't') {
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                float sum = 0.0f;
                int l = 0;
                while (l <= k - 4) {
                    sum += A[offset_a + l * m + i] * B[offset_b + l * n + j];
                    sum += A[offset_a + (l + 1) * m + i] * B[offset_b + (l + 1) * n + j];
                    sum += A[offset_a + (l + 2) * m + i] * B[offset_b + (l + 2) * n + j];
                    sum += A[offset_a + (l + 3) * m + i] * B[offset_b + (l + 3) * n + j];
                    l += 4;
                }
                while (l < k) {
                    sum += A[offset_a + l * m + i] * B[offset_b + l * n + j];
                    l++;
                }
                C[i * n + j] = sum;
            }
        }
    }
}
