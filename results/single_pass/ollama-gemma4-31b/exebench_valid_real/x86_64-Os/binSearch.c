#include <stddef.h>

void count_binary_search_probes(int *arr, int size, int target, int *count) {
    int low = 0;
    int high = size - 1;
    if (high < 0) {
        return;
    }

    int mid = (low + high) / 2;
    while (low <= high) {
        (*count)++;
        if (arr[mid] == target) {
            return;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
        mid = (low + high) / 2;
    }
}
