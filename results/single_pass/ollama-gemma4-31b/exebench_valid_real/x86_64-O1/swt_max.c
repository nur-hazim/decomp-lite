#include <stddef.h>

void find_max(const double *array, int size, double *max_val) {
    if (size <= 0) {
        return;
    }

    *max_val = array[0];
    if (size <= 1) {
        return;
    }

    for (int i = 1; i < size; i++) {
        if (array[i] > *max_val) {
            *max_val = array[i];
        }
    }
}
