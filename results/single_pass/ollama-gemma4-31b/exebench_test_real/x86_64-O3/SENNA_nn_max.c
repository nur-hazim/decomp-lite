#include <float.h>

void find_max(float *out_val, int *out_idx, const float *arr, int len) {
    float current_max;
    int max_idx = -1;

    if (len > 0) {
        // The value at 0xef0(%rip) is the initial comparison value
        // In a typical find_max implementation, this would be -FLT_MAX or -INFINITY.
        static const float INITIAL_MIN = -FLT_MAX; 
        current_max = INITIAL_MIN;

        for (int i = 0; i < len; ++i) {
            if (arr[i] > current_max) {
                current_max = arr[i];
                max_idx = i;
            }
        }
    } else {
        // The value at 0xea8(%rip) is the default value when len <= 0.
        static const float DEFAULT_VAL = 0.0f;
        current_max = DEFAULT_VAL;
        max_idx = -1;
    }

    if (out_val != (void *)0) {
        *out_val = current_max;
    }
    if (out_idx != (void *)0) {
        *out_idx = max_idx;
    }
}
