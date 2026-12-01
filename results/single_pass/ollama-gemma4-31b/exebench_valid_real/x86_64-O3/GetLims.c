#include <stdbool.h>

void find_threshold_indices(double *arr, int size, int *out_idx, int *out_val, double min_val, double max_val) {
    if (size <= 0) {
        *out_idx = 0;
        *out_val = -1;
        return;
    }

    int i = 0;
    int found_flag = 0;
    int another_flag = 0;

    while (i < size) {
        double val = arr[i];
        bool cond1 = (val >= max_val);

        if (cond1 && !another_flag) {
            *out_idx = 0;
            found_flag = 1;
            another_flag = 1;
            *out_val = -1;
        } else if (val >= min_val && !another_flag) {
            *out_idx = i;
            another_flag = 1;
        } else {
            if (!found_flag && cond1) {
                *out_val = i - 1;
                found_flag = 1;
            }
        }
        i++;
    }

    if (!another_flag) {
        *out_idx = 0;
        *out_val = -1;
    } else if (!found_flag) {
        *out_val = size - 1;
    }
}
