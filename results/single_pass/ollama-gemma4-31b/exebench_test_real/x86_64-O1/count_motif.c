#include <stddef.h>

void sub_112e(int *arr, int size, int start_index, int min_val, int max_val, int *result) {
    int current_val = arr[start_index];
    if (current_val >= max_val) {
        result[0] = 0;
        result[1] = start_index;
        return;
    }

    int count = 0;
    int last_idx = start_index;
    int i = start_index + 1;

    while (1) {
        if (current_val <= min_val) {
            count++;
        } else {
            last_idx++;
        }

        if (i > size) {
            break;
        }

        i++;
        current_val = arr[i - 1];
        if (current_val <= max_val) {
            break;
        }
    }

    result[0] = count;
    result[1] = last_idx;
}
