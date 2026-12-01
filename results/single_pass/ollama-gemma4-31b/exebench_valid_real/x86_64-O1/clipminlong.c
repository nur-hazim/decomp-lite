#include <stddef.h>

int clamp_array_min(long long *arr, long long min_val, size_t count) {
    if (count <= 0) {
        return 0;
    }

    for (size_t i = 0; i < count; i++) {
        if (arr[i] < min_val) {
            arr[i] = min_val;
        }
    }

    return 0;
}
