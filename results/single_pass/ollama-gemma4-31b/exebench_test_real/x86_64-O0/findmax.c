#include <stddef.h>

void mark_minimums(int *arr, int *result) {
    int min_val = arr[0];
    for (int i = 1; i <= 3; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
            result[0] = 0;
            result[1] = 0;
            result[2] = 0;
            result[3] = 0;
            result[i] = 1;
        } else if (arr[i] == min_val) {
            result[i] = 1;
        }
    }
}
