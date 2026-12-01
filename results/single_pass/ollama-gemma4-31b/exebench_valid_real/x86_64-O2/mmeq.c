#include <stddef.h>

int compare_float_arrays(float *a, float *b, size_t n1, size_t n2) {
    size_t total = n1 * n2;
    if (total == 0) {
        return 1;
    }

    for (size_t i = 0; i < total; i++) {
        if (a[i] != b[i]) {
            return 0;
        }
    }

    return 1;
}
