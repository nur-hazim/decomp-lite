#include <stddef.h>

float strided_dot_product(int n, const float *a, int s1, const float *b, int s2) {
    float sum = 0.0f;
    if (n <= 0) {
        return sum;
    }

    for (int i = 0; i < n; ++i) {
        sum += a[i * s1] * b[i * s2];
    }

    return sum;
}
