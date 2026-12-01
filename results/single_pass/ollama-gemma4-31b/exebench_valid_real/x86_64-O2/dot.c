#include <stddef.h>

void compute_dot_product(const float *a, const float *b, float *result) {
    *result = 0.0f;
    float sum = 0.0f;
    for (int i = 0; i < 4; ++i) {
        sum += a[i] * b[i];
        *result = sum;
    }
}
