#include <stdio.h>

int binary_search_descending(int *array, int size, int target, int *iterations) {
    int low = 0;
    int high = size - 1;

    while (low <= high) {
        if (iterations != NULL) {
            (*iterations)++;
        }

        int mid = low + (high - low) / 2;

        if (array[mid] == target) {
            return mid;
        } else if (array[mid] > target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return -1;
}
