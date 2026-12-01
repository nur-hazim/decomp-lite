#include <float.h>
#include <stddef.h>

void find_max(float *out_max, int *out_idx, const float *arr, int size) {
    float max_val = -FLT_MAX;
    int max_index = -1;

    for (int i = 0; i < size; i++) {
        if (arr[i] > max_val) {
            max_val = arr[i];
            max_index = i;
        }
    }

    if (out_max != NULL) {
        *out_max = max_val;
    }
    if (out_idx != NULL) {
        *out_idx = max_index;
    }
}
