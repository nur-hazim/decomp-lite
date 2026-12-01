#include <stddef.h>

int replace_first_zero(int *arr, size_t size) {
    for (size_t i = 0; i < size; i++) {
        if (arr[i] == 0) {
            arr[i] = 1;
            return (int)(i + 1);
        }
    }
    return 0;
}
