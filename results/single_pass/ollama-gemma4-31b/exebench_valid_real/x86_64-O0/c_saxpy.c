#include <stddef.h>

void vector_add_scaled(int n, double factor, double *src, double *dst) {
    if (n <= 0 || factor == 0.0) {
        return;
    }

    for (int i = 0; i < n; i++) {
        dst[i] += src[i] * factor;
    }
}
