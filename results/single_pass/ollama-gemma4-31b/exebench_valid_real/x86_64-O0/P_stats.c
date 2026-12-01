#include <stdio.h>

void sub_116e(float *arr, int *count_pos, int *max_run_len, int *min_run_start, float *max_val, int *max_val_idx, int *mask) {
    int i;
    int current_positives = 0;

    *count_pos = 0;
    *max_val_idx = 0;
    *max_val = 0.0f;
    *max_run_len = 0;
    *min_run_start = 0;

    for (i = 0; i <= 23; i++) {
        if (arr[i] > 0.0f) {
            (*count_pos)++;
            if (arr[i] > *max_val) {
                *max_val = arr[i];
                *max_val_idx = i;
            }
        }
    }

    current_positives = 0;
    for (i = 0; i <= 23; i++) {
        mask[i] = 0;
        if (arr[i] > 0.0f) {
            current_positives++;
            mask[i] = 1;
        } else {
            if (current_positives > *max_run_len) {
                *max_run_len = current_positives;
                *min_run_start = i - current_positives;
                current_positives = 0;
            }
        }
    }

    if (current_positives > *max_run_len) {
        *max_run_len = current_positives;
        *min_run_start = 24 - current_positives;
    }
}
