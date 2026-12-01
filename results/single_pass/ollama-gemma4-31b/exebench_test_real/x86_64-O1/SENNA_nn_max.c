#include <stddef.h>

void find_max_value(float *out_max, int *out_index, const float *array, int count) {
    static const float INITIAL_VALUE = 0.0f;
    float current_max = INITIAL_VALUE;
    int max_index = -1;

    if (count > 0) {
        for (int i = 0; i < count; ++i) {
            if (array[i] > current_max) {
                max_index = i;
                current_max = array[i];
            }
        }
    } else {
        max_index = -1;
        current_max = INITIAL_VALUE;
    }

    if (out_max != NULL) {
        *out_max = current_max;
    }
    if (out_index != NULL) {
        *out_index = max_index;
    }
}
