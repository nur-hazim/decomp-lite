#include <stddef.h>

int find_max_index(float *array, int start, int end) {
    int max_idx = start;
    int current = start + 1;

    if (current > end) {
        return max_idx;
    }

    while (current <= end) {
        if (array[current] > array[max_idx]) {
            max_idx = current;
        }
        current++;
    }

    return max_idx;
}
