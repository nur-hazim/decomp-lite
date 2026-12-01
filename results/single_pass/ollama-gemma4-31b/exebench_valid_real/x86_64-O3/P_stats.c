#include <stddef.h>

void analyze_signal(float *data, int *pos_count, int *val_a, int *val_b, float *max_val, int *max_idx, int *binary_array) {
    *pos_count = 0;
    *max_idx = 0;
    *max_val = 0.0f;
    *val_a = 0;
    *val_b = 0;

    for (int i = 0; i < 24; i++) {
        float val = data[i];
        if (val > 0.0f) {
            (*pos_count)++;
            if (val > *max_val) {
                *max_val = val;
                *max_idx = i;
            }
        }
    }

    int j = 0;
    for (int i = 0; i < 24; i++) {
        float val = data[i];
        if (val > 0.0f) {
            binary_array[i] = 1;
            j++;
        } else {
            binary_array[i] = 0;
        }

        if (j >= *val_a) {
            int current_idx = i;
            *val_a = j;
            *val_b = current_idx - j;
            j = 0;
        }
    }

    if (j < *val_a) {
        *val_a = j;
        *val_b = 24 - j;
    }
}
