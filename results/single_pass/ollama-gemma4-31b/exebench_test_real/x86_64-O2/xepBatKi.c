#include <stddef.h>

void selection_sort(int *arr, int size) {
    if (size <= 1) {
        return;
    }

    for (int i = 0; i < size - 1; i++) {
        int pivot_idx = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[pivot_idx]) {
                int temp = arr[pivot_idx];
                arr[pivot_idx] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
