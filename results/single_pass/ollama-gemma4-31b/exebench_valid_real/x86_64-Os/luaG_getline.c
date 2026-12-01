#include <stddef.h>

int find_target_index(int *arr, int target, int initial_val, int *result_ptr) {
    if (arr == NULL || target == -1) {
        return -1;
    }

    int index = 0;
    if (result_ptr != NULL) {
        index = *result_ptr;
    }

    int val_a = initial_val;

    int first_val = arr[index];
    if (first_val < 0) {
        index++;
        val_a -= first_val;
    }

    while (arr[index] > target) {
        int prev = index;
        index--;
        val_a--;
        int temp = arr[index];
        if (temp < 0) {
            index = prev - 2;
            val_a += temp;
        }
    }

    while (arr[index] <= target) {
        int prev = index;
        int current_val_at_prev = arr[prev];
        val_a = current_val_at_prev;
        
        index = prev + 1;
        int next_val_a = val_a + 1;
        int current_val = arr[index];

        if (current_val < 0) {
            index = prev + 2;
            next_val_a -= current_val;
        }
        val_a = next_val_a;
    }

    if (result_ptr != NULL) {
        *result_ptr = index;
    }

    return val_a;
}
