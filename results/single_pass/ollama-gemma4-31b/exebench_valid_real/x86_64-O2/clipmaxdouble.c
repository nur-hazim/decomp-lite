#include <stddef.h>

void cap_array_values(double limit, double *array, size_t n) {
    if (n <= 0) {
        return;
    }

    for (size_t i = 0; i < n; ++i) {
        if (array[i] > limit) {
            array[i] = limit;
        }
    }
}
