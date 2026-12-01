#include <stddef.h>

void process_array(int *arr, int size) {
    int val = 1;
    for (int i = 0; i < size; i++) {
        if (val == 1) {
            if (arr[i] == 0) {
                arr[i] = arr[i] + val;
                val = 0;
            } else if (arr[i] == 1) {
                arr[i] = 0;
            }
        }
    }
}
