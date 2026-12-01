#include <stdint.h>

int update_value(float *out, int *idx_ptr, int *max_idx_ptr, float *val_ptr, float *array) {
    int idx = *idx_ptr;

    if (idx == 1) {
        *out = *val_ptr;
        return 1;
    }

    if (idx > *max_idx_ptr) {
        float val = *val_ptr;
        *out = val;
        *max_idx_ptr = idx;
        array[idx] = val;
        return 1;
    }

    if (idx > 1) {
        *out = array[idx];
        return 0;
    }

    return 0;
}
