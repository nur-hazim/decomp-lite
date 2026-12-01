#include <math.h>

void vec_add_scaled(double scalar, int n, const double *src, double *dst) {
    if (n <= 0) {
        return;
    }

    if (isnan(scalar)) {
        return;
    }

    int i = 0;
    int remainder = n % 4;

    for (; i < remainder; i++) {
        dst[i] += scalar * src[i];
    }

    for (; i < n; i += 4) {
        dst[i] += scalar * src[i];
        dst[i + 1] += scalar * src[i + 1];
        dst[i + 2] += scalar * src[i + 2];
        dst[i + 3] += scalar * src[i + 3];
    }
}
