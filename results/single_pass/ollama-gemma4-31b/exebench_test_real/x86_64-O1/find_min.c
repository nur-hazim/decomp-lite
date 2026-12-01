#include <stddef.h>

void find_first_nonzero(int *array, int limit, int *ptr_val) {
    int i = *ptr_val;
    if (i > limit) {
        return;
    }
    while (i <= limit) {
        if (array[i] != 0) {
            *ptr_val = i;
            return;
        }
        i++;
    }
}
