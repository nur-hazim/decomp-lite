#include <stddef.h>

void find_min_max(int *max, int *min, int n, int *arr) {
    *min = arr[0];
    *max = *min;
    for (int i = 0; i < n; i++) {
        if (arr[i] <= *min) {
            *min = arr[i];
        }
        if (arr[i] >= *max) {
            *max = arr[i];
        }
    }
}
