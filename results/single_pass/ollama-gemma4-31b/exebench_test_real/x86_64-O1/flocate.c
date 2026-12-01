#include <stddef.h>

int find_preceding_index(float *arr, int size, float target) {
    if (size <= 0) {
        return -1;
    }

    int ascending = 1;
    if (size > 1) {
        ascending = (arr[1] > arr[0]);
    }

    int low = 0;
    int high = size + 1;

    while (high - low > 1) {
        int mid = (low + high) / 2;
        float mid_val = arr[mid - 1];

        if (ascending) {
            if (target >= mid_val) {
                low = mid;
            } else {
                high = mid;
            }
        } else {
            if (target < mid_val) {
                high = mid;
            } else {
                low = mid;
            }
        }
    }

    if (arr[0] == target) {
        return 0;
    }
    if (arr[size - 1] == target) {
        return size - 2;
    }
    return low - 1;
}
