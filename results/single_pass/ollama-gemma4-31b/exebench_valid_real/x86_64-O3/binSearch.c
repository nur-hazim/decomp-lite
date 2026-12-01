#include <stddef.h>

int binary_search(int *arr, int size, int target, int *count) {
    int low = 0;
    int high = size - 1;

    if (high < 0) {
        return -1;
    }

    int current_count = *count;
    while (low <= high) {
        current_count++;
        *count = current_count;

        int mid = (low + high) / 2;

        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] > target) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return -1;
}
