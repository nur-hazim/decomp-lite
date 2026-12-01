#include <stddef.h>

void find_range_indices(double *arr, int n, int *min_idx, int *max_idx, double low, double high) {
    if (n <= 0) {
        *min_idx = 0;
        *max_idx = -1;
        return;
    }

    int found_min = 0;
    int found_max = 0;

    for (int i = 0; i < n; i++) {
        double val = arr[i];
        if (val >= high) {
            if (!found_min) {
                *min_idx = 0;
                *max_idx = -1;
                found_min = 1;
                found_max = 1;
            }
        } else if (val < low) {
            if (!found_max) {
                *max_idx = i - 1;
                found_max = 1;
            }
        } else {
            if (!found_min) {
                *min_idx = i;
                found_min = 1;
            }
        }
    }

    if (!found_min) {
        *min_idx = 0;
        *max_idx = -1;
    } else if (!found_max) {
        *max_idx = n - 1;
    }
}
