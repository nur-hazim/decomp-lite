#include <stddef.h>

void cap_values(double threshold, double *array, size_t size) {
    if (size <= 0) {
        return;
    }

    for (size_t i = 0; i < size; ++i) {
        if (array[i] > threshold) {
            array[i] = threshold;
        }
    }
}
