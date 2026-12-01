#include <stddef.h>

void insertion_sort_from(int *arr, int n) {
    if (n > 8) {
        return;
    }

    for (int i = n; i <= 8; i++) {
        int temp = arr[i + 1];
        int j = i;

        while (j > n) {
            if (arr[j] <= temp) {
                break;
            }
            arr[j + 1] = arr[j];
            arr[j] = temp;
            j--;
        }
        
        arr[j + 1] = temp;
    }
}
