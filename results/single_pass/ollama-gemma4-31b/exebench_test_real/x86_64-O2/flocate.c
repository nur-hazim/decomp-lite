#include <stdbool.h>

int find_preceding_index(float *arr, int size, float target) {
    if (size <= 0) return -1;

    float val0 = arr[0];
    bool is_ascending;
    int low = 0;
    int high;

    if (size == 1) {
        is_ascending = true;
        high = 2;
    } else {
        float val1 = arr[1];
        is_ascending = (val1 > val0);
        high = size + 1;
    }

    while (high - low > 1) {
        int mid = (low + high) / 2;
        float val = arr[mid - 1];

        if (is_ascending) {
            if (target < val) {
                high = mid;
            } else {
                low = mid;
            }
        } else {
            if (target > val) {
                high = mid;
            } else {
                low = mid;
            }
        }
    }

    if (target == arr[0]) {
        return 0;
    }
    if (target == arr[size - 1]) {
        return size - 2;
    }
    return low - 1;
}
