#include <stddef.h>

void sort_three(int *arr) {
    int swapped;
    int i;
    do {
        swapped = 1;
        for (i = 1; i <= 2; i++) {
            if (arr[i - 1] > arr[i]) {
                int temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;
                swapped = 0;
            }
        }
    } while (swapped == 0);
}
