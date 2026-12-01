#include <stddef.h>

void clear_array(long *arr, int n) {
    if (n <= 0) {
        return;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = 0;
    }
}
