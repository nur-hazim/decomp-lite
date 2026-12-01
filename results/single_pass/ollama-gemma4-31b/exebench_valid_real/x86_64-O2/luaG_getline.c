#include <stddef.h>

int search_indexed_array(int *arr, int target, int initial_count, int *out_index) {
    if (arr == NULL || target == -1) {
        return -1;
    }

    int current_index = 0;
    if (out_index != NULL) {
        current_index = *out_index;
    }

    int count = initial_count;
    int val = arr[current_index];
    if (val < 0) {
        count -= val;
        current_index++;
    }

    while (1) {
        int prev_index = current_index;
        if (arr[current_index] > target) {
            current_index--;
            count--;
            int temp = arr[current_index];
            if (temp < 0) {
                count += temp;
                current_index = prev_index - 2;
            }
        } else {
            break;
        }
    }

    while (1) {
        int next_index = current_index + 1;
        int next_count = count + 1;
        int val_next = arr[next_index];

        if (val_next < 0) {
            next_count -= val_next;
            next_index++;
            val_next = arr[next_index];
        }

        if (target >= val_next) {
            current_index = next_index;
            count = next_count;
        } else {
            break;
        }
    }

    if (out_index != NULL) {
        *out_index = current_index;
    }

    return count;
}
