#include <stddef.h>

void sort_subarray(int *arr, int n) {
    if (n > 8) {
        return;
    }

    for (int i = n; i < 9; i++) {
        int key = arr[i + 1];
        int j = i;

        if (n >= i) {
            goto placement;
        }

        while (j != n) {
            if (arr[j] <= key) {
                break;
            }
            int temp = arr[j];
            arr[j + 1] = temp;
            arr[j] = key;
            j--;
        }

    placement:
        arr[j + 1] = key;
    }
}
