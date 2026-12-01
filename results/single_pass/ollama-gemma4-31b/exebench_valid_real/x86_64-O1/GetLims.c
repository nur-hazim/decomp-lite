#include <stddef.h>

void find_index_range(double *data, int size, int *min_idx, int *max_idx, double lower_bound, double upper_bound) {
    if (size <= 0) {
        *min_idx = 0;
        *max_idx = -1;
        return;
    }

    int found_upper = 0;
    int found_lower_limit = 0;
    int i = 0;

    while (i < size) {
        double val = data[i];

        if (val >= upper_bound && found_upper == 0) {
            *min_idx = 0;
            *max_idx = -1;
            found_upper = 1;
            found_lower_limit = 1;
            i++;
            continue;
        }

        if (val >= lower_bound && found_upper != 0) {
            *min_idx = i;
            found_upper = 1;
        } else if (val < lower_bound || found_upper == 0) {
            if (found_lower_limit == 0 && val < upper_bound) {
                *max_idx = i - 1;
                found_lower_limit = 1;
            }
        }
        i++;
    }

    if (found_upper != 0) {
        if (found_lower_limit == 0) {
            *max_idx = size - 1;
        }
    } else {
        *min_idx = 0;
        *max_idx = -1;
    }
}
