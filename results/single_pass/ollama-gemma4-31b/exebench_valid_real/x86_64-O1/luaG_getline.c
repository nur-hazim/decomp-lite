#include <stddef.h>

int find_index(int *arr, int target, int initial_val, int *out_idx) {
    if (arr == NULL || target == -1) {
        return -1;
    }

    int i = 0;
    if (out_idx != NULL) {
        i = *out_idx;
    }

    int result = initial_val;
    int current_target = target;

    while (1) {
        int val = arr[i];
        if (val < 0) {
            result -= val;
            i++;
        } else if (val > target) {
            result--;
            i--;
            int prev_val = arr[i];
            if (prev_val < 0) {
                result += prev_val;
                i--;
            }
        } else {
            break;
        }
    }

    while (arr[i] <= target) {
        result = current_target;
        current_target++;
        i++;
        if (arr[i] < 0) {
            int val = arr[i];
            current_target -= val;
            i++;
        }
    }

    if (out_idx != NULL) {
        *out_idx = i;
    }

    return result;
}
