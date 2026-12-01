#include <stddef.h>

float calculate_dot_product(int n, float *a, int stride_a, float *b, int stride_b) {
    if (n <= 0) {
        return 0.0f;
    }

    float sum = 0.0f;

    if (stride_a == 1 && stride_b == 1) {
        int rem = n % 5;
        for (int i = 0; i < rem; ++i) {
            sum += a[i] * b[i];
        }

        for (int i = rem; i < n; i += 5) {
            sum += a[i] * b[i];
            sum += a[i + 1] * b[i + 1];
            sum += a[i + 2] * b[i + 2];
            sum += a[i + 3] * b[i + 3];
            sum += a[i + 4] * b[i + 4];
        }
    } else {
        int idx_a = (stride_a < 0) ? (1 - n) * stride_a + 1 : 1;
        int idx_b = (stride_b < 0) ? (1 - n) * stride_b + 1 : 1;

        for (int i = 0; i < n; ++i) {
            sum += a[idx_a - 1] * b[idx_b - 1];
            idx_a += stride_a;
            idx_b += stride_b;
        }
    }

    return sum;
}
