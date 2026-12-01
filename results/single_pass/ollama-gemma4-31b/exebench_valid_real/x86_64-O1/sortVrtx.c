#include <stddef.h>

void sort_three_integers(int *arr) {
    while (1) {
        if (arr[0] > arr[1]) {
            int temp = arr[0];
            arr[0] = arr[1];
            arr[1] = temp;
            if (arr[1] > arr[2]) {
                temp = arr[1];
                arr[1] = arr[2];
                arr[2] = temp;
            }
        } else if (arr[1] > arr[2]) {
            int temp = arr[1];
            arr[1] = arr[2];
            arr[2] = temp;
        } else {
            break;
        }
    }
}
