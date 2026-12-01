#include <stddef.h>

void sort_array_segment(int *arr, int n) {
    if (n > 8) {
        return;
    }

    for (int i = n; i <= 8; ++i) {
        int key = arr[i + 1];
        int j = i;
        int *ptr = &arr[j];

        while (j >= n && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
            ptr = &arr[j];
        }
        arr[j + 1] = key;
    }
}
