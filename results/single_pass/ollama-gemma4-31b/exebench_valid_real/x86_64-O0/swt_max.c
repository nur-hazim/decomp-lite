#include <stddef.h>

void find_max(double *array, int size, double *max_value) {
    if (size <= 0) return;

    *max_value = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] > *max_value) {
            *max_value = array[i];
        }
    }
}
