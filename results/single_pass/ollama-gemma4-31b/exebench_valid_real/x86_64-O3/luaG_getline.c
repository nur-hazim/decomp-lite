#include <stddef.h>

int sub_1160(int *arr, int target, int seed, int *result) {
    if (arr == NULL || target == -1) {
        return -1;
    }

    int index;
    int count = seed;

    if (result != NULL) {
        index = *result;
    } else {
        index = 0;
    }

    while (1) {
        int val = arr[index];
        if (val < 0) {
            index++;
            count -= val;
        } else {
            break;
        }
    }

    while (1) {
        if (arr[index] > target) {
            index--;
            count--;
            int val = arr[index];
            if (val < 0) {
                index -= 2;
                count += val;
            }
        } else {
            break;
        }
    }

    while (1) {
        int current_index = index;
        int next_index = current_index + 1;
        int next_count = count + 1;
        int next_val = arr[next_index];

        if (next_val >= 0) {
            if (next_val > target) {
                if (result != NULL) {
                    *result = current_index;
                }
                return count;
            } else {
                index = next_index;
                count = next_count;
            }
        } else {
            int skip_index = current_index + 2;
            int skip_count = next_count - next_val;
            if (arr[skip_index] >= target) {
                index = next_index;
                count = next_count;
            } else {
                if (result != NULL) {
                    *result = current_index;
                }
                return -1;
            }
        }
    }
}
