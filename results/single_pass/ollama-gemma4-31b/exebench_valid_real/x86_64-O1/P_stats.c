#include <stdio.h>

void analyze_data(float *data, int *count_above_zero, int *max_run_len, int *max_run_start, float *max_val, int *max_val_idx, int *mask) {
    *count_above_zero = 0;
    *max_val_idx = 0;
    *max_val = 0.0f;
    *max_run_len = 0;
    *max_run_start = 0;

    int i = 0;
    while (i < 24) {
        if (data[i] > 0.0f) {
            (*count_above_zero)++;
            if (data[i] > *max_val) {
                *max_val = data[i];
                *max_val_idx = i;
            }
        }
        i++;
    }

    int j = 0;
    int current_count = 0;
    while (j < 24) {
        mask[j] = 0;
        if (data[j] > 0.0f) {
            current_count++;
            mask[j] = 1;
        } else {
            if (*max_run_len < current_count) {
                *max_run_len = current_count;
                *max_run_start = j - current_count;
                current_count = 0;
            }
        }
        j++;
    }

    if (*max_run_len < current_count) {
        *max_run_len = current_count;
        *max_run_start = 24 - current_count;
    }
}
