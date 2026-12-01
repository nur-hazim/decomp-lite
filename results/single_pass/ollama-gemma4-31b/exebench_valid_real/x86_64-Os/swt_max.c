#include <stddef.h>

void find_max(const double *array, int size, double *max_val) {
    *max_val = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] > *max_val) {
            *max_val = array[i];
        }
    }
}
