#include <stdio.h>

void analyze_signal(float *input, int *count_above_zero, int *longest_run_len, int *longest_run_start, float *max_val, int *max_idx, int *mask) {
    *count_above_zero = 0;
    *max_val = 0.0f;
    *max_idx = 0;
    *longest_run_len = 0;
    *longest_run_start = 0;

    for (int i = 0; i < 24; i++) {
        float val = input[i];
        if (val > 0.0f) {
            (*count_above_zero)++;
            if (val > *max_val) {
                *max_val = val;
                *max_idx = i;
            }
        }
    }

    int current_run_len = 0;
    for (int i = 0; i < 24; i++) {
        float val = input[i];
        if (val > 0.0f) {
            mask[i] = 1;
            current_run_len++;
        } else {
            mask[i] = 0;
            if (current_run_len > *longest_run_len) {
                *longest_run_len = current_run_len;
                *longest_run_start = i - current_run_len;
            }
            current_run_len = 0;
        }
    }

    if (current_run_len > *longest_run_len) {
        *longest_run_len = current_run_len;
        *longest_run_start = 24 - current_run_len;
    }
}
