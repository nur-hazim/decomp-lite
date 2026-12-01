#include <stddef.h>

void calculate_dot_product(const float *a, const float *b, float *result) {
    *result = 0.0f;
    *result += a[0] * b[0];
    *result += a[1] * b[1];
    *result += a[2] * b[2];
    *result += a[3] * b[3];
}
