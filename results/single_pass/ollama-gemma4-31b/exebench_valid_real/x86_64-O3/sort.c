#include <stddef.h>

void sub_1100(int *arr, int index) {
    if (index > 8 || index + 1 > 8) {
        return;
    }

    for (int i = index + 1; i < 9; ++i) {
        int key = arr[i + 1];
        int j = i;
        while (j >= index && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}
