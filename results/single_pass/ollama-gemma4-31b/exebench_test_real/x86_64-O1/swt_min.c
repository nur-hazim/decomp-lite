#include <stddef.h>

void find_min(const double *array, double *min_val, int size) {
    if (size <= 0) {
        return;
    }

    *min_val = array[0];

    if (size <= 1) {
        return;
    }

    for (int i = 1; i < size; i++) {
        if (array[i] < *min_val) {
            *min_val = array[i];
        }
    }
}
