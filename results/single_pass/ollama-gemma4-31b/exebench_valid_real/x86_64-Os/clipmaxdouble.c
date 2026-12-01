#include <stddef.h>

void cap_values(double *arr, size_t n, double limit) {
    for (size_t i = 0; i < n; ++i) {
        if (arr[i] > limit) {
            arr[i] = limit;
        }
    }
}
