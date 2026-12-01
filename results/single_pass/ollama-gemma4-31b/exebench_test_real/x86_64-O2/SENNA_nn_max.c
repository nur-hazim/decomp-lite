#include <stddef.h>

extern float g_initial_min;
extern float g_default_val;

void find_max_value(float *out_max, int *out_index, const float *array, int length) {
    float max_val;
    int max_idx = -1;

    if (length > 0) {
        max_val = g_initial_min;
        for (int i = 0; i < length; ++i) {
            if (array[i] > max_val) {
                max_val = array[i];
                max_idx = i;
            }
        }
    } else {
        max_val = g_default_val;
    }

    if (out_max != NULL) {
        *out_max = max_val;
    }
    if (out_index != NULL) {
        *out_index = max_idx;
    }
}
