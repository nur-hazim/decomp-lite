#include <stdio.h>

void sub_112c(float *input, int *count_pos, int *min_count, int *result_idx, float *max_val, int *max_idx, int *binary_mask) {
    int i;
    int current_count = 0;

    *count_pos = 0;
    *max_idx = 0;
    *max_val = 0.0f;
    *min_count = 0;
    *result_idx = 0;

    for (i = 0; i < 24; i++) {
        if (input[i] > 0.0f) {
            (*count_pos)++;
            if (input[i] > *max_val) {
                *max_val = input[i];
                *max_idx = i;
            }
        }
    }

    for (i = 0; i < 24; i++) {
        if (input[i] > 0.0f) {
            binary_mask[i] = 1;
            current_count++;
        } else {
            binary_mask[i] = 0;
            if (current_count < *min_count) {
                *min_count = current_count;
                *result_idx = i - current_count;
            }
        }
    }

    if (current_count < *min_count) {
        *min_count = current_count;
        *result_idx = 24 - current_count;
    }
}
