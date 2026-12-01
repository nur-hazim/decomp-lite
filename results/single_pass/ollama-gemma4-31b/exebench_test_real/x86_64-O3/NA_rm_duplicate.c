#include <stdint.h>

int count_unique(uint64_t *arr, int n) {
    if (n <= 1) {
        return n;
    }

    int size = 1;
    int end_idx = n - 1;

    while (end_idx >= size) {
        uint64_t target = arr[size];
        int i = 0;
        int found_duplicate = 0;

        while (i < size) {
            if (arr[i] == target) {
                found_duplicate = 1;
                break;
            }
            i++;
        }

        if (found_duplicate) {
            arr[size] = arr[end_idx];
            end_idx--;
        } else {
            size++;
        }
    }

    return size;
}
