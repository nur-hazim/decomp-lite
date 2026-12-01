#include <stdbool.h>

int sub_112c(float *arr, int size, float target) {
    if (size <= 0) {
        return -1;
    }

    float first = arr[0];
    int high = size + 1;
    int is_ascending;

    if (size == 1) {
        is_ascending = 1;
    } else {
        is_ascending = (arr[1] > arr[0]);
    }

    int low = 0;
    int ascending_flag = is_ascending & 1;
    int descending_flag = is_ascending ^ 1;

    while (high - low - 1 > 0) {
        int mid = (low + high) / 2;
        float val = arr[mid - 1];

        if (val < target) {
            if (descending_flag) {
                if (target >= val) {
                    low = mid;
                } else {
                    high = mid;
                }
            } else {
                high = mid;
            }
        } else {
            if (ascending_flag != 0) {
                low = mid;
            } else {
                if (descending_flag) {
                    if (target >= val) {
                        low = mid;
                    } else {
                        high = mid;
                    }
                } else {
                    high = mid;
                }
            }
        }
    }

    if (target == first) {
        return 0;
    }

    if (target == arr[size - 1]) {
        return size - 2;
    }

    return -1;
}
