#include <stddef.h>

int find_max_index(float *arr, int start, int end) {
    int max_idx = start;
    for (int i = start + 1; i <= end; i++) {
        if (arr[i] > arr[max_idx]) {
            max_idx = i;
        }
    }
    return max_idx;
}
