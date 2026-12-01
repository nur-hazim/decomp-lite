#include <stddef.h>

void selection_sort(int *arr, int n) {
    if (n <= 1) {
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        int min_val = arr[i];
        for (int j = i; j < n; j++) {
            if (arr[j] < min_val) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
                min_val = arr[i];
            }
        }
    }
}
