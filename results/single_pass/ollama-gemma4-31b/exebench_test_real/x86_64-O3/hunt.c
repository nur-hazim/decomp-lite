#include <stdbool.h>

void update_search_index(float target, float *data, int n, long *out) {
    bool is_greater = data[n] > data[1];
    long current_idx = *out;

    if (current_idx - 1 < n) {
        if ((data[current_idx] >= target) == is_greater) {
            long step = 1;
            long idx = current_idx + 1;
            while (idx <= n) {
                if ((data[idx] >= target) == is_greater) {
                    break;
                }
                *out = idx;
                idx += step;
                step *= 2;
            }
            if (idx > n) {
                return;
            }

            long low = *out;
            long high = idx;
            while (high - low > 1) {
                long mid = (low + high) / 2;
                if ((data[mid] > target) == is_greater) {
                    high = mid;
                } else {
                    low = mid;
                }
            }
            *out = low;
        } else {
            long low = current_idx - 1;
            if (low < 0) {
                *out = 0;
                return;
            }
            
            long high = current_idx;
            while (high - low > 1) {
                long mid = (low + high) / 2;
                if ((data[mid] > target) == is_greater) {
                    high = mid;
                } else {
                    low = mid;
                }
            }
            *out = low;
        }
    } else {
        long low = current_idx - 1;
        long high = n + 1;
        while (high - low > 1) {
            long mid = (low + high) / 2;
            if ((data[mid] > target) == is_greater) {
                high = mid;
            } else {
                low = mid;
            }
        }
        *out = low;
    }
}
