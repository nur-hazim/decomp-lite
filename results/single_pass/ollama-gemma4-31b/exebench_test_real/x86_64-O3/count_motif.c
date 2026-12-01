#include <stddef.h>

void sub_1160(int *arr, int limit, int start_idx, int min_val, int max_val, int *out) {
    if (arr[start_idx] >= max_val) {
        out[0] = 0;
        out[1] = limit;
        return;
    }

    int count = 0;
    int current_idx = start_idx;
    int i = start_idx + 1;

    if (arr[start_idx] <= min_val) {
        count++;
    } else {
        current_idx++;
    }

    while (i <= limit) {
        int val = arr[i];
        if (val <= max_val) {
            break;
        }
        if (val > min_val) {
            current_idx++;
        } else {
            count++;
        }
        i++;
    }

    out[0] = count;
    out[1] = current_idx;
}
