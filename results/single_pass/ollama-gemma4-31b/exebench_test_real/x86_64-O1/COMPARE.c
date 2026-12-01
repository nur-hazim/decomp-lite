#include <stddef.h>

void find_min_max(int *max_val, int *min_val, int size, int *arr) {
    *min_val = arr[0];
    *max_val = arr[0];

    if (size <= 0) {
        return;
    }

    for (int i = 0; i < size; ++i) {
        int current = arr[i];
        if (current < *min_val) {
            *min_val = current;
        }
        if (current > *max_val) {
            *max_val = current;
        }
    }
}
