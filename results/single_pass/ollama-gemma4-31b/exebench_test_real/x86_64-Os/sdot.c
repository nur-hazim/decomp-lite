#include <stdio.h>

float calculate_dot_product(int n, float *a, int offset_a, float *b, int offset_b) {
    if (n <= 0) {
        return 0.0f;
    }

    float sum = 0.0f;

    if (offset_a == 1 && offset_b == 1) {
        int remainder = n % 5;
        for (int i = 0; i < remainder; i++) {
            sum += a[i] * b[i];
        }

        for (int i = remainder; i < n; i += 5) {
            sum += a[i] * b[i];
            sum += a[i + 1] * b[i + 1];
            sum += a[i + 2] * b[i + 2];
            sum += a[i + 3] * b[i + 3];
            sum += a[i + 4] * b[i + 4];
        }
    } else {
        int adj_offset_a = offset_a;
        int adj_offset_b = offset_b;

        if (adj_offset_a < 0) {
            adj_offset_a = (adj_offset_a - n) * offset_a + 1;
        }
        if (adj_offset_b < 0) {
            adj_offset_b = (adj_offset_b - n) * offset_b + 1;
        }

        for (int i = 1; i <= n; i++) {
            sum += a[i * adj_offset_a - 1] * b[i * adj_offset_b - 1];
        }
    }

    return sum;
}
