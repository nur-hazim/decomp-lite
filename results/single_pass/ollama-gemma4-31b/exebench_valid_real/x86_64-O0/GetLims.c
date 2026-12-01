#include <stddef.h>

void find_value_range(double *arr, int size, int *out_min_idx, int *out_max_idx, double val1, double val2) {
    int found_min = 0;
    int found_max = 0;

    if (size == 0) {
        *out_min_idx = 0;
        *out_max_idx = -1;
        return;
    }

    for (int i = 0; i < size; ++i) {
        double current_val = arr[i];

        if (current_val == val2 && !found_min) {
            *out_min_idx = 0;
            *out_max_idx = -1;
            found_min = 1;
            found_max = 1;
        } else if (current_val == val1 && !found_min) {
            *out_min_idx = i;
            found_min = 1;
        } else if (current_val == val2 && !found_max) {
            *out_max_idx = i - 1;
            found_max = 1;
        }
    }

    if (!found_min) {
        *out_min_idx = 0;
        *out_max_idx = -1;
    } else if (!found_max) {
        *out_max_idx = size - 1;
    }
}
