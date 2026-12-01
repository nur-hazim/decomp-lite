#include <stddef.h>

void find_min(const double *array, int size, double *min_val) {
    *min_val = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] < *min_val) {
            *min_val = array[i];
        }
    }
}
