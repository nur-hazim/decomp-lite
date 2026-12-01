#include <stddef.h>
#include <stdbool.h>

void find_rotated_index(float target, float *arr, size_t high, long *out) {
    float val_high = arr[high];
    long best_idx = *out;
    bool high_above = (val_high > arr[1]);

    if (best_idx - 1 < (long)high) {
        long low = best_idx - 1;
        long h = (long)high;
        while (h - low != 1) {
            long mid = (low + h) / 2;
            if (arr[mid] == target) {
                *out = mid;
                return;
            }
            bool mid_above = (target > arr[mid]);
            if (mid_above == high_above) {
                low = mid + 1;
            } else {
                h = mid - 1;
                *out = mid;
            }
        }
    } else {
        if (arr[best_idx] == target) {
            return;
        }
        bool best_above = (arr[best_idx] <= target);
        if (best_above != high_above) {
            if (best_idx != 1) {
                long low = best_idx;
                long h = (long)high;
                while (h - low != 1) {
                    long mid = (low + h) / 2;
                    if (arr[mid] == target) {
                        *out = mid;
                        return;
                    }
                    bool mid_above = (target > arr[mid]);
                    if (mid_above != high_above) {
                        h = mid - 1;
                        *out = mid;
                    } else {
                        low = mid + 1;
                    }
                }
            } else {
                *out = 0;
                return;
            }
        } else {
            long low = best_idx + 1;
            long h = (long)high;
            while (low <= h) {
                if (low > h) break;
                long mid = (low + h) / 2;
                if (arr[mid] == target) {
                    *out = mid;
                    return;
                }
                bool mid_above = (arr[mid] <= target);
                if (mid_above == high_above) {
                    low = mid + 1;
                } else {
                    h = mid - 1;
                    *out = mid;
                }
            }
        }
    }
}
