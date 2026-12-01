#include <stddef.h>

int binary_search(int *array, int size, int target, int *count) {
    int low = 0;
    int high = size - 1;

    if (high < 0) {
        return -1;
    }

    while (low <= high) {
        (*count)++;
        int mid = (low + high) / 2;

        if (array[mid] == target) {
            return mid;
        } else if (array[mid] > target) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }

        if (low > high) {
            break;
        }
    }

    return -1;
}
