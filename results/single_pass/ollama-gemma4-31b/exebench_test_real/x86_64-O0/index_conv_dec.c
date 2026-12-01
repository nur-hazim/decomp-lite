#include <stdio.h>

void process_array(int *arr) {
    for (int i = 1; i <= 2; i++) {
        if (arr[i] > 43 && arr[i] <= 107) {
            arr[i] += 64;
        } else if (arr[i] > 107 && arr[i] <= 127) {
            arr[i] += 128;
        }
    }
}
