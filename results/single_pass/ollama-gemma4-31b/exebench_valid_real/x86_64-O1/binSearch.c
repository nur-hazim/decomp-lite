#include <stddef.h>

int binary_search(int *arr, int n, int target, int *count) {
    int low = 0;
    int high = n - 1;

    if (high < 0) {
        return -1;
    }

    int mid = (low + high) / 2;

    while (1) {
        (*count)++;
        int val = arr[mid];

        if (val == target) {
            return mid;
        }

        if (val < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }

        if (low > high) {
            break;
        }

        mid = (low + high) / 2;
    }

    return -1;
}
