#include <stddef.h>

void merge_sorted_arrays(int *src, int *dst, int low, int mid, int high, int count) {
    int i = mid;
    int j = high;

    while (i >= low && j > mid && count > 0) {
        if (src[i] >= src[j]) {
            dst[--count] = src[i--];
        } else {
            dst[--count] = src[j--];
        }
    }

    while (j > mid && count > 0) {
        dst[--count] = src[j--];
    }

    while (i >= low && count > 0) {
        dst[--count] = src[i--];
    }
}
