#include <stddef.h>

void cap_array(float threshold, float *arr, int n) {
    if (n <= 0) {
        return;
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] > threshold) {
            arr[i] = threshold;
        }
    }
}
