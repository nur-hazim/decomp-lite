#include <stddef.h>

void find_range_indices(double *arr, int n, int *min_idx, int *max_idx, double min_val, double max_val) {
    if (n <= 0) {
        *min_idx = 0;
        *max_idx = -1;
        return;
    }

    int i = 0;
    int found_min = 0;
    int found_max = 0;

    while (i < n) {
        double val = arr[i];
        int is_ge_max = (val >= max_val);
        int not_found_max = !found_max;

        if (is_ge_max && not_found_max) {
            found_min = 0;
            *min_idx = 0;
            found_min = 1;
            *max_idx = -1;
            found_max = 1;
        } else if (val < min_val) {
            if (!found_min && is_ge_max) {
                *max_idx = i - 1;
                found_min = 1;
            }
        } else if (not_found_max) {
            *min_idx = i;
            found_max = 1;
        }
        i++;
    }

    if (!found_max) {
        *min_idx = 0;
        *max_idx = -1;
    } else if (!found_min) {
        *max_idx = n - 1;
    }
}
