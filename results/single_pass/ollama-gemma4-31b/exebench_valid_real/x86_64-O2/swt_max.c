#include <stddef.h>

void find_max(const double *src, int n, double *dst) {
    if (src == NULL || dst == NULL) {
        return;
    }

    *dst = src[0];
    if (n <= 1) {
        return;
    }

    for (int i = 1; i < n; i++) {
        if (src[i] > *dst) {
            *dst = src[i];
        }
    }
}
