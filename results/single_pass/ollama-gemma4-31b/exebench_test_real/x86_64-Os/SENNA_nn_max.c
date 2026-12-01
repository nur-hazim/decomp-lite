#include <stddef.h>

void find_max(float *out_val, int *out_idx, const float *array, int count) {
    // The binary loads a constant value from memory as the initial maximum.
    // This is typically -INFINITY or a very small number.
    extern float initial_min_value; 
    float max_val = initial_min_value;
    int max_idx = -1;

    for (int i = 0; i < count; ++i) {
        if (array[i] > max_val) {
            max_val = array[i];
            max_idx = i;
        }
    }

    if (out_val != NULL) {
        *out_val = max_val;
    }
    if (out_idx != NULL) {
        *out_idx = max_idx;
    }
}
