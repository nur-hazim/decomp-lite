#include <stddef.h>

void compute_dot_product(double *result, const double *a, const double *b, size_t n) {
    *result = 0.0;
    double sum = 0.0;
    for (size_t i = 0; i < n; ++i) {
        sum += a[i] * b[i];
        *result = sum;
    }
}
