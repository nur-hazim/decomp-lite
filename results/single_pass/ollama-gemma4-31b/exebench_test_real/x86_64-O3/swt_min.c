#include <stddef.h>

void find_max(const double *src, int n, double *dest) {
    if (n <= 0) {
        return;
    }

    double max = src[0];
    *dest = max;

    for (int i = 1; i < n; i++) {
        if (src[i] > max) {
            max = src[i];
            *dest = max;
        }
    }
}
