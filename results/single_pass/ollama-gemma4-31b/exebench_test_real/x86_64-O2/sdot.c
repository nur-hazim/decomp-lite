#include <stddef.h>

float strided_dot_product(int n, float *a, int stride_a, float *b, int stride_b) {
    if (n <= 0) {
        return 0.0f;
    }

    float sum = 0.0f;

    if (stride_a == 1 && stride_b == 1) {
        int i = 0;
        int remainder = n % 5;

        for (; i < remainder; ++i) {
            sum += a[i] * b[i];
        }

        for (; i < n; i += 5) {
            sum += a[i] * b[i];
            sum += a[i + 1] * b[i + 1];
            sum += a[i + 2] * b[i + 2];
            sum += a[i + 3] * b[i + 3];
            sum += a[i + 4] * b[i + 4];
        }
    } else {
        float *ptr_a = a;
        float *ptr_b = b;

        if (stride_a < 0) {
            ptr_a += (n - 1) * stride_a;
        }
        if (stride_b < 0) {
            ptr_b += (n - 1) * stride_b;
        }

        for (int i = 0; i < n; ++i) {
            sum += (*ptr_a) * (*ptr_b);
            ptr_a += stride_a;
            ptr_b += stride_b;
        }
    }

    return sum;
}
