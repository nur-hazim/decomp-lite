#include <stddef.h>

int compare_float_arrays(const float *a, const float *b, size_t rows, size_t cols) {
    size_t n = rows * cols;
    if (n == 0) {
        return 1;
    }

    for (size_t i = 0; i < n; ++i) {
        if (a[i] != b[i]) {
            return 0;
        }
    }

    return 1;
}
