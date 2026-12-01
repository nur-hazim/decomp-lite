#include <stdint.h>

struct Result {
    int mid_count;
    int low_count;
};

void count_range(const int *data, int end_idx, int start_idx, int lower_bound, int upper_bound, struct Result *out) {
    int low_count = 0;
    int mid_count = 0;
    int i = start_idx;

    if (i < end_idx) {
        int val = data[i];
        int current_low = start_idx;
        int current_mid = 0;
        int j = i + 1;

        while (j <= end_idx) {
            if (val >= upper_bound) {
                break;
            }
            if (val >= lower_bound) {
                current_mid++;
            } else {
                current_low++;
            }

            if (j < end_idx) {
                val = upper_bound + 1;
            } else if (j == end_idx) {
                val = data[j];
            }
            j++;
        }
        mid_count = current_mid;
        low_count = current_low;
    } else {
        low_count = start_idx;
        mid_count = 0;
    }

    out->mid_count = mid_count;
    out->low_count = low_count;
}
