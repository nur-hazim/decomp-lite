#include <stddef.h>

void sort_descending_subarray(int *arr, int n) {
    for (int i = n; i <= 8; i++) {
        int temp = arr[i + 1];
        int j = i;
        while (j > n && arr[j] < temp) {
            arr[j + 1] = arr[j];
            arr[j] = temp;
            j--;
        }
        arr[j + 1] = temp;
    }
}
