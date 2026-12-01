#include <stddef.h>

int find_and_replace_zero(int *arr, size_t len) {
    for (size_t i = 0; i < len; i++) {
        if (arr[i] == 0) {
            arr[i] = 1;
            return (int)(i + 1);
        }
    }
    return 0;
}
