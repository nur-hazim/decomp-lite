#include <stdio.h>

int sub_1160(float target, float *arr, int last_index) {
    float first = arr[0];
    float second = arr[1];
    int ascending = (second > first);
    int low = 0;
    int high;

    if (last_index == 1) {
        ascending = 1;
        high = 2;
    } else {
        high = last_index + 1;
    }

    while (high - low > 1) {
        int mid = (low + high) / 2;
        float val = arr[mid - 1];

        if (val < target) {
            if (!ascending) {
                if (val >= target) {
                    low = mid;
                } else {
                    high = mid;
                }
            } else {
                high = mid;
            }
        } else {
            if (ascending) {
                low = mid;
            } else {
                if (val == target) {
                    low = mid;
                } else {
                    high = mid;
                }
            }
        }
    }

    if (target == first) {
        return 0;
    }

    if (target == arr[last_index]) {
        return last_index - 2;
    }

    return low - 1;
}
