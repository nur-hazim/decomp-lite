#include <stddef.h>

void find_threshold_index(float *arr, size_t high, size_t *out_idx, float target) {
    int ascending = (arr[high] > arr[1]);
    size_t low = *out_idx;
    size_t upper;

    if (low >= high + 1) {
        low = 0;
        upper = high + 1;
    } else {
        if ((target > arr[low]) == ascending) {
            size_t step = 1;
            size_t current = low;
            while (current + step <= high && (target > arr[current + step]) == ascending) {
                current += step;
                step *= 2;
            }
            low = current;
            upper = (current + step < high + 1) ? current + step : high + 1;
        } else {
            if (low <= 1) {
                *out_idx = 0;
                return;
            }
            upper = low;
            low = 0;
        }
    }

    while (upper - low > 1) {
        size_t mid = (low + upper) / 2;
        if ((target > arr[mid]) == ascending) {
            low = mid;
        } else {
            upper = mid;
        }
    }

    *out_idx = low;
}
