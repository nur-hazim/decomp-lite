#include <stdint.h>

typedef struct {
    int count_in_range;
    int total_above_max;
} RangeResult;

void calculate_range_stats(const int *data, int limit, int start_index, int max_val, int min_val, RangeResult *result) {
    int val = data[start_index];

    if (val >= min_val) {
        result->count_in_range = 0;
        result->total_above_max = start_index;
        return;
    }

    int count_in_range = 0;
    int total_above_max = start_index;
    int current_idx = start_index + 1;

    while (1) {
        if (val > max_val) {
            total_above_max++;
        } else {
            count_in_range++;
        }

        if (current_idx > limit) {
            break;
        }

        val = data[current_idx];
        current_idx++;

        if (val <= min_val) {
            break;
        }
    }

    result->count_in_range = count_in_range;
    result->total_above_max = total_above_max;
}
