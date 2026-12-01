#include <stddef.h>

void calculate_dot_product(double *result, const double *a, const double *b, size_t n) {
    *result = 0.0;
    for (size_t i = 0; i < n; ++i) {
        *result += a[i] * b[i];
    }
}
