#include <stddef.h>

void clear_array(long *arr, int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = 0;
    }
}
