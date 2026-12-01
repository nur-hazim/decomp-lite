#include <stddef.h>

int clamp_array(float *arr, float threshold, int size) {
    for (int i = 0; i < size; i++) {
        if (arr[i] > threshold) {
            arr[i] = threshold;
        }
    }
    return 0;
}
