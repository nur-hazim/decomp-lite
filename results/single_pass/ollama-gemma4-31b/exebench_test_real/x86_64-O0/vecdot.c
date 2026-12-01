#include <stddef.h>

void compute_dot_product(double *result, const double *vec1, const double *vec2, long length) {
    *result = 0.0;
    for (int i = 0; i < length; i++) {
        *result += vec1[i] * vec2[i];
    }
}
