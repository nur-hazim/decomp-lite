#include <stddef.h>

void find_max(const double *src, double *max_val, int n) {
    if (src == NULL || max_val == NULL) {
        return;
    }

    *max_val = src[0];

    if (n <= 1) {
        return;
    }

    for (int i = 1; i < n; i++) {
        if (src[i] > *max_val) {
            *max_val = src[i];
        }
    }
}
